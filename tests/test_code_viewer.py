"""Tests for the dashboard VS Code-style source viewer backend."""
from __future__ import annotations
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import core, web  # noqa: E402


class CodeViewerTests(unittest.TestCase):
    def test_catalog_categories_and_search(self):
        d = web.code_catalog_data(limit=10)
        self.assertGreater(d["all_code_total"], 9000)
        cats = {c["key"]: c for c in d["categories"]}
        for key in ("gpu_rendering", "pokemon_catching", "battle", "audio", "savedata"):
            self.assertIn(key, cats)
            self.assertGreater(cats[key]["count"], 0, key)
        gpu = web.code_catalog_data(category="gpu_rendering", limit=200)
        self.assertGreater(gpu["total"], 50)
        self.assertTrue(all("gpu_rendering" in r["categories"] for r in gpu["rows"]))
        names = [r["qualified_name"] for r in gpu["rows"]]
        self.assertTrue(any(("render" in n.lower() or "CTRGL" in n or "gfx" in n.lower()) for n in names))
        catching = web.code_catalog_data(q="Capture", category="pokemon_catching", limit=20)
        self.assertGreater(catching["total"], 0)
        self.assertTrue(all("pokemon_catching" in r["categories"] for r in catching["rows"]))
        self.assertTrue(any("Capture" in r["qualified_name"] for r in catching["rows"]))
        prov = web.code_catalog_data(kind="provisional", limit=10)
        self.assertTrue(all(r["tier"] == "PROVISIONAL" for r in prov["rows"]))

    def test_source_extraction_for_monolith_yellow_and_provisional(self):
        ev = web.code_source_data("0x004AB320")
        self.assertTrue(ev["extracted"])
        self.assertIn("Auto_004ab320", ev["code"])
        self.assertIn("Autonomous reconstruction [EQUIVALENT] 0x004AB320", ev["code"])
        self.assertGreater(ev["total_lines"], 1000)
        self.assertGreaterEqual(ev["start_line"], 1)
        self.assertLessEqual(ev["end_line"], ev["total_lines"])
        yellow = web.code_source_data("0x00464D10")
        self.assertTrue(yellow["extracted"])
        self.assertIn("YellowLeaf_00464d10", yellow["code"])
        prov = web.code_source_data("0x0030F8B4")
        self.assertFalse(prov["extracted"])
        self.assertTrue(prov["full_file"])
        self.assertIn("sub_499a50", prov["code"])
        with self.assertRaises(web.HTTPException) as cm:
            web.code_source_data("bad-address")
        self.assertEqual(cm.exception.status_code, 400)
        with self.assertRaises(web.HTTPException) as cm2:
            web.code_source_data("0x00000000")
        self.assertEqual(cm2.exception.status_code, 404)

    def test_dashboard_contains_code_workbench_controls(self):
        html = (ROOT / "services/moon_decomp/dashboard.html").read_text(encoding="utf-8")
        for token in ('id="view-code"', 'id="codeSearch"', 'id="codeCategories"',
                      'id="codeFileList"', 'id="codeTabs"', 'id="codeEditor"',
                      'id="codeInfo"', 'openCodeFile', 'highlightCodeLine'):
            self.assertIn(token, html)

    def test_dashboard_audit_v2_metrics_and_history_note(self):
        html = (ROOT / "services/moon_decomp/dashboard.html").read_text(encoding="utf-8")
        for token in ("Bounded Behavioral Verification", "Legacy Source Awaiting Verification",
                      "Provisional Implementations", "Total Reconstructed Source",
                      "x86-64 Compilation", "x86-64 Portability", "Fully Linked Coverage",
                      "Runtime-Ready Functions", "Runtime-Tested Functions",
                      'id="historyNote"', 'value="legacy"', "historical claims",
                      "independently reproduced v2", "accounting_revision"):
            self.assertIn(token, html, token)


if __name__ == "__main__":
    unittest.main(verbosity=2)
