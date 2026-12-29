"""Regression tests for the independent audit remediation (v2)."""
from __future__ import annotations

import csv
import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import core  # noqa: E402


def write_csv(path: Path, rows: list[dict], fields: list[str] | None = None):
    path.parent.mkdir(parents=True, exist_ok=True)
    fields = fields or (list(rows[0].keys()) if rows else ["address"])
    with path.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
        w.writeheader()
        for row in rows:
            w.writerow({k: row.get(k, "") for k in fields})


MANIFEST_FIELDS = [
    "address", "retail_size", "module", "binary", "name", "namespace", "source",
    "symbol", "artifact", "adapter_mode", "adapter_macro", "adapter", "object",
    "source_status", "compile_status", "semantic_status", "asm_status",
    "runtime_ready", "runtime_tested", "subsystem", "provenance", "compiler",
    "matched_bytes", "total_bytes", "notes", "tier", "x86_status",
    "semantic_evidence", "portable_status",
]


def base_row(address: str, **extra) -> dict:
    row = {
        "address": address, "retail_size": "0x10", "module": "static.crs", "binary": "code.bin",
        "name": f"FUN_{address[2:].lower()}", "namespace": "Global", "source": "src/test.cpp",
        "symbol": f"sym_{address[2:].lower()}", "artifact": f"Auto_{address[2:].lower()}",
        "adapter_mode": "macro_select", "adapter_macro": "POKEMOON_SPLIT_FUNCTION",
        "adapter": f"src/code.bin/Auto_{address[2:].lower()}.cpp",
        "object": f"build/code.bin/Auto_{address[2:].lower()}.o",
        "source_status": "SOURCE_WRITTEN", "compile_status": "COMPILES",
        "semantic_status": "SEMANTIC_VERIFIED", "asm_status": "ASM_DIFFERENT",
        "runtime_ready": "false", "runtime_tested": "false", "subsystem": "Global",
        "provenance": "RETAIL_ORIGINAL_SYMBOL", "compiler": "arm-none-eabi-g++ 16.2.0",
        "matched_bytes": "1", "total_bytes": "16", "notes": "test", "tier": "EQUIVALENT",
        "x86_status": "COMPILES", "semantic_evidence": "", "portable_status": "PORTABLE_X86",
    }
    row.update(extra)
    return row


class LegacyClassificationTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(prefix="moon-audit-test-")
        self.base = Path(self.tmp.name)
        self.worktree = self.base / "worktree"
        self.worktree.mkdir()
        self.old = {
            "DB_PATH": core.DB_PATH, "WORKTREE": core.WORKTREE, "MAIN_ROOT": core.MAIN_ROOT,
            "CATALOG": core.CATALOG,
            "DB_EXISTS": None,
        }
        core.DB_PATH = self.base / "test.sqlite3"
        core.WORKTREE = self.worktree
        core.MAIN_ROOT = self.base / "main"
        (core.MAIN_ROOT / "analysis").mkdir(parents=True)
        (core.MAIN_ROOT / "config").mkdir(parents=True)
        core.CATALOG = core.MAIN_ROOT / "analysis/functions.csv"
        core.clear_file_caches()
        core.init_db()

    def tearDown(self):
        core.DB_PATH = self.old["DB_PATH"]
        core.WORKTREE = self.old["WORKTREE"]
        core.MAIN_ROOT = self.old["MAIN_ROOT"]
        core.CATALOG = self.old["CATALOG"]
        core.clear_file_caches()
        self.tmp.cleanup()

    def test_legacy_evidence_rules_and_tier_accounting(self):
        historical = {"tier": "EQUIVALENT", "semantic_status": "pass", "scenario_count": 8,
                      "passed_scenarios": 8, "failed_scenarios": 0, "inconclusive_scenarios": 0}
        rows = [
            base_row("0x00100000", tier="EQUIVALENT", semantic_evidence=json.dumps(historical)),
            base_row("0x00100004", tier="EQUIVALENT", semantic_evidence=""),
            base_row("0x00100008", tier="EQUIVALENT", semantic_evidence=json.dumps(
                {"tier": "EQUIVALENT", "semantic_status": "pass", "scenario_count": 8,
                 "passed_scenarios": 2, "failed_scenarios": 0, "inconclusive_scenarios": 6})),
            base_row("0x0010000C", tier="EQUIVALENT", asm_status="ASM_MATCH",
                     semantic_status="SEMANTIC_VERIFIED", source="src/autonomous/recovered_accessors.cpp"),
            base_row("0x00100010", tier="PROVISIONAL", semantic_status="SEMANTIC_UNVERIFIED",
                     asm_status="ASM_DIFFERENT"),
        ]
        self.assertEqual(core.row_verification_standard(rows[0]), "historical_summary_v1")
        self.assertTrue(core.has_sufficient_behavioral_evidence(rows[0]))
        self.assertEqual(core._effective_manifest_tier(rows[0]), "EQUIVALENT")
        self.assertEqual(core.row_verification_standard(rows[1]), "")
        self.assertEqual(core._effective_manifest_tier(rows[1]), core.LEGACY_TIER)
        # pass count below the 75% threshold is insufficient
        self.assertFalse(core.has_sufficient_behavioral_evidence(rows[2]))
        self.assertEqual(core._effective_manifest_tier(rows[2]), core.LEGACY_TIER)
        self.assertEqual(core._effective_manifest_tier(rows[3]), "MATCHING")
        self.assertEqual(core._effective_manifest_tier(rows[4]), "PROVISIONAL")

    def test_migration_preserves_source_and_separates_legacy_and_portability(self):
        addresses = ["0x00100000", "0x00100004", "0x00100008", "0x0010000C",
                     "0x00100010", "0x00100014", "0x00100018"]
        inv = [{"address": a, "size": "16"} for a in addresses]
        write_csv(core.CATALOG, inv)
        hist = {"tier": "EQUIVALENT", "semantic_status": "pass", "scenario_count": 8,
                "passed_scenarios": 8, "failed_scenarios": 0}
        main_rows = [
            base_row("0x00100000", tier="EQUIVALENT", semantic_evidence=json.dumps(hist),
                     source="src/autonomous/functional_equivalent.cpp"),
            base_row("0x00100004", tier="EQUIVALENT", semantic_evidence="",
                     source="src/reagent/yellow_clusters/cluster_x.cpp",
                     notes="Phase 4E cluster x", portable_status=""),
            base_row("0x00100008", tier="EQUIVALENT", semantic_evidence="",
                     source="src/reagent/speculative/batch_000001.cpp",
                     notes="Phase 4H compile-first speculative promotion",
                     x86_status="FAILED", portable_status=""),
            base_row("0x0010000C", tier="EQUIVALENT", semantic_evidence="",
                     source="src/pml/pokepara/core_param.cpp", notes="other legacy"),
            base_row("0x00100010", tier="MATCHING", asm_status="ASM_MATCH",
                     source="src/autonomous/recovered_accessors.cpp", semantic_evidence=""),
            base_row("0x00100014", tier="PROVISIONAL", semantic_status="SEMANTIC_UNVERIFIED",
                     asm_status="ASM_DIFFERENT"),
        ]
        write_csv(self.worktree / "config/reconstructed_functions.csv", main_rows, MANIFEST_FIELDS)
        prov_row = {
            "address": "0x00100018", "name": "Prov", "namespace": "Global", "size": "16",
            "source": "provisional/src/Auto_00100018.cpp", "symbol": "prov",
            "tier": "PROVISIONAL", "compile_status": "COMPILES", "x86_status": "COMPILES",
            "portable_status": "", "checker_status": "PASS", "semantic_status": "STATIC_REVIEWED",
            "evidence": "{}", "created_at": "2026-12-24T00:00:00+00:00", "notes": "prov",
            "candidate_json": "{}", "verifier_rev": "",
        }
        prov_fields = list(prov_row.keys())
        write_csv(self.worktree / "provisional/manifest.csv",
                  [prov_row, dict(prov_row, address="0x00100000")], prov_fields)
        con = core.connect()
        with con:
            for a in addresses:
                con.execute("INSERT OR REPLACE INTO functions(address,name,qualified_name,size,status,tier,prototype) VALUES(?,?,?,?,?,?,?)",
                            (a, a, a, 16, "queued", "", "uint32_t test(void)"))
        con.close()
        dry = core.migrate_legacy_classifications(dry_run=True)
        self.assertEqual(dry["legacy_awaiting_verification"], 3)
        self.assertEqual(dry["legacy_categories"],
                         {"legacy_ai_cluster": 1, "speculative_compile_first": 1, "other_legacy": 1})
        self.assertEqual(dry["verified_equivalent_preserved"], 1)
        result = core.migrate_legacy_classifications(dry_run=False)
        self.assertEqual(result["legacy_awaiting_verification"], 3)
        rows = {r["address"]: r for r in core.read_csv(self.worktree / "config/reconstructed_functions.csv")}
        self.assertEqual(rows["0x00100000"]["tier"], "EQUIVALENT")
        self.assertEqual(rows["0x00100004"]["tier"], core.LEGACY_TIER)
        self.assertEqual(rows["0x00100004"]["semantic_status"], core.LEGACY_SEMANTIC_STATUS)
        self.assertIn("source/compile retained", rows["0x00100004"]["notes"])
        self.assertEqual(rows["0x00100004"]["compile_status"], "COMPILES")
        self.assertEqual(rows["0x00100004"]["portable_status"], "PORTABILITY_UNCLASSIFIED")
        self.assertEqual(rows["0x00100008"]["portable_status"], "X86_BUILD_BLOCKED")
        prov_rows = {r["address"]: r for r in core.read_csv(self.worktree / "provisional/manifest.csv")}
        self.assertEqual(prov_rows["0x00100018"]["portable_status"], "PORTABILITY_UNCLASSIFIED")
        counts = core.load_manifest_counts()
        self.assertEqual(counts["matching"], 1)
        self.assertEqual(counts["bounded_behavioral_verified"], 1)
        self.assertEqual(counts["historical_behavioral_claims"], 1)
        self.assertEqual(counts["independently_reproduced_verified"], 0)
        self.assertEqual(counts["legacy_awaiting_verification"], 3)
        self.assertEqual(counts["provisional"], 2)
        self.assertEqual(counts["x86_compiled"], 6)
        self.assertEqual(counts["x86_portability_unclassified"], 2)
        self.assertEqual(counts["x86_portability_blocked"], 1)
        self.assertEqual(counts["total_reconstructed"], 7)
        self.assertEqual(counts["duplicate_provisional_addresses"], 1)
        self.assertEqual(counts["runtime_ready"], 0)
        self.assertEqual(counts["runtime_tested"], 0)
        con = core.connect()
        self.assertEqual(con.execute("SELECT status FROM functions WHERE address='0x00100004'").fetchone()[0],
                         "legacy_awaiting_verification")
        self.assertEqual(con.execute("SELECT status FROM functions WHERE address='0x00100008'").fetchone()[0],
                         "legacy_awaiting_verification")
        snap = dict(con.execute("SELECT * FROM progress_snapshots ORDER BY id DESC LIMIT 1").fetchone())
        self.assertEqual(snap["accounting_revision"], core.RUNTIME_ACCOUNTING_REVISION)
        self.assertEqual(snap["legacy_awaiting"], 3)
        self.assertEqual(snap["bounded_behavioral_verified"], 1)
        kv = core.kv_get(con, "accounting_correction")
        self.assertEqual(kv["legacy_awaiting_verification"], 3)
        con.close()


class EvidenceTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(prefix="moon-evidence-test-")
        self.base = Path(self.tmp.name)
        self.old = {"DB_PATH": core.DB_PATH, "WORKTREE": core.WORKTREE, "MAIN_ROOT": core.MAIN_ROOT, "CATALOG": core.CATALOG}
        core.DB_PATH = self.base / "test.sqlite3"
        core.WORKTREE = self.base / "worktree"
        core.WORKTREE.mkdir()
        core.MAIN_ROOT = self.base / "main"
        core.MAIN_ROOT.mkdir()
        core.CATALOG = core.MAIN_ROOT / "functions.csv"
        core.clear_file_caches()
        core.init_db()

    def tearDown(self):
        core.DB_PATH = self.old["DB_PATH"]
        core.WORKTREE = self.old["WORKTREE"]
        core.MAIN_ROOT = self.old["MAIN_ROOT"]
        core.CATALOG = self.old["CATALOG"]
        core.clear_file_caches()
        self.tmp.cleanup()

    def _evidence(self):
        candidate = {"return_type": "uint32_t", "param_types": [], "declarations": [], "body": "return 7;"}
        defn = core.make_definition(candidate, "Auto_00100000", "sym")
        compiler = {"name": "arm-none-eabi-g++", "version": "test", "version_sha256": "comp",
                    "flags": core.COMPILE_FLAGS, "flags_sha256": "flags"}
        evaluation = {
            "tier": "EQUIVALENT",
            "compile": {"compiled": True, "definition": defn,
                        "implementation_sha256": core.implementation_sha256(defn),
                        "target_code_sha256": "target", "compiler": compiler,
                        "relocations": [], "output": "ok", "matched_bytes": 2, "total_bytes": 8},
            "semantic": {
                "status": "pass", "reason": "5/5 clean simple behavioral scenarios matched (failed=0)",
                "profile": "simple", "scenario_count": 5, "passed": 5, "failed": 0,
                "inconclusive": 0, "clean_scenarios": 5, "required_clean": 4, "threshold": 4,
                "candidate_code_sha256": "code", "original_mode": "arm", "mismatches": [],
                "trusted_return_kind": "scalar32", "candidate_return_kind": "scalar32",
                "scenarios": [{"index": 0, "fill": "ptr", "seed": 101, "args": [1, 2, 3, 4],
                               "floats": [0] * 16, "data_sha256": "data", "status": "pass",
                               "returns_equal": True, "memory_equal": True, "preserved_equal": True,
                               "calls_equal": True, "calls_status": "equal"}],
            },
            "x86": {"compiled": True, "output": ""},
        }
        evidence = core.build_verification_evidence(
            "0x00100000", candidate, evaluation,
            {"return_type": "uint32_t", "prototype": "uint32_t sym(void)"}, {}, symbol="sym")
        evaluation["evidence"] = evidence
        self.assertEqual(evidence["implementation_sha256"], core.implementation_sha256(defn))
        self.assertTrue(core._evidence_valid_for_tier(evidence))
        bad = dict(evidence, status="fail")
        self.assertFalse(core._evidence_valid_for_tier(bad))
        bad2 = dict(evidence, stored_source_sha256="deadbeef")
        self.assertFalse(core._evidence_valid_for_tier(bad2))
        return candidate, evaluation

    def test_evidence_association_and_stored_source_verification(self):
        candidate, evaluation = self._evidence()
        bad_candidate, _ = self._evidence()
        # Promote with mismatched implementation hash must refuse to write source.
        bad_ev = dict(evaluation["evidence"], implementation_sha256="wrong")
        bad_eval = dict(evaluation, evidence=bad_ev)
        row = {"address": "0x00100000", "size": 8, "qualified_name": "sym", "namespace": "Global"}
        manifest = self.worktree_manifest([base_row("0x00100000", source="src/autonomous/functional_equivalent.cpp")])
        con = core.connect()
        sha = core.promote_candidate(con, row, bad_candidate, bad_eval, "sym",
                                     tier="EQUIVALENT", extra=bad_eval, commit=False)
        self.assertIsNone(sha)
        self.assertFalse((core.WORKTREE / core.FUNCTIONAL_SOURCE_REL).exists())
        self.assertEqual(len(core.read_csv(core.WORKTREE / core.MANIFEST_REL)), 1)
        # Valid evidence writes exact stored implementation and records stored hash.
        sha = core.promote_candidate(con, row, candidate, evaluation, "sym",
                                     tier="EQUIVALENT", extra=evaluation, commit=False)
        self.assertEqual(sha, "BATCH_PENDING")
        stored = (core.WORKTREE / core.FUNCTIONAL_SOURCE_REL).read_text()
        defn = core.make_definition(candidate, "Auto_00100000", "sym")
        self.assertIn(defn, stored)
        rows = core.read_csv(core.WORKTREE / core.MANIFEST_REL)
        evidence_json = json.loads(rows[0]["semantic_evidence"])
        self.assertEqual(evidence_json["implementation_sha256"], core.implementation_sha256(defn))
        self.assertEqual(evidence_json["stored_source_sha256"], core.implementation_sha256(defn))
        self.assertTrue(core._evidence_valid_for_tier(evidence_json))
        ev_rows = con.execute("SELECT implementation_sha256,stored_source_sha256 FROM verification_evidence WHERE address='0x00100000'").fetchall()
        self.assertTrue(ev_rows)
        self.assertEqual(ev_rows[0]["implementation_sha256"], ev_rows[0]["stored_source_sha256"])
        con.close()

    def worktree_manifest(self, rows):
        write_csv(core.WORKTREE / core.MANIFEST_REL, rows, MANIFEST_FIELDS)
        return rows

    def test_compile_cache_key_invalidates_on_target_compiler_changes(self):
        cand = {"return_type": "uint32_t", "param_types": [], "body": "return 1;"}
        k1 = core._compile_cache_key("arm", "0x00100000", "sym", cand, 8)
        with mock.patch.object(core, "target_code_sha256", return_value="other-target"):
            k2 = core._compile_cache_key("arm", "0x00100000", "sym", cand, 8)
        self.assertNotEqual(k1, k2)
        with mock.patch.object(core, "arm_compiler_identity", return_value={"version": "other"}):
            k3 = core._compile_cache_key("arm", "0x00100000", "sym", cand, 8)
        self.assertNotEqual(k1, k3)

    def test_x86_portability_classifier_separates_compile_and_portability(self):
        self.assertEqual(core.portable_status_from_eval({}, "COMPILES"), "PORTABILITY_UNCLASSIFIED")
        self.assertEqual(core.portable_status_from_eval({}, "FAILED"), "X86_BUILD_BLOCKED")
        self.assertEqual(core.portable_status_from_eval(
            {"compiled": True, "portable": True, "portability_issues": [], "assumption_repairs": 0, "output": ""}),
            "PORTABLE_X86")
        self.assertEqual(core.portable_status_from_eval(
            {"compiled": True, "portable": False, "portability_issues": ["32-bit pointer/int cast assumption"],
             "assumption_repairs": 1, "output": ""}), "COMPILES_32BIT_ASSUMPTIONS")


class PublicationHygieneTests(unittest.TestCase):
    def test_no_hardcoded_local_home_paths_in_publishable_code_config_docs(self):
        paths = []
        for pattern in ("services/moon_decomp/*.py", "services/moon_decomp/systemd/*",
                        "scripts/*.py", "scripts/*.sh", "scripts/reagent/*.py",
                        "README.md", "docs/*.md", "pc/native/README.md",
                        "third_party/triaevum/Nebby_PROVENANCE.md"):
            paths.extend(ROOT.glob(pattern))
        offenders = []
        for path in sorted(set(paths)):
            try:
                text = path.read_text(encoding="utf-8", errors="ignore")
            except Exception:
                continue
            if "/home/" + "grand" in text:
                offenders.append(str(path.relative_to(ROOT)))
        self.assertEqual(offenders, [])

    def test_oot3d_title_shader_artifacts_are_not_present(self):
        base = ROOT / "third_party/triaevum/tools/oot3d"
        for rel in (
            "native_pica_frontend/oot3d_translated_vertex_programs.h",
            "native_pica_frontend/oot3d_native_vertex_binaries.h",
            "native_pica_frontend/oot3d_translated_vertex_programs.provenance.json",
            "native_pica_frontend/oot3d_native_vertex_binaries.provenance.json",
        ):
            self.assertFalse((base / rel).exists(), rel)
        shader_gen = (base / "native_pica_frontend/oot3d_native_pica_shader_gen.cpp").read_text()
        self.assertIn("__has_include", shader_gen)
        self.assertTrue((base / "native_pica_frontend/EXCLUDED_TITLE_ARTIFACTS.md").exists())


if __name__ == "__main__":
    unittest.main(verbosity=2)
