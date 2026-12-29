#!/usr/bin/env python3
"""Command line manager for Moon Decomp Control Center."""

from __future__ import annotations

import argparse
import json
import os
import signal
import subprocess
import sys
import time
from pathlib import Path

from . import core


def cmd_worker(_args):
    stop = None
    def handler(_sig, _frame):
        nonlocal stop
        if stop is not None:
            stop.set()
    import threading
    stop = threading.Event()
    signal.signal(signal.SIGTERM, handler)
    signal.signal(signal.SIGINT, handler)
    from . import worker
    worker.worker_loop(stop)


def cmd_web(_args):
    from . import web
    web.run_web()


def cmd_init(_args):
    core.ensure_dirs(); core.init_db(); auth = core.ensure_auth(); core.init_models()
    con = core.connect()
    if core.kv_get(con, "install_baseline", None) is None:
        stats = core.load_manifest_counts()
        core.kv_set(con, "install_baseline", {"ts": core.epoch(), "source_backed": stats["source_backed"],
                                              "exact": stats["exact"], "fully_linked_pct": stats["fully_linked_pct"]})
        con.commit()
    baseline = core.kv_get(con, "install_baseline")
    con.close()
    if core.get_setting("worker_state", None) is None:
        core.set_setting("worker_state", "running")
    core.snapshot_progress(force=True)
    print("Initialized Moon Decomp Control Center")
    print(f"Database: {core.DB_PATH}")
    print(f"Worktree: {core.WORKTREE}")
    print(f"Baseline: {baseline}")
    print(f"Auth username: {auth['username']} (password stored in {core.AUTH_FILE}, mode 600)")


def cmd_seed(_args):
    core.init_db(); core.init_models()
    print(json.dumps(core.seed_queue(), indent=2))


def cmd_status(_args):
    core.init_db()
    con = core.connect()
    s = core.load_manifest_counts()
    baseline = core.kv_get(con, "install_baseline", {}) or {}
    w = core.kv_get(con, "worker_reverser", {}) or {}
    c = core.kv_get(con, "worker_checker", {}) or {}
    hb = core.kv_get(con, "heartbeat", {}) or {}
    queued = con.execute("SELECT COUNT(*) c FROM queue WHERE state='PENDING'").fetchone()["c"]
    deferred = con.execute("SELECT COUNT(*) c FROM queue WHERE state='DEFERRED'").fetchone()["c"]
    accepted = con.execute("SELECT COUNT(*) c FROM attempts WHERE result='ACCEPTED'").fetchone()["c"]
    attempts = con.execute("SELECT COUNT(*) c FROM attempts").fetchone()["c"]
    print("Moon Decomp Control Center")
    print(f"  worker state: {core.get_setting('worker_state','running')}")
    print(f"  heartbeat: {'ALIVE' if core.epoch()-float(hb.get('ts',0))<15 else 'offline'} (pid {hb.get('pid','?')})")
    slots = []
    for role in ("reverser", "checker"):
        for i in range(6):
            st = core.kv_get(con, f"slot_{role}_{i}", {}) or {}
            if st.get("status") not in (None, "", "idle", "paused", "stopped"):
                slots.append(f"{role}{i}:{st.get('status')}:{st.get('model','')}")
    print(f"  active slots: {len(slots)} {' '.join(slots) if slots else '(idle)'}")
    for role in ("reverser", "checker"):
        parts = []
        for i in range(6):
            st = core.kv_get(con, f"slot_{role}_{i}", {}) or {}
            parts.append(f"{i}:{st.get('status') or 'idle'}:{st.get('model') or '-'}")
        print(f"  {role}s: " + " | ".join(parts))
    go = core.refresh_go_status()
    usage = (go.get('usage') or {}).get('usage', {})
    print(f"  Go allowance: verified={go.get('ok')} use_balance={go.get('use_balance')} "
          f"rolling={((usage.get('rolling') or {}).get('percent'))}% "
          f"weekly={((usage.get('weekly') or {}).get('percent'))}% "
          f"monthly={((usage.get('monthly') or {}).get('percent'))}%")
    allowed = con.execute("SELECT id,source_tier,enabled,available,rate_limited_until,training,enabled_for_training_consent FROM models ORDER BY source_tier,id").fetchall()
    for r in allowed:
        print(f"  model: {r['id']} tier={r['source_tier']} enabled={r['enabled']} avail={r['available']} training={r['training']} consent={r['enabled_for_training_consent']} rl_until={int(r['rate_limited_until'])}")
    if core.get_setting('pause_reason', ''):
        print(f"  pause_reason: {core.get_setting('pause_reason')} auto_resume_at: {core.get_setting('auto_resume_at')}")
    print(f"  progress: exact {s.get('matching', s['exact'])}/{s['total']} ({s.get('matching_pct', s['exact_pct']):.3f}%), "
          f"verified-semantic {s.get('verified_semantic', 0)}/{s['total']} ({s.get('verified_semantic_pct', 0):.3f}%), "
          f"provisional {s.get('provisional', 0)} ({s.get('provisional_pct', 0):.3f}%), "
          f"total-reconstructed {s.get('total_reconstructed', s['source_backed'])}/{s['total']} ({s.get('total_reconstructed_pct', s['reconstruction_pct']):.3f}%), "
          f"x86-64 {s.get('x86_compiled', 0)} ({s.get('x86_pct', 0):.3f}%), "
          f"previously-rejected-accepted {s.get('previously_rejected_accepted', 0)}; linked {s['fully_linked_pct']:.2f}%")
    print(f"  baseline: {baseline}")
    print(f"  queue: pending={queued} deferred={deferred}; attempts={attempts} accepted={accepted}")
    con.close()
    for label, unit in (("worker", "moon-decomp-worker.service"), ("web", "moon-decomp-web.service")):
        p = subprocess.run(["systemctl", "--user", "is-active", unit], text=True, stdout=subprocess.PIPE)
        print(f"  systemd {label}: {p.stdout.strip()}")


def _systemctl(action: str, units=("moon-decomp-web.service", "moon-decomp-worker.service")):
    subprocess.run(["systemctl", "--user", action, *units], check=False)


def cmd_start(_args):
    core.init_db(); core.set_setting("worker_state", "running")
    _systemctl("start"); print("Moon Decomp services started")


def cmd_stop(_args):
    core.init_db(); core.set_setting("worker_state", "stopped")
    _systemctl("stop", ("moon-decomp-worker.service", "moon-decomp-web.service"))
    print("Moon Decomp services stopped")


def cmd_pause(_args):
    core.init_db(); core.set_setting("worker_state", "paused"); print("Worker paused (dashboard remains available)")


def cmd_resume(_args):
    core.init_db(); core.set_setting("worker_state", "running"); print("Worker resumed")


def cmd_logs(args):
    ns = ["journalctl", "--user", "-u", "moon-decomp-worker.service", "-u", "moon-decomp-web.service", "-n", str(args.lines), "--no-pager"]
    if args.follow:
        ns.append("-f")
    os.execvp("journalctl", ns)


def cmd_credentials(_args):
    auth = core.ensure_auth()
    print(f"URL: http://127.0.0.1:8765/")
    print(f"Username: {auth['username']}")
    print(f"Password: {auth['password']}")
    print(f"Stored mode 600 at {core.AUTH_FILE}")
    print("Rotate with: moon-decomp set-password <new-password>")


def cmd_set_password(args):
    import hashlib
    auth = core.ensure_auth()
    auth["password"] = args.password
    core.AUTH_FILE.write_text(json.dumps(auth, indent=2) + "\n")
    core.AUTH_FILE.chmod(0o600)
    print("Password updated")


def probe_models(limit_timeout=45):
    core.init_db(); core.init_models()
    go = core.refresh_go_status(force=True)
    if not core.go_safety_allows_go(go):
        return [{"error": "probes blocked: Go Use balance is ON or unverified"}]
    con = core.connect()
    rows = [dict(r) for r in con.execute("SELECT * FROM models ORDER BY id").fetchall()
            if r["id"] in core.ALLOWED_MODEL_IDS]
    results = []
    for m in rows:
        t0 = time.time()
        resp = core.call_opencode("Reply with exactly: OK", m["id"], "moon-decomp model probe", timeout=limit_timeout)
        cost = float(resp.get("cost", 0.0))
        ok = bool(resp.get("ok") and "OK" in resp.get("text", "").upper())
        err = (resp.get("error") or "")[:1000]
        low = err.lower()
        training_gate = "trains on request data" in low or ("training" in low and "provider" in low)
        quota = any(x in low for x in ("free usage limit", "provider.free-limit", "provider.quota", "rate limit", "too many requests"))
        unavailable = "model is unavailable" in low
        timeout = "timeout" in low
        with con:
            con.execute("INSERT INTO model_probes(ts,model,ok,cost,latency_ms,error) VALUES(?,?,?,?,?,?)",
                        (int(core.epoch()), m["id"], int(ok), cost, int((time.time() - t0) * 1000), err[:500]))
            if ok:
                con.execute("UPDATE models SET available=1, rate_limited_until=0, cost_verified=?, last_probe=?, last_error='' WHERE id=?", (cost, core.now_iso(), m["id"]))
            elif training_gate or unavailable:
                con.execute("UPDATE models SET available=1, rate_limited_until=?, cost_verified=?, last_probe=?, last_error=? WHERE id=?", (core.epoch() + 300, cost, core.now_iso(), err[:500], m["id"]))
            elif quota:
                con.execute("UPDATE models SET available=1, rate_limited_until=?, cost_verified=?, last_probe=?, last_error=? WHERE id=?",
                            (core.epoch() + 900, cost, core.now_iso(), err[:500], m["id"]))
            elif timeout:
                con.execute("UPDATE models SET available=1, cost_verified=?, last_probe=?, last_error=? WHERE id=?", (cost, core.now_iso(), err[:500], m["id"]))
            else:
                con.execute("UPDATE models SET available=?, rate_limited_until=?, cost_verified=?, last_probe=?, last_error=? WHERE id=?",
                            (int(m.get("available", 1)), core.epoch() + 60, cost, core.now_iso(), err[:500], m["id"]))
            if cost > 0:
                con.execute("UPDATE models SET enabled=0, last_error='PAID COST DETECTED; disabled' WHERE id=?", (m["id"],))
        results.append({"model": m["id"], "ok": ok, "cost": cost, "latency_ms": int((time.time() - t0) * 1000), "error": err[:200]})
    con.commit(); con.close()
    return results


def cmd_probe_models(_args):
    print(json.dumps(probe_models(), indent=2))


def cmd_reprocess(args):
    core.init_db(); core.init_models()
    def progress(done, info):
        print(f"replay progress: {done} ({json.dumps(info)[:220]})", file=sys.stderr, flush=True)
    result = core.reprocess_rejected(limit=args.limit,
                                      include_provisional=not getattr(args, "no_provisional", False),
                                      progress_cb=progress,
                                      jobs=getattr(args, "jobs", 1),
                                      only_call_affected=getattr(args, "only_call_affected", False),
                                      only_validator_affected=getattr(args, "only_validator_affected", False))
    print(json.dumps(result, indent=2))


def cmd_deterministic(args):
    core.init_db(); core.init_models()
    def progress(done, info):
        print(f"deterministic progress: {done} ({json.dumps(info)[:220]})", file=sys.stderr, flush=True)
    result = core.deterministic_sweep(limit=args.limit, jobs=args.jobs, max_size=args.max_size,
                                      progress_cb=progress)
    print(json.dumps(result, indent=2))


def cmd_reconcile_provisional(args):
    core.init_db()
    res = core.reconcile_provisional_manifest(commit=not getattr(args, "no_commit", False))
    print(json.dumps(res, indent=2))


def cmd_benchmark(_args):
    """Benchmark reversal pipeline on a known exact function without promoting."""
    core.init_db(); core.init_models()
    con = core.connect()
    # Known baseline exact function (IsEggExist) used as a deterministic benchmark.
    address = "0x00444A68"
    row = next((r for r in core.read_csv(core.MAIN_ROOT / "analysis/functions.csv") if core.normalize(r["address"]) == address), None)
    if row is None:
        print("benchmark function missing"); return
    symbols = core.load_symbols()
    sym = symbols.get(int(address, 16), {}).get("mangled_name", "_ZNK8Savedata8Sodateya10IsEggExistENS_10SodateyaID")
    symbol = sym
    ctx = core.build_context(row, symbols)
    rev = core.pick_model(con, "reverser")
    if not rev:
        print("No permitted model available (check Use balance and quota)"); con.close(); return
    chk = core.pick_model(con, "checker", exclude=rev["id"]) or rev
    started = time.time()
    detail = {}
    result = "FAIL"
    try:
        r = core.call_opencode(core.build_prompt(ctx), rev["id"], "moon-decomp benchmark reverser", timeout=150)
        cand = core.validate_candidate(core.extract_json_object(r["text"]) or {})
        detail["reverser_ok"] = r["ok"]; detail["cost"] = r.get("cost", 0)
        if cand:
            c = core.call_opencode(core.checker_prompt(ctx, cand), chk["id"], "moon-decomp benchmark checker", timeout=150)
            detail["checker_ok"] = c["ok"]; detail["cost"] += c.get("cost", 0)
            cj = core.extract_json_object(c["text"]) or {}
            verdict = str(cj.get("verdict", "")).upper()
            detail["checker_verdict"] = verdict
            if verdict == "CORRECT":
                fixed = core.validate_candidate(cj.get("corrected"))
                if fixed:
                    cand = fixed
            if verdict in ("PASS", "CORRECT"):
                v = core.compile_and_verify(address, symbol, cand, int(row["size"]))
                detail["compile_exact"] = v["exact"]; detail["matched_bytes"] = v["matched_bytes"]
                result = "PASS" if v["exact"] else "NONMATCHING"
            else:
                result = "CHECKER_REJECT"
        else:
            result = "INVALID_CANDIDATE"
    except Exception as exc:
        detail["error"] = str(exc)
    duration = int((time.time() - started) * 1000)
    with con:
        con.execute("INSERT INTO benchmarks(ts,address,model,checker,result,detail,duration_ms) VALUES(?,?,?,?,?,?,?)",
                    (int(core.epoch()), address, rev["id"], chk["id"], result, json.dumps(detail), duration))
    con.commit(); con.close()
    print(json.dumps({"function": address, "result": result, "duration_ms": duration, "detail": detail}, indent=2))


def cmd_verify(args):
    core.init_db()
    con = core.connect()
    with con:
        cur = con.execute("INSERT INTO verification_runs(ts,status,trigger,output) VALUES(?,?,?,?)",
                          (int(core.epoch()), "RUNNING", "cli", ""))
        rid = cur.lastrowid
    con.commit(); con.close()
    env = os.environ.copy()
    env["PATH"] = str(core.ARM_TOOLCHAIN) + ":" + str(Path.home() / ".local/bin") + ":" + env.get("PATH", "")
    try:
        proc = subprocess.run(["make", "MODE=exact", "code"], cwd=str(core.MAIN_ROOT), env=env,
                              text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=args.timeout)
        out = proc.stdout or ""
        status = "PASS" if proc.returncode == 0 and "ROUND TRIP DECOMP COMPLETE" in out else ("DONE" if proc.returncode == 0 else "FAIL")
    except Exception as exc:
        out = str(exc); status = "FAIL"
    con = core.connect()
    with con:
        con.execute("UPDATE verification_runs SET status=?,output=? WHERE id=?", (status, out[-8000:], rid))
    con.commit(); con.close()
    print(f"Verification {status} (run {rid})")
    print(out[-3000:])


def main():
    p = argparse.ArgumentParser(prog="moon-decomp", description="Moon Decomp Control Center service manager")
    sub = p.add_subparsers(dest="cmd", required=True)
    sub.add_parser("init").set_defaults(func=cmd_init)
    sub.add_parser("seed").set_defaults(func=cmd_seed)
    sub.add_parser("probe-models").set_defaults(func=cmd_probe_models)
    sub.add_parser("benchmark").set_defaults(func=cmd_benchmark)
    rp = sub.add_parser("reprocess"); rp.add_argument("--limit", type=int, default=0)
    rp.add_argument("--jobs", type=int, default=4); rp.add_argument("--no-provisional", action="store_true")
    rp.add_argument("--only-call-affected", action="store_true")
    rp.add_argument("--only-validator-affected", action="store_true")
    rp.set_defaults(func=cmd_reprocess)
    rp2 = sub.add_parser("replay-rejected"); rp2.add_argument("--limit", type=int, default=0)
    rp2.add_argument("--jobs", type=int, default=4); rp2.add_argument("--no-provisional", action="store_true")
    rp2.add_argument("--only-call-affected", action="store_true")
    rp2.add_argument("--only-validator-affected", action="store_true")
    rp2.set_defaults(func=cmd_reprocess)
    rpv = sub.add_parser("reconcile-provisional"); rpv.add_argument("--no-commit", action="store_true")
    rpv.set_defaults(func=cmd_reconcile_provisional)
    dp = sub.add_parser("deterministic-sweep"); dp.add_argument("--limit", type=int, default=0)
    dp.add_argument("--jobs", type=int, default=4); dp.add_argument("--max-size", type=int, default=256)
    dp.set_defaults(func=cmd_deterministic)
    sub.add_parser("start").set_defaults(func=cmd_start)
    sub.add_parser("stop").set_defaults(func=cmd_stop)
    sub.add_parser("pause").set_defaults(func=cmd_pause)
    sub.add_parser("resume").set_defaults(func=cmd_resume)
    sub.add_parser("status").set_defaults(func=cmd_status)
    sub.add_parser("credentials").set_defaults(func=cmd_credentials)
    sp = sub.add_parser("set-password"); sp.add_argument("password"); sp.set_defaults(func=cmd_set_password)
    lp = sub.add_parser("logs"); lp.add_argument("-n", "--lines", type=int, default=150); lp.add_argument("-f", "--follow", action="store_true"); lp.set_defaults(func=cmd_logs)
    vp = sub.add_parser("verify"); vp.add_argument("--timeout", type=int, default=300); vp.set_defaults(func=cmd_verify)
    sub.add_parser("worker").set_defaults(func=cmd_worker)
    sub.add_parser("web").set_defaults(func=cmd_web)
    args = p.parse_args()
    args.func(args)


if __name__ == "__main__":
    main()
