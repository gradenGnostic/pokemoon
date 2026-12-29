#!/usr/bin/env python3
"""Backfill hosted x86-64 compilation and portability metadata for manifest rows.

Compiles existing reconstruction source files with the host g++ (using
POKEMOON_SPLIT_FUNCTION for multi-function source files), classifies
cleanly portable vs 32-bit-assumption compiles vs ARM-only failures, updates
the autonomous worktree manifest in one commit, and never weakens semantic
verification or touches paid APIs.
"""
from __future__ import annotations

import argparse
import collections
import csv
import json
import os
import re
import shutil
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(os.environ.get("MOON_MAIN_ROOT") or Path(__file__).resolve().parents[1])
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import core  # noqa: E402


def _compile_source(source: Path, macro: str | None, timeout: int = 90):
    if not source.exists():
        return {"ok": False, "output": "source missing", "environment": True}
    cmd = ["g++", *core._x86_flags(),
           "-I", str(core.WORKTREE / "include"), "-I", str(core.WORKTREE / "src"),
           "-I", str(core.WORKTREE), "-I", str(ROOT / "include"),
           "-I", str(ROOT / "pc/include"), "-I", str(ROOT)]
    if macro:
        cmd += [f"-DPOKEMOON_SPLIT_FUNCTION={macro}"]
    with tempfile.TemporaryDirectory(prefix="moon-x86-backfill-") as td:
        obj = Path(td) / "out.o"
        cmd += ["-c", str(source), "-o", str(obj)]
        try:
            p = subprocess.run(cmd, cwd=str(core.WORKTREE), text=True,
                               stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=timeout)
            out = p.stdout or ""
        except Exception as exc:
            return {"ok": False, "output": str(exc), "environment": True}
    env_error = bool(re.search(r"fatal error: .*No such file|file not found|Permission denied", out, re.I))
    pointer_error = bool(re.search(r"loses precision|cast from .*pointer|pointer-to-int|int-to-pointer", out, re.I))
    warnings = bool(re.search(r"warning:.*(?:pointer|cast|loses precision|overflow|psabi|parameter passing)", out, re.I))
    if p.returncode == 0:
        return {"ok": True, "output": out[-1200:], "assumption": warnings,
                "portable_status": "COMPILES_32BIT_ASSUMPTIONS" if warnings else "PORTABLE_X86"}
    return {"ok": False, "output": out[-1200:], "environment": env_error,
            "pointer_error": pointer_error,
            "portable_status": "ARM_SPECIFIC" if pointer_error else "X86_BUILD_BLOCKED"}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--commit", action="store_true")
    ap.add_argument("--only-unknown", action="store_true", default=True)
    args = ap.parse_args()
    core.init_db()
    wt = core.WORKTREE
    manifest_path = wt / core.MANIFEST_REL
    rows = core.read_csv(manifest_path)
    fields, _ = core._normalize_manifest_rows(rows)
    reclassified = 0
    for r in rows:
        if r.get("x86_status") == "COMPILES":
            try:
                ev = json.loads(r.get("semantic_evidence") or "{}")
                out = str(ev.get("x86_output") or "").lower()
            except Exception:
                out = ""
            if any(tok in out for tok in ("loses precision", "pointer-to-int", "int-to-pointer", "cast from", "psabi", "parameter passing")):
                r["portable_status"] = "COMPILES_32BIT_ASSUMPTIONS"
            elif not r.get("portable_status") or r.get("portable_status") in ("PORTABILITY_UNCLASSIFIED", "PORTABLE_X86_UNCLASSIFIED"):
                r["portable_status"] = "PORTABILITY_UNCLASSIFIED"
            reclassified += 1
    by_source = collections.defaultdict(list)
    for r in rows:
        if args.only_unknown and r.get("x86_status") not in ("", "UNKNOWN", None):
            continue
        src = str(r.get("source") or "")
        if src:
            by_source[src].append(r)
    print(f"Backfill candidates: {len(rows)} manifest, {len(by_source)} source groups, "
          f"{sum(len(v) for v in by_source.values())} rows", file=sys.stderr)
    whole_results = {}
    def job(item):
        src, group = item
        source = wt / src
        text = ""
        try: text = source.read_text(errors="ignore")[:200000]
        except Exception: pass
        return src, ("POKEMOON_SPLIT_FUNCTION" in text), _compile_source(source, None)
    with ThreadPoolExecutor(max_workers=max(1, min(8, args.jobs))) as ex:
        for src, uses_macro, res in ex.map(job, list(by_source.items())):
            whole_results[src] = (uses_macro, res)
    results = {}
    row_tasks = []
    for src, group in by_source.items():
        uses_macro, whole = whole_results[src]
        if whole.get("ok"):
            results[src] = {"whole": whole, "rows": {r["address"]: whole for r in group}}
        elif uses_macro:
            for r in group:
                row_tasks.append((src, r))
        else:
            status = "X86_BUILD_BLOCKED"
            if whole.get("pointer_error"):
                status = "ARM_SPECIFIC"
            results[src] = {"whole": whole, "rows": {
                r["address"]: {"ok": False, "portable_status": status,
                               "output": whole.get("output", "")[-500:]} for r in group}}
    if row_tasks:
        def row_job(item):
            src, r = item
            return src, r, _compile_source(wt / src, core.normalize(r["address"]))
        with ThreadPoolExecutor(max_workers=max(1, min(8, args.jobs))) as ex:
            for src, r, res in ex.map(row_job, row_tasks):
                results.setdefault(src, {"whole": whole_results[src][1], "rows": {}})
                results[src]["rows"][r["address"]] = res
    counts = collections.Counter()
    for src, res in results.items():
        group = by_source.get(src, [])
        for r in group:
            rr = res["rows"].get(r["address"]) or res["rows"]
            if isinstance(rr, dict) and "rows" in rr:
                rr = rr["rows"].get(r["address"]) or rr["whole"]
            if not isinstance(rr, dict):
                continue
            if rr.get("ok"):
                r["x86_status"] = "COMPILES"
                r["portable_status"] = rr.get("portable_status", "PORTABLE_X86")
            elif rr.get("pointer_error") or rr.get("portable_status") == "ARM_SPECIFIC":
                r["x86_status"] = "FAILED"
                r["portable_status"] = "ARM_SPECIFIC"
            else:
                r["portable_status"] = rr.get("portable_status", "X86_BUILD_BLOCKED")
            counts[(r.get("x86_status") or "UNKNOWN", r.get("portable_status") or "UNVERIFIED")] += 1
    core._write_manifest_rows(manifest_path, fields, rows)
    if args.commit:
        try:
            subprocess.run(["python3", "scripts/manage_build.py", "export-status", "--output", core.STATUS_REL],
                           cwd=str(wt), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=120)
        except Exception:
            pass
        subprocess.run(["git", "add", "--", core.MANIFEST_REL, core.STATUS_REL], cwd=str(wt), check=False)
        cp = subprocess.run(["git", "commit", "-m",
                             f"Backfill x86-64 portability audit: {len(by_source)} source groups"],
                            cwd=str(wt), text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        if cp.returncode != 0 and "nothing to commit" not in (cp.stdout or "").lower():
            print(cp.stdout, file=sys.stderr)
    out = {"source_groups": len(by_source), "rows": sum(len(v) for v in by_source.values()),
           "outcomes": {f"{k[0]}:{k[1]}": v for k, v in counts.items()}}
    print(json.dumps(out, indent=2))


if __name__ == "__main__":
    main()
