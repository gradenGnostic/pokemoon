"""Synthetic ARM regression tests for semantic verifier correctness fixes.

All functions are hand-encoded ARM instructions written into a temporary fake
retail code image; no retail game binary is required.
"""
from __future__ import annotations

import struct
import sys
import tempfile
import unittest
import zlib
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import semantic  # noqa: E402

BASE = 0x00100000
CAND = 0x10000000


def arm_words(*words: int) -> bytes:
    return b"".join(struct.pack("<I", w & 0xFFFFFFFF) for w in words)


def mov(rd: int, imm8: int) -> int:
    return 0xE3A00000 | ((rd & 0xF) << 12) | (imm8 & 0xFF)


def add_imm(rd: int, rn: int, imm8: int) -> int:
    return 0xE2800000 | ((rn & 0xF) << 16) | ((rd & 0xF) << 12) | (imm8 & 0xFF)


def mov_reg(rd: int, rm: int) -> int:
    return 0xE1A00000 | ((rd & 0xF) << 12) | (rm & 0xF)


def mov_lsl(rd: int, rm: int, shift: int) -> int:
    return 0xE1A00000 | ((rd & 0xF) << 12) | ((shift & 0x1F) << 7) | (rm & 0xF)


def ldr(rd: int, rn: int) -> int:
    return 0xE5900000 | ((rn & 0xF) << 16) | ((rd & 0xF) << 12)


def str_(rd: int, rn: int) -> int:
    return 0xE5800000 | ((rn & 0xF) << 16) | ((rd & 0xF) << 12)


def bl(from_addr: int, target: int) -> int:
    delta = (target - (from_addr + 8)) >> 2
    return 0xEB000000 | (delta & 0xFFFFFF)


def b(from_addr: int, target: int) -> int:
    delta = (target - (from_addr + 8)) >> 2
    return 0xEA000000 | (delta & 0xFFFFFF)


PUSH_LR = 0xE52DE004
POP_PC = 0xE49DF004
BX_LR = 0xE12FFF1E
NOP = 0xE1A00000


class SemanticVerifierRegressionTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(prefix="moon-sem-test-")
        self.dir = Path(self.tmp.name)
        self.old_code = semantic.CODE_BIN
        self.old_cache = semantic.CACHE_DB
        semantic.CODE_BIN = self.dir / "code.bin"
        semantic.CACHE_DB = self.dir / "semantic.sqlite3"
        semantic._ORIG_MEM_CACHE.clear()
        self.code = bytearray(0x4000)

    def tearDown(self):
        semantic.CODE_BIN = self.old_code
        semantic.CACHE_DB = self.old_cache
        semantic._ORIG_MEM_CACHE.clear()
        self.tmp.cleanup()

    def fake_retail(self, address: int, code: bytes):
        off = address - BASE
        self.code[off:off + len(code)] = code
        semantic.CODE_BIN.write_bytes(bytes(self.code))

    def run_pair(self, address: int, original: bytes, candidate: bytes, *,
                 return_type="uint32_t", candidate_return_type="uint32_t",
                 call_specs=None, size=None):
        self.fake_retail(address, original)
        return semantic.semantic_equivalence(
            hex(address), size or len(original), candidate,
            original_mode="arm", disasm=None,
            return_type=return_type,
            candidate_return_type=candidate_return_type,
            call_specs=call_specs or {},
        )

    def test_call_target_identity_is_never_ignored(self):
        o = {"target": 0x00100800, "args": [1, 2, 3, 4], "stack_args": [], "fp_args": [0, 0, 0, 0]}
        c = {"target": 0x11123450, "args": [1, 2, 3, 4], "stack_args": [], "fp_args": [0, 0, 0, 0]}
        # Different targets with identical args and no mapping must NOT compare equal.
        self.assertFalse(semantic._calls_semantically_equal([o], [c], {}))
        self.assertEqual(semantic._calls_comparison([o], [c], {})[0], "unresolved")
        # Explicit mapping to the exact retail target resolves identity.
        spec = {c["target"]: {"name": "helper", "target": 0x00100800, "locations": [["r", 0]], "arity": 1}}
        self.assertTrue(semantic._calls_semantically_equal([o], [c], spec))
        # A mapping to a different retail target is a confirmed mismatch.
        bad = {c["target"]: {"name": "helper", "target": 0x00100804, "locations": [["r", 0]], "arity": 1}}
        self.assertEqual(semantic._calls_comparison([o], [c], bad)[0], "different")

    def test_unresolved_call_identity_produces_inconclusive_not_pass(self):
        addr = BASE
        helper_target = BASE + 0x800
        # Tail branch keeps LR=RET_ADDR, so a helper branch is an external call.
        orig = arm_words(mov(0, 5), b(addr + 4, helper_target))
        slot = zlib.crc32(b"stub:helper") & 0x3FFF
        stub_target = semantic.EXTERNAL_STUB_BASE + slot * 4
        cand = arm_words(mov(0, 5), b(CAND + 4, stub_target))
        self.fake_retail(addr, orig)
        result = semantic.semantic_equivalence(
            hex(addr), len(orig), cand, original_mode="arm", disasm=None,
            return_type="uint32_t", candidate_return_type="uint32_t", call_specs={})
        self.assertEqual(result["status"], "inconclusive")
        self.assertIn("unresolved external call identity", result["reason"])

    def test_wrong_call_identity_mapping_fails(self):
        addr = BASE
        helper_target = BASE + 0x800
        orig = arm_words(mov(0, 5), b(addr + 4, helper_target))
        slot = zlib.crc32(b"stub:helper") & 0x3FFF
        stub_target = semantic.EXTERNAL_STUB_BASE + slot * 4
        cand = arm_words(mov(0, 5), b(CAND + 4, stub_target))
        spec = {stub_target: {"name": "helper", "target": helper_target + 4,
                              "locations": [["r", 0]], "arity": 1}}
        result = self.run_pair(addr, orig, cand, call_specs=spec)
        self.assertEqual(result["status"], "fail")

    def test_candidate_cannot_choose_void_to_skip_trusted_return(self):
        addr = BASE
        orig = arm_words(mov(0, 5), BX_LR)
        cand = arm_words(mov(0, 7), BX_LR)
        result = self.run_pair(addr, orig, cand, return_type="uint32_t",
                               candidate_return_type="void")
        self.assertEqual(result["status"], "inconclusive")
        self.assertIn("incompatible with trusted type", result["reason"])
        # A trusted type mismatch with the same return width is a real fail.
        result2 = self.run_pair(addr, orig, cand, return_type="uint32_t",
                                candidate_return_type="uint32_t")
        self.assertEqual(result2["status"], "fail")

    def test_unknown_trusted_return_type_is_inconclusive(self):
        addr = BASE
        orig = arm_words(mov(0, 5), BX_LR)
        result = self.run_pair(addr, orig, orig, return_type="undefined",
                               candidate_return_type="uint32_t")
        self.assertEqual(result["status"], "inconclusive")
        self.assertIn("trusted function return type", result["reason"])

    def test_64_bit_integer_return_comparison_uses_r0_and_r1(self):
        addr = BASE
        orig = arm_words(mov(0, 1), mov(1, 2), BX_LR)
        same = arm_words(mov(0, 1), mov(1, 2), BX_LR)
        diff = arm_words(mov(0, 1), mov(1, 3), BX_LR)
        self.assertEqual(self.run_pair(addr, orig, same, return_type="uint64_t",
                                       candidate_return_type="uint64_t")["status"], "pass")
        self.assertEqual(self.run_pair(addr, orig, diff, return_type="uint64_t",
                                       candidate_return_type="uint64_t")["status"], "fail")

    def test_scenarios_include_non_pointer_first_arguments(self):
        simple = semantic._scenarios(None, "simple")
        medium = semantic._scenarios(None, "medium")
        complex_ = semantic._scenarios(None, "complex")
        self.assertEqual(len(simple), 5)
        self.assertEqual(sum(1 for s in simple if not s["arg0_pointer_like"]), 1)
        self.assertEqual(sum(1 for s in medium if not s["arg0_pointer_like"]), 2)
        self.assertEqual(sum(1 for s in complex_ if not s["arg0_pointer_like"]), 4)
        self.assertTrue(any(s["args"][0] == 0 for s in complex_))
        self.assertTrue(any(s["args"][0] == 0xFFFFFFFF for s in complex_))

    def test_pointer_only_function_still_passes_with_scalar_scenarios_inconclusive(self):
        addr = BASE
        code = arm_words(ldr(0, 0), BX_LR)
        result = self.run_pair(addr, code, code, return_type="uint32_t",
                               candidate_return_type="uint32_t")
        self.assertEqual(result["status"], "pass")
        self.assertGreaterEqual(result["clean_scenarios"], 4)
        self.assertGreaterEqual(result["inconclusive"], 1)

    def test_external_data_memory_is_compared(self):
        addr = BASE
        prefix = [mov(0, 0x12), mov_lsl(0, 0, 24), mov(1, 7), str_(1, 0), BX_LR]
        orig = arm_words(*prefix)
        cand = arm_words(mov(0, 0x12), mov_lsl(0, 0, 24), mov(1, 8), str_(1, 0), BX_LR)
        result = self.run_pair(addr, orig, cand, return_type="void",
                               candidate_return_type="void")
        self.assertEqual(result["status"], "fail")
        diffs = [d for d in (result["scenarios"][0].get("memory_diffs") or [])
                 if d.get("region") == "external_data"]
        self.assertTrue(diffs)

    def test_external_callee_side_effect_is_modeled(self):
        addr = BASE
        helper_target = BASE + 0x800
        orig = arm_words(PUSH_LR, mov_reg(4, 0), bl(addr + 8, helper_target), ldr(0, 4), POP_PC)
        slot = zlib.crc32(b"stub:helper") & 0x3FFF
        stub_target = semantic.EXTERNAL_STUB_BASE + slot * 4
        cand = arm_words(PUSH_LR, mov_reg(4, 0), bl(CAND + 8, stub_target), mov(0, 0), POP_PC)
        spec = {stub_target: {"name": "helper", "target": helper_target,
                              "locations": [["r", 0]], "arity": 1}}
        result = self.run_pair(addr, orig, cand, call_specs=spec)
        self.assertEqual(result["status"], "fail")

    def test_boundary_fallthrough_is_inconclusive(self):
        addr = BASE
        orig = arm_words(mov(0, 1))  # no return instruction within declared size
        cand = arm_words(mov(0, 1), BX_LR)
        result = self.run_pair(addr, orig, cand, size=4)
        self.assertEqual(result["status"], "inconclusive")
        self.assertTrue(any("boundary" in (r.get("reason") or "") for r in result["scenarios"]))

    def test_callee_saved_register_clobber_is_detected(self):
        addr = BASE
        orig = arm_words(mov(0, 0), BX_LR)
        cand = arm_words(mov(0, 0), mov(4, 1), BX_LR)
        result = self.run_pair(addr, orig, cand)
        self.assertEqual(result["status"], "fail")
        self.assertTrue(any((r.get("abi_mismatches") or []) for r in result["scenarios"]))


if __name__ == "__main__":
    unittest.main(verbosity=2)
