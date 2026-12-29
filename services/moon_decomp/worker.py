#!/usr/bin/env python3
"""Concurrent adaptive worker pool for Moon decomp (6 reverser/checker slots, batching)."""

from __future__ import annotations

import fcntl
import hashlib
import json
import os
import signal
import threading
import time
from concurrent.futures import ThreadPoolExecutor, FIRST_COMPLETED, wait
from pathlib import Path

from . import core

PROMOTE_LOCK = threading.Lock()
LOCAL = threading.local()


def slot_key(role: str, slot: int) -> str:
    return f"slot_{role}_{slot}"


def set_slot(con, slot: int, role: str, **fields) -> None:
    if slot >= 6:
        # Dynamic overflow/flex slots (roles are reassigned per task).
        if role == "checker" and fields.get("status") == "idle" and not fields.get("model"):
            return
        key = f"slot_flex_{slot - 6}"
        state = core.kv_get(con, key, {}) or {}
        state.update(fields)
        state["role"] = "flex"
        state["slot"] = slot
        state["updated_at"] = core.epoch()
        try:
            core.db_retry(lambda: _slot_kv_write(con, key, state))
        except Exception:
            pass
        return
    key = slot_key(role, slot)
    try:
        state = core.kv_get(con, key, {}) or {}
    except Exception:
        state = {}
    state.update(fields)
    state["role"] = role
    state["slot"] = slot
    state["updated_at"] = core.epoch()
    try:
        core.db_retry(lambda: _slot_kv_write(con, key, state))
    except Exception:
        pass


def _slot_kv_write(con, key: str, state: dict) -> None:
    with con:
        core.kv_set(con, key, state)


def clear_inactive_slots(con, active_limit: int, active_slots=()) -> None:
    active = set(active_slots or ())
    try:
        current = {}
        for r in con.execute("SELECT key,value FROM kv WHERE key LIKE 'slot_%'").fetchall():
            try:
                current[r["key"]] = json.loads(r["value"] or "{}")
            except Exception:
                current[r["key"]] = {}
    except Exception:
        current = {}
    for role in ("reverser", "checker"):
        for slot in range(min(active_limit, 6), 6):
            if slot in active:
                continue
            key = slot_key(role, slot)
            st = current.get(key, {}) or {}
            if st.get("status") in (None, "", "idle") and not st.get("model") and not st.get("address"):
                continue
            set_slot(con, slot, role, status="idle", model="", address="", name="", stage="idle",
                     attempt_no=0, started_at=0, recent_output="")
    for flex_i in range(max(0, active_limit - 6), 10):
        if flex_i + 6 in active:
            continue
        key = f"slot_flex_{flex_i}"
        st = current.get(key, {}) or {}
        if st.get("status") in (None, "", "idle") and not st.get("model") and not st.get("address"):
            continue
        try:
            core.db_retry(lambda: _slot_kv_write(con, key, {
                "role": "flex", "slot": flex_i + 6, "status": "idle", "stage": "idle",
                "model": "", "address": "", "name": "", "attempt_no": 0,
                "started_at": 0, "recent_output": "", "updated_at": core.epoch()}))
        except Exception:
            pass


def batch_related(con, primary: dict, target: int | None = None) -> list[dict]:
    """Group related pending functions using adaptive batch sizing."""
    if target is None:
        try:
            base = int(core.get_setting("batch_target_size", 10) or 10)
        except Exception:
            base = 10
        target = core.adaptive_batch_size(con, base=base)
    target = max(2, min(12, int(target or 6)))
    qualified = str(primary.get("qualified_name") or "")
    primary_size = int(primary.get("size") or 0)
    if primary_size > 160 and target > 6:
        target = max(4, min(target, 6))
    rows = [primary]
    prefix = "::".join(str(primary.get("qualified_name") or "").split("::")[:2])
    namespace = primary.get("namespace", "")
    subsystem = primary.get("subsystem", "")
    max_size = max(96, min(256, primary_size + 64))
    candidates = con.execute("""SELECT f.* FROM functions f JOIN queue q ON q.address=f.address
        WHERE q.state='PENDING' AND f.address!=? AND f.size>=8 AND f.size<=?
          AND f.status NOT IN ('matching','equivalent','provisional')
          AND ((? != '' AND f.namespace=?) OR f.qualified_name LIKE ? OR (? != '' AND f.subsystem=?))
        ORDER BY CASE WHEN ? != '' AND f.namespace=? THEN 0 WHEN f.qualified_name LIKE ? THEN 1 ELSE 2 END,
                 ABS(CAST(substr(f.address,3) AS INTEGER)-CAST(substr(?,3) AS INTEGER)), f.size
        LIMIT ?""",
        (primary["address"], max_size, namespace, namespace, prefix + "%", subsystem, subsystem,
         namespace, namespace, prefix + "%", primary["address"], max(24, target * 3))).fetchall()
    total_chars = len(str(primary.get("qualified_name", ""))) + primary_size * 3
    for r in candidates:
        if len(rows) >= target or total_chars > 52000:
            break
        d = {k: r[k] for k in r.keys()}
        rows.append(d)
        total_chars += len(str(d.get("qualified_name", ""))) + int(d.get("size") or 0) * 3
    return rows


def symbol_for(address: str, symbols: dict) -> str:
    return symbols.get(int(address, 16), {}).get("mangled_name") or f"Auto_{int(address, 16):08x}"


def build_batch_prompt(items: list[dict]) -> str:
    if len(items) == 1:
        return core.build_prompt(items[0]["context"], items[0].get("correction", ""))
    blocks = []
    common = {}
    for key in ("known_symbols_referenced", "globals_referenced", "strings_referenced"):
        vals = {str((it["context"].get(key) or "")).strip() for it in items}
        if len(vals) == 1:
            common[key] = next(iter(vals))
    for item in items:
        ctx = item["context"]
        block = {
            "address": ctx["address"], "qualified_name": ctx["qualified_name"],
            "size": ctx["size"], "mode": ctx["mode"], "assembly": ctx["assembly"],
        }
        proto = str(ctx.get("prototype") or "")
        if proto and proto.lower() not in ("undefined", "unknown"):
            block["prototype"] = proto
        gp = ctx.get("ghidra_pseudocode")
        if gp:
            block["ghidra_pseudocode"] = gp
        for key in ("known_symbols_referenced", "globals_referenced", "strings_referenced"):
            val = str(ctx.get(key) or "").strip()
            if val and common.get(key) != val:
                block[key] = val
        corr = str(item.get("correction") or "").strip()
        if corr:
            block["correction"] = corr
        blocks.append(json.dumps(block, separators=(",", ":")))
    shared = json.dumps(common, separators=(",", ":")) if common else ""
    return f"""Reconstruct these {len(items)} related Pokémon Moon ARMv7 functions as portable C++11 ({len(blocks)} functions grouped by class/unit). Use only supplied evidence; no tools, files, assembly, inline asm, empty stubs, or guessed behavior. ARM EABI: args r0-r3, this in r0; return in r0/r0:r1. Functionality-first: exact bytes preferred but not required; semantically equivalent implementations accepted.
Types ONLY: void, bool, uint8_t, int8_t, uint16_t, int16_t, uint32_t, int32_t, float, double, void*, uint8_t*/uint16_t*/uint32_t* and const variants; no class names. For x86-64 portability use fixed-width data types and byte/uintptr_t pointer arithmetic, never truncate pointers to 32-bit.
Shared context (applies to all items unless overridden): {shared or '{}'}
Return ONLY compact JSON: {{"results":[{{"address":"0x...","return_type":"...","param_types":[...],"declarations":[],"body":"...","confidence":"HIGH","notes":"..."}},...]}}
Include one result per input address. Omit notes/confidence unless uncertain. Body uses arg0..argN without outer braces; declarations are helper/global declarations ending ';' (usually []). Do not return markdown.
Functions:
{chr(10).join(blocks)}
JSON:"""

def build_batch_checker_prompt(items: list[dict]) -> str:
    if len(items) == 1:
        return core.checker_prompt(items[0]["context"], items[0]["candidate"], items[0].get("compile_msg", ""))
    blocks = []
    for item in items:
        ctx = item["context"]
        blocks.append(json.dumps({
            "address": ctx["address"], "qualified_name": ctx["qualified_name"],
            "prototype": ctx["prototype"], "size": ctx["size"],
            "assembly": ctx["assembly"],
            "ghidra_pseudocode": ctx.get("ghidra_pseudocode"),
            "candidate": item["candidate"],
        }, separators=(",", ":")))
    return f"""You are the independent CHECKER for a Pokémon Moon functionality-first decompilation. Review each candidate for behavioral correctness against its ARM disassembly and Ghidra pseudocode. Exact ARM instruction matching is preferred but NOT required. Do not use tools. Never approve x86 logic, asm, stubs, invented calls, or unsupported behavior.
Return ONLY one JSON object:
{{"verdict":"PASS"|"CORRECT"|"REJECT","summary":"...","issues":[],"results":[{{"address":"0x...","verdict":"PASS"|"CORRECT"|"REJECT","summary":"...","issues":[],"corrected":{{"return_type":"...","param_types":[],"declarations":[],"body":"..."}}}},...]}}
Only include corrected when fixing a concrete issue. Use arg0, arg1... names.
Inputs:
{chr(10).join(blocks)}
JSON:"""


def parse_candidates(text: str, items: list[dict]) -> dict[str, dict | None]:
    obj = core.extract_json_object(text) or {}
    out: dict[str, dict | None] = {}
    if isinstance(obj.get("results"), list):
        by_addr = {}
        for r in obj["results"]:
            if isinstance(r, dict) and r.get("address"):
                try:
                    by_addr[core.normalize(str(r["address"]))] = core.validate_candidate(r)
                except Exception:
                    pass
        for item in items:
            out[item["address"]] = by_addr.get(item["address"])
    else:
        cand = core.validate_candidate(obj)
        for item in items:
            out[item["address"]] = cand
    return out


def parse_checker(text: str, items: list[dict]) -> dict[str, dict]:
    obj = core.extract_json_object(text) or {}
    out: dict[str, dict] = {}
    if isinstance(obj.get("results"), list):
        by = {}
        for r in obj["results"]:
            if not isinstance(r, dict) or not r.get("address"):
                continue
            try:
                by[core.normalize(str(r["address"]))] = r
            except Exception:
                pass
        for item in items:
            r = by.get(item["address"], {})
            out[item["address"]] = {
                "verdict": str(r.get("verdict", "")).upper(),
                "summary": str(r.get("summary", "")),
                "issues": r.get("issues", []),
                "corrected": core.validate_candidate(r.get("corrected")) if r.get("corrected") else None,
            }
    else:
        verdict = str(obj.get("verdict", "")).upper()
        for item in items:
            out[item["address"]] = {
                "verdict": verdict,
                "summary": str(obj.get("summary", "")),
                "issues": obj.get("issues", []),
                "corrected": core.validate_candidate(obj.get("corrected")) if obj.get("corrected") else None,
            }
    return out


def claim_batch(con, owner: str = "") -> list[dict]:
    """Claim one adaptive batch with lease + aging + duplicate-failure suppression."""
    owner = owner or f"slot-{os.getpid()}-{threading.get_ident()}"
    non_infra = sorted(core.NON_INFRA_FAILURE_STAGES)
    ph = ",".join("?" for _ in non_infra)
    rev = core.verification_revision()
    attempts_left = 6
    while attempts_left > 0:
        attempts_left -= 1
        now = core.epoch()
        try:
            con.execute("BEGIN IMMEDIATE")
            effective = """(CASE WHEN q.state='DEFERRED'
                THEN q.priority + MIN(10000.0, MAX(0.0, (? - q.next_retry_at) / 3600.0) * ?)
                ELSE q.priority END)"""
            # Parameter order follows SQL text: WHERE placeholders first, then ORDER BY.
            q = con.execute(f"""SELECT q.* FROM queue q JOIN functions f ON f.address=q.address
                WHERE (q.state='PENDING' OR (q.state='DEFERRED' AND q.next_retry_at<=?))
                AND f.status NOT IN ('matching','equivalent','provisional')
                AND NOT EXISTS (
                    SELECT 1 FROM failure_state fs WHERE fs.address=q.address
                    AND fs.count>=2 AND fs.stage IN ({ph}) AND fs.condition_rev=?
                )
                ORDER BY {effective} DESC, f.size ASC, q.address LIMIT 1""",
                (now, *non_infra, rev, now, core.QUEUE_AGING_PER_HOUR)).fetchone()
            if not q:
                con.execute("ROLLBACK")
                return []
            primary = con.execute("SELECT * FROM functions WHERE address=?", (q["address"],)).fetchone()
            primary_d = {k: primary[k] for k in primary.keys()}
            items = batch_related(con, primary_d)
            # Never include already-suppressed or non-claimable related rows.
            items = [it for it in items if it["address"] == primary_d["address"] or
                     not core.failure_is_suppressed(con, it["address"])]
            nowiso = core.now_iso()
            deadline = core.queue_lease_deadline(now)
            started = now
            for item in items:
                con.execute("""UPDATE queue SET state='IN_PROGRESS', lease_owner=?, lease_expires_at=?,
                    lease_started_at=?, last_claimed_at=?, updated_at=? WHERE address=?""",
                            (owner, deadline, started, started, nowiso, item["address"]))
                con.execute("UPDATE functions SET status='in_progress', updated_at=? WHERE address=?",
                            (nowiso, item["address"]))
            for item in items:
                item["_lease_owner"] = owner
            con.execute("COMMIT")
            return items
        except Exception as exc:
            try:
                con.execute("ROLLBACK")
            except Exception:
                pass
            if core.is_sqlite_lock_error(exc) and attempts_left > 0:
                time.sleep(min(2.0, 0.15 * (2 ** (5 - attempts_left))))
                continue
            if attempts_left > 0:
                time.sleep(0.2)
                continue
            core.event("error", f"claim_batch failed after retries: {exc}")
            return []
    return []


def _verification_json(ev: dict | None) -> str:
    if not ev:
        return ""
    try:
        return json.dumps(core.semantic_summary(ev), separators=(",", ":"))
    except Exception:
        return ""


def insert_attempt(con, address: str, cycle: int, attempt_no: int, rev_id: str, chk_id: str,
                   stage: str, result: str, tier: str, ctx: dict, candidate: dict | None,
                   candidate_source: str = "", checker=None, compiler_output: str = "",
                   matched: int = 0, total: int = 0, cost: float = 0.0,
                   verification_json: str = "", raw_response: str = "",
                   strategy: str = "", complexity: str = "") -> int:
    now = core.now_iso()
    with con:
        cur = con.execute("""INSERT INTO attempts(address,cycle,attempt_no,reverser_model,checker_model,stage,
            context_json,candidate_json,candidate_source,checker_feedback,compiler_output,matched_bytes,
            total_bytes,result,created_at,finished_at,cost,tier,verification_json,raw_response,strategy,complexity)
            VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
            (address, cycle, attempt_no, rev_id, chk_id, stage, json.dumps(ctx),
             json.dumps(candidate or {}), candidate_source or "",
             json.dumps(checker or {}), compiler_output or "",
             int(matched or 0), int(total or 0), result, now, now, float(cost or 0.0),
             tier, verification_json or "", raw_response or "", strategy or "", complexity or ""))
        return int(cur.lastrowid)


def record_integrated(con, p: dict, attempt_no: int, rev_id: str, chk_id: str, ev: dict,
                      tier: str, checker: dict | None = None, cost: float = 0.0) -> bool:
    address = p["address"]
    comp = ev.get("compile") or {}
    batch_mode = bool(getattr(LOCAL, "batch_mode", False))
    with PROMOTE_LOCK:
        sha = core.promote_candidate(con, p["item"], p["candidate"], ev, p["symbol"], tier=tier,
                                     extra=ev, commit=not batch_mode)
    if not sha:
        core.event("error", f"integration commit failed for {tier} candidate", address)
        return False
    if batch_mode:
        try:
            LOCAL.batch_items.append({"address": address, "kind": "accepted", "tier": tier,
                                      "name": p["item"].get("qualified_name", "")})
        except Exception:
            pass
    strategy = p.get("strategy") or core.candidate_strategy(p.get("candidate"))
    complexity = p.get("complexity") or core.complexity_bucket(int(p["item"].get("size") or 0),
                                                              ((ev or {}).get("semantic") or {}).get("profile"))
    insert_attempt(con, address, p["cycle"], attempt_no, rev_id, chk_id,
                   "accepted" if tier == "MATCHING" else "semantic_equivalent",
                   "ACCEPTED", tier, p["context"], p["candidate"],
                   comp.get("definition", ""), checker, comp.get("output", ""),
                   comp.get("matched_bytes", 0), comp.get("total_bytes", 0), cost,
                   _verification_json(ev), raw_response=p.get("raw_response", ""),
                   strategy=strategy, complexity=complexity)
    core.clear_failure_state(con, address)
    core.clear_pending_candidate(con, address)
    core.record_strategy_performance(con, strategy, complexity, "accepted")
    with con:
        con.execute("UPDATE queue SET state='ACCEPTED',updated_at=?,reason=? WHERE address=?",
                    (core.now_iso(), f"{tier.lower()} {sha[:10]}", address))
        con.execute("UPDATE functions SET status=?,tier=?,manifest_status=?,attempts=attempts+1,updated_at=? WHERE address=?",
                    ("equivalent" if tier == "EQUIVALENT" else "matching", tier,
                     "ASM_DIFFERENT" if tier == "EQUIVALENT" else "ASM_MATCH", core.now_iso(), address))
    deterministic = str(rev_id).startswith("deterministic")
    without_checker = deterministic or checker is None or str((checker or {}).get("verdict", "")).upper() in ("AUTO", "")
    metrics = {
        "accepted_matching" if tier == "MATCHING" else "accepted_equivalent": 1,
        "accepted_deterministic" if deterministic else "accepted_by_ai": 1,
    }
    if without_checker:
        metrics["accepted_without_checker"] = 1
    if not deterministic:
        metrics["ai_functions_accepted"] = 1
    core.metric_add(con, metrics)
    if not batch_mode:
        core.event("accepted", f"{tier} accepted and committed {sha[:10]}: {p['item']['qualified_name']} "
                   f"({ev.get('reason','')}) [slot {local_slot()}]", address)
        core.snapshot_progress(force=True)
    return True


def record_provisional(con, p: dict, attempt_no: int, rev_id: str, chk_id: str, ev: dict,
                       checker: dict | None = None, cost: float = 0.0) -> bool:
    address = p["address"]
    comp = ev.get("compile") or {}
    batch_mode = bool(getattr(LOCAL, "batch_mode", False))
    with PROMOTE_LOCK:
        sha = core.retain_provisional_candidate(con, p["item"], p["candidate"], comp, p["symbol"],
                                                checker, ev, commit=not batch_mode)
    if batch_mode:
        try:
            LOCAL.batch_items.append({"address": address, "kind": "provisional",
                                      "name": p["item"].get("qualified_name", "")})
        except Exception:
            pass
    strategy = p.get("strategy") or core.candidate_strategy(p.get("candidate"))
    complexity = p.get("complexity") or core.complexity_bucket(int(p["item"].get("size") or 0),
                                                              ((ev or {}).get("semantic") or {}).get("profile"))
    insert_attempt(con, address, p["cycle"], attempt_no, rev_id, chk_id, "provisional_saved",
                   "PROVISIONAL", "PROVISIONAL", p["context"], p["candidate"],
                   comp.get("definition", ""), checker, comp.get("output", ""),
                   comp.get("matched_bytes", 0), comp.get("total_bytes", 0), cost,
                   _verification_json(ev), raw_response=p.get("raw_response", ""),
                   strategy=strategy, complexity=complexity)
    core.clear_failure_state(con, address)
    core.clear_pending_candidate(con, address)
    core.record_strategy_performance(con, strategy, complexity, "provisional")
    with con:
        con.execute("UPDATE queue SET state='PROVISIONAL',updated_at=?,reason=? WHERE address=?",
                    (core.now_iso(), f"provisional retained {sha[:10] if sha else ''}", address))
        con.execute("UPDATE functions SET status='provisional',tier='PROVISIONAL',attempts=attempts+1,updated_at=? WHERE address=?",
                    (core.now_iso(), address))
    core.metric_add(con, {"accepted_provisional": 1, "checker_reviews_passed": 1})
    if not str(rev_id).startswith("deterministic"):
        core.metric_add(con, {"ai_functions_accepted": 1})
    core.event("provisional", f"PROVISIONAL retained in separate directory: {p['item']['qualified_name']} "
               f"({ev.get('reason','')}) [slot {local_slot()}]", address)
    if not batch_mode:
        core.snapshot_progress(force=True)
    return True


def record_failed(con, p: dict, attempt_no: int, rev_id: str, chk_id: str, stage: str,
                  ev: dict | None = None, checker: dict | None = None, cost: float = 0.0,
                  error_text: str = "", raw_response: str = "") -> dict:
    address = p["address"]
    comp = (ev or {}).get("compile") or {}
    raw = raw_response or p.get("raw_response", "") or (error_text if stage == "invalid_candidate" else "")
    strategy = p.get("strategy") or core.candidate_strategy(p.get("candidate"))
    complexity = p.get("complexity") or core.complexity_bucket(int(p["item"].get("size") or 0),
                                                              ((ev or {}).get("semantic") or {}).get("profile"))
    insert_attempt(con, address, p["cycle"], attempt_no, rev_id, chk_id, stage,
                   "FAILED", "FAILED", p["context"], p.get("candidate"),
                   comp.get("definition", "") or error_text, checker,
                   comp.get("output", "") or error_text,
                   comp.get("matched_bytes", 0), comp.get("total_bytes", p["item"].get("size", 0)),
                   cost, _verification_json(ev), raw_response=raw, strategy=strategy,
                   complexity=complexity)
    core.record_strategy_performance(con, strategy, complexity, "failed")
    reason_text = error_text or (ev or {}).get("reason", stage)
    with con:
        con.execute("UPDATE functions SET last_error=?, updated_at=? WHERE address=?",
                    (str(reason_text)[:500], core.now_iso(), address))
    plan = core.note_failure(con, address, stage, ev, checker, error_text)
    p["_failure_plan"] = plan
    cverdict = str((checker or {}).get("verdict", "")).upper() if isinstance(checker, dict) else ""
    preserve_checkpoint = (stage in ("evaluator_failed", "integration_failed", "checker_failed") or
                           (stage == "checker_rejected" and cverdict not in ("PASS", "CORRECT", "REJECT")))
    if not preserve_checkpoint:
        core.clear_pending_candidate(con, address)
    if plan.get("stop_retries"):
        p["stop_retries"] = True
    return plan


def local_slot() -> int:
    return getattr(LOCAL, "slot", 0)


def mark_model_call_failure(con, model: dict, resp: dict, address: str = "", update: bool = True) -> None:
    """Record a failed model call through the circuit-breaker state machine."""
    mid = model["id"]
    msg = (resp.get("error") or "model call failed")[:500]
    if update:
        core.model_result_update(con, mid, False, float(resp.get("elapsed", 0.0) or 0.0),
                                 float(resp.get("cost", 0.0) or 0.0), resp=resp)
    try:
        row = con.execute("SELECT circuit_state,circuit_reason,circuit_open_until,circuit_failures FROM models WHERE id=?",
                          (mid,)).fetchone()
    except Exception:
        row = None
    reason = row["circuit_reason"] if row else core.classify_provider_error(resp)
    state = row["circuit_state"] if row else "closed"
    if state == "open":
        cooldown = max(0, int(float(row["circuit_open_until"] or 0) - core.epoch()))
        core.event("model", f"circuit OPEN {mid} ({reason}) for {cooldown}s; failures={row['circuit_failures']}", address)
    else:
        core.event("model", f"call failed {mid} ({reason}); short cooldown", address)


def _failure_feedback(ev: dict) -> str:
    comp = ev.get("compile") or {}
    sem = ev.get("semantic") or {}
    if not comp.get("compiled"):
        return ("Compilation failed. Fix the compile errors and return corrected JSON; "
                "do not chase byte-matching or register allocation. Compiler output: "
                + (comp.get("output") or "")[-700:])
    if ev.get("tier") == "FAILED":
        mism = sem.get("mismatches") or []
        return ("Behavioral equivalence FAILED: " + str(sem.get("reason", ev.get("reason", ""))) +
                ". Concrete observable mismatches: " + json.dumps(mism[:2])[:1100] +
                ". Fix the actual behavior. Different ARM instructions are acceptable if semantics match.")
    return "Candidate requires static checker review: " + str(ev.get("reason", ""))


def _record_model_call(con, model_id: str, resp: dict) -> float:
    cost = float(resp.get("cost", 0.0) or 0.0)
    if resp.get("ok"):
        core.model_result_update(con, model_id, True, float(resp.get("elapsed", 0.0) or 0.0),
                                 cost, resp=resp)
    else:
        mark_model_call_failure(con, {"id": model_id}, resp)
    try:
        with con:
            con.execute("INSERT INTO model_probes(ts,model,ok,cost,latency_ms,error) VALUES(?,?,?,?,?,?)",
                        (int(core.epoch()), model_id, int(bool(resp.get("ok"))), cost,
                         int(float(resp.get("elapsed", 0.0) or 0.0) * 1000),
                         (resp.get("error") or "")[:500]))
    except Exception:
        pass
    return cost


def _check_cost_guard(con, model_id: str, cost: float, address: str) -> bool:
    if cost <= 0:
        return False
    with con:
        con.execute("UPDATE models SET enabled=0, last_error='PAID COST DETECTED; disabled' WHERE id=?", (model_id,))
    core.event("model", f"BLOCKED paid cost {cost} from {model_id}; disabled", address)
    core.set_setting("worker_state", "paused")
    core.set_setting("pause_reason", "paid_cost_detected")
    return True


def _isolated_evaluate_record(con, slot: int, p: dict, attempt_no: int, rev_id: str, chk_id: str,
                              cost: float, checker_feedback: dict | None = None,
                              existing_verdict: str | None = None, owner: str = "") -> str:
    """Evaluate one candidate in an isolated subprocess and record the outcome."""
    address = p["address"]
    if owner:
        core.renew_task_leases(con, [address], owner)
    set_slot(con, slot, "reverser", status="active", model=rev_id, address=address,
             name=p["item"]["qualified_name"], stage="compiling+semantic-verify",
             attempt_no=attempt_no, recent_output="")
    ev = core.evaluate_candidate_isolated(
        address, p["candidate"], p["symbol"], int(p["item"]["size"]),
        disasm=p["context"].get("assembly"), existing_checker_verdict=existing_verdict,
        auto_repair=True, record_metrics=True)
    if ev.get("evaluator_error"):
        reason = str(ev.get("reason") or "evaluator subprocess failed")
        p["correction"] = reason
        record_failed(con, p, attempt_no, rev_id, chk_id, "evaluator_failed", None,
                      checker_feedback, cost, reason)
        p["stop_retries"] = True
        return "evaluator_failed"
    if ev.get("repaired_candidate"):
        p["candidate"] = ev["repaired_candidate"]
    p["evaluation"] = ev
    p["complexity"] = core.complexity_bucket(int(p["item"].get("size") or 0),
                                             ((ev.get("semantic") or {}).get("profile")))
    if ev.get("repaired_candidate") or checker_feedback:
        core.save_pending_candidate(con, address, p["candidate"], p.get("raw_response", ""),
                                    rev_id, chk_id, checker_feedback, p.get("strategy", ""),
                                    p.get("complexity", ""), attempt_no, cost)
    tier = ev.get("tier")
    if tier in ("MATCHING", "EQUIVALENT"):
        if record_integrated(con, p, attempt_no, rev_id, chk_id, ev, tier, checker_feedback, cost):
            return "accepted"
        p["correction"] = "Candidate passed verification but git integration failed."
        record_failed(con, p, attempt_no, rev_id, chk_id, "integration_failed",
                      ev, checker_feedback, cost, "git commit failed")
        return "failed"
    if tier == "NEEDS_CHECKER":
        core.save_pending_candidate(con, address, p["candidate"], p.get("raw_response", ""),
                                    rev_id, chk_id, checker_feedback, p.get("strategy", ""),
                                    p.get("complexity", ""), attempt_no, cost)
        return "needs_checker"
    stage = "semantic_mismatch" if (ev.get("semantic") or {}).get("status") == "fail" else "compile_failed"
    fb = _failure_feedback(ev)
    p["correction"] = fb
    record_failed(con, p, attempt_no, rev_id, chk_id, stage, ev, checker_feedback, cost, fb)
    return "failed"


def _run_checker_review(con, slot: int, needs_review: list[dict], attempt_no: int,
                        rev_id: str, checker: dict | None, cost: float,
                        owner: str, remaining: dict) -> str:
    """Run AI checker review for candidates that need it, using isolated correction eval."""
    if not needs_review:
        return "done"
    chk = checker
    if not chk:
        chk = core.pick_model(con, "checker", exclude=rev_id, slot=slot + attempt_no)
        if not chk:
            try:
                row = con.execute("SELECT * FROM models WHERE id=? AND enabled=1", (rev_id,)).fetchone()
                chk = dict(row) if row else None
            except Exception:
                chk = None
        if not chk:
            for p in needs_review:
                p["correction"] = "No checker model available"
            return "no_model"
    chk_id = chk["id"]
    set_slot(con, slot, "checker", status="checking", model=chk_id,
             address=needs_review[0]["address"],
             name=needs_review[0]["item"]["qualified_name"], stage="checking-provisional",
             attempt_no=attempt_no, started_at=core.epoch(), elapsed=0, recent_output="")
    cprompt = build_batch_checker_prompt(needs_review)
    cprompt_hash = hashlib.sha256(cprompt.encode()).hexdigest()
    ccache_key = core.response_cache_key("checker", chk_id, cprompt)
    ccache_hit = core.response_cache_get(con, ccache_key)
    ccost = 0.0
    if ccache_hit:
        cresp = {"ok": True, "text": ccache_hit["text"], "error": "", "cost": 0.0,
                 "elapsed": 0.0, "rate_limited": False, "timed_out": False, "cached": True}
        core.metric_add(con, {"response_cache_hits": 1,
                              "response_cache_reused_functions": len(needs_review)})
    else:
        if owner:
            core.renew_task_leases(con, [p["address"] for p in needs_review], owner)
        core.metric_add(con, {"ai_checker_requests": 1,
                              "checker_functions_reviewed": len(needs_review)})
        ctimeout = core.adaptive_call_timeout(con, chk_id, max(1, len(needs_review) // 2),
                                              minimum=60, maximum=180)
        try:
            cresp = core.call_opencode(cprompt, chk_id,
                                       f"moon-decomp checker slot{slot}", timeout=ctimeout)
        except Exception as exc:
            cresp = {"ok": False, "error": f"checker invocation error: {exc}", "text": "",
                     "cost": 0.0, "elapsed": 0.0, "timed_out": False, "rate_limited": False}
        if cresp.get("ok") and cresp.get("text"):
            core.response_cache_put(con, ccache_key, chk_id, cprompt_hash, cresp["text"])
        ccost = _record_model_call(con, chk_id, cresp)
    if _check_cost_guard(con, chk_id, ccost, needs_review[0]["address"]):
        return "cost_blocked"
    if not cresp.get("ok"):
        for p in needs_review:
            msg = cresp.get("error", "")[:500]
            p["correction"] = f"Checker call failed: {msg}"
            record_failed(con, p, attempt_no, rev_id, chk_id, "checker_failed",
                          p.get("evaluation"),
                          {"verdict": "", "summary": msg, "issues": []},
                          cost + ccost, msg)
            p["stop_retries"] = True
        return "checker_failed"
    check_map = parse_checker(cresp["text"], needs_review)
    for p in needs_review:
        if p["address"] not in remaining:
            continue
        c = check_map.get(p["address"], {"verdict": "", "summary": "", "issues": []})
        verdict = str(c.get("verdict", "")).upper()
        total_cost = cost + ccost
        if verdict == "CORRECT" and c.get("corrected"):
            p["candidate"] = c["corrected"]
            core.save_pending_candidate(con, p["address"], p["candidate"], p.get("raw_response", ""),
                                        rev_id, chk_id, c, p.get("strategy", ""),
                                        p.get("complexity", ""), attempt_no, total_cost)
            outcome = _isolated_evaluate_record(con, slot, p, attempt_no, rev_id, chk_id,
                                                total_cost, checker_feedback=c,
                                                existing_verdict=verdict, owner=owner)
            if outcome == "accepted":
                remaining.pop(p["address"], None)
                continue
            if outcome in ("failed", "evaluator_failed"):
                p["stop_retries"] = True
                continue
        if verdict in ("PASS", "CORRECT") and (p.get("evaluation") or {}).get("tier") == "NEEDS_CHECKER":
            record_provisional(con, p, attempt_no, rev_id, chk_id, p["evaluation"], c, total_cost)
            remaining.pop(p["address"], None)
            continue
        p["correction"] = f"Checker verdict {verdict or 'INVALID'}: {c.get('summary', '')} Issues: {c.get('issues', [])}"
        record_failed(con, p, attempt_no, rev_id, chk_id, "checker_rejected",
                      p.get("evaluation"), c, total_cost, p["correction"])
    return "done"


def _flush_slot_commit_batch(con) -> None:
    items = list(getattr(LOCAL, "batch_items", []) or [])
    if not items:
        return
    try:
        sha = core.finalize_online_batch(con, items, "Autonomous batch reconstruction")
        if sha:
            for it in items:
                addr = it.get("address")
                if not addr:
                    continue
                if it.get("kind") == "provisional":
                    reason = f"provisional retained {sha[:10]}"
                else:
                    reason = f"{str(it.get('tier') or 'equivalent').lower()} {sha[:10]}"
                try:
                    with con:
                        con.execute("UPDATE queue SET reason=? WHERE address=?", (reason, addr))
                except Exception:
                    pass
            try:
                core.snapshot_progress(force=True)
            except Exception:
                pass
    except Exception as exc:
        core.event("error", f"slot batch commit flush error: {exc}")
    finally:
        LOCAL.batch_items = []


def process_batch(slot: int, stop_event: threading.Event, owner: str = "") -> None:
    LOCAL.slot = slot
    LOCAL.batch_mode = True
    LOCAL.batch_items = []
    owner = owner or f"slot-{os.getpid()}-{slot}"
    con = core.connect()
    claimed_addresses: list[str] = []
    try:
        items = claim_batch(con, owner=owner)
        claimed_addresses = [it["address"] for it in items]
        if not items:
            return
        from . import auto_convert
        symbols = core.load_symbols()
        prepared = []
        for item in items:
            cat = {"address": item["address"], "qualified_name": item["qualified_name"],
                   "name": item["name"], "namespace": item["namespace"], "size": item["size"],
                   "prototype": item["prototype"], "return_type": "",
                   "known_symbols_referenced": "", "globals_referenced": "", "strings_referenced": ""}
            ctx = core.build_context(cat, symbols)
            q = con.execute("SELECT cycles FROM queue WHERE address=?", (item["address"],)).fetchone()
            p = {"address": item["address"], "item": item, "context": ctx,
                 "symbol": symbol_for(item["address"], symbols), "cycle": (q["cycles"] if q else 0) + 1,
                 "correction": "", "candidate": None, "evaluation": None}
            ckpt = core.get_pending_candidate(con, p["address"])
            if ckpt and ckpt.get("candidate"):
                p["candidate"] = ckpt["candidate"]
                p["raw_response"] = ckpt.get("raw_response", "")
                p["strategy"] = ckpt.get("strategy", "")
                p["complexity"] = ckpt.get("complexity", "")
                p["_checkpoint"] = ckpt
            prepared.append(p)
        remaining = {p["address"]: p for p in prepared}
        core.renew_task_leases(con, claimed_addresses, owner)
        # Functions whose catalog size cannot yield a usable disassembly are not
        # valid AI targets; defer them without wasting an API call.
        no_disasm = [p for p in prepared if not p["context"].get("assembly")]
        if no_disasm:
            now_na = core.epoch()
            with con:
                for p in no_disasm:
                    addr = p["address"]
                    con.execute("""UPDATE queue SET state='DEFERRED', cycles=cycles+1, reason='no disassembly',
                        next_retry_at=?, lease_owner='', lease_expires_at=0, lease_started_at=0, updated_at=?
                        WHERE address=? AND state='IN_PROGRESS'""",
                                (now_na + 86400, core.now_iso(), addr))
                    con.execute("UPDATE functions SET status='deferred', last_error='no disassembly', updated_at=? WHERE address=?",
                                (core.now_iso(), addr))
                    remaining.pop(addr, None)
            if no_disasm:
                core.event("deferred", f"Deferred {len(no_disasm)} task(s) with no usable disassembly")

        # Deterministic pass for fresh tasks only; interrupted AI candidates resume
        # from their saved checkpoint instead of losing a candidate response.
        for p in list(remaining.values()):
            if stop_event.is_set():
                return
            if p.get("_checkpoint"):
                continue
            for cand in auto_convert.auto_candidates_for_item(p["address"], p["item"], p["context"]):
                if stop_event.is_set():
                    return
                set_slot(con, slot, "reverser", status="active", model="deterministic-ghidra",
                         address=p["address"], name=p["item"]["qualified_name"], stage="auto-converting",
                         attempt_no=1, started_at=core.epoch(), elapsed=0, recent_output="")
                p["strategy"] = core.candidate_strategy(cand)
                ev = core.evaluate_candidate_isolated(
                    p["address"], cand, p["symbol"], int(p["item"]["size"]),
                    disasm=p["context"].get("assembly"), auto_repair=True, record_metrics=True)
                if ev.get("evaluator_error"):
                    core.event("error", f"deterministic evaluator failed: {ev.get('reason','')[:240]}", p["address"])
                    break
                if ev.get("repaired_candidate"):
                    cand = ev["repaired_candidate"]
                tier = ev.get("tier")
                p["strategy"] = core.candidate_strategy(cand)
                p["complexity"] = core.complexity_bucket(int(p["item"]["size"]),
                                                         ((ev.get("semantic") or {}).get("profile")))
                if tier in ("MATCHING", "EQUIVALENT"):
                    p["candidate"] = cand
                    if record_integrated(con, p, 1, "deterministic-ghidra", "semantic-verifier",
                                         ev, tier, {"verdict": "AUTO", "summary": "deterministic auto conversion"}, 0.0):
                        remaining.pop(p["address"], None)
                        core.event("auto", f"Auto-converted {tier}: {p['item']['qualified_name']} ({ev.get('reason','')})", p["address"])
                        break
                else:
                    core.record_strategy_performance(con, p["strategy"], p["complexity"], "failed")
            set_slot(con, slot, "reverser", status="idle", model="deterministic-ghidra",
                     address="", name="", stage="idle", attempt_no=0, started_at=0, recent_output="")
        if stop_event.is_set():
            return

        # Resume checkpointed candidates first without asking the AI again.
        resumed = [p for p in list(remaining.values()) if p.get("_checkpoint")]
        resumed_review = []
        for p in resumed:
            if stop_event.is_set():
                return
            ck = p["_checkpoint"]
            rev_id = ck.get("reverser_model") or "interrupted-candidate"
            chk_id = ck.get("checker_model") or ""
            attempt_no = max(1, int(ck.get("attempt_no") or 1))
            cost = float(ck.get("cost") or 0.0)
            checker_fb = ck.get("checker") or {}
            verdict = str(checker_fb.get("verdict", "")).upper() if isinstance(checker_fb, dict) else ""
            outcome = _isolated_evaluate_record(
                con, slot, p, attempt_no, rev_id, chk_id or rev_id, cost,
                checker_feedback=checker_fb if isinstance(checker_fb, dict) and checker_fb else None,
                existing_verdict=verdict or None, owner=owner)
            if outcome == "accepted":
                remaining.pop(p["address"], None); continue
            if outcome == "failed" or outcome == "evaluator_failed":
                p["stop_retries"] = True; continue
            if outcome == "needs_checker":
                if verdict in ("PASS", "CORRECT"):
                    record_provisional(con, p, attempt_no, rev_id, chk_id or rev_id,
                                       p["evaluation"], checker_fb, cost)
                    remaining.pop(p["address"], None)
                else:
                    resumed_review.append(p)
        if resumed_review:
            chk = core.pick_model(con, "checker", exclude=resumed[0].get("_checkpoint", {}).get("reverser_model") if resumed else None,
                                  slot=slot + 1)
            status = _run_checker_review(con, slot, resumed_review, 1,
                                         next(iter(resumed), {}).get("_checkpoint", {}).get("reverser_model", "interrupted-candidate"),
                                         chk, 0.0, owner, remaining)
            if status == "cost_blocked":
                return
            for p in resumed_review:
                if p["address"] in remaining:
                    p["stop_retries"] = True

        api_failed = False
        for attempt_no in range(1, 4):
            if stop_event.is_set() or not remaining:
                break
            active = [p for p in remaining.values() if not p.get("stop_retries")]
            if not active:
                break
            prefixes = set()
            for p in active:
                qn = str(p["item"].get("qualified_name") or "")
                prefixes.add(qn.rsplit("::", 1)[0] if "::" in qn else qn)
            batch_strategy = ("ai_class_batch" if len(active) > 1 and len(prefixes) == 1
                              else ("ai_group_batch" if len(active) > 1 else "ai_single"))
            for p in active:
                p["strategy"] = batch_strategy
            rev = None
            for offset in range(6):
                rev = core.pick_model(con, "reverser", slot=slot + attempt_no + offset)
                if rev:
                    break
            if not rev:
                for p in active:
                    p["_release_to_pending"] = True
                break
            chk = core.pick_model(con, "checker", exclude=rev["id"], slot=slot + attempt_no) or rev
            set_slot(con, slot, "reverser", status="active", model=rev["id"], address=active[0]["address"],
                     name=active[0]["item"]["qualified_name"], stage="reversing",
                     attempt_no=attempt_no, started_at=core.epoch(), elapsed=0, recent_output="")
            set_slot(con, slot, "checker", status="idle", model=chk["id"], address=active[0]["address"],
                     name=active[0]["item"]["qualified_name"], stage="idle", attempt_no=attempt_no,
                     started_at=0, elapsed=0, recent_output="")
            prompt_text = build_batch_prompt(active)
            prompt_hash = hashlib.sha256(prompt_text.encode()).hexdigest()
            cache_key = core.response_cache_key("reverser", rev["id"], prompt_text)
            cache_hit = core.response_cache_get(con, cache_key)
            if cache_hit:
                resp = {"ok": True, "text": cache_hit["text"], "error": "", "cost": 0.0,
                        "elapsed": 0.0, "rate_limited": False, "timed_out": False, "cached": True}
                core.metric_add(con, {"response_cache_hits": 1, "response_cache_reused_functions": len(active)})
                cost = 0.0
            else:
                if owner:
                    core.renew_task_leases(con, [p["address"] for p in active], owner)
                core.metric_add(con, {"ai_reverser_requests": 1, "ai_functions_sent": len(active)})
                batch_timeout = core.adaptive_call_timeout(con, rev["id"], len(active))
                try:
                    resp = core.call_opencode(prompt_text, rev["id"],
                                              f"moon-decomp reverser slot{slot}", timeout=batch_timeout)
                except Exception as exc:
                    resp = {"ok": False, "error": f"reverser invocation error: {exc}", "text": "",
                            "cost": 0.0, "elapsed": 0.0, "timed_out": False, "rate_limited": False}
                if resp.get("ok") and resp.get("text"):
                    core.response_cache_put(con, cache_key, rev["id"], prompt_hash, resp["text"])
                cost = _record_model_call(con, rev["id"], resp)
            if _check_cost_guard(con, rev["id"], cost, active[0]["address"]):
                return
            if not resp.get("ok"):
                msg = resp.get("error", "")[:500]
                for p in active:
                    p["correction"] = f"Previous API request failed: {msg}"
                    record_failed(con, p, attempt_no, rev["id"], chk["id"], "reverser_failed",
                                  None, None, cost, msg, raw_response=resp.get("text", ""))
                # One failed infrastructure call per batch; let the queue back off
                # and circuit breaker rotate instead of generating duplicate retries.
                api_failed = True
                break
            for p in active:
                p["raw_response"] = resp.get("text", "")
            cand_map = parse_candidates(resp["text"], active)
            invalid = [p for p in active if cand_map.get(p["address"]) is None]
            validated = [p for p in active if cand_map.get(p["address"]) is not None]
            for p in validated:
                p["candidate"] = cand_map[p["address"]]
                p["complexity"] = core.complexity_bucket(int(p["item"].get("size") or 0))
                core.save_pending_candidate(con, p["address"], p["candidate"], p["raw_response"],
                                            rev["id"], chk["id"], None, p.get("strategy", ""),
                                            p.get("complexity", ""), attempt_no, cost)
            for p in invalid:
                p["correction"] = "Invalid/missing JSON result for this address. Return the required schema envelope with valid fixed-width types and body using arg0..argN."
                record_failed(con, p, attempt_no, rev["id"], chk["id"], "invalid_candidate",
                              None, None, cost, resp["text"])
            if not validated:
                continue
            set_slot(con, slot, "reverser", status="idle", model=rev["id"], address=validated[0]["address"],
                     name=validated[0]["item"]["qualified_name"], stage="evaluating",
                     attempt_no=attempt_no, recent_output=resp["text"][:1000])
            needs_review = []
            for p in validated:
                outcome = _isolated_evaluate_record(con, slot, p, attempt_no, rev["id"], chk["id"],
                                                    cost, checker_feedback=None,
                                                    existing_verdict=None, owner=owner)
                if outcome == "accepted":
                    remaining.pop(p["address"], None)
                elif outcome == "needs_checker":
                    needs_review.append(p)
                elif outcome == "evaluator_failed":
                    # Keep checkpoint for retry; defer without spending another AI call.
                    p["stop_retries"] = True
                else:
                    p["stop_retries"] = bool(p.get("_failure_plan", {}).get("stop_retries"))
            if needs_review:
                status = _run_checker_review(con, slot, needs_review, attempt_no, rev["id"], chk,
                                             cost, owner, remaining)
                if status == "cost_blocked":
                    return
                if status == "no_model":
                    for p in needs_review:
                        p["_release_to_pending"] = True
                    break
        # Shutdown/interrupt: leave claimed tasks for the finally block so they
        # return to PENDING with a clean lease instead of being wrongly deferred.
        if stop_event.is_set():
            return
        # Defer unresolved items with fingerprint backoff/suppression, or release
        # tasks that merely could not start because no model was available.
        now = core.epoch()
        for p in remaining.values():
            address = p["address"]
            if p.get("_release_to_pending"):
                with con:
                    con.execute("""UPDATE queue SET state='PENDING', lease_owner='', lease_expires_at=0,
                        lease_started_at=0, next_retry_at=0, reason=?, updated_at=?
                        WHERE address=? AND state='IN_PROGRESS'""",
                                ("no model currently operational", core.now_iso(), address))
                    con.execute("UPDATE functions SET status='queued', updated_at=? WHERE address=?",
                                (core.now_iso(), address))
                continue
            plan = p.get("_failure_plan") or {}
            stage = str(plan.get("stage") or "")
            suppressed = bool(plan.get("suppress")) or (
                stage in core.NON_INFRA_FAILURE_STAGES and core.failure_is_suppressed(con, address))
            if suppressed:
                retry_at = now + core.DUPLICATE_SUPPRESS_SECONDS
                reason = f"duplicate failure suppressed: {stage}: {plan.get('cause', p.get('correction', ''))}"
            else:
                retry_at = max(now + 15, float(plan.get("retry_after") or (now + 900)))
                reason = (f"{stage}: {plan.get('cause')}" if plan else
                          (p.get("correction") or "max attempts reached"))
            with con:
                con.execute("""UPDATE queue SET state='DEFERRED',cycles=cycles+1,attempts_current=0,
                    reason=?,next_retry_at=?,lease_owner='',lease_expires_at=0,lease_started_at=0,
                    updated_at=? WHERE address=?""",
                            (reason[:500], retry_at, core.now_iso(), address))
                con.execute("""UPDATE functions SET status='deferred',
                    tier=CASE WHEN tier='' THEN 'FAILED' ELSE tier END, last_error=?,updated_at=?
                    WHERE address=?""",
                            ((p.get("correction") or reason)[:500], core.now_iso(), address))
                con.execute("""INSERT INTO deferred(address,reason,until,attempts,updated_at)
                    VALUES(?,?,?,?,?) ON CONFLICT(address) DO UPDATE SET
                    reason=excluded.reason,until=excluded.until,attempts=deferred.attempts+1,
                    updated_at=excluded.updated_at""",
                            (address, (p.get("correction") or reason)[:1000], retry_at, 1, core.now_iso()))
            core.event("deferred", f"Deferred ({plan.get('count',1)}x same-cause={plan.get('same_cause',False)}"
                       f"{' suppressed' if suppressed else ''}): {p['item']['qualified_name']}", address)
    finally:
        for role in ("reverser", "checker"):
            set_slot(con, slot, role, status="idle", model="", address="", name="", stage="idle",
                     attempt_no=0, started_at=0, recent_output="")
        # Any task still IN_PROGRESS after an early return/exception is recovered
        # immediately instead of leaking until a process restart.
        try:
            _flush_slot_commit_batch(con)
        except Exception:
            pass
        LOCAL.batch_mode = False
        LOCAL.batch_items = []
        try:
            core.release_claimed_tasks(con, claimed_addresses, owner,
                                       "requeued after interrupted batch")
        except Exception:
            pass
        con.close()


def worker_loop(stop_event=None) -> None:
    core.init_db()
    core.init_models()
    core.clear_file_caches()
    con = core.connect()
    if core.kv_get(con, "install_baseline", None) is None:
        stats = core.load_manifest_counts()
        core.kv_set(con, "install_baseline", {"ts": core.epoch(), "source_backed": stats["source_backed"],
                                              "exact": stats["exact"], "fully_linked_pct": stats["fully_linked_pct"]})
    if con.execute("SELECT COUNT(*) c FROM queue").fetchone()["c"] == 0:
        con.close(); core.seed_queue(); con = core.connect()
    # refresh Go subscription metadata/resources; no broad free-model probes on startup
    try:
        core.refresh_go_status(force=True, refresh_models=False)
    except Exception:
        pass
    lock_fd = os.open(str(core.WORKER_LOCK), os.O_CREAT | os.O_RDWR, 0o600)
    try:
        fcntl.flock(lock_fd, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except BlockingIOError:
        core.event("worker", "another worker holds the lock; exiting")
        os.close(lock_fd); con.close(); return
    worker_id = f"{os.getpid()}-{int(core.epoch())}"
    # Startup recovery: reclaim every abandoned IN_PROGRESS task and restore leases.
    try:
        rec = core.recover_stale_tasks(con, force=True)
        if rec.get("recovered"):
            core.event("worker", f"Startup recovered {rec['recovered']} abandoned IN_PROGRESS task(s)")
        core.recover_uncommitted_autonomous_changes(con)
    except Exception as exc:
        core.event("error", f"startup stale task recovery failed: {exc}")
    try:
        core.clean_stale_queue()
        core.refresh_dependency_graph()
        core.refresh_failure_conditions()
        core.park_duplicate_suppressed(con)
        pending_now = con.execute("SELECT COUNT(*) c FROM queue WHERE state='PENDING'").fetchone()["c"]
        if pending_now < 2000:
            seeded = core.seed_backlog(limit=4000)
            if seeded.get("queued"):
                core.event("worker", f"Startup backlog seeded: +{seeded['queued']} pending")
        core.adapt_scheduler(force_benchmark=False)
    except Exception as exc:
        core.event("error", f"startup optimization init error: {exc}")
    kv = core.connect()
    with kv:
        core.kv_set(kv, "worker_started", int(core.epoch()))
        core.kv_set(kv, "worker_id", worker_id)
        core.kv_set(kv, "heartbeat", {"ts": int(core.epoch()), "worker": worker_id, "pid": os.getpid()})
    kv.close()
    if core.get_setting("worker_state", None) is None:
        core.set_setting("worker_state", "running")

    def heartbeat_loop():
        while True:
            try:
                h = core.connect()
                with h:
                    core.kv_set(h, "heartbeat", {"ts": int(core.epoch()), "worker": worker_id, "pid": os.getpid()})
                h.close()
            except Exception:
                pass
            time.sleep(2)
    threading.Thread(target=heartbeat_loop, daemon=True).start()
    core.event("worker", f"worker started {worker_id}")
    executor = ThreadPoolExecutor(max_workers=16, thread_name_prefix="moon-slot")
    futures = {}
    last_status = 0
    last_seed = 0.0
    last_lease_sweep = 0.0
    last_park = 0.0
    last_limit = -1
    try:
        while not (stop_event is not None and stop_event.is_set()):
            try:
                now = core.epoch()
                state = core.get_setting("worker_state", "running")
                pause_reason = str(core.get_setting("pause_reason", "") or "")
                if state == "paused" and pause_reason in ("no_permitted_models", "no_free_models"):
                    resume_at = float(core.get_setting("auto_resume_at", 0) or 0)
                    if not resume_at or now >= resume_at:
                        core.set_setting("worker_state", "running"); core.set_setting("pause_reason", ""); state = "running"
                        core.event("worker", "auto-resumed worker after permitted-model cooldown")
                if pause_reason == "paid_cost_detected":
                    if now - last_status > 2:
                        c = core.connect()
                        for slot in range(6):
                            set_slot(c, slot, "reverser", status="paused", stage="paused", model="", address="", name="", recent_output="")
                            set_slot(c, slot, "checker", status="paused", stage="paused", model="", address="", name="", recent_output="")
                        c.close(); last_status = now
                    time.sleep(0.5); continue
                if state in ("paused", "stopped"):
                    if now - last_status > 2:
                        c = core.connect()
                        for slot in range(6):
                            set_slot(c, slot, "reverser", status=state, stage=state, model="", address="", name="", recent_output="")
                            set_slot(c, slot, "checker", status=state, stage=state, model="", address="", name="", recent_output="")
                        c.close(); last_status = now
                    time.sleep(0.5); continue
                # Reclaim expired leases continuously.
                if now - last_lease_sweep >= 15:
                    last_lease_sweep = now
                    try:
                        rec = core.recover_stale_tasks(force=False)
                        if rec.get("recovered"):
                            core.event("worker", f"Recovered {rec['recovered']} expired task lease(s)")
                    except Exception:
                        pass
                if now - last_park >= 30:
                    last_park = now
                    try:
                        c1 = core.connect()
                        parked = core.park_duplicate_suppressed(c1)
                        c1.close()
                        if parked:
                            core.event("worker", f"Parked {parked} duplicate-failure task(s) without new attempts")
                    except Exception:
                        pass
                last_adapt = getattr(worker_loop, "_last_adapt", 0)
                if now - last_adapt >= 45:
                    try:
                        core.adapt_scheduler()
                        worker_loop._last_adapt = now
                    except Exception:
                        pass
                last_dep = getattr(worker_loop, "_last_dep", 0)
                if now - last_dep >= 300:
                    try:
                        core.refresh_dependency_graph()
                        core.refresh_failure_conditions()
                        worker_loop._last_dep = now
                    except Exception:
                        pass
                if int(now) % 60 < 2:
                    try: core.refresh_go_status()
                    except Exception: pass
                if now - last_seed >= 60:
                    last_seed = now
                    try:
                        c0 = core.connect()
                        pending0 = c0.execute("SELECT COUNT(*) c FROM queue WHERE state='PENDING'").fetchone()["c"]
                        c0.close()
                        if pending0 < 2500:
                            seeded = core.seed_backlog(limit=4000)
                            if seeded.get("queued"):
                                core.event("worker", f"Backlog seeded: +{seeded['queued']} pending (pending was {pending0})")
                    except Exception as exc:
                        core.event("error", f"periodic backlog seeding error: {exc}")
                limit = core.adaptive_concurrency()
                if limit != last_limit:
                    core.db_retry(lambda: core.set_setting("active_concurrency", limit))
                    last_limit = limit
                for fut in list(futures):
                    if fut.done():
                        try: fut.result()
                        except Exception as exc: core.event("error", f"worker slot crashed: {exc}")
                        futures.pop(fut, None)
                active_slots = set(futures.values())
                c = core.connect()
                clear_inactive_slots(c, limit, active_slots)
                c.close()
                while len(futures) < limit:
                    free_slot = next((i for i in range(limit) if i not in active_slots), None)
                    if free_slot is None:
                        break
                    try:
                        c0 = core.connect()
                        avail_models = core.available_model_count(c0)
                        c0.close()
                    except Exception:
                        avail_models = 1
                    if avail_models <= 0:
                        break
                    # Avoid launching more slots than the operational circuit capacity.
                    try:
                        c0 = core.connect()
                        cap = int(core.operational_capacity(c0, now).get("capacity") or 0)
                        c0.close()
                    except Exception:
                        cap = limit
                    if len(futures) >= max(1, cap):
                        break
                    try:
                        fut = executor.submit(process_batch, free_slot, stop_event, worker_id)
                    except Exception as exc:
                        core.event("error", f"submit failed: {exc}"); break
                    futures[fut] = free_slot
                    active_slots.add(free_slot)
                try:
                    core.snapshot_progress()
                except Exception as exc:
                    core.event("error", f"snapshot_progress error: {exc}")
                if futures:
                    wait(list(futures), timeout=1.0, return_when=FIRST_COMPLETED)
                else:
                    c = core.connect()
                    due = c.execute("SELECT COUNT(*) c FROM queue WHERE state='DEFERRED' AND next_retry_at<=?", (core.epoch(),)).fetchone()["c"]
                    pend = c.execute("SELECT COUNT(*) c FROM queue WHERE state='PENDING'").fetchone()["c"]
                    c.close()
                    if due == 0 and pend == 0:
                        time.sleep(5)
                    else:
                        time.sleep(0.5)
            except Exception as exc:
                # Transient DB locks or unexpected slot-loop errors must not kill the worker.
                try:
                    core.event("error", f"worker loop iteration error: {type(exc).__name__}: {str(exc)[:240]}")
                except Exception:
                    pass
                time.sleep(0.5)
    finally:
        executor.shutdown(wait=False, cancel_futures=True)
        try:
            fcntl.flock(lock_fd, fcntl.LOCK_UN); os.close(lock_fd)
        except Exception:
            pass
        con.close()
