#!/usr/bin/env python3
"""Offline re-verification of stored manifest source with the current verifier.

Compiles stored source blocks with the ARM toolchain, runs the current
Unicorn behavioral verifier, records full evidence in SQLite, and optionally
upgrades passing rows in the autonomous manifest. No AI/provider calls are made.
Legacy/inconclusive candidates are retained without changing their source.
"""
from __future__ import annotations

import argparse
import csv
import json
import os
import random
import re
import shutil
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

ROOT = Path(os.environ.get("MOON_MAIN_ROOT") or Path(__file__).resolve().parents[1])
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import core, semantic  # noqa: E402


def find_block(source_path: Path, address: str) -> tuple[int, int, str]:
    lines = source_path.read_text(encoding="utf-8").splitlines(keepends=True)
    norm = core.normalize(address)
    needle = norm[2:].lower()
    for i, line in enumerate(lines):
        if "POKEMOON_SPLIT_FUNCTION" in line and "==" in line and needle in line.lower():
            start = i - 1 if i > 0 and lines[i - 1].lstrip().startswith("//") else i
            depth = 0
            for j in range(i, len(lines)):
                st = lines[j].strip()
                if st.startswith("#if"):
                    depth += 1
                elif st.startswith("#endif"):
                    depth -= 1
                    if depth == 0:
                        return start, j + 1, "".join(lines[start:j + 1])
    return 0, len(lines), "".join(lines)


def helper_declarations(block: str) -> list[str]:
    out = []
    for line in block.splitlines():
        st = line.strip()
        if not st or st.startswith("//") or "__asm__" in st or "__attribute__" in st:
            continue
        if "(" in st and st.endswith(";") and not st.startswith(("typedef", "#")):
            if re.search(r"\b[A-Za-z_]\w*\s*\([^;]*\)\s*;$", st):
                out.append(st)
    return out


def candidate_return_type(block: str, artifact: str) -> str:
    m = re.search(r'extern\s+"C"\s+([A-Za-z_][A-Za-z0-9_:\s\*]*?)\s+' + re.escape(artifact) + r'\s*\(', block)
    return re.sub(r"\s+", " ", m.group(1)).strip() if m else ""


def compile_source(address: str, row: dict, block_text: str) -> dict:
    size = int(row.get("size") or 0)
    source_rel = str(row.get("source") or "")
    source_path = core.WORKTREE / source_rel
    if not source_path.exists():
        return {"compiled": False, "output": "source file missing"}
    artifact = str(row.get("artifact") or f"Auto_{int(address, 16):08x}")
    candidate_rt = candidate_return_type(block_text, artifact) or candidate_return_type(block_text, "YellowAuto_" + address[2:].lower()) or "uint32_t"
    with tempfile.TemporaryDirectory(prefix="moon-offline-verify-") as td:
        obj = Path(td) / "candidate.o"
        cmd = [str(core.ARM_CXX), *core.COMPILE_FLAGS,
               "-I", str(core.WORKTREE / "include"), "-I", str(core.WORKTREE / "src"),
               "-I", str(core.WORKTREE), "-I", str(core.MAIN_ROOT / "include"),
               "-I", str(core.MAIN_ROOT / "pc/include"),
               f"-DPOKEMOON_SPLIT_FUNCTION={core.normalize(address)}",
               "-c", str(source_path), "-o", str(obj)]
        env = os.environ.copy()
        env["PATH"] = str(core.ARM_TOOLCHAIN) + ":" + env.get("PATH", "")
        try:
            proc = subprocess.run(cmd, cwd=str(core.WORKTREE), text=True, stdout=subprocess.PIPE,
                                  stderr=subprocess.STDOUT, timeout=120, env=env)
            output = proc.stdout or ""
        except Exception as exc:
            return {"compiled": False, "output": str(exc)}
        if proc.returncode != 0:
            return {"compiled": False, "output": output[-2000:]}
        symbol = str(row.get("symbol") or "")
        try:
            symtab = subprocess.check_output([str(core.ARM_OBJDUMP), "-t", str(obj)], text=True)
        except Exception as exc:
            return {"compiled": False, "output": f"objdump error: {exc}"}
        gen_size = 0
        section = ""
        found = False
        for line in symtab.splitlines():
            fields = line.split()
            if len(fields) >= 6 and fields[-1] == symbol:
                gen_size = int(fields[-2], 16)
                section = fields[-3]
                found = True
                break
        if not found:
            return {"compiled": False, "output": output + "\nsymbol missing from object"}
        try:
            machine, relocs = core._extract_machine_code_with_relocs(obj, section, gen_size)
        except Exception as exc:
            return {"compiled": False, "output": f"machine code extraction failed: {exc}"}
        return {
            "compiled": True, "output": output[-1200:], "definition": block_text,
            "implementation_sha256": core.implementation_sha256(block_text),
            "machine_code_hex": machine.hex(), "machine_code_len": len(machine),
            "relocations": relocs, "generated_size": gen_size,
            "target_code_sha256": core.target_code_sha256(),
            "compiler": core.arm_compiler_identity(),
            "candidate_return_type": core.normalize_type(candidate_rt or "uint32_t"),
        }


def verify_row(row: dict) -> dict:
    address = core.normalize(row["address"])
    size = int(str(row.get("retail_size") or row.get("size") or "0"), 0)
    source_rel = str(row.get("source") or "")
    source_path = core.WORKTREE / source_rel
    if not source_path.exists():
        return {"address": address, "status": "inconclusive", "reason": "source missing"}
    _, _, block = find_block(source_path, address)
    comp = compile_source(address, row, block)
    if not comp.get("compiled"):
        return {"address": address, "status": "inconclusive", "reason": "compile failed",
                "detail": comp.get("output", "")[-400:]}
    artifact = str(row.get("artifact") or f"Auto_{int(address, 16):08x}")
    candidate_rt = comp.pop("candidate_return_type", "uint32_t")
    trusted = core.function_signature(address)
    candidate = {
        "return_type": candidate_rt,
        "param_types": [],
        "declarations": helper_declarations(block),
        "body": block,
    }
    call_specs = core.build_call_specs(candidate, comp.get("relocations"))
    disasm = None
    try:
        _, disasm = core.load_disasm(int(address, 16), size)
    except Exception:
        disasm = None
    sem = semantic.semantic_equivalence(
        address, size, bytes.fromhex(comp.get("machine_code_hex") or ""),
        disasm=disasm, return_type=trusted.get("return_type", ""),
        candidate_return_type=candidate_rt, call_specs=call_specs)
    tier = "EQUIVALENT" if sem.get("status") == "pass" else "FAILED"
    evaluation = {"tier": tier, "compile": comp, "semantic": sem,
                  "reason": sem.get("reason", ""), "x86": {"compiled": False, "output": ""}}
    evidence = core.build_verification_evidence(address, candidate, evaluation, trusted, call_specs, symbol=str(row.get("symbol") or ""))
    evidence["stored_source_sha256"] = comp.get("implementation_sha256", "")
    core.persist_verification_evidence(evidence)
    return {
        "address": address, "status": sem.get("status", "inconclusive"),
        "reason": sem.get("reason", ""), "result": sem,
        "evidence": evidence, "source": source_rel,
        "candidate_return_type": candidate_rt,
        "trusted_return_type": trusted.get("return_type", ""),
        "block_sha256": comp.get("implementation_sha256", ""),
    }


def select_rows(rows: list[dict], kind: str, count: int, seed: int) -> list[dict]:
    rng = random.Random(seed)
    if kind == "legacy":
        pool = [r for r in rows if core._effective_manifest_tier(r) == core.LEGACY_TIER]
    elif kind == "historical":
        pool = [r for r in rows if core._effective_manifest_tier(r) == "EQUIVALENT"
                and core.row_verification_standard(r) == "historical_summary_v1"]
    else:
        pool = [r for r in rows if core._effective_manifest_tier(r) in ("EQUIVALENT", core.LEGACY_TIER)]
    # Include a deterministic spread across source families and return types.
    buckets: dict[str, list[dict]] = {}
    inv = {core.normalize(r.get("address", "0x0")): r for r in core.read_csv_cached(core.CATALOG)}
    for r in pool:
        src = str(r.get("source") or "")
        fam = ("yellow" if "/yellow_clusters/" in src else
               "speculative" if "/speculative/" in src else
               "autonomous" if "/autonomous/" in src else
               "other")
        info = inv.get(core.normalize(r["address"])) or {}
        rt = str(info.get("return_type") or "unknown").strip()
        rt_band = ("pending" if rt in ("undefined", "") else
                   "float" if rt in ("float", "double") else
                   "64" if "8" in rt and "*" not in rt else "32")
        buckets.setdefault(f"{fam}:{rt_band}", []).append(r)
    for b in buckets.values():
        rng.shuffle(b)
    chosen = []
    keys = sorted(buckets)
    while len(chosen) < count and any(buckets[k] for k in keys):
        for k in keys:
            if buckets[k] and len(chosen) < count:
                chosen.append(buckets[k].pop())
    return chosen


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--kind", choices=("all", "historical", "legacy"), default="all")
    ap.add_argument("--sample", type=int, default=24)
    ap.add_argument("--seed", type=int, default=20261224)
    ap.add_argument("--addresses", default="")
    ap.add_argument("--apply-passes", action="store_true")
    ap.add_argument("--commit", action="store_true")
    ap.add_argument("--output", default="")
    args = ap.parse_args()
    core.init_db()
    manifest_path = core.WORKTREE / core.MANIFEST_REL
    rows = core.read_csv(manifest_path)
    by_addr = {core.normalize(r["address"]): r for r in rows}
    if args.addresses:
        target_rows = [by_addr[core.normalize(a.strip())] for a in args.addresses.split(",") if a.strip() in by_addr]
    else:
        target_rows = select_rows(rows, args.kind, args.sample, args.seed)
    # Isolate semantic cache writes from the live service DB.
    with tempfile.TemporaryDirectory(prefix="moon-offline-cache-") as td:
        semantic.CACHE_DB = Path(td) / "semantic_cache.sqlite3"
        semantic._ORIG_MEM_CACHE.clear()
        results = []
        for idx, row in enumerate(target_rows, 1):
            r = verify_row(row)
            r["before_tier"] = core._effective_manifest_tier(row)
            r["before_standard"] = core.row_verification_standard(row)
            r["source"] = row.get("source", "")
            results.append(r)
            print(f"[{idx}/{len(target_rows)}] {r['address']} {r['before_tier']} -> {r['status']}: {r.get('reason','')[:100]}", file=sys.stderr)
    upgraded = []
    if args.apply_passes:
        con = core.connect()
        now = core.now_iso()
        for row, res in zip(target_rows, results):
            if res.get("status") != "pass":
                continue
            ev = res.get("evidence") or {}
            if not core._evidence_valid_for_tier(ev):
                continue
            evidence_json = json.dumps(core.evidence_summary(ev), separators=(",", ":"))
            if res.get("before_tier") == core.LEGACY_TIER:
                row["tier"] = "EQUIVALENT"
                row["notes"] = (str(row.get("notes") or "") + "; offline v4 behavioral re-verification passed").strip("; ")
                row["asm_status"] = row.get("asm_status") or "ASM_DIFFERENT"
            row["semantic_status"] = "SEMANTIC_VERIFIED"
            row["semantic_evidence"] = evidence_json
            upgraded.append(res["address"])
            with con:
                con.execute("""UPDATE functions SET tier='EQUIVALENT', semantic_evidence=?, status='equivalent',
                    manifest_status=?, updated_at=? WHERE address=?""",
                            (evidence_json, row.get("asm_status", "ASM_DIFFERENT"), now, res["address"]))
        if upgraded:
            fields = list(rows[0].keys())
            core._write_manifest_rows(manifest_path, fields, rows)
            try:
                subprocess.run(["python3", "scripts/manage_build.py", "export-status", "--output", core.STATUS_REL],
                               cwd=str(core.WORKTREE), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=120)
            except Exception:
                pass
            if args.commit:
                subprocess.run(["git", "add", core.MANIFEST_REL, core.STATUS_REL], cwd=str(core.WORKTREE), check=False)
                msg = f"Offline v4 re-verification: upgrade {len(upgraded)} historical source rows with full evidence"
                cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(core.WORKTREE), text=True,
                                    stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
                if cp.returncode == 0:
                    sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(core.WORKTREE), text=True).strip()
                    with con:
                        con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                                    (sha, int(core.epoch()), msg, ",".join(upgraded[:50])))
                    results.append({"commit": sha})
        con.close()
        try:
            core.snapshot_progress(force=True)
        except Exception:
            pass
    summary = {
        "kind": args.kind, "sample_requested": args.sample,
        "evaluated": len([r for r in results if "address" in r]),
        "statuses": dict(Counter(r.get("status") for r in results if "address" in r)),
        "before_tiers": dict(Counter(r.get("before_tier") for r in results if "address" in r)),
        "upgraded": upgraded,
        "results": [{k: v for k, v in r.items() if k not in ("result", "evidence")} for r in results if "address" in r],
    }
    if args.output:
        Path(args.output).parent.mkdir(parents=True, exist_ok=True)
        Path(args.output).write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(summary, indent=2))


if __name__ == "__main__":
    main()
