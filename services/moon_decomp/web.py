#!/usr/bin/env python3
"""FastAPI dashboard and authenticated control plane for Moon Decomp Control Center."""

from __future__ import annotations

import asyncio
import datetime as dt
import hashlib
import hmac
import json
import os
import platform
import re
import shutil
import socket
import subprocess
import threading
import time
from pathlib import Path

import psutil
from fastapi import Depends, FastAPI, HTTPException, Query, Request
from fastapi.responses import HTMLResponse, JSONResponse, StreamingResponse
from fastapi.security import HTTPBasic, HTTPBasicCredentials
from pydantic import BaseModel

from . import core

app = FastAPI(title="Moon Decomp Control Center", docs_url=None, redoc_url=None)
security = HTTPBasic()


def verify_auth(credentials: HTTPBasicCredentials = Depends(security)):
    auth = core.ensure_auth()
    ok_user = hmac.compare_digest(credentials.username.encode(), str(auth.get("username", "admin")).encode())
    ok_pass = hmac.compare_digest(credentials.password.encode(), str(auth.get("password", "")).encode())
    if not (ok_user and ok_pass):
        raise HTTPException(status_code=401, detail="Unauthorized", headers={"WWW-Authenticate": "Basic"})
    return credentials.username


def db():
    return core.connect()


def active_slot_snapshot(con) -> dict:
    """Actual active worker slots (distinct slots, not merely configured limit)."""
    active_jobs = {}
    active_by_role = {"reverser": 0, "checker": 0}
    active_models = {}
    for role in ("reverser", "checker"):
        for i in range(6):
            st = core.kv_get(con, f"slot_{role}_{i}", {}) or {}
            if st.get("status") not in (None, "", "idle", "paused", "stopped"):
                active_by_role[role] += 1
                key = int(st.get("slot", i))
                active_jobs[key] = st
                mid = str(st.get("model") or "")
                if mid:
                    active_models[mid] = active_models.get(mid, 0) + 1
    for i in range(10):
        st = core.kv_get(con, f"slot_flex_{i}", {}) or {}
        if st.get("status") not in (None, "", "idle", "paused", "stopped"):
            key = int(st.get("slot", i + 6))
            active_jobs[key] = st
            mid = str(st.get("model") or "")
            if mid:
                active_models[mid] = active_models.get(mid, 0) + 1
    configured = int(core.get_setting("active_concurrency", 1) or 1)
    desired = int(core.get_setting("max_workers", 8) or 8)
    return {
        "actual_active_concurrency": len(active_jobs),
        "active_reverser_slots": active_by_role["reverser"],
        "active_checker_slots": active_by_role["checker"],
        "active_by_model": active_models,
        "active_slot_ids": sorted(active_jobs.keys()),
        "configured_concurrency": configured,
        "max_workers": desired,
    }


def allowance_summary(con=None) -> dict:
    """Sanitized Go allowance/quota summary for the dashboard (no credentials)."""
    go = core.refresh_go_status()
    own = con is None
    con = con or db()
    now = core.epoch()
    paid_cost = con.execute("SELECT COALESCE(SUM(cost),0) c FROM attempts WHERE cost>0").fetchone()["c"]
    paid_probe = con.execute("SELECT COALESCE(SUM(cost),0) c FROM model_probes WHERE cost>0").fetchone()["c"]
    rows = [dict(r) for r in con.execute("SELECT * FROM models ORDER BY id").fetchall()]
    if own:
        con.close()
    usage = (go.get("usage") or {}).get("usage", {}) if isinstance(go, dict) else {}
    billing = go.get("billing") or {}
    meters = go.get("meters") or {}
    bal = float(billing.get("balanceMicroCents") or 0) / 100_000_000.0 if billing else 0.0
    avail_usd = float(billing.get("availableMicroCents") or 0) / 100_000_000.0 if billing else 0.0
    blocked = core.go_blocked_meters(go) if go.get("ok") else {}
    free_rows = [m for m in rows if m["source_tier"] == "go_unlimited"]
    go_rows = [m for m in rows if m["source_tier"] == "go_fallback"]
    return {
        "ok": bool(go.get("ok")), "token_present": bool(go.get("token_present")),
        "product": go.get("product", ""), "use_balance": go.get("use_balance"),
        "fetched_at": go.get("fetched_at", 0), "error": go.get("error", ""),
        "rolling": usage.get("rolling") or {}, "weekly": usage.get("weekly") or {},
        "monthly": usage.get("monthly") or {}, "meters": meters,
        "blocked_meters": blocked, "auto_resume_at": core.go_resume_at(go) if blocked else None,
        "billing": {"billingMode": billing.get("billingMode", ""), "mode": billing.get("mode", ""),
                    "balance_usd": bal, "available_usd": avail_usd},
        "additional_spend_usd": round(float(paid_cost) + float(paid_probe), 6),
        "paid_guard_active": float(paid_cost) + float(paid_probe) <= 0.0,
        "go_fallback_safe": bool(go.get("ok")) and go.get("use_balance") is False and not blocked,
        "allowed_model_ids": sorted(core.ALLOWED_MODEL_IDS),
        "go_safety_ok": core.go_safety_allows_go(go),
        "free_models": {
            "total": len(free_rows), "enabled": sum(1 for m in free_rows if m["enabled"]),
            "listed": sum(1 for m in free_rows if core.model_is_listed(m)),
            "operational": sum(1 for m in free_rows if core.model_is_operational(m, now)),
            "available": sum(1 for m in free_rows if core.model_is_operational(m, now)),
            "rate_limited": [{"id": m["id"], "until": m["rate_limited_until"],
                              "circuit_state": core.model_circuit_status(m, now),
                              "circuit_open_until": m.get("circuit_open_until", 0),
                              "reason": m.get("circuit_reason") or m.get("last_error", ""),
                              "resets_at": dt.datetime.fromtimestamp(m["rate_limited_until"], dt.timezone.utc).isoformat() if m["rate_limited_until"] > now else None}
                             for m in free_rows if not core.model_is_operational(m, now) or m["rate_limited_until"] > now],
            "enabled_models": [m["id"] for m in free_rows if m["enabled"] and (not m["training"] or m["enabled_for_training_consent"])],
        },
        "go_models": {
            "total": len(go_rows), "enabled": sum(1 for m in go_rows if m["enabled"]),
            "listed": sum(1 for m in go_rows if core.model_is_listed(m)),
            "operational": sum(1 for m in go_rows if core.model_is_operational(m, now)),
            "available": sum(1 for m in go_rows if core.model_is_operational(m, now)),
            "enabled_models": [m["id"] for m in go_rows if m["enabled"]],
            "training_blocked": sum(1 for m in rows if m["training"]),
        },
        "fallback_active": bool(core.operational_capacity(con, now).get("fallback_active")),
        "max_concurrency": int(core.get_setting("max_workers", core.get_setting("max_concurrency", 8)) or 8),
        "max_workers": int(core.get_setting("max_workers", 8) or 8),
        "configured_concurrency": int(core.get_setting("active_concurrency", 1) or 1),
        "active_concurrency": active_slot_snapshot(con)["actual_active_concurrency"],
        "actual_active_concurrency": active_slot_snapshot(con)["actual_active_concurrency"],
    }


def optimization_data(con, now: float) -> dict:
    """Live optimization/throughput stats for the functionality-first dashboard."""
    metrics = core.metric_values(con)
    uptime_row = core.kv_get(con, "worker_started", 0) or 0
    install_ts = float(core.kv_get(con, "install_baseline", {}).get("ts", uptime_row) or uptime_row)
    hours = max(1.0 / 3600.0, (now - install_ts) / 3600.0)
    metrics_started = float(metrics.get("_metrics_started", uptime_row) or uptime_row)
    metric_hours = max(60.0, now - metrics_started) / 3600.0
    try:
        acc_rows = con.execute("SELECT reverser_model,checker_feedback,stage,tier,finished_at FROM attempts WHERE result='ACCEPTED'").fetchall()
    except Exception:
        acc_rows = []
    deterministic_attempts = sum(1 for r in acc_rows if str(r["reverser_model"] or "").startswith("deterministic"))
    ai_attempts = len(acc_rows) - deterministic_attempts
    without_checker = 0
    for r in acc_rows:
        fb = str(r["checker_feedback"] or "").strip()
        if not fb or fb in ("{}", "null") or "AUTO" in fb or r["stage"] in ("semantic_equivalent", "reprocess_semantic", "accepted"):
            without_checker += 1
    accepted_times = []
    for r in acc_rows:
        try:
            accepted_times.append(dt.datetime.fromisoformat(r["finished_at"]).timestamp())
        except Exception:
            pass
    def rate_window(seconds: int) -> float:
        recent = sum(1 for t in accepted_times if t >= now - seconds)
        return round(recent / (seconds / 3600.0), 3)
    rate_1h = rate_window(3600)
    rate_3h = rate_window(3 * 3600)
    rate_6h = rate_window(6 * 3600)
    rate_24h = rate_window(24 * 3600)
    verified_last_1h = sum(1 for t in accepted_times if t >= now - 3600)
    verified_last_6h = sum(1 for t in accepted_times if t >= now - 6 * 3600)
    verified_last_24h = sum(1 for t in accepted_times if t >= now - 24 * 3600)
    total_accept = len(accepted_times)
    overall_rate = round(total_accept / hours, 3) if hours > 0 else 0.0
    stats = core.load_manifest_counts()
    remaining = max(0, stats["total"] - stats.get("total_reconstructed", stats["source_backed"]))
    rolling_rate = rate_1h if rate_1h > 0 else (rate_6h if rate_6h > 0 else (rate_24h if rate_24h > 0 else overall_rate))
    eta_rolling = round(remaining / rolling_rate, 1) if rolling_rate > 0 else None
    sent = float(metrics.get("ai_functions_sent", 0) or 0)
    reqs = float(metrics.get("ai_reverser_requests", 0) or 0)
    ai_acc = float(metrics.get("ai_functions_accepted", 0) or 0)
    compile_calls = float(metrics.get("compile_calls", 0) or 0)
    compile_seconds = float(metrics.get("compile_seconds", 0) or 0)
    sem_checks = float(metrics.get("semantic_checks", 0) or 0)
    sem_seconds = float(metrics.get("semantic_seconds", 0) or 0)
    # Actual active worker concurrency and per-model circuit health.
    active_snap = active_slot_snapshot(con)
    active_slots = active_snap["actual_active_concurrency"]
    max_workers = int(core.get_setting("max_workers", 8) or 8)
    provider_health = core.provider_health_snapshot(con, now)
    queue_starvation = core.queue_starvation_stats(con, now)
    provider_rows = []
    for hm in provider_health.get("models", []):
        st = hm.get("stats_1h") or {}
        provider_rows.append({
            "id": hm["id"], "source_tier": hm["source_tier"], "enabled": hm["enabled"],
            "available": hm["listed"], "listed": hm["listed"], "operational": hm["operational"],
            "health": hm["health"], "circuit_state": hm["circuit_state"],
            "circuit_reason": hm["circuit_reason"], "circuit_failures": hm["circuit_failures"],
            "circuit_open_until": hm["circuit_open_until"], "cooldown_seconds": hm["cooldown_seconds"],
            "last_error": hm["last_error"], "concurrency_cap": hm["concurrency_cap"],
            "requests_last_hour": int(st.get("calls") or 0),
            "ok_last_hour": int(st.get("ok") or 0),
            "success_rate_1h": st.get("success_rate", 0.0),
            "avg_latency_ms": st.get("avg_latency_ms", 0.0),
            "avg_ok_latency_ms": st.get("avg_ok_latency_ms", 0.0),
            "timeouts_1h": st.get("timeouts", 0), "no_route_1h": st.get("no_route", 0),
        })
    dep_total = con.execute("SELECT COUNT(*) c FROM dependency_groups").fetchone()["c"]
    dep_unlocked = con.execute("SELECT COUNT(*) c FROM dependency_groups WHERE unlocked=1").fetchone()["c"]
    top_groups = [dict(r) for r in con.execute("SELECT group_key,kind,function_count,priority,unlocked,sample FROM dependency_groups ORDER BY priority DESC LIMIT 12").fetchall()]
    benches = [dict(r) for r in con.execute("SELECT id,ts,strategy,metrics_json,note FROM strategy_benchmarks ORDER BY id DESC LIMIT 20").fetchall()]
    for b in benches:
        try:
            b["metrics"] = json.loads(b.pop("metrics_json") or "{}")
        except Exception:
            b["metrics"] = {}
    baseline = benches[-1] if benches else None
    latest_bench = benches[0] if benches else None
    sched = core.kv_get(con, "scheduler_state", {}) or {}
    since_24h = dt.datetime.fromtimestamp(now - 24 * 3600, dt.timezone.utc).isoformat(timespec="seconds")
    failure_24h = core.attempt_failure_statistics(con, since_iso=since_24h)
    return {
        "reconstructed_without_ai": deterministic_attempts,
        "reconstructed_by_ai": ai_attempts,
        "accepted_without_checker": without_checker,
        "avg_functions_per_ai_request": round(sent / reqs, 2) if reqs else 0,
        "batch_acceptance_rate": round((ai_acc / sent) * 100.0, 1) if sent else 0.0,
        "ai_reverser_requests": int(reqs),
        "ai_functions_sent": int(sent),
        "ai_functions_accepted": int(ai_acc),
        "compilation_throughput_per_hour": round(compile_calls / metric_hours, 1),
        "compilation_success_rate": round(float(metrics.get("compile_success", 0) or 0) / compile_calls * 100.0, 1) if compile_calls else 0.0,
        "compilation_avg_ms": round(compile_seconds / compile_calls * 1000.0, 1) if compile_calls else 0.0,
        "compilation_calls": int(compile_calls),
        "semantic_verification_throughput_per_hour": round(sem_checks / metric_hours, 1),
        "semantic_avg_ms": round(sem_seconds / sem_checks * 1000.0, 1) if sem_checks else 0.0,
        "semantic_passes": int(metrics.get("semantic_passes", 0) or 0),
        "semantic_checks": int(sem_checks),
        "semantic_pass_rate": round(float(metrics.get("semantic_passes", 0) or 0) / sem_checks * 100.0, 1) if sem_checks else 0.0,
        "auto_compile_repairs_success": int(metrics.get("auto_compile_repairs_success", 0) or 0),
        "response_cache_hits": int(metrics.get("response_cache_hits", 0) or 0),
        "offline_recovered_accepted": int(metrics.get("offline_recovered_accepted", 0) or 0),
        "offline_replay_unique_candidates": int(metrics.get("offline_replay_unique_candidates", 0) or 0),
        "deterministic_template_accepted": int(metrics.get("deterministic_template_accepted", 0) or 0),
        "strategy_performance": core.strategy_performance_summary(con),
        "portable_x86_clean": int(stats.get("portable_x86_clean", 0) or 0),
        "x86_compiles_32bit_assumptions": int(stats.get("x86_compiles_32bit_assumptions", 0) or 0),
        "x86_portability_unclassified": int(stats.get("x86_portability_unclassified", 0) or 0),
        "x86_portability_blocked": int(stats.get("x86_portability_blocked", 0) or 0),
        "legacy_awaiting_verification": int(stats.get("legacy_awaiting_verification", 0) or 0),
        "bounded_behavioral_verified": int(stats.get("bounded_behavioral_verified", 0) or 0),
        "historical_behavioral_claims": int(stats.get("historical_behavioral_claims", 0) or 0),
        "independently_reproduced_verified": int(stats.get("independently_reproduced_verified", 0) or 0),
        "runtime_ready": int(stats.get("runtime_ready", 0) or 0),
        "runtime_tested": int(stats.get("runtime_tested", 0) or 0),
        "fully_linked_pct": stats.get("fully_linked_pct", 0.0),
        "accounting_revision": stats.get("accounting_revision", ""),
        "provider_utilization_pct": round(active_slots * 100.0 / max(1, max_workers), 1),
        "active_workers": active_slots,
        "actual_active_concurrency": active_slots,
        "configured_concurrency": active_snap["configured_concurrency"],
        "active_reverser_slots": active_snap["active_reverser_slots"],
        "active_checker_slots": active_snap["active_checker_slots"],
        "active_by_model": active_snap["active_by_model"],
        "max_workers": max_workers,
        "providers": provider_rows,
        "provider_health": provider_health,
        "api_stats": provider_health.get("api", {}),
        "queue_starvation": queue_starvation,
        "stale_tasks": queue_starvation.get("stale_in_progress", 0),
        "failure_separation_24h": failure_24h,
        "current_bottleneck": core.detect_bottleneck(con),
        "dependency_groups_total": dep_total,
        "dependency_groups_unlocked": dep_unlocked,
        "dependency_groups_top": top_groups,
        "verified_per_hour": rate_1h if rate_1h > 0 else overall_rate,
        "rate_1h": rate_1h, "rate_3h": rate_3h, "rate_6h": rate_6h, "rate_24h": rate_24h,
        "verified_per_hour_1h": rate_1h, "verified_per_hour_6h": rate_6h,
        "verified_per_hour_24h": rate_24h,
        "verified_last_1h": verified_last_1h, "verified_last_6h": verified_last_6h,
        "verified_last_24h": verified_last_24h,
        "rolling_completion_hours": eta_rolling,
        "scheduler": sched,
        "strategy_benchmarks": benches[:8],
        "benchmark_baseline": baseline,
        "benchmark_latest": latest_bench,
    }


def overview_data() -> dict:
    con = db()
    stats = core.load_manifest_counts()
    baseline = core.kv_get(con, "install_baseline", None)
    if baseline is None:
        baseline = {"ts": core.epoch(), "source_backed": stats["source_backed"], "exact": stats["exact"], "fully_linked_pct": stats["fully_linked_pct"]}
        core.kv_set(con, "install_baseline", baseline)
        con.commit()
    install_ts = float(baseline.get("ts", core.epoch()))
    now = core.epoch()
    uptime = max(0.0, now - install_ts)
    accepted_rows = con.execute("SELECT finished_at FROM attempts WHERE result='ACCEPTED'").fetchall()
    accepted_times = []
    for r in accepted_rows:
        try:
            accepted_times.append(dt.datetime.fromisoformat(r["finished_at"]).timestamp())
        except Exception:
            pass
    day_start = dt.datetime.now().replace(hour=0, minute=0, second=0, microsecond=0).timestamp()
    week_start = day_start - dt.datetime.now().weekday() * 86400
    completed_today = sum(1 for t in accepted_times if t >= day_start)
    completed_week = sum(1 for t in accepted_times if t >= week_start)
    attempts_total = con.execute("SELECT COUNT(*) c FROM attempts").fetchone()["c"]
    accepted = len(accepted_times)
    failed = attempts_total - accepted
    hours = uptime / 3600.0
    per_hour = accepted / hours if hours > 0 else 0.0
    recent = [t for t in accepted_times if t >= now - 3600]
    recent_6h = [t for t in accepted_times if t >= now - 6 * 3600]
    recent_24h = [t for t in accepted_times if t >= now - 24 * 3600]
    rate_1h = len(recent) / 1.0
    rate_6h = len(recent_6h) / 6.0
    rate_24h = len(recent_24h) / 24.0
    remaining = max(0, stats["total"] - stats.get("total_reconstructed", stats["source_backed"]))
    eta_hours = (remaining / per_hour) if per_hour > 0 else None
    reclassified_rows = [dict(r) for r in con.execute("""SELECT a.id,a.address,a.tier,a.reverser_model,a.checker_model,
        a.stage,a.finished_at,f.qualified_name FROM attempts a LEFT JOIN functions f ON f.address=a.address
        WHERE a.result='ACCEPTED' AND a.tier='EQUIVALENT' ORDER BY a.id DESC LIMIT 20""").fetchall()]
    worker = core.kv_get(con, "heartbeat", {}) or {}
    worker_alive = (now - float(worker.get("ts", 0))) < 15
    model_rows = [dict(r) for r in con.execute("SELECT * FROM models ORDER BY enabled DESC, id").fetchall()]
    paid_cost = con.execute("SELECT COALESCE(SUM(cost),0) c FROM attempts WHERE cost>0").fetchone()["c"]
    paid_probe = con.execute("SELECT COALESCE(SUM(cost),0) c FROM model_probes WHERE cost>0").fetchone()["c"]
    last_run = con.execute("SELECT * FROM verification_runs ORDER BY id DESC LIMIT 1").fetchone()
    commits = con.execute("SELECT COUNT(*) c FROM git_commits").fetchone()["c"]
    baseline_source = int(baseline.get("source_backed", stats["source_backed"]))
    baseline_exact = int(baseline.get("exact", stats["exact"]))
    failure_separation = core.attempt_failure_statistics(con)
    since_24h = dt.datetime.fromtimestamp(now - 24 * 3600, dt.timezone.utc).isoformat(timespec="seconds")
    failure_separation_24h = core.attempt_failure_statistics(con, since_iso=since_24h)
    result = {
        "service": {"name": "Moon Decomp Control Center", "uptime_seconds": uptime, "installed_ts": install_ts,
                    "worker_alive": worker_alive, "worker_state": core.get_setting("worker_state", "running"),
                    "started_ts": float(core.kv_get(con, "worker_started", install_ts) or install_ts),
                    "pid": worker.get("pid"), "hostname": socket.gethostname()},
        "progress": stats | {
            "remaining": remaining,
            "completed_today": completed_today,
            "completed_week": completed_week,
            "gain_source_since_install": stats["source_backed"] - baseline_source,
            "gain_exact_since_install": stats["exact"] - baseline_exact,
            "baseline_source_backed": baseline_source,
            "baseline_exact": baseline_exact,
            "verified_per_hour": round(per_hour, 3),
            "reconstructions_per_hour": round(per_hour, 3),
            "verified_per_hour_1h": round(rate_1h, 3),
            "verified_per_hour_6h": round(rate_6h, 3),
            "verified_per_hour_24h": round(rate_24h, 3),
            "verified_last_hour": len(recent),
            "verified_last_6h": len(recent_6h),
            "verified_last_24h": len(recent_24h),
            "queue_starvation": core.queue_starvation_stats(con, now),
            "active_concurrency": active_slot_snapshot(con)["actual_active_concurrency"],
            "configured_concurrency": active_slot_snapshot(con)["configured_concurrency"],
            "reclassified_recent": reclassified_rows,
            "eta_hours": round(eta_hours, 1) if eta_hours is not None else None,
            "success_rate": round(accepted * 100.0 / attempts_total, 1) if attempts_total else 0.0,
            "failure_rate": round(failed * 100.0 / attempts_total, 1) if attempts_total else 0.0,
            "attempts_total": attempts_total,
            "accepted_total": accepted,
            "corrected_acceptance_rate": failure_separation.get("corrected_acceptance_rate", 0.0),
            "infrastructure_errors": failure_separation.get("infrastructure_errors", 0),
            "provisional_candidates": failure_separation.get("provisional_candidates", 0),
            "duplicate_attempts": failure_separation.get("duplicate_attempts", 0),
            "genuine_reconstruction_failures": failure_separation.get("genuine_reconstruction_failures", 0),
            "commits": commits,
        },
        "failure_separation": failure_separation,
        "failure_separation_24h": failure_separation_24h,
        "provider_health": core.provider_health_snapshot(con, now),
        "models": {
            "total": len(model_rows), "enabled": sum(1 for m in model_rows if m["enabled"]),
            "available_enabled": sum(1 for m in model_rows if m["enabled"] and m["available"] and not m["rate_limited_until"] > now),
            "training_blocked": sum(1 for m in model_rows if m["training"] and not m["enabled"]),
            "reverser": core.get_setting("reverser_model", ""),
            "checker": core.get_setting("checker_model", ""),
            "paid_estimated": float(paid_cost) + float(paid_probe),
        },
        "allowance": allowance_summary(con),
        "optimization": optimization_data(con, now),
        "last_verification": dict(last_run) if last_run else None,
        "last_event": dict(con.execute("SELECT * FROM events ORDER BY id DESC LIMIT 1").fetchone() or {}),
    }
    con.close()
    return result


def worker_data() -> dict:
    con = db()
    now = core.epoch()
    slots = []
    for role in ("reverser", "checker"):
        for i in range(6):
            st = core.kv_get(con, f"slot_{role}_{i}", {}) or {}
            data = {"role": role, "slot": i, "status": "idle", "stage": "idle", "model": "",
                    "address": "", "name": "", "attempt_no": 0, "started_at": 0, "recent_output": ""}
            data.update(st)
            if data.get("started_at") and data.get("status") not in ("idle", "paused", "stopped"):
                data["elapsed_seconds"] = max(0.0, now - float(data["started_at"]))
            else:
                data["elapsed_seconds"] = 0.0
            slots.append(data)
    for i in range(10):
        st = core.kv_get(con, f"slot_flex_{i}", {}) or {}
        if st.get("status") not in (None, "", "idle", "paused", "stopped") or st.get("model"):
            data = {"role": "flex", "slot": i + 6, "status": "idle", "stage": "idle", "model": "",
                    "address": "", "name": "", "attempt_no": 0, "started_at": 0, "recent_output": ""}
            data.update(st)
            if data.get("started_at") and data.get("status") not in ("idle", "paused", "stopped"):
                data["elapsed_seconds"] = max(0.0, now - float(data["started_at"]))
            else:
                data["elapsed_seconds"] = 0.0
            slots.append(data)
    active_limit = int(core.get_setting("active_concurrency", 1) or 1)
    active_snap = active_slot_snapshot(con)
    out = {"slots": slots, "configured_concurrency": active_limit,
           "active_concurrency": active_snap["actual_active_concurrency"],
           "actual_active_concurrency": active_snap["actual_active_concurrency"],
           "active_by_model": active_snap["active_by_model"],
           "active_reverser_slots": active_snap["active_reverser_slots"],
           "active_checker_slots": active_snap["active_checker_slots"],
           "max_concurrency": int(core.get_setting("max_workers", core.get_setting("max_concurrency", 8)) or 8),
           "max_workers": int(core.get_setting("max_workers", 8) or 8)}
    active_by_role = {"reverser": [], "checker": []}
    for s in slots:
        if s.get("status") not in ("idle", "paused", "stopped", None, ""):
            active_by_role[s["role"]].append(s)
    for role in ("reverser", "checker"):
        candidates = sorted(active_by_role[role], key=lambda x: x.get("updated_at", 0), reverse=True)
        st = candidates[0] if candidates else None
        if st is None:
            st = core.kv_get(con, f"worker_{role}", {}) or {"status": "idle"}
            st = dict(st)
            if st.get("started_at") and st.get("status") not in ("idle", "paused", "stopped"):
                st["elapsed_seconds"] = max(0.0, now - float(st["started_at"]))
            else:
                st["elapsed_seconds"] = 0
        out[role] = st
    con.close()
    return out


def history_data(range_key: str) -> dict:
    now = core.epoch()
    windows = {"1h": 3600, "24h": 86400, "7d": 7 * 86400, "30d": 30 * 86400, "all": 10 ** 12}
    win = windows.get(range_key, 3600)
    since = now - win
    con = db()
    snaps = [dict(r) for r in con.execute("SELECT * FROM progress_snapshots WHERE ts>=? ORDER BY ts", (since,)).fetchall()]
    if not snaps:
        snaps = [dict(r) for r in con.execute("SELECT * FROM progress_snapshots ORDER BY ts DESC LIMIT 1").fetchall()]
    # Bucket daily accepted / rejected attempts
    rows = con.execute("SELECT CAST(strftime('%s',finished_at)/86400 AS INTEGER) d, result, COUNT(*) c FROM attempts WHERE finished_at!='' GROUP BY d,result").fetchall()
    daily = {}
    for r in rows:
        if r["d"] is None or int(r["d"]) * 86400 < since:
            continue
        key = dt.datetime.fromtimestamp(int(r["d"]) * 86400, dt.timezone.utc).strftime("%Y-%m-%d")
        daily.setdefault(key, {"date": key, "accepted": 0, "rejected": 0, "nonmatching": 0})
        if r["result"] == "ACCEPTED":
            daily[key]["accepted"] += int(r["c"])
        elif r["result"] == "NONMATCHING":
            daily[key]["nonmatching"] += int(r["c"])
        else:
            daily[key]["rejected"] += int(r["c"])
    model_rows = con.execute("SELECT reverser_model, COUNT(*) total, SUM(CASE WHEN result='ACCEPTED' THEN 1 ELSE 0 END) accepted, COALESCE(SUM(cost),0) cost FROM attempts WHERE finished_at!='' GROUP BY reverser_model").fetchall()
    models = [{"model": r["reverser_model"], "total": r["total"], "accepted": r["accepted"],
               "rate": round(r["accepted"] * 100.0 / r["total"], 1) if r["total"] else 0, "cost": r["cost"]} for r in model_rows]
    throughput = []
    for r in rows:
        pass
    # hourly throughput from attempts
    hourly = con.execute("SELECT CAST(strftime('%s',finished_at)/3600 AS INTEGER) h, SUM(CASE WHEN result='ACCEPTED' THEN 1 ELSE 0 END) a, COUNT(*) t FROM attempts WHERE finished_at!='' GROUP BY h ORDER BY h").fetchall()
    for r in hourly:
        if r["h"] is None or int(r["h"]) * 3600 < since:
            continue
        throughput.append({"hour": dt.datetime.fromtimestamp(int(r["h"]) * 3600, dt.timezone.utc).strftime("%m-%d %H:00"),
                           "accepted": r["a"], "total": r["t"]})
    if len(snaps) > 240:
        step = max(1, len(snaps) // 240)
        sampled = snaps[::step]
        if sampled and sampled[-1] is not snaps[-1]:
            sampled.append(snaps[-1])
        snaps = sampled
    result = {"range": range_key, "snapshots": snaps,
              "daily": sorted(daily.values(), key=lambda x: x["date"]),
              "models": models, "throughput": throughput,
              "accounting_correction": core.kv_get(con, "accounting_correction", {}) or {},
              "failure_separation": core.attempt_failure_statistics(con)}
    con.close()
    return result


def current_data() -> dict:
    con = db()
    workers = worker_data()
    addr = workers.get("checker", {}).get("address") or workers.get("reverser", {}).get("address") or ""
    if not addr:
        r = con.execute("SELECT address FROM attempts ORDER BY id DESC LIMIT 1").fetchone()
        addr = r["address"] if r else ""
    if not addr:
        con.close()
        return {"address": "", "function": None, "attempts": [], "workers": workers}
    f = con.execute("SELECT * FROM functions WHERE address=?", (addr,)).fetchone()
    attempts = [dict(r) for r in con.execute("SELECT * FROM attempts WHERE address=? ORDER BY id DESC LIMIT 12", (addr,)).fetchall()]
    for a in attempts:
        try:
            a["context"] = json.loads(a.pop("context_json") or "{}")
        except Exception:
            a["context"] = {}
        try:
            a["candidate"] = json.loads(a.pop("candidate_json") or "{}")
        except Exception:
            a["candidate"] = {}
        try:
            a["checker"] = json.loads(a.get("checker_feedback") or "{}")
        except Exception:
            a["checker"] = {}
        try:
            a["verification"] = json.loads(a.pop("verification_json", "") or "{}")
        except Exception:
            a["verification"] = {}
    con.close()
    return {"address": addr, "function": dict(f) if f else None, "attempts": attempts, "workers": workers}


def system_data() -> dict:
    con = db()
    now = core.epoch()
    mem = psutil.virtual_memory()
    disk = psutil.disk_usage(str(core.MAIN_ROOT))
    load = os.getloadavg()
    temps = []
    for p in sorted(Path("/sys/class/thermal").glob("thermal_zone*/temp")):
        try:
            v = int(p.read_text().strip())
            temps.append(round(v / 1000.0 if v > 200 else v, 1))
        except Exception:
            pass
    compilers = 0
    ghidra_mb = 0.0
    for p in psutil.process_iter(["pid", "name", "cmdline", "memory_info"]):
        try:
            cmd = " ".join(p.info.get("cmdline") or [])
            if "arm-none-eabi-g++" in cmd or "cc1plus" in cmd:
                compilers += 1
            if "ghidra" in (p.info.get("name") or "").lower() or "ghidra" in cmd.lower() or ("java" in (p.info.get("name") or "").lower() and "ghidra" in cmd.lower()):
                ghidra_mb += (p.info.get("memory_info").rss if p.info.get("memory_info") else 0) / (1024 * 1024)
        except Exception:
            pass
    net_ok = False
    try:
        sock = socket.create_connection(("opencode.ai", 443), timeout=2)
        sock.close(); net_ok = True
    except Exception:
        net_ok = False
    models = [dict(r) for r in con.execute("SELECT * FROM models ORDER BY id").fetchall()]
    probes = [dict(r) for r in con.execute("SELECT * FROM model_probes ORDER BY id DESC LIMIT 30").fetchall()]
    paid = con.execute("SELECT COALESCE(SUM(cost),0) c FROM attempts WHERE cost>0").fetchone()["c"]
    paid_probe = con.execute("SELECT COALESCE(SUM(cost),0) c FROM model_probes WHERE cost>0").fetchone()["c"]
    allowance = allowance_summary(con)
    ghidra_cache_files = len(list(core.GHIDRA_CACHE.glob("*.json"))) if core.GHIDRA_CACHE.exists() else 0
    con.close()
    return {
        "go_allowance": allowance,
        "ghidra_cache_functions": ghidra_cache_files,
        "cpu_percent": psutil.cpu_percent(interval=0.05), "ram": {"total": mem.total, "used": mem.used, "percent": mem.percent},
        "disk": {"total": disk.total, "used": disk.used, "free": disk.free, "percent": disk.percent},
        "load": list(load), "temperature_c": temps or None,
        "active_compilers": compilers, "ghidra_memory_mb": round(ghidra_mb, 1),
        "network_ok": net_ok, "provider": "opencode CLI authenticated",
        "free_models_available": sum(1 for m in models if m["id"] in core.ALLOWED_MODEL_IDS and m["enabled"] and m["available"] and m["rate_limited_until"] <= now and (not m["training"] or core.get_setting("allow_training_source_models", False) or m.get("enabled_for_training_consent", 0))),
        "rate_limited": [m["id"] for m in models if m["rate_limited_until"] > now],
        "paid_api_estimated": float(paid) + float(paid_probe),
        "models": models, "recent_probes": probes,
        "provider_health": core.provider_health_snapshot(con, now),
        "queue_starvation": core.queue_starvation_stats(con, now),
        "compiler_concurrency": int(core.get_setting("compiler_concurrency", 1)),
        "network": {"lan_ip": lan_ip()},
    }


def lan_ip() -> str:
    try:
        s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        s.connect(("8.8.8.8", 80))
        ip = s.getsockname()[0]
        s.close()
        return ip
    except Exception:
        return "127.0.0.1"


_CODE_CATEGORY_DEFS = [
    {"key": "all", "label": "All code", "color": "#39d5ff", "description": "All reconstructed and provisional source",
     "terms": []},
    {"key": "gpu_rendering", "label": "GPU & Rendering", "color": "#ff8fab",
     "description": "GPU/GL, PICA, render paths, textures, shaders, scene graph and drawing",
     "terms": ["gfl2::gfx", "gfl2::renderingengine", "poke_3d::renderer", "rendering", "renderer", "renderpath",
               "render", "shader", "texture", "draw", "pica", "gpu", "ctrgl", "glmemory", "framebuffer",
               "viewport", "bloom", "outline", "material", "mesh", "scenegraph", "light", "screen"]},
    {"key": "pokemon_catching", "label": "Pokémon & Catching", "color": "#ffd166",
     "description": "Pokémon data, party, encounters, capture, Poké Balls, boxes and eggs",
     "terms": ["pokemon", "pokecap", "capture", "catch", "encount", "wild", "ball", "throw", "pml::", "pokepara",
               "poke_3d", "pokeparty", "pokeicon", "pokemodel", "poketool", "zukan", "pokedex", "boxpokemon",
               "daycare", "egg", "safari", "personal", "party"]},
    {"key": "battle", "label": "Battle", "color": "#ef476f",
     "description": "Battle engine, battle instances, moves, trainers and battle records",
     "terms": ["battle", "battl", "waza", "damage", "fight", "trainer", "combat", "battleinst", "battlevideo"]},
    {"key": "field_world", "label": "Field & World", "color": "#06d6a0",
     "description": "Field scripts, zones, maps, events, encounters and world data",
     "terms": ["field::", "fieldscript", "zonedata", "mapmanager", "encount", "eventwork", "national",
               "pokemonsearch", "areadata", "weather", "terrain", "app::box", "sodateya"]},
    {"key": "ui_menus", "label": "UI & Menus", "color": "#4cc9f0",
     "description": "UI views, panes, buttons, menus, dialogs, layout and text",
     "terms": ["app::ui", "uiview", "uiresponder", "pane", "button", "menu", "window", "cursor", "scroll",
               "message", "dialog", "gfl2::lyt", "lytwk", "layout", "wordset", "font", "uiparts", "uicomponent"]},
    {"key": "audio", "label": "Audio & Video", "color": "#b388ff",
     "description": "Sound, BGM, voice, audio/video codecs and playback",
     "terms": ["sound", "audio", "bgm", "voice", "mwmo", "codec", "adpcm", "snd", "music"]},
    {"key": "networking", "label": "Networking & Online", "color": "#f78c6c",
     "description": "Networking, P2P, Wi-Fi, online services, trade, delivery and Festa",
     "terms": ["netlib", "netapp", "gflnet", "niji", "p2p", "joinfesta", "nex::", "socket", "wifi",
               "trade", "delivery", "pgl", "network", "download", "upload"]},
    {"key": "savedata", "label": "Save Data", "color": "#c3e88d",
     "description": "Savedata, boxes, status, regulation, backups and GTS data",
     "terms": ["savedata", "extsavedata", "save", "backup", "zukan", "myitem", "mystatus", "resortsave",
               "pokefinder", "box::", "regulation", "gtsdata"]},
    {"key": "models_3d", "label": "3D Models & Animation", "color": "#82aaff",
     "description": "Character models, cameras, animation, collision, particles and effects",
     "terms": ["poke_3d::model", "model", "chara", "animation", "anim", "camera", "collision", "dressup",
               "particle", "motion", "effect::"]},
    {"key": "math_rng", "label": "Math & RNG", "color": "#ff9e64",
     "description": "Math routines, vectors, random number generation",
     "terms": ["gfl2::math", "random", "rng", "matrix", "vector", "hash", "trig", "sine", "cosine"]},
    {"key": "filesystem", "label": "Filesystem & Async", "color": "#7aa2f7",
     "description": "File managers, archives, streams, async I/O and resources",
     "terms": ["gfl2::fs", "async", "file", "archive", "stream", "binlinker", "resource", "filemanager"]},
    {"key": "system_os", "label": "System & Runtime", "color": "#9ece6a",
     "description": "OS services, memory, strings, runtime helpers and low-level services",
     "terms": ["nn::", "os::", "svc", "thread", "critical", "memory", "heap", "libc", "str::", "memcpy",
               "memset", "strcmp", "panic", "atexit", "runtime"]},
]
_CODE_TERM_RE_CACHE = {}
_CODE_CAT_RX_CACHE = {}
_CODE_CATALOG_CACHE = {"key": None, "rows": None, "categories": None}
_CODE_BLOCK_INDEX_CACHE = {}


def _code_term_matches(text: str, term: str) -> bool:
    term = str(term or "").lower()
    if not term:
        return False
    if term.endswith("::"):
        return term in text
    if len(term) <= 2:
        pat = r"(?<![a-z0-9])" + re.escape(term) + r"(?![a-z0-9])"
    else:
        pat = r"(?<![a-z0-9])" + re.escape(term)
    rx = _CODE_TERM_RE_CACHE.get(pat)
    if rx is None:
        rx = re.compile(pat)
        _CODE_TERM_RE_CACHE[pat] = rx
    return rx.search(text) is not None


def _code_category_regex(cat: dict):
    key = cat["key"]
    rx = _CODE_CAT_RX_CACHE.get(key)
    if rx is not None:
        return rx
    parts = []
    for term in cat.get("terms") or []:
        t = str(term).lower()
        if not t:
            continue
        esc = re.escape(t)
        if t.endswith("::"):
            parts.append(esc)
        elif len(t) <= 2:
            parts.append(r"(?<![a-z0-9])" + esc + r"(?![a-z0-9])")
        else:
            # Prefix/substring matching inside CamelCase names is intentional
            # (e.g. BaseModel, RenderingPipeLine, PokeCapAccesser).
            parts.append(esc)
    rx = re.compile("|".join(parts)) if parts else None
    _CODE_CAT_RX_CACHE[key] = rx
    return rx


def _code_row_category_keys(search_text: str) -> list[str]:
    out = []
    for cat in _CODE_CATEGORY_DEFS:
        rx = _code_category_regex(cat)
        if rx is not None and rx.search(search_text):
            out.append(cat["key"])
    return out


def _code_manifest_tier(row: dict) -> str:
    tier = str(row.get("tier") or "").upper()
    if tier:
        return tier
    if row.get("asm_status") == "ASM_MATCH":
        return "MATCHING"
    if row.get("semantic_status") == "SEMANTIC_VERIFIED":
        return "EQUIVALENT"
    if row.get("compile_status") == "COMPILES":
        return "PROVISIONAL"
    return "FAILED"


def _code_catalog_index() -> tuple[list[dict], list[dict]]:
    main_path = core.WORKTREE / core.MANIFEST_REL
    prov_path = core.WORKTREE / core.PROVISIONAL_REL / "manifest.csv"
    main_stamp = core._file_stamp(main_path)
    prov_stamp = core._file_stamp(prov_path)
    key = (main_stamp, prov_stamp)
    if _CODE_CATALOG_CACHE.get("key") == key and _CODE_CATALOG_CACHE.get("rows") is not None:
        return _CODE_CATALOG_CACHE["rows"], _CODE_CATALOG_CACHE["categories"]
    main_rows = core.read_csv_cached(main_path) if main_path.exists() else []
    prov_rows = core.read_csv_cached(prov_path) if prov_path.exists() else []
    rows = []
    seen = set()
    for source_rows, is_prov in ((main_rows, False), (prov_rows, True)):
        for r in source_rows:
            try:
                address = core.normalize(r.get("address", "0x0"))
            except Exception:
                continue
            if address in seen:
                continue
            seen.add(address)
            source = str(r.get("source") or "").strip()
            name = str(r.get("name") or r.get("qualified_name") or address)
            namespace = str(r.get("namespace") or "")
            subsystem = str(r.get("subsystem") or "")
            qualified = str(r.get("qualified_name") or name)
            tier = "PROVISIONAL" if is_prov else _code_manifest_tier(r)
            notes = str(r.get("notes") or "")
            search_text = " ".join([address, name, qualified, namespace, subsystem, source]).lower()
            cat_text = " ".join([name, qualified, namespace, subsystem]).lower()
            categories = _code_row_category_keys(cat_text)
            try:
                size = int(str(r.get("retail_size") or r.get("size") or "0"), 0)
            except Exception:
                size = 0
            suffix = Path(source).suffix.lower() if source else ""
            language = "cpp" if suffix in (".cpp", ".cc", ".cxx", ".hpp", ".hh", ".hxx", ".h", ".inl") else \
                ("c" if suffix == ".c" else ("asm" if suffix in (".s", ".asm") else "text"))
            rows.append({
                "address": address, "name": name, "qualified_name": qualified,
                "namespace": namespace, "subsystem": subsystem, "size": size,
                "tier": tier, "source": source, "symbol": str(r.get("symbol") or ""),
                "x86_status": str(r.get("x86_status") or ""),
                "portable_status": str(r.get("portable_status") or ""),
                "prototype": str(r.get("prototype") or r.get("notes") or ""),
                "notes": notes, "categories": categories,
                "search_text": search_text, "language": language,
            })
    rows.sort(key=lambda x: (x["name"].lower(), x["address"]))
    categories = [dict(c, count=(len(rows) if c["key"] == "all" else 0)) for c in _CODE_CATEGORY_DEFS]
    _CODE_CATALOG_CACHE["key"] = key
    _CODE_CATALOG_CACHE["rows"] = rows
    _CODE_CATALOG_CACHE["categories"] = categories
    return rows, categories


def code_catalog_data(q: str = "", category: str = "all", kind: str = "all",
                      limit: int = 80, offset: int = 0) -> dict:
    """Filterable catalog for the read-only VS Code-style source viewer."""
    rows, defs = _code_catalog_index()
    q_tokens = [t for t in str(q or "").lower().split() if t]
    category = str(category or "all").lower()
    kind = str(kind or "all").lower()
    valid_cats = {c["key"] for c in defs}
    if category not in valid_cats:
        category = "all"
    def match_kind(r):
        if kind == "all":
            return True
        t = str(r.get("tier") or "").upper()
        if kind == "verified":
            return t in ("MATCHING", "EQUIVALENT")
        if kind == "matching":
            return t == "MATCHING"
        if kind == "equivalent":
            return t == "EQUIVALENT"
        if kind == "legacy":
            return t == core.LEGACY_TIER or t == "LEGACY_AWAITING_VERIFICATION"
        if kind == "provisional":
            return t == "PROVISIONAL"
        return True
    base = [r for r in rows if match_kind(r) and all(tok in r["search_text"] for tok in q_tokens)]
    cat_counts = {c["key"]: 0 for c in defs}
    for r in base:
        for key in r["categories"]:
            cat_counts[key] = cat_counts.get(key, 0) + 1
    cat_counts["all"] = len(base)
    filtered = base if category == "all" else [r for r in base if category in r["categories"]]
    total = len(filtered)
    try:
        limit = max(1, min(300, int(limit or 80)))
    except Exception:
        limit = 80
    try:
        offset = max(0, int(offset or 0))
    except Exception:
        offset = 0
    page = filtered[offset:offset + limit]
    # Merge live worker status/attempt counts from SQLite for displayed rows.
    if page:
        con = db()
        live = {}
        addrs = [r["address"] for r in page]
        try:
            for i in range(0, len(addrs), 200):
                chunk = addrs[i:i + 200]
                ph = ",".join("?" for _ in chunk)
                for fr in con.execute(f"SELECT address,status,tier,attempts,last_error,updated_at FROM functions WHERE address IN ({ph})", chunk).fetchall():
                    live[fr["address"]] = dict(fr)
        except Exception:
            pass
        con.close()
        for r in page:
            lr = live.get(r["address"]) or {}
            r["status"] = lr.get("status", "reconstructed" if r["tier"] in ("MATCHING", "EQUIVALENT") else ("legacy_awaiting_verification" if r["tier"] == "LEGACY_AWAITING_VERIFICATION" else "provisional"))
            r["attempts"] = int(lr.get("attempts") or 0)
            r["last_error"] = lr.get("last_error") or ""
            if lr.get("tier"):
                r["tier"] = str(lr["tier"])
    categories = []
    for c in defs:
        d = {k: c[k] for k in ("key", "label", "description", "color")}
        d["count"] = int(cat_counts.get(c["key"], 0))
        categories.append(d)
    return {
        "rows": page, "total": total, "limit": limit, "offset": offset,
        "category": category, "kind": kind, "query": q,
        "categories": categories, "all_code_total": sum(1 for r in rows if match_kind(r)),
    }


def _code_block_ranges(path: Path, lines: list[str]) -> dict[str, tuple[int, int]]:
    stamp = (str(path), core._file_stamp(path))
    cached = _CODE_BLOCK_INDEX_CACHE.get(str(path))
    if cached and cached[0] == stamp:
        return cached[1]
    ranges = {}
    pending = None
    active_addr = None
    active_start = 0
    depth = 0
    marker_re = re.compile(r"Autonomous reconstruction\b[^\n]*?(0x[0-9a-fA-F]{6,8})")
    if_re = re.compile(r"POKEMOON_SPLIT_FUNCTION\s*==\s*(0x[0-9a-fA-F]{6,8})", re.I)
    for i, line in enumerate(lines):
        mm = marker_re.search(line)
        if mm:
            try:
                pending = (i, core.normalize(mm.group(1)))
            except Exception:
                pending = None
        mi = if_re.search(line)
        if mi:
            try:
                addr = core.normalize(mi.group(1))
            except Exception:
                addr = ""
            if addr:
                active_addr = addr
                active_start = pending[0] if pending and pending[1] == addr else i
                depth = 0
        if active_addr:
            stripped = line.strip()
            if stripped.startswith("#if"):
                depth += 1
            elif stripped.startswith("#endif"):
                depth -= 1
                if depth <= 0:
                    ranges.setdefault(active_addr, (active_start, i))
                    active_addr = None
                    pending = None
        if pending and i - pending[0] > 3:
            pending = None
    _CODE_BLOCK_INDEX_CACHE[str(path)] = (stamp, ranges)
    return ranges


def code_source_data(address: str, full: bool = False) -> dict:
    """Return the source for one reconstructed/ provisional function, safely rooted in WORKTREE."""
    try:
        addr = core.normalize(address)
    except Exception:
        raise HTTPException(400, "invalid address")
    rows, _ = _code_catalog_index()
    row = next((r for r in rows if r["address"] == addr), None)
    if row is None:
        raise HTTPException(404, "function source not found")
    source_rel = row.get("source") or ""
    if not source_rel:
        raise HTTPException(404, "no source recorded for function")
    root = core.WORKTREE.resolve()
    path = (core.WORKTREE / source_rel).resolve()
    if root not in path.parents and path != root:
        raise HTTPException(400, "invalid source path")
    if not path.exists() or not path.is_file():
        raise HTTPException(404, "source file missing")
    try:
        text = path.read_text(encoding="utf-8", errors="replace")
    except Exception as exc:
        raise HTTPException(500, f"could not read source: {exc}")
    lines = text.splitlines()
    ranges = _code_block_ranges(path, lines)
    block = ranges.get(addr)
    file_size = path.stat().st_size
    full_available = file_size <= 350_000
    if full and full_available:
        start, end = 0, len(lines) - 1
        extracted = False
        full_file = True
    elif block is not None:
        start, end = block
        extracted = True
        full_file = False
    else:
        # Single-function/provisional files and PC sources are returned whole
        # (bounded for unexpectedly huge files without markers).
        if file_size > 400_000:
            start, end = 0, min(len(lines) - 1, 4000)
            extracted = False
            full_file = False
        else:
            start, end = 0, len(lines) - 1
            extracted = False
            full_file = True
    code = "\n".join(lines[start:end + 1]) if lines else ""
    out = dict(row)
    out.update({
        "code": code, "language": row.get("language", "cpp"),
        "start_line": start + 1, "end_line": end + 1,
        "total_lines": len(lines), "extracted": extracted,
        "full_file": full_file, "full_available": full_available,
        "file_size": file_size,
    })
    return out


@app.get("/", response_class=HTMLResponse)
def index(user: str = Depends(verify_auth)):
    return (Path(__file__).with_name("dashboard.html")).read_text(encoding="utf-8")


@app.get("/api/overview")
def api_overview(user: str = Depends(verify_auth)):
    return overview_data()


@app.get("/api/workers")
def api_workers(user: str = Depends(verify_auth)):
    return worker_data()


@app.get("/api/current")
def api_current(user: str = Depends(verify_auth)):
    return current_data()


@app.get("/api/history")
def api_history(range: str = Query("24h"), user: str = Depends(verify_auth)):
    return history_data(range)


@app.get("/api/system")
def api_system(user: str = Depends(verify_auth)):
    return system_data()


@app.get("/api/models")
def api_models(user: str = Depends(verify_auth)):
    con = db()
    now = core.epoch()
    rows = [dict(r) for r in con.execute("SELECT * FROM models WHERE id IN (%s) ORDER BY CASE source_tier WHEN 'go_unlimited' THEN 0 WHEN 'go_fallback' THEN 1 ELSE 2 END, id" % ",".join("?" for _ in core.ALLOWED_MODEL_IDS), tuple(sorted(core.ALLOWED_MODEL_IDS))).fetchall()]
    health = {m["id"]: m for m in core.provider_health_snapshot(con, now).get("models", [])}
    for r in rows:
        hm = health.get(r["id"], {})
        r["listed"] = bool(core.model_is_listed(r))
        r["operational"] = bool(core.model_is_operational(r, now))
        r["health"] = hm.get("health", core.model_circuit_status(r, now))
        r["circuit_state"] = r["health"]
        r["circuit_reason"] = hm.get("circuit_reason", r.get("circuit_reason", ""))
        r["circuit_failures"] = hm.get("circuit_failures", int(r.get("circuit_failures") or 0))
        r["circuit_open_until"] = hm.get("circuit_open_until", float(r.get("circuit_open_until") or 0))
        r["cooldown_seconds"] = hm.get("cooldown_seconds", 0)
        r["success_rate_1h"] = (hm.get("stats_1h") or {}).get("success_rate", 0.0)
        r["avg_latency_ms"] = (hm.get("stats_1h") or {}).get("avg_latency_ms", 0.0)
    allowance = allowance_summary(con)
    active_snap = active_slot_snapshot(con)
    con.close()
    return {"models": rows, "provider_health": health, "actual_active_concurrency": active_snap["actual_active_concurrency"],
            "configured_concurrency": active_snap["configured_concurrency"],
            "reverser": core.get_setting("reverser_model", ""),
            "checker": core.get_setting("checker_model", ""),
            "allowance": allowance,
            "max_concurrency": int(core.get_setting("max_workers", core.get_setting("max_concurrency", 8)) or 8),
            "max_workers": int(core.get_setting("max_workers", 8) or 8),
            "allow_training_source_models": bool(core.get_setting("allow_training_source_models", False))}


class SettingsPayload(BaseModel):
    reverser_model: str | None = None
    checker_model: str | None = None
    enabled_models: list[str] | None = None
    allow_training_source_models: bool | None = None
    compiler_concurrency: int | None = None
    max_concurrency: int | None = None
    max_workers: int | None = None
    priority_mode: str | None = None


@app.post("/api/settings")
def api_settings(payload: SettingsPayload, user: str = Depends(verify_auth)):
    con = db()
    if payload.reverser_model is not None:
        core.set_setting("reverser_model", payload.reverser_model)
    if payload.checker_model is not None:
        core.set_setting("checker_model", payload.checker_model)
    if payload.allow_training_source_models is not None:
        core.set_setting("allow_training_source_models", bool(payload.allow_training_source_models))
        with con:
            con.execute("UPDATE models SET enabled_for_training_consent=? WHERE training=1", (int(payload.allow_training_source_models),))
    if payload.enabled_models is not None:
        allow_train = bool(core.get_setting("allow_training_source_models", False))
        with con:
            con.execute("UPDATE models SET enabled=0")
            for mid in payload.enabled_models:
                if mid not in core.ALLOWED_MODEL_IDS:
                    continue
                row = con.execute("SELECT training FROM models WHERE id=?", (mid,)).fetchone()
                if row and (not row["training"] or allow_train):
                    con.execute("UPDATE models SET enabled=1 WHERE id=?", (mid,))
    if payload.compiler_concurrency is not None:
        core.set_setting("compiler_concurrency", max(1, min(4, int(payload.compiler_concurrency))))
    if payload.max_workers is not None:
        val = max(1, min(16, int(payload.max_workers)))
        core.set_setting("max_workers", val)
        core.set_setting("max_concurrency", val)
    if payload.max_concurrency is not None:
        val = max(1, min(16, int(payload.max_concurrency)))
        core.set_setting("max_workers", val)
        core.set_setting("max_concurrency", val)
    if payload.priority_mode is not None:
        core.set_setting("priority_mode", payload.priority_mode)
    con.commit(); con.close()
    core.event("control", "settings updated")
    return {"ok": True}


@app.get("/api/functions")
def api_functions(q: str = "", status: str = "", subsystem: str = "", model: str = "",
                  limit: int = 100, offset: int = 0, user: str = Depends(verify_auth)):
    limit = max(1, min(1000, limit))
    con = db()
    where = []; params = []
    if q:
        where.append("(f.address LIKE ? OR f.qualified_name LIKE ? OR f.name LIKE ?)")
        like = f"%{q}%"; params += [like, like, like]
    if status:
        where.append("f.status=?"); params.append(status)
    if subsystem:
        where.append("f.subsystem LIKE ?"); params.append(f"%{subsystem}%")
    if model:
        where.append("f.address IN (SELECT address FROM attempts WHERE reverser_model=?)")
        params.append(model)
    clause = ("WHERE " + " AND ".join(where)) if where else ""
    total = con.execute(f"SELECT COUNT(*) c FROM functions f {clause}", params).fetchone()["c"]
    rows = [dict(r) for r in con.execute(f"SELECT f.* FROM functions f {clause} ORDER BY f.priority DESC, f.size ASC, f.address LIMIT ? OFFSET ?", params + [limit, offset]).fetchall()]
    for r in rows:
        at = con.execute("SELECT reverser_model,checker_model,result,finished_at FROM attempts WHERE address=? ORDER BY id DESC LIMIT 1", (r["address"],)).fetchone()
        r["last_attempt"] = dict(at) if at else None
    subsystems = [r["subsystem"] for r in con.execute("SELECT DISTINCT subsystem FROM functions WHERE subsystem!='' ORDER BY subsystem LIMIT 80").fetchall()]
    con.close()
    return {"total": total, "limit": limit, "offset": offset, "functions": rows, "subsystems": subsystems}


@app.get("/api/functions/{address}")
def api_function_detail(address: str, user: str = Depends(verify_auth)):
    try:
        addr = core.normalize(address)
    except Exception:
        raise HTTPException(400, "invalid address")
    con = db()
    f = con.execute("SELECT * FROM functions WHERE address=?", (addr,)).fetchone()
    if not f:
        con.close(); raise HTTPException(404, "function not found")
    attempts = []
    for r in con.execute("SELECT * FROM attempts WHERE address=? ORDER BY id DESC LIMIT 30", (addr,)).fetchall():
        a = dict(r)
        for key, target, default in (("context_json", "context", {}), ("candidate_json", "candidate", {}),
                                     ("checker_feedback", "checker", {}), ("verification_json", "verification", {})):
            try:
                a[target] = json.loads(a.pop(key, "") or "{}")
            except Exception:
                a[target] = default
        attempts.append(a)
    queue = con.execute("SELECT * FROM queue WHERE address=?", (addr,)).fetchone()
    con.close()
    return {"function": dict(f), "queue": dict(queue) if queue else None, "attempts": attempts}


@app.get("/api/code/catalog")
def api_code_catalog(q: str = "", category: str = "all", kind: str = "all",
                     limit: int = 80, offset: int = 0, user: str = Depends(verify_auth)):
    return code_catalog_data(q=q, category=category, kind=kind, limit=limit, offset=offset)


@app.get("/api/code/source")
def api_code_source(address: str, full: int = 0, user: str = Depends(verify_auth)):
    return code_source_data(address, full=bool(full))


@app.get("/api/commits")
def api_commits(user: str = Depends(verify_auth)):
    con = db()
    rows = [dict(r) for r in con.execute("SELECT * FROM git_commits ORDER BY ts DESC LIMIT 30").fetchall()]
    con.close()
    try:
        log = subprocess.check_output(["git", "log", "--oneline", "-20"], cwd=str(core.WORKTREE), text=True).splitlines()
    except Exception as exc:
        log = [str(exc)]
    return {"controlled_commits": rows, "recent": log, "branch": "autonomous/decomp", "worktree": str(core.WORKTREE)}


@app.get("/api/events")
async def api_events(request: Request, user: str = Depends(verify_auth)):
    async def gen():
        while True:
            if await request.is_disconnected():
                break
            payload = {"overview": overview_data(), "workers": worker_data(), "current": current_data(),
                       "system": {"cpu": psutil.cpu_percent(interval=None)},
                       "ts": int(core.epoch())}
            yield f"data: {json.dumps(payload)}\n\n"
            await asyncio.sleep(2)
    return StreamingResponse(gen(), media_type="text/event-stream",
                             headers={"Cache-Control": "no-cache", "X-Accel-Buffering": "no"})


class ControlPayload(BaseModel):
    action: str
    parameter: str | None = None


@app.post("/api/control")
def api_control(payload: ControlPayload, user: str = Depends(verify_auth)):
    action = payload.action
    if action == "pause":
        core.set_setting("worker_state", "paused")
        core.event("control", "worker paused")
        return {"ok": True, "state": "paused"}
    if action == "resume":
        core.set_setting("worker_state", "running")
        core.set_setting("pause_reason", "")
        core.set_setting("auto_resume_at", 0)
        core.event("control", "worker resumed")
        return {"ok": True, "state": "running"}
    if action == "start":
        core.set_setting("worker_state", "running")
        subprocess.run(["systemctl", "--user", "start", "moon-decomp-worker.service"], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        core.event("control", "worker started")
        return {"ok": True, "state": "running"}
    if action == "stop":
        core.set_setting("worker_state", "stopped")
        subprocess.run(["systemctl", "--user", "stop", "moon-decomp-worker.service"], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        core.event("control", "worker stopped")
        return {"ok": True, "state": "stopped"}
    if action == "retry_deferred":
        con = db()
        with con:
            con.execute("UPDATE queue SET state='PENDING', next_retry_at=0, cycles=0, attempts_current=0, updated_at=? WHERE state='DEFERRED'", (core.now_iso(),))
            con.execute("DELETE FROM deferred")
            try:
                con.execute("DELETE FROM failure_state")
            except Exception:
                pass
            con.execute("UPDATE functions SET status='queued' WHERE status='deferred'")
        con.commit(); con.close()
        core.event("control", "deferred functions requeued")
        return {"ok": True}
    if action == "reprocess":
        con = db()
        with con:
            cur = con.execute("INSERT INTO verification_runs(ts,status,trigger,output) VALUES(?,?,?,?)",
                              (int(core.epoch()), "RUNNING", "reprocess", ""))
            rid = cur.lastrowid
        con.commit(); con.close()
        def run_reprocess():
            try:
                res = core.reprocess_rejected(include_provisional=True, jobs=min(4, os.cpu_count() or 1))
                status = "DONE"
                out = json.dumps(res)[-4000:]
            except Exception as exc:
                status = "FAIL"; out = str(exc)
            c2 = core.connect()
            with c2:
                c2.execute("UPDATE verification_runs SET status=?,output=? WHERE id=?", (status, out, rid))
            c2.commit(); c2.close()
            core.event("control", f"NONMATCHING reprocess {status}")
        threading.Thread(target=run_reprocess, daemon=True).start()
        return {"ok": True, "run_id": rid}
    if action == "verify":
        con = db()
        with con:
            cur = con.execute("INSERT INTO verification_runs(ts,status,trigger,output) VALUES(?,?,?,?)",
                              (int(core.epoch()), "RUNNING", "dashboard", ""))
            rid = cur.lastrowid
        con.commit(); con.close()
        def run_verify():
            try:
                env = os.environ.copy()
                env["PATH"] = str(core.ARM_TOOLCHAIN) + ":" + str(Path.home() / ".local/bin") + ":" + env.get("PATH", "")
                proc = subprocess.run(["make", "MODE=exact", "code"], cwd=str(core.MAIN_ROOT), env=env,
                                      text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=300)
                out = proc.stdout or ""
                status = "PASS" if proc.returncode == 0 and "ROUND TRIP DECOMP COMPLETE" in out else ("DONE" if proc.returncode == 0 else "FAIL")
            except Exception as exc:
                out = str(exc); status = "FAIL"
            c2 = core.connect()
            with c2:
                c2.execute("UPDATE verification_runs SET status=?,output=? WHERE id=?", (status, out[-4000:], rid))
            c2.commit(); c2.close()
            core.event("verify", f"verification run {status}")
        threading.Thread(target=run_verify, daemon=True).start()
        return {"ok": True, "run_id": rid}
    raise HTTPException(400, f"unknown action: {action}")


@app.get("/api/verifications")
def api_verifications(user: str = Depends(verify_auth)):
    con = db()
    rows = [dict(r) for r in con.execute("SELECT * FROM verification_runs ORDER BY id DESC LIMIT 10").fetchall()]
    con.close()
    return {"runs": rows}


def run_web():
    import uvicorn
    core.init_db(); core.ensure_auth(); core.init_models()
    host = os.environ.get("MOON_DECOMP_HOST", "0.0.0.0")
    port = int(os.environ.get("MOON_DECOMP_PORT", "8765"))
    uvicorn.run(app, host=host, port=port, log_level="info", access_log=False)
