#!/usr/bin/env python3
"""Offline strategy benchmark for Moon decompilation candidates.

Samples representative functions/candidates, evaluates each with the current
ARM compiler + Unicorn verifier in a temporary database/cache copy, and reports
verified-per-hour, semantic acceptance, CPU use and strategy breakdown. No AI
requests are made.
"""
from __future__ import annotations

import argparse
import collections
import csv
import json
import os
import random
import resource
import shutil
import sqlite3
import sys
import tempfile
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

ROOT = Path(os.environ.get("MOON_MAIN_ROOT") or Path(__file__).resolve().parents[1])
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import core, semantic, asm_patterns, auto_convert  # noqa: E402


def _sample_backlog(n: int):
    wt = core.WORKTREE
    cat = {core.normalize(r["address"]): r for r in core.read_csv(core.CATALOG)}
    manifest = core.read_csv(wt / core.MANIFEST_REL)
    accepted = {core.normalize(r["address"]) for r in manifest if r.get("address")}
    un = [a for a in cat if a not in accepted and int(cat[a].get("size") or 0) >= 4]
    rng = random.Random(20261218)
    buckets = collections.defaultdict(list)
    for a in un:
        s = int(cat[a].get("size") or 0)
        band = "<=16" if s <= 16 else ("17-32" if s <= 32 else ("33-64" if s <= 64 else ("65-128" if s <= 128 else ">128")))
        buckets[band].append(a)
    out = []
    per = max(1, n // len(buckets))
    for band in sorted(buckets):
        rng.shuffle(buckets[band])
        out.extend(buckets[band][:per])
    return rng.sample(out, min(n, len(out))), cat


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sample", type=int, default=120)
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--db", default=str(Path.home() / ".local/share/moon-decomp/moon_decomp.sqlite3"))
    ap.add_argument("--record", action="store_true", help="record summary in live offline_benchmarks table")
    args = ap.parse_args()
    sample, cat = _sample_backlog(args.sample)
    symbols = core.load_symbols()
    work = []
    for addr in sample:
        info = cat[addr]
        size = int(info.get("size") or 0)
        item = {"address": addr, "size": size, "qualified_name": info.get("qualified_name") or addr,
                "namespace": info.get("namespace", ""), "subsystem": info.get("subsystem", ""),
                "name": info.get("qualified_name") or addr, "prototype": info.get("prototype", "")}
        cat_row = {"address": addr, "qualified_name": item["qualified_name"], "name": item["name"],
                   "namespace": item["namespace"], "size": size, "prototype": item["prototype"],
                   "return_type": "", "known_symbols_referenced": "", "globals_referenced": "",
                   "strings_referenced": ""}
        ctx = core.build_context(cat_row, symbols)
        symbol = symbols.get(int(addr, 16), {}).get("mangled_name") or f"Auto_{int(addr, 16):08x}"
        strategies = []
        try:
            for cand in asm_patterns.from_patterns(addr, size):
                strategies.append(("asm_straightline", cand))
        except Exception:
            pass
        try:
            pure = auto_convert.from_disassembly(addr, size)
            if pure:
                strategies.append(("simple_pattern_registry", pure))
        except Exception:
            pass
        try:
            gh = auto_convert.from_ghidra_pseudocode(ctx)
            if gh:
                strategies.append(("ghidra_pseudocode_transpile", gh))
        except Exception:
            pass
        # Deduplicate candidates by functional hash.
        seen = set()
        for strat, cand in strategies:
            fh = core.candidate_functional_hash(cand)
            if fh in seen:
                continue
            seen.add(fh)
            work.append((strat, addr, cand, symbol, size, ctx.get("assembly")))
    print(f"Offline strategy benchmark sample={len(sample)} generated={len(work)}", file=sys.stderr)
    if not work:
        print(json.dumps({"sample": len(sample), "generated": 0}))
        return
    # Isolate offline cache/DB writes from the live database.
    with tempfile.TemporaryDirectory(prefix="moon-bench-") as td:
        temp_db = Path(td) / "bench.sqlite3"
        shutil.copy(args.db, temp_db)
        core.DB_PATH = temp_db
        semantic.CACHE_DB = temp_db
        core.init_db()
        tasks = [(addr, cand, sym, size, asm, "") for _, addr, cand, sym, size, asm in work]
        t0 = time.time()
        cpu0 = resource.getrusage(resource.RUSAGE_CHILDREN)
        jobs = max(1, min(15, int(args.jobs or 1)))
        evals = []
        with ProcessPoolExecutor(max_workers=jobs, initializer=core._replay_eval_worker_init,
                                 initargs=(str(temp_db), str(temp_db))) as ex:
            for idx, ev in enumerate(ex.map(core._replay_eval_task, tasks, chunksize=2)):
                evals.append(ev)
                if (idx + 1) % 20 == 0:
                    print(f"  evaluated {idx + 1}/{len(tasks)}", file=sys.stderr)
        elapsed = time.time() - t0
        cpu1 = resource.getrusage(resource.RUSAGE_CHILDREN)
        cpu = (cpu1.ru_utime - cpu0.ru_utime) + (cpu1.ru_stime - cpu0.ru_stime)
    stats = {s: collections.Counter() for s in {w[0] for w in work}}
    detailed = collections.Counter()
    for (strat, addr, cand, sym, size, asm), ev in zip(work, evals):
        tier = ev.get("tier", "FAILED")
        stats[strat]["total"] += 1
        detailed[(strat, tier)] += 1
        if tier in ("EQUIVALENT", "MATCHING"):
            stats[strat]["accepted"] += 1
        elif tier == "NEEDS_CHECKER":
            stats[strat]["provisional"] += 1
        else:
            stats[strat]["failed"] += 1
        if ev.get("compile", {}).get("compiled"):
            stats[strat]["compiled"] += 1
    rows = []
    for strat, c in sorted(stats.items(), key=lambda kv: -kv[1]["accepted"]):
        total = c["total"] or 0
        accepted = c["accepted"] or 0
        rows.append({
            "strategy": strat, "total": total, "compiled": c["compiled"],
            "accepted": accepted, "provisional": c["provisional"], "failed": c["failed"],
            "acceptance_pct": round(accepted * 100.0 / total, 1) if total else 0.0,
            "verified_per_hour": round(accepted / (elapsed / 3600.0), 1) if elapsed > 0 else 0.0,
            "cpu_seconds": round(cpu, 2), "wall_seconds": round(elapsed, 2),
        })
    result = {"sample": len(sample), "generated": len(work), "elapsed_seconds": round(elapsed, 2),
              "cpu_seconds": round(cpu, 2), "jobs": jobs, "strategies": rows,
              "details": {f"{k[0]}:{k[1]}": v for k, v in detailed.items()}}
    if args.record:
        con = core.connect() if str(core.DB_PATH) == args.db else sqlite3.connect(args.db)
        try:
            for r in rows:
                con.execute("""INSERT INTO offline_benchmarks(ts,sample_name,strategy,total,accepted,
                    matching,equivalent,provisional,failed,elapsed_seconds,cpu_seconds,details_json)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?,?)""",
                            (int(time.time()), f"offline-strategy-sample-{len(sample)}", r["strategy"],
                             r["total"], r["accepted"], 0, r["accepted"], r["provisional"], r["failed"],
                             elapsed, cpu, json.dumps(r)))
            con.commit()
        except Exception as exc:
            print(f"record failed: {exc}", file=sys.stderr)
        finally:
            con.close()
    print(json.dumps(result, indent=2))


if __name__ == "__main__":
    main()
