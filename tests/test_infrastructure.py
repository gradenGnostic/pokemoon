"""Regression tests for Moon Decomp infrastructure reliability fixes."""
from __future__ import annotations

import csv
import json
import os
import sqlite3
import subprocess
import sys
import tempfile
import time
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import core, semantic, worker  # noqa: E402


def write_csv(path: Path, rows: list[dict], fields: list[str] | None = None):
    path.parent.mkdir(parents=True, exist_ok=True)
    fields = fields or (list(rows[0].keys()) if rows else ["address"])
    with path.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
        w.writeheader()
        for r in rows:
            w.writerow({k: r.get(k, "") for k in fields})


class InfrastructureTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp(prefix="moon-infra-test-"))
        self.old_db = core.DB_PATH
        self.old_cache = semantic.CACHE_DB
        self.old_worktree = core.WORKTREE
        self.old_catalog = core.CATALOG
        self.old_master = core.MASTER
        self.old_mainroot = core.MAIN_ROOT
        core.DB_PATH = self.tmp / "test.sqlite3"
        semantic.CACHE_DB = core.DB_PATH
        core.WORKTREE = self.tmp / "worktree"
        core.WORKTREE.mkdir()
        core.clear_file_caches()
        core.init_db()
        self.safe_go = {"ok": True, "use_balance": False, "fetched_at": int(time.time()),
                        "usage": {"usage": {}}, "meters": {}, "billing": {}}
        self._patch_go = mock.patch.object(core, "refresh_go_status", side_effect=lambda *a, **k: self.safe_go)
        self._patch_go.start()
        self.con = core.connect()
        for mid, meta in core.ALLOWED_MODELS.items():
            self.con.execute(
                """INSERT OR REPLACE INTO models(id,provider,model_id,name,training,enabled,available,
                   enabled_for_training_consent,source_tier,rate_limited_until,circuit_state) VALUES(?,?,?,?,?,?,?,?,?,?,?)""",
                (mid, meta["provider"], meta["model_id"], meta["name"], int(meta["training"]), 1, 1, 1,
                 meta["source_tier"], 0, "closed"))
        self.con.commit()

    def tearDown(self):
        self._patch_go.stop()
        try:
            self.con.close()
        except Exception:
            pass
        core.DB_PATH = self.old_db
        semantic.CACHE_DB = self.old_cache
        core.WORKTREE = self.old_worktree
        core.CATALOG = self.old_catalog
        core.MASTER = self.old_master
        core.MAIN_ROOT = self.old_mainroot
        core.clear_file_caches()

    def test_provider_no_route_circuit_and_fallback(self):
        mid = "opencode-go/subq-savant-1.4-free"
        core.model_record_provider_result(
            self.con, mid, False,
            resp={"error": '{"type":"provider.no-route","message":"Model unavailable"}', "timed_out": False},
            elapsed=0.4)
        row = self.con.execute("SELECT * FROM models WHERE id=?", (mid,)).fetchone()
        self.assertEqual(core.model_circuit_status(row), "open")
        self.assertGreater(row["circuit_open_until"] - core.epoch(), 3000)
        self.assertEqual(self.con.execute("SELECT circuit_reason FROM models WHERE id=?", (mid,)).fetchone()[0], "no_route")
        # Timeout circuit opens after two consecutive timeouts -> fallback activates.
        for uid in ("opencode-go/beam-contributor", "opencode-go/iceman-contributor-free"):
            for _ in range(2):
                core.model_record_provider_result(self.con, uid, False,
                                                  resp={"error": "timeout", "timed_out": True}, elapsed=200)
        info = core.operational_capacity(self.con)
        self.assertTrue(info["fallback_active"])
        self.assertEqual(info["mode"], "fallback")
        self.assertEqual(info["capacity"], core.CIRCUIT_CAPS["go_fallback"])
        picked = core.pick_model(self.con, "reverser", slot=0)
        self.assertEqual(picked["id"], "opencode-go/deepseek-v4.1-flash")
        # Successful fallback call closes circuit and resets failures.
        core.model_record_provider_result(self.con, picked["id"], True, resp={"ok": True}, elapsed=10, cost=0.0)
        row = self.con.execute("SELECT * FROM models WHERE id=?", (picked["id"],)).fetchone()
        self.assertEqual(core.model_circuit_status(row), "closed")
        self.assertEqual(row["circuit_failures"], 0)

    def test_unlimited_preferred_when_operational(self):
        picked = core.pick_model(self.con, "reverser", slot=1)
        self.assertIn(picked["id"], core.UNLIMITED_MODEL_IDS)
        self.assertEqual(core.operational_capacity(self.con)["mode"], "unlimited")

    def test_adaptive_call_timeout_and_batch_size(self):
        now = core.epoch()
        with self.con:
            for i in range(12):
                self.con.execute("INSERT INTO model_probes(ts,model,ok,cost,latency_ms,error) VALUES(?,?,?,?,?,?)",
                                 (int(now - i * 60), "opencode-go/deepseek-v4.1-flash", 1, 0.0, 35000, ""))
        self.assertGreaterEqual(core.adaptive_call_timeout(self.con, "opencode-go/deepseek-v4.1-flash", 8), 60)
        self.assertLessEqual(core.adaptive_call_timeout(self.con, "opencode-go/deepseek-v4.1-flash", 8), 240)
        self.assertEqual(core.adaptive_batch_size(self.con, "opencode-go/deepseek-v4.1-flash", base=10), 10)
        with self.con:
            for i in range(12):
                self.con.execute("INSERT INTO model_probes(ts,model,ok,cost,latency_ms,error) VALUES(?,?,?,?,?,?)",
                                 (int(now - 10 - i), "opencode-go/beam-contributor", 0, 0.0, 200000, "timeout"))
        self.assertLessEqual(core.adaptive_batch_size(self.con, "opencode-go/beam-contributor", base=10), 4)

    def test_queue_aging_leases_and_suppression(self):
        now = core.epoch()
        with self.con:
            self.con.execute("INSERT INTO functions(address,name,qualified_name,size,status,priority) VALUES('0x00100000','old','old',32,'queued',0)")
            self.con.execute("INSERT INTO functions(address,name,qualified_name,size,status,priority) VALUES('0x00100004','new','new',32,'queued',100)")
            self.con.execute("INSERT INTO functions(address,name,qualified_name,size,status,priority) VALUES('0x00100008','sup','sup',32,'queued',500)")
            self.con.execute("INSERT INTO queue(address,state,priority,next_retry_at,created_at,updated_at) VALUES('0x00100000','DEFERRED',0,?,?,?)",
                             (now - 24 * 3600, core.now_iso(), core.now_iso()))
            self.con.execute("INSERT INTO queue(address,state,priority,next_retry_at,created_at,updated_at) VALUES('0x00100004','PENDING',100,0,?,?)",
                             (core.now_iso(), core.now_iso()))
            self.con.execute("INSERT INTO queue(address,state,priority,next_retry_at,created_at,updated_at) VALUES('0x00100008','PENDING',500,0,?,?)",
                             (core.now_iso(), core.now_iso()))
            deps = core.dependency_condition_fingerprint(self.con, "0x00100008")
            self.con.execute("""INSERT INTO failure_state(address,fingerprint,dependency_fingerprint,condition_rev,stage,reason,count)
                VALUES('0x00100008','x',?,?,'semantic_mismatch','same',2)""", (deps, core.verification_revision()))
        items = worker.claim_batch(self.con, owner="test-owner")
        self.assertEqual(items[0]["address"], "0x00100000")  # aging beats higher static priority
        self.assertNotIn("0x00100008", [it["address"] for it in items])  # suppressed not claimed
        lease = self.con.execute("SELECT state,lease_owner,lease_expires_at FROM queue WHERE address='0x00100000'").fetchone()
        self.assertEqual(lease["state"], "IN_PROGRESS")
        self.assertEqual(lease["lease_owner"], "test-owner")
        self.assertGreater(lease["lease_expires_at"], now)
        # Release like an early return would.
        self.assertEqual(core.release_claimed_tasks(self.con, ["0x00100000"], "test-owner"), 1)
        self.assertEqual(self.con.execute("SELECT state FROM queue WHERE address='0x00100000'").fetchone()[0], "PENDING")
        # Expired lease recovery.
        with self.con:
            self.con.execute("UPDATE queue SET state='IN_PROGRESS',lease_owner='dead',lease_expires_at=? WHERE address='0x00100000'", (now - 10,))
        rec = core.recover_stale_tasks(self.con)
        self.assertEqual(rec["recovered"], 1)
        self.assertEqual(self.con.execute("SELECT state FROM queue WHERE address='0x00100000'").fetchone()[0], "PENDING")
        # Suppressed unchanged genuine failure is not claimed and is parked.
        self.assertEqual(core.park_duplicate_suppressed(self.con), 1)
        row = self.con.execute("SELECT state,next_retry_at,reason FROM queue WHERE address='0x00100008'").fetchone()
        self.assertEqual(row["state"], "DEFERRED")
        self.assertTrue(str(row["reason"]).startswith("duplicate failure suppressed"))
        self.assertGreater(row["next_retry_at"], now + 20 * 86400)
        # Changing dependency/verifier condition clears suppression and requeues immediately.
        with self.con:
            self.con.execute("UPDATE failure_state SET condition_rev='old' WHERE address='0x00100008'")
        changed = core.refresh_failure_conditions(self.con)
        self.assertGreaterEqual(changed["requeued"], 1)
        self.assertEqual(self.con.execute("SELECT state FROM queue WHERE address='0x00100008'").fetchone()[0], "PENDING")

    def test_recover_force_restores_all_in_progress(self):
        now = core.epoch()
        with self.con:
            for i in range(3):
                a = core.normalize(0x200000 + i * 4)
                self.con.execute("INSERT INTO functions(address,name,qualified_name,size,status) VALUES(?,?,?,32,'in_progress')", (a, a, a))
                self.con.execute("INSERT INTO queue(address,state,created_at,updated_at) VALUES(?,'IN_PROGRESS',?,?)",
                                 (a, core.now_iso(), core.now_iso()))
        self.assertEqual(core.recover_stale_tasks(self.con, force=True)["recovered"], 3)
        self.assertEqual(self.con.execute("SELECT COUNT(*) FROM queue WHERE state='IN_PROGRESS'").fetchone()[0], 0)

    def test_manifest_cache_and_unique_reconstruction_count(self):
        inv = self.tmp / "functions.csv"
        write_csv(inv, [
            {"address": "0x00100000", "size": "16"}, {"address": "0x00100004", "size": "16"},
            {"address": "0x00100008", "size": "16"}, {"address": "0x0010000C", "size": "16"},
        ])
        core.CATALOG = inv
        main_manifest = core.WORKTREE / core.MANIFEST_REL
        write_csv(main_manifest, [
            {"address": "0x00100000", "retail_size": "0x10", "asm_status": "ASM_MATCH", "semantic_status": "SEMANTIC_VERIFIED", "tier": "MATCHING", "x86_status": "COMPILES", "name": "a"},
            {"address": "0x00100004", "retail_size": "0x10", "asm_status": "ASM_DIFFERENT", "semantic_status": "SEMANTIC_UNVERIFIED", "tier": "PROVISIONAL", "x86_status": "COMPILES", "name": "b"},
        ])
        prov = core.WORKTREE / core.PROVISIONAL_REL / "manifest.csv"
        write_csv(prov, [
            {"address": "0x00100004", "tier": "PROVISIONAL", "x86_status": "COMPILES", "source": "provisional/src/a.cpp"},
            {"address": "0x00100008", "tier": "PROVISIONAL", "x86_status": "COMPILES", "source": "provisional/src/b.cpp"},
        ])
        core.clear_file_caches()
        s1 = core.load_manifest_counts()
        self.assertEqual(s1["total_reconstructed"], 3)  # no double count of manifest provisional
        self.assertEqual(s1["verified_semantic"], 1)
        self.assertEqual(s1["provisional"], 2)
        t0 = time.time(); s2 = core.load_manifest_counts(); elapsed = time.time() - t0
        self.assertEqual(s1, s2)
        self.assertLess(elapsed, 0.05)
        # File change invalidates cache.
        write_csv(prov, [])
        s3 = core.load_manifest_counts()
        self.assertEqual(s3["provisional"], 1)
        self.assertEqual(s3["total_reconstructed"], 2)

    def test_dependency_graph_excludes_data_and_prioritizes_blocker_without_size_cap(self):
        inv = self.tmp / "functions.csv"
        write_csv(inv, [
            {"address": "0x002FEC20", "current_name": "__aeabi_memcpy", "qualified_name": "__aeabi_memcpy",
             "namespace": "Global", "module": "static.crs", "memory_block": ".text", "size": "136", "is_thunk": "false",
             "known_symbols_referenced": "", "globals_referenced": ""},
            {"address": "0x00300000", "current_name": "FUN_00300000", "qualified_name": "FUN_00300000",
             "namespace": "Global", "module": "static.crs", "memory_block": ".text", "size": "5000", "is_thunk": "false",
             "known_symbols_referenced": "__aeabi_memcpy DAT_00123456", "globals_referenced": "DAT_00123456"},
        ])
        core.CATALOG = inv
        main_manifest = core.WORKTREE / core.MANIFEST_REL
        write_csv(main_manifest, [{"address": "0x00400000", "provenance": "x"}])
        core.WORKTREE.joinpath(core.PROVISIONAL_REL).mkdir(exist_ok=True)
        write_csv(core.WORKTREE / core.PROVISIONAL_REL / "manifest.csv", [])
        core.clear_file_caches()
        with mock.patch.object(core, "_shared_shared_definitions", return_value=set()):
            res = core.refresh_dependency_graph(force=True)
        groups = [r["group_key"] for r in self.con.execute("SELECT group_key FROM dependency_groups").fetchall()]
        self.assertIn("symbol:__aeabi_memcpy", groups)
        self.assertFalse(any("DAT_" in g or g.startswith("global:") for g in groups))
        q = self.con.execute("SELECT state,priority FROM queue WHERE address='0x002FEC20'").fetchone()
        self.assertIsNotNone(q)
        self.assertEqual(q["state"], "PENDING")
        self.assertGreaterEqual(q["priority"], 1000)
        # Unlike the old 512-byte cap, a huge dependent is queueable by seed_backlog.
        core.seed_backlog(limit=100)
        self.assertIsNotNone(self.con.execute("SELECT 1 FROM queue WHERE address='0x00300000'").fetchone())

    def test_pending_candidate_checkpoint_and_isolated_failure_shape(self):
        candidate = {"return_type": "uint32_t", "param_types": [], "declarations": [], "body": "return 7;"}
        core.save_pending_candidate(self.con, "0x00100000", candidate, '{"results":[]}', "modelA", "modelB",
                                    None, "ai_single", "simple", 2, 0.0)
        ck = core.get_pending_candidate(self.con, "0x00100000")
        self.assertEqual(ck["candidate"]["body"], candidate["body"])
        self.assertEqual(ck["candidate"]["return_type"], candidate["return_type"])
        self.assertEqual(ck["reverser_model"], "modelA")
        core.clear_pending_candidate(self.con, "0x00100000")
        self.assertIsNone(core.get_pending_candidate(self.con, "0x00100000"))
        fake = subprocess.CompletedProcess(args=[], returncode=-11, stdout="", stderr="segfault")
        with mock.patch.object(core.subprocess, "run", return_value=fake):
            ev = core.evaluate_candidate_isolated("0x00100000", candidate, "sym", 4)
        self.assertTrue(ev.get("evaluator_error"))
        self.assertEqual(ev["tier"], "FAILED")
        self.assertIn("exit=-11", ev["reason"])

    def test_db_retry_on_locked(self):
        calls = {"n": 0}
        def op():
            calls["n"] += 1
            if calls["n"] < 3:
                raise sqlite3.OperationalError("database is locked")
            return "ok"
        self.assertEqual(core.db_retry(op, attempts=5, base_delay=0.001), "ok")
        self.assertEqual(calls["n"], 3)
        def always():
            raise sqlite3.OperationalError("database is locked")
        with self.assertRaises(sqlite3.OperationalError):
            core.db_retry(always, attempts=2, base_delay=0.001)

    def test_semantic_fp_and_external_call_modeling(self):
        spec = core._declaration_call_spec("void helper(float a, double b, int32_t c, uint32_t d);")
        self.assertEqual(spec["locations"], [["r", 0], ["r", 2], ["r", 3], ["stack", 0], ["stack", 1]])
        spec2 = core._declaration_call_spec("uint32_t f(float, double);")
        self.assertEqual(spec2["locations"], [["r", 0], ["r", 2], ["r", 3]])
        o = {"target": 0x1110, "args": [0x3fc00000, 99, 0, 0x40020000], "stack_args": [], "fp_s": [0], "fp_d": [0]}
        c = {"target": 0x2220, "args": [0x3fc00000, 77, 0, 0x40020000], "stack_args": [], "fp_s": [0], "fp_d": [0]}
        # Different targets with no explicit retail target mapping must not pass.
        self.assertFalse(semantic._calls_semantically_equal([o], [c], {0x2220: spec2}))
        mapped = dict(spec2, target=0x1110)
        self.assertTrue(semantic._calls_semantically_equal([o], [c], {0x2220: mapped}))
        c2 = dict(c); c2["args"] = [0x3fc00000, 77, 0, 0x40020001]
        self.assertFalse(semantic._calls_semantically_equal([o], [c2], {0x2220: mapped}))
        # Resolved call specs must match exact symbol identity, never substring.
        cand = {"declarations": ['extern "C" void foo(void);']}
        relocs = [{"type": "R_ARM_CALL", "symbol": "foobar", "target": 0x11000000}]
        self.assertEqual(core.build_call_specs(cand, relocs), {})
        relocs2 = [{"type": "R_ARM_CALL", "symbol": "foo", "target": 0x11000000}]
        self.assertIn(0x11000000, core.build_call_specs(cand, relocs2))
        sc = semantic._scenarios([], "medium")
        self.assertEqual(len(sc[0]["floats"]), 16)
        self.assertEqual(len(semantic._S_REGS), 16)
        self.assertTrue(any(not s["arg0_pointer_like"] for s in sc))

    def test_worker_isolated_evaluator_failure_does_not_strand_task(self):
        addr = "0x00110000"
        with self.con:
            self.con.execute("INSERT INTO functions(address,name,qualified_name,namespace,subsystem,size,status) VALUES(?,?,?,?,?,?,?)",
                             (addr, "FUN_test", "FUN_test", "Test", "test", 16, "queued"))
            self.con.execute("INSERT INTO queue(address,state,priority,created_at,updated_at) VALUES(?, 'PENDING', 10, ?, ?)",
                             (addr, core.now_iso(), core.now_iso()))
            self.con.execute("INSERT INTO settings(key,value) VALUES('worker_state','running') ON CONFLICT(key) DO UPDATE SET value='running'")
        candidate = {"return_type": "uint32_t", "param_types": [], "declarations": [], "body": "return 3;"}
        model = {"id": "opencode-go/beam-contributor", "source_tier": "go_unlimited"}
        calls = {"ai": 0}
        def fake_call(*a, **k):
            calls["ai"] += 1
            return {"ok": True, "text": json.dumps({"results": [{"address": addr, **candidate}]}),
                    "error": "", "cost": 0.0, "elapsed": 1.0}
        from moon_decomp import auto_convert
        with mock.patch.object(core, "pick_model", return_value=model), \
             mock.patch.object(core, "call_opencode", side_effect=fake_call), \
             mock.patch.object(core, "load_symbols", return_value={}), \
             mock.patch.object(core, "build_context", return_value={"address": addr, "qualified_name": "FUN_test",
                 "size": 16, "mode": "arm", "prototype": "void FUN_test(void)", "assembly": ["bx lr"]}), \
             mock.patch.object(auto_convert, "auto_candidates_for_item", return_value=[]), \
             mock.patch.object(worker, "build_batch_prompt", return_value="prompt"), \
             mock.patch.object(core, "evaluate_candidate_isolated", return_value={"tier": "FAILED", "reason": "subprocess exit=-11", "evaluator_error": True, "compile": {}, "semantic": {}}):
            worker.process_batch(0, __import__("threading").Event(), "test-owner")
        self.assertEqual(calls["ai"], 1)
        q = self.con.execute("SELECT state,lease_owner FROM queue WHERE address=?", (addr,)).fetchone()
        self.assertEqual(q["state"], "DEFERRED")
        self.assertEqual(q["lease_owner"], "")
        att = self.con.execute("SELECT stage,result FROM attempts WHERE address=? ORDER BY id DESC LIMIT 1", (addr,)).fetchone()
        self.assertEqual(att["stage"], "evaluator_failed")
        ck = core.get_pending_candidate(self.con, addr)
        self.assertIsNotNone(ck)
        self.assertEqual(ck["candidate"]["body"], candidate["body"])
        self.assertEqual(ck["candidate"]["return_type"], candidate["return_type"])

    def test_worker_early_return_releases_claimed_lease(self):
        addr = "0x00120000"
        with self.con:
            self.con.execute("INSERT INTO functions(address,name,qualified_name,namespace,subsystem,size,status) VALUES(?,?,?,?,?,?,?)",
                             (addr, "FUN_early", "FUN_early", "Early", "early", 16, "queued"))
            self.con.execute("INSERT INTO queue(address,state,priority,created_at,updated_at) VALUES(?, 'PENDING', 10, ?, ?)",
                             (addr, core.now_iso(), core.now_iso()))
        from moon_decomp import auto_convert
        ev = __import__("threading").Event(); ev.set()
        with mock.patch.object(core, "load_symbols", return_value={}), \
             mock.patch.object(core, "build_context", return_value={"address": addr,
                 "qualified_name": "FUN_early", "size": 16, "mode": "arm",
                 "prototype": "void FUN_early(void)", "assembly": ["bx lr"]}), \
             mock.patch.object(auto_convert, "auto_candidates_for_item", return_value=[]):
            worker.process_batch(1, ev, "test-owner2")
        q = self.con.execute("SELECT state,lease_owner,lease_expires_at FROM queue WHERE address=?", (addr,)).fetchone()
        self.assertEqual(q["state"], "PENDING")
        self.assertEqual(q["lease_owner"], "")
        self.assertEqual(float(q["lease_expires_at"] or 0), 0.0)

    def test_load_disasm_thumb_pop_pc_and_literal_return(self):
        mode, asm = core.load_disasm(0x00103B0C, 12)
        self.assertEqual(mode, "thumb")
        self.assertEqual(len(asm), 4)
        self.assertIn("pop", asm[-1])
        mode2, asm2 = core.load_disasm(0x00163B30, 132)
        self.assertEqual(mode2, "arm")
        self.assertGreater(len(asm2), 5)
        self.assertIn("pop", asm2[-1])

    def test_late_concurrent_failures_do_not_escalate_open_circuit(self):
        mid = "opencode-go/deepseek-v4.1-flash"
        for _ in range(2):
            core.model_record_provider_result(self.con, mid, False,
                                              resp={"error": "timeout", "timed_out": True}, elapsed=120)
        row = self.con.execute("SELECT * FROM models WHERE id=?", (mid,)).fetchone()
        self.assertEqual(core.model_circuit_status(row), "open")
        first_until = float(row["circuit_open_until"])
        failures = int(row["circuit_failures"])
        for _ in range(4):
            core.model_record_provider_result(self.con, mid, False,
                                              resp={"error": "timeout", "timed_out": True}, elapsed=120)
        row2 = self.con.execute("SELECT * FROM models WHERE id=?", (mid,)).fetchone()
        self.assertAlmostEqual(float(row2["circuit_open_until"]), first_until, delta=1.0)
        self.assertEqual(int(row2["circuit_failures"]), failures)


if __name__ == "__main__":
    unittest.main(verbosity=2)
