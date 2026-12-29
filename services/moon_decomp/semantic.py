#!/usr/bin/env python3
"""Automated ARM behavioral equivalence using Unicorn.

Compares a retail ARM function in code.bin against a compiled candidate function
using deterministic boundary/randomized scenarios. Observables include return
registers, VFP return registers, non-stack memory (data structures/globals),
memory reads/writes, and external function calls with argument registers.
"""

from __future__ import annotations

import hashlib
import os
import random
import re
import struct
from pathlib import Path
import json
import sqlite3

from unicorn import (
    Uc, UC_ARCH_ARM, UC_MODE_ARM, UC_MODE_LITTLE_ENDIAN,
    UC_PROT_READ, UC_PROT_WRITE, UC_PROT_EXEC,
    UC_HOOK_CODE, UC_HOOK_MEM_READ, UC_HOOK_MEM_WRITE, UC_HOOK_MEM_UNMAPPED,
    UcError,
)
from unicorn import arm_const as arm

CODE_BIN = Path(
    os.environ.get("MOON_CODE_BIN")
    or (Path(__file__).resolve().parents[2] / "extracted/exefs/code.bin")
)
CODE_BASE = 0x00100000
CODE_MAP_PAGES = 0x600  # 6 MB covers retail code.bin
CAND_BASE = 0x10000000
DATA_BASE = 0x30000000
DATA_SIZE = 0x20000
STACK_BASE = 0x20000000
STACK_SIZE = 0x100000
SP_INIT = STACK_BASE + 0x80000
RET_ADDR = 0x50000000
PAGE = 0x1000
TIMEOUT_US = 400_000
INSN_LIMIT = 120_000
MAX_EXTRA_PAGES = 128
CACHE_DB = Path.home() / ".local/share/moon-decomp/moon_decomp.sqlite3"
SEMANTIC_CACHE_VERSION = "semantic_v4"
# v4: strict call-target identity, trusted signatures, 64-bit returns,
# external-data comparison, callee side effects, boundary fallthrough checks,
# callee-saved register/ABI checks, and conservative inconclusive outcomes.
BOUNDARY_CACHE_TAG = "boundaryfix_v3_fp_ext_abi"
EXTERNAL_STUB_BASE = 0x11000000
EXTERNAL_STUB_SIZE = 0x10000
EXTERNAL_DATA_BASE = 0x12000000
EXTERNAL_DATA_SIZE = 0x10000


def _align_down(value: int, align: int = PAGE) -> int:
    return value & ~(align - 1)


def _align_up(value: int, align: int = PAGE) -> int:
    return (value + align - 1) & ~(align - 1)


def _s_bits(uc: Uc, reg):
    try:
        return int(uc.reg_read(reg)) & 0xFFFFFFFF
    except Exception:
        return 0


_S_REGS = [getattr(arm, f"UC_ARM_REG_S{i}", arm.UC_ARM_REG_S0) for i in range(16)]
_D_REG_REGS = [getattr(arm, f"UC_ARM_REG_D{i}", arm.UC_ARM_REG_D0) for i in range(8)]
_SAVED_S_REGS = [getattr(arm, f"UC_ARM_REG_S{i}", arm.UC_ARM_REG_S0) for i in range(16, 32)]
_SAVED_D_REGS = [getattr(arm, f"UC_ARM_REG_D{i}", arm.UC_ARM_REG_D0) for i in range(8, 16)]
_PRESERVED_CORE = [getattr(arm, f"UC_ARM_REG_R{i}") for i in range(4, 12)] + [arm.UC_ARM_REG_SP]


def _vfp_state(uc: Uc) -> dict:
    out = {}
    for i, reg in enumerate(_S_REGS):
        try:
            out[f"s{i}"] = int(uc.reg_read(reg)) & 0xFFFFFFFF
        except Exception:
            out[f"s{i}"] = 0
    for i, reg in enumerate(_D_REG_REGS):
        try:
            out[f"d{i}"] = int(uc.reg_read(reg)) & 0xFFFFFFFFFFFFFFFF
        except Exception:
            out[f"d{i}"] = 0
    return out


def _preserved_state(uc: Uc) -> dict:
    out = {}
    for i, reg in enumerate(range(4, 12)):
        try:
            out[f"r{reg}"] = int(uc.reg_read(getattr(arm, f"UC_ARM_REG_R{reg}"))) & 0xFFFFFFFF
        except Exception:
            out[f"r{reg}"] = 0
    try:
        out["sp"] = int(uc.reg_read(arm.UC_ARM_REG_SP)) & 0xFFFFFFFF
    except Exception:
        out["sp"] = 0
    for i, reg in enumerate(_SAVED_S_REGS, start=16):
        try:
            out[f"s{i}"] = int(uc.reg_read(reg)) & 0xFFFFFFFF
        except Exception:
            out[f"s{i}"] = 0
    for i, reg in enumerate(_SAVED_D_REGS, start=8):
        try:
            out[f"d{i}"] = int(uc.reg_read(reg)) & 0xFFFFFFFFFFFFFFFF
        except Exception:
            out[f"d{i}"] = 0
    return out


def _stub_return_values() -> list[int]:
    # Deterministic non-zero/edge return values for successive external calls.
    return [1, 0, 0xFFFFFFFF, 0x7FFFFFFF, DATA_BASE + 0x5000, 0x80000000, 0x100, 0xFFFF]


def _stub_return_register_values(call_index: int) -> tuple[int, int, int]:
    vals = _stub_return_values()
    v = vals[call_index % len(vals)]
    fl = _float_bits((0.0, 1.5, -2.25, 3.0, -0.5, 2.0, -1.0, 4.25)[call_index % 8])
    return v & 0xFFFFFFFF, fl & 0xFFFFFFFF, ((v >> 32) & 0xFFFFFFFF)


def _float_bits(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", float(value)))[0]


def _make_data(seed: int, mode: str) -> bytes:
    rng = random.Random(seed)
    if mode == "zero":
        return bytes(DATA_SIZE)
    if mode == "ff":
        return bytes([0xFF]) * DATA_SIZE
    if mode == "pattern":
        return bytes((i * 37 + seed * 11) & 0xFF for i in range(DATA_SIZE))
    if mode == "ptr":
        buf = bytearray(DATA_SIZE)
        for off in range(0, DATA_SIZE, 4):
            # Every aligned word is a valid pointer into the shared object region,
            # allowing pointer/field chasing to exercise non-trivial values.
            target = DATA_BASE + 0x1000 + (rng.randrange(DATA_SIZE - 0x2000) & ~3)
            buf[off:off + 4] = struct.pack("<I", target)
        return bytes(buf)
    return bytes(rng.randrange(256) for _ in range(DATA_SIZE))


def _const_values_from_disasm(disasm: list[str] | None) -> list[int]:
    out = [0, 1, 2, 3, 0x7F, 0x80, 0xED, 0xFF, 0x100, 0xFFFF, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]
    if not disasm:
        return out
    import re
    for line in disasm:
        for m in re.finditer(r"#(-?(?:0x[0-9a-fA-F]+|\d+))", line):
            try:
                v = int(m.group(1), 0) & 0xFFFFFFFF
            except Exception:
                continue
            if v not in out:
                out.append(v)
        if len(out) >= 32:
            break
    return out


def _scenario_profile(disasm: list[str] | None, size: int) -> str:
    text = "\n".join(disasm or [])
    if size <= 16 and not any(tok in text for tok in (" bl ", " str", " stm", " ldm", " push", " vstr", " bne", " beq", " b ")):
        return "simple"
    if size >= 64 or any(tok in text for tok in (" bl ", " str", " stm", " ldm", " push", " vstr", " vmul", " vadd", " sdiv", " udiv")):
        return "complex"
    return "medium"


def _scenarios(disasm: list[str] | None, profile: str = "medium") -> list[dict]:
    consts = _const_values_from_disasm(disasm)
    # Keep a majority of pointer-like first arguments for typical member/thunk
    # functions, but exercise scalar/zero/edge first arguments as well.
    # simple=4 pointer + 1 scalar, medium=6 pointer + 2 scalar,
    # complex=8 pointer + 4 scalar.
    specs = [
        ("ptr", 101, "A", None), ("random", 202, "B", None),
        ("zero", 303, "C", None), ("ff", 404, "D", 0),
        ("pattern", 505, "E", None), ("ptr", 606, "F", None),
        ("random", 707, "A", 1), ("ptr", 808, "B", None),
        ("random", 909, "C", None), ("zero", 1111, "E", 0xFFFFFFFF),
        ("pattern", 1212, "F", None), ("random", 1313, "A", consts[0]),
    ]
    if profile == "simple":
        specs = specs[:5]
    elif profile != "complex":
        specs = specs[:8]
    scenarios = []
    for idx, (fill, seed, arg_case, scalar_arg0) in enumerate(specs):
        rng = random.Random(seed)
        c0 = consts[idx % len(consts)]
        c1 = consts[(idx * 3 + 1) % len(consts)]
        c2 = consts[(idx * 5 + 2) % len(consts)]
        if arg_case == "A":
            args = [DATA_BASE + 0x1000, 0, 1, 0]
        elif arg_case == "B":
            args = [DATA_BASE + 0x1040, 0xFFFFFFFF, 0x80000000, 0x7FFFFFFF]
        elif arg_case == "C":
            args = [DATA_BASE + 0x1080, DATA_BASE + 0x2000, DATA_BASE + 0x3000, DATA_BASE + 0x4000]
        elif arg_case == "D":
            args = [DATA_BASE + 0x10C0, rng.getrandbits(32), rng.getrandbits(32), rng.getrandbits(32)]
        elif arg_case == "E":
            args = [DATA_BASE + 0x1100, c0, c1, c2]
        else:
            args = [DATA_BASE + 0x1240, rng.getrandbits(32), DATA_BASE + 0x2400, c0]
        if scalar_arg0 is not None:
            args[0] = scalar_arg0
        base_floats = [0.0, 1.5, -2.25, float((seed % 17) - 8) + 0.125,
                       float((seed % 13) - 6) * 0.5, 2.0, -1.0, 4.25,
                       float((seed % 7) - 3), 0.5, -4.0, 8.0,
                       float((seed % 11) - 5) + 0.25, 1.0, -2.0, 3.75]
        data = _make_data(seed, fill)
        scenarios.append({"fill": fill, "seed": seed, "args": [a & 0xFFFFFFFF for a in args],
                          "arg0_pointer_like": scalar_arg0 is None,
                          "floats": [_float_bits(f) for f in base_floats],
                          "data": data, "data_sha": hashlib.sha256(data).hexdigest()})
    return scenarios


class ArmSide:
    """One emulated executable side (original ARM or compiled candidate)."""

    def __init__(self, code: bytes, base: int, mode: str, func_start: int, func_end: int,
                 include_retail_code: bool):
        self.base = base
        self.mode = mode
        self.func_start = func_start
        self.func_end = func_end
        self.is_original = base < CAND_BASE
        self.reads: list[tuple[int, int, int]] = []
        self.writes: list[tuple[int, int, int]] = []
        self.calls: list[dict] = []
        self.extra_pages: set[int] = set()
        self.error = ""
        self.boundary_fallthrough = False
        self.uc = Uc(UC_ARCH_ARM, UC_MODE_ARM | UC_MODE_LITTLE_ENDIAN)
        self.uc.mem_map(CODE_BASE, CODE_MAP_PAGES * PAGE, UC_PROT_READ | UC_PROT_EXEC)
        if include_retail_code or base == CODE_BASE:
            if CODE_BIN.exists():
                retail = CODE_BIN.read_bytes()
                self.uc.mem_write(CODE_BASE, retail[:CODE_MAP_PAGES * PAGE])
        else:
            # Still expose retail constants to candidate code if it reads them.
            if CODE_BIN.exists():
                retail = CODE_BIN.read_bytes()
                self.uc.mem_write(CODE_BASE, retail[:CODE_MAP_PAGES * PAGE])
        already_mapped = CODE_BASE <= base < CODE_BASE + CODE_MAP_PAGES * PAGE
        if not already_mapped:
            self.uc.mem_map(_align_down(base), _align_up(max(len(code), 16)), UC_PROT_READ | UC_PROT_EXEC)
            self.uc.mem_write(base, code)
        self.uc.mem_map(DATA_BASE, DATA_SIZE, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_map(STACK_BASE, STACK_SIZE, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_map(RET_ADDR, PAGE, UC_PROT_READ)
        # Deterministic mapped external call stubs and extern-data area. The code
        # hook records calls and returns zero without executing these bytes; the
        # mapped BX LR payload is a safety net for direct branch execution.
        self.uc.mem_map(EXTERNAL_STUB_BASE, EXTERNAL_STUB_SIZE, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(EXTERNAL_STUB_BASE, (b"\x1e\xff\x2f\xe1" * (EXTERNAL_STUB_SIZE // 4)))
        self.uc.mem_map(EXTERNAL_DATA_BASE, EXTERNAL_DATA_SIZE, UC_PROT_READ | UC_PROT_WRITE)
        self.ctx = self.uc.context_save()
        self.uc.hook_add(UC_HOOK_CODE, self._hook_code)
        self.uc.hook_add(UC_HOOK_MEM_READ, self._hook_read)
        self.uc.hook_add(UC_HOOK_MEM_WRITE, self._hook_write)
        self.uc.hook_add(UC_HOOK_MEM_UNMAPPED, self._hook_unmapped)

    def _own_code(self, address: int) -> bool:
        return self.base <= address < self.base + max(self.func_end - self.func_start, 16)

    def _in_fixed_range(self, address: int) -> bool:
        if DATA_BASE <= address < DATA_BASE + DATA_SIZE:
            return True
        if STACK_BASE <= address < STACK_BASE + STACK_SIZE:
            return True
        if CODE_BASE <= address < CODE_BASE + CODE_MAP_PAGES * PAGE:
            return True
        if RET_ADDR <= address < RET_ADDR + PAGE:
            return True
        if _align_down(self.base) <= address < _align_up(self.base + max(self.func_end - self.func_start, 16)):
            return True
        return False

    def _hook_unmapped(self, uc, access, address, size, value, user_data):
        if address < PAGE:
            # Never fabricate the null page; null/invalid scalar arguments must
            # remain observable failures rather than clean emulated reads.
            return False
        page = _align_down(address)
        if len(self.extra_pages) >= MAX_EXTRA_PAGES:
            return False
        try:
            uc.mem_map(page, PAGE, UC_PROT_READ | UC_PROT_WRITE)
            self.extra_pages.add(page)
            return True
        except Exception:
            return False

    def _hook_read(self, uc, access, address, size, value, user_data):
        if STACK_BASE <= address < STACK_BASE + STACK_SIZE:
            return
        if CODE_BASE <= address < CODE_BASE + CODE_MAP_PAGES * PAGE and self.base == CODE_BASE:
            return
        if self._own_code(address):
            return
        try:
            val = int.from_bytes(uc.mem_read(address, size), "little")
        except Exception:
            val = 0
        self.reads.append((address, size, val))

    def _hook_write(self, uc, access, address, size, value, user_data):
        if STACK_BASE <= address < STACK_BASE + STACK_SIZE:
            return
        if CODE_BASE <= address < CODE_BASE + CODE_MAP_PAGES * PAGE and self.base == CODE_BASE:
            return
        if self._own_code(address):
            return
        self.writes.append((address, size, value & 0xFFFFFFFF))

    def _apply_stub_side_effects(self, uc: Uc, args: list[int], call_index: int) -> list[dict]:
        """Deterministically mutate writable pointer arguments like a simple callee.

        Both sides receive the same stub side effects. Candidates that ignore or
        mis-handle callee-populated memory are therefore detected through the
        final memory comparison instead of both sides silently observing zeros.
        """
        values = [0x13579BDF, 0x2468ACE0, 0xFFFFFFFF, 0x00000001,
                  0x80000000, 0x00000000, 0x00000100, 0x0000FFFF]
        writes = []
        for idx, raw in enumerate(args[:4]):
            addr = int(raw) & 0xFFFFFFFF
            writable = False
            if DATA_BASE <= addr and addr + 4 <= DATA_BASE + DATA_SIZE:
                writable = True
            elif EXTERNAL_DATA_BASE <= addr and addr + 4 <= EXTERNAL_DATA_BASE + EXTERNAL_DATA_SIZE:
                writable = True
            elif any(page <= addr and addr + 4 <= page + PAGE for page in self.extra_pages):
                writable = True
            if not writable:
                continue
            value = values[call_index % len(values)] ^ (idx * 0x01010101)
            try:
                uc.mem_write(addr, struct.pack("<I", value & 0xFFFFFFFF))
                writes.append({"address": addr, "size": 4, "value": value & 0xFFFFFFFF})
            except Exception:
                pass
        return writes

    def _hook_code(self, uc, address, size, user_data):
        if address == RET_ADDR:
            uc.emu_stop()
            return
        if address == self.func_end:
            # Reaching the declared end sequentially is a fallthrough, not a
            # normal return. Never silently treat it as a clean completion.
            self.boundary_fallthrough = True
            if not self.is_original:
                self.error = "candidate fell through declared function boundary"
            else:
                uc.reg_write(arm.UC_ARM_REG_PC, RET_ADDR)
            uc.emu_stop()
            return
        if self.func_start <= address < self.func_end:
            return
        # Treat any code outside the target function as an external call stub.
        lr = uc.reg_read(arm.UC_ARM_REG_LR)
        lr_pc = lr & ~1 if self.mode == "thumb" else lr
        args = [int(uc.reg_read(r)) & 0xFFFFFFFF for r in (
            arm.UC_ARM_REG_R0, arm.UC_ARM_REG_R1, arm.UC_ARM_REG_R2, arm.UC_ARM_REG_R3)]
        sp = int(uc.reg_read(arm.UC_ARM_REG_SP)) & 0xFFFFFFFF
        stack_args = []
        for i in range(4):
            try:
                stack_args.append(int.from_bytes(uc.mem_read(sp + i * 4, 4), "little"))
            except Exception:
                stack_args.append(0)
        vfp = _vfp_state(uc)
        call_index = len(self.calls)
        ret_r0, ret_s0, ret_hi = _stub_return_register_values(call_index)
        memory_writes = self._apply_stub_side_effects(uc, args, call_index)
        self.calls.append({
            "target": address, "args": args, "stack_args": stack_args,
            "fp_args": [vfp[f"s{i}"] for i in range(4)],
            "fp_s": [vfp[f"s{i}"] for i in range(16)],
            "fp_d": [vfp[f"d{i}"] for i in range(8)],
            "stub_return": ret_r0, "memory_writes": memory_writes,
        })
        def _stub_return_and_resume(next_pc: int, stop: bool = False) -> None:
            uc.reg_write(arm.UC_ARM_REG_R0, ret_r0)
            uc.reg_write(arm.UC_ARM_REG_R1, 0)
            uc.reg_write(arm.UC_ARM_REG_R2, 0)
            uc.reg_write(arm.UC_ARM_REG_R3, 0)
            try:
                uc.reg_write(arm.UC_ARM_REG_S0, ret_s0)
                uc.reg_write(arm.UC_ARM_REG_S1, ret_hi)
            except Exception:
                pass
            uc.reg_write(arm.UC_ARM_REG_PC, next_pc)
            if stop:
                uc.emu_stop()
        if lr_pc == RET_ADDR:
            # Tail call/branch out: deterministic stub callee return completes the function.
            _stub_return_and_resume(RET_ADDR, stop=True)
            return
        if self.func_start <= lr_pc <= self.func_end:
            _stub_return_and_resume(lr_pc | (1 if self.mode == "thumb" else 0))
            return
        self.error = f"unexpected branch to 0x{address:08X} (lr=0x{lr:08X})"
        uc.emu_stop()

    def reset(self, data: bytes) -> None:
        self.uc.context_restore(self.ctx)
        self.uc.mem_write(DATA_BASE, data)
        self.uc.mem_write(EXTERNAL_DATA_BASE, bytes(EXTERNAL_DATA_SIZE))
        # Clear prior scratch stack/extra pages so uninitialized memory is deterministic.
        self.uc.mem_write(STACK_BASE + 0x70000, bytes(0x2000))
        for page in list(self.extra_pages):
            try:
                self.uc.mem_write(page, bytes(PAGE))
            except Exception:
                pass
        self.reads = []
        self.writes = []
        self.calls = []
        self.error = ""
        self.boundary_fallthrough = False

    def run(self, scenario: dict) -> dict:
        self.reset(scenario["data"])
        uc = self.uc
        for reg, val in zip((arm.UC_ARM_REG_R0, arm.UC_ARM_REG_R1, arm.UC_ARM_REG_R2, arm.UC_ARM_REG_R3), scenario["args"]):
            uc.reg_write(reg, int(val))
        for i, bits in enumerate(scenario.get("floats") or []):
            if i >= len(_S_REGS):
                break
            try:
                uc.reg_write(_S_REGS[i], int(bits) & 0xFFFFFFFF)
            except Exception:
                pass
        uc.reg_write(arm.UC_ARM_REG_SP, SP_INIT)
        uc.reg_write(arm.UC_ARM_REG_LR, RET_ADDR)
        begin = self.func_start | (1 if self.mode == "thumb" else 0)
        error = ""
        try:
            uc.emu_start(begin, RET_ADDR, timeout=TIMEOUT_US, count=INSN_LIMIT)
        except UcError as exc:
            error = f"{exc}"
        if self.error:
            error = self.error
        if not error:
            pc = int(uc.reg_read(arm.UC_ARM_REG_PC)) & ~1
            if pc != RET_ADDR:
                error = f"stopped at pc=0x{pc:08X}"
        vfp_ret = _vfp_state(uc)
        returns = {
            "r0": int(uc.reg_read(arm.UC_ARM_REG_R0)) & 0xFFFFFFFF,
            "r1": int(uc.reg_read(arm.UC_ARM_REG_R1)) & 0xFFFFFFFF,
            "r2": int(uc.reg_read(arm.UC_ARM_REG_R2)) & 0xFFFFFFFF,
            "r3": int(uc.reg_read(arm.UC_ARM_REG_R3)) & 0xFFFFFFFF,
        }
        returns.update(vfp_ret)
        extra_state = {}
        for page in sorted(self.extra_pages):
            try:
                extra_state[page] = bytes(uc.mem_read(page, PAGE))
            except Exception:
                extra_state[page] = bytes(PAGE)
        return {
            "error": error, "returns": returns,
            "preserved": _preserved_state(uc),
            "boundary_fallthrough": self.boundary_fallthrough,
            "data": bytes(uc.mem_read(DATA_BASE, DATA_SIZE)),
            "external_data": bytes(uc.mem_read(EXTERNAL_DATA_BASE, EXTERNAL_DATA_SIZE)),
            "extra": extra_state, "reads": list(self.reads), "writes": list(self.writes),
            "calls": list(self.calls),
        }


def _digest(result: dict) -> dict:
    return {
        "error": result.get("error", ""),
        "boundary_fallthrough": bool(result.get("boundary_fallthrough")),
        "returns": result.get("returns", {}),
        "preserved": result.get("preserved", {}),
        "data_hash": hashlib.sha256(result.get("data", b"")).hexdigest(),
        "external_data_hash": hashlib.sha256(result.get("external_data", b"")).hexdigest(),
        "extra": {str(k): hashlib.sha256(v).hexdigest() for k, v in (result.get("extra") or {}).items()},
        "reads_hash": hashlib.sha256(repr(result.get("reads") or []).encode()).hexdigest(),
        "reads_len": len(result.get("reads") or []),
        "writes_hash": hashlib.sha256(repr(result.get("writes") or []).encode()).hexdigest(),
        "writes_len": len(result.get("writes") or []),
        "calls": result.get("calls") or [],
    }


def _cache_get(key: str) -> dict | None:
    mem = _ORIG_MEM_CACHE.get(key)
    if mem is not None:
        return mem
    try:
        con = sqlite3.connect(f"file:{CACHE_DB}?mode=ro", uri=True, timeout=2)
        row = con.execute("SELECT digest_json FROM semantic_cache WHERE key=?", (key,)).fetchone()
        con.close()
        if not row:
            return None
        val = json.loads(row[0])
        if len(_ORIG_MEM_CACHE) < _ORIG_MEM_CACHE_LIMIT:
            _ORIG_MEM_CACHE[key] = val
        return val
    except Exception:
        return None


def _cache_put(key: str, digest: dict) -> None:
    if len(_ORIG_MEM_CACHE) < _ORIG_MEM_CACHE_LIMIT:
        _ORIG_MEM_CACHE[key] = digest
    try:
        con = sqlite3.connect(CACHE_DB, timeout=5)
        con.execute("CREATE TABLE IF NOT EXISTS semantic_cache(key TEXT PRIMARY KEY, digest_json TEXT NOT NULL, created_at TEXT NOT NULL)")
        con.execute("INSERT OR REPLACE INTO semantic_cache(key,digest_json,created_at) VALUES(?,?,datetime('now'))",
                    (key, json.dumps(digest, separators=(",", ":"))))
        con.commit(); con.close()
    except Exception:
        pass


def _head(x: bytes | list | dict, n: int = 160):
    if isinstance(x, bytes):
        return x[:n].hex()
    if isinstance(x, list):
        return x[:n]
    return x


def _original_boundary_affected(code: bytes, mode: str, size: int) -> bool:
    """Whether the revised boundary return semantics can change this original run."""
    if not code:
        return True
    md = _thumb_md() if mode == "thumb" else _arm_md()
    try:
        ins = list(md.disasm(code, 0))
    except Exception:
        return True
    if not ins:
        return True
    last = ins[-1]
    mn, ops = last.mnemonic, last.op_str
    if mn == "bx" and ops.strip() == "lr":
        return False
    if mn == "pop" and "pc" in ops:
        return False
    if mn in ("ldm", "ldmia", "ldmfd", "ldmdb", "ldmea", "ldmed") and "pc" in ops:
        return False
    if mn in ("mov", "movs") and ops.replace(" ", "") == "pc,lr":
        return False
    # Any non-standard/tail/fallthrough ending uses the boundary-aware cache tag.
    return True


_ARM_MD_CACHE = None
_THUMB_MD_CACHE = None
_ORIG_MEM_CACHE: dict[str, dict] = {}
_ORIG_MEM_CACHE_LIMIT = 200000


def _arm_md():
    global _ARM_MD_CACHE
    if _ARM_MD_CACHE is None:
        import capstone
        _ARM_MD_CACHE = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM | capstone.CS_MODE_LITTLE_ENDIAN)
    return _ARM_MD_CACHE


def _thumb_md():
    global _THUMB_MD_CACHE
    if _THUMB_MD_CACHE is None:
        import capstone
        _THUMB_MD_CACHE = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB | capstone.CS_MODE_LITTLE_ENDIAN)
    return _THUMB_MD_CACHE


def _cmp_location(oc: dict, cc: dict, kind: str, idx: int) -> bool:
    if kind == "r":
        oa, ca = oc.get("args") or [], cc.get("args") or []
    elif kind == "s":
        oa, ca = oc.get("fp_s") or oc.get("fp_args") or [], cc.get("fp_s") or cc.get("fp_args") or []
    elif kind == "d":
        oa, ca = oc.get("fp_d") or [], cc.get("fp_d") or []
    elif kind == "stack":
        oa, ca = oc.get("stack_args") or [], cc.get("stack_args") or []
    else:
        return True
    if idx >= len(oa) or idx >= len(ca):
        return False
    return oa[idx] == ca[idx]


def _normalize_target(value) -> int:
    try:
        return int(value) & ~1
    except Exception:
        return -1


def _calls_comparison(ocalls, ccalls, call_specs=None) -> tuple[str, str]:
    """Compare external calls, distinguishing different vs unresolved identity.

    Returns ("equal", ""), ("different", reason), or ("unresolved", reason).
    A call target is never ignored: resolved declarations map a candidate stub
    target to an explicit retail address, while unmapped targets must match the
    original target exactly or the comparison is inconclusive.
    """
    ocalls = ocalls or []
    ccalls = ccalls or []
    specs = call_specs or {}
    if len(ocalls) != len(ccalls):
        return "different", f"external call count differs: {len(ocalls)} vs {len(ccalls)}"
    for idx, (oc, cc) in enumerate(zip(ocalls, ccalls)):
        ot = _normalize_target(oc.get("target", 0))
        ct = _normalize_target(cc.get("target", 0))
        spec = specs.get(int(cc.get("target", -1))) if specs else None
        if spec:
            mapped = spec.get("target")
            if mapped is not None:
                if ot != _normalize_target(mapped):
                    return ("different",
                            f"call {idx}: original target 0x{ot:08X} does not match mapped target 0x{_normalize_target(mapped):08X}")
            elif ot != ct:
                return ("unresolved",
                        f"call {idx}: no explicit retail target mapping for original 0x{ot:08X} / candidate 0x{ct:08X}")
        elif ot != ct:
            return ("unresolved",
                    f"call {idx}: unresolved external call identity original 0x{ot:08X} / candidate 0x{ct:08X}")
        if spec:
            locations = spec.get("locations")
            if locations:
                for loc in locations:
                    if isinstance(loc, (list, tuple)) and len(loc) >= 2:
                        if not _cmp_location(oc, cc, str(loc[0]), int(loc[1])):
                            return "different", f"call {idx}: argument location {loc} differs"
                continue
            arity = max(0, min(8, int(spec.get("arity", 0))))
            if list(oc.get("args") or [])[:min(4, arity)] != list(cc.get("args") or [])[:min(4, arity)]:
                return "different", f"call {idx}: core argument registers differ"
            if arity > 4:
                if list(oc.get("stack_args") or [])[:arity - 4] != list(cc.get("stack_args") or [])[:arity - 4]:
                    return "different", f"call {idx}: stack arguments differ"
            fp_positions = spec.get("fp_positions") or []
            for pos in fp_positions:
                oa = list(oc.get("fp_args") or [])
                ca = list(cc.get("fp_args") or [])
                if pos >= len(oa) or pos >= len(ca) or oa[pos] != ca[pos]:
                    return "different", f"call {idx}: floating-point argument {pos} differs"
        else:
            if oc.get("args") != cc.get("args"):
                return "different", f"call {idx}: conservative core arguments differ"
            if oc.get("fp_args") != cc.get("fp_args"):
                return "different", f"call {idx}: conservative floating-point arguments differ"
            if (oc.get("stack_args") or [])[:2] != (cc.get("stack_args") or [])[:2]:
                return "different", f"call {idx}: conservative stack arguments differ"
    return "equal", ""


def _calls_semantically_equal(ocalls, ccalls, call_specs=None) -> bool:
    """Backward-compatible boolean wrapper; unresolved is not equal."""
    return _calls_comparison(ocalls, ccalls, call_specs)[0] == "equal"


def _return_kind(value: str | None) -> str:
    text = str(value or "").strip()
    if not text:
        return "unknown"
    low = re.sub(r"\s+", " ", text.lower()).strip()
    low = re.sub(r"^(?:const|volatile)\s+", "", low)
    if low in ("unknown", "undefined", "auto", "?"):
        return "unknown"
    if low == "void":
        return "void"
    if low in ("bool", "_bool"):
        return "bool"
    if low in ("float", "f32"):
        return "float32"
    if low in ("double", "f64"):
        return "float64"
    if "*" in low or low.endswith(" ptr"):
        return "ptr"
    if low in ("undefined8", "longlong", "ulonglong", "long long", "ulong long",
               "unsigned long long", "long long int", "unsigned long long int",
               "int64_t", "uint64_t", "int64", "uint64", "long long unsigned int"):
        return "scalar64"
    if low in ("undefined4", "int", "uint", "unsigned int", "signed int",
               "unsigned", "long", "ulong", "unsigned long", "signed long",
               "int32_t", "uint32_t", "int32", "uint32"):
        return "scalar32"
    if low in ("undefined2", "short", "ushort", "unsigned short", "signed short",
               "short int", "unsigned short int", "int16_t", "uint16_t", "int16", "uint16"):
        return "scalar16"
    if low in ("undefined1", "byte", "char", "signed char", "unsigned char",
               "int8_t", "uint8_t", "int8", "uint8"):
        return "scalar8"
    # Unknown aggregate/class value types are not reliable scalar returns.
    return "unknown"


def _return_types_compatible(trusted: str, candidate: str) -> bool:
    # Compare at the trusted ABI width; candidate type spellings that return the
    # same register/bit width are compatible. Candidate ``void`` can never omit
    # a trusted non-void return, and unknown trusted signatures are rejected
    # earlier as inconclusive.
    compatible = {
        "void": {"void"},
        "bool": {"bool", "scalar8", "scalar16", "scalar32"},
        "scalar8": {"bool", "scalar8", "scalar16", "scalar32"},
        "scalar16": {"scalar16", "scalar32"},
        "scalar32": {"scalar32", "ptr", "float32"},
        "ptr": {"ptr", "scalar32"},
        "scalar64": {"scalar64", "float64"},
        "float32": {"float32", "scalar32", "ptr"},
        "float64": {"float64", "scalar64"},
    }
    return candidate in compatible.get(trusted, set())


def _compare_returns(kind: str, odig: dict, cdig: dict) -> tuple[bool, bool]:
    """Return (return-state equal, fp equal) using the trusted return kind."""
    o = odig.get("returns") or {}
    c = cdig.get("returns") or {}
    def r0(x):
        return int(x.get("r0", 0)) & 0xFFFFFFFF
    def r1(x):
        return int(x.get("r1", 0)) & 0xFFFFFFFF
    if kind == "void":
        return True, True
    if kind == "float32":
        equal = r0(o) == r0(c)
        return equal, equal
    if kind in ("float64", "scalar64"):
        ov = r0(o) | (r1(o) << 32)
        cv = r0(c) | (r1(c) << 32)
        equal = ov == cv
        return equal, equal if kind == "float64" else True
    if kind in ("bool", "scalar8"):
        return (r0(o) & 0xFF) == (r0(c) & 0xFF), True
    if kind == "scalar16":
        return (r0(o) & 0xFFFF) == (r0(c) & 0xFFFF), True
    if kind in ("scalar32", "ptr"):
        return r0(o) == r0(c), True
    return False, False


def semantic_equivalence(address: str, size: int, candidate_code: bytes, *,
                         cand_mode: str = "arm", disasm: list[str] | None = None,
                         original_mode: str | None = None,
                         return_type: str | None = None,
                         candidate_return_type: str | None = None,
                         call_specs: dict | None = None) -> dict:
    """Compare candidate vs retail ARM with strict identity/evidence semantics.

    ``return_type`` is the trusted function return type from the inventory or
    manifest context. ``candidate_return_type`` is the type declared by the
    candidate; it is validated against the trusted type and never used to
    weaken the comparison. Unknown/conflicting signatures are inconclusive.
    """
    addr = int(address, 16)
    if not CODE_BIN.exists():
        return {"status": "inconclusive", "reason": "code.bin missing", "scenarios": [],
                "verifier_revision": SEMANTIC_CACHE_VERSION,
                "target_code_sha256": ""}
    retail = CODE_BIN.read_bytes()
    target_sha256 = hashlib.sha256(retail).hexdigest()
    offset = addr - CODE_BASE
    if offset < 0 or offset + size > len(retail):
        return {"status": "inconclusive", "reason": "address outside code.bin", "scenarios": [],
                "verifier_revision": SEMANTIC_CACHE_VERSION,
                "target_code_sha256": target_sha256}
    trusted_kind = _return_kind(return_type)
    candidate_kind = _return_kind(candidate_return_type if candidate_return_type is not None else return_type)
    # A caller not supplying candidate_return_type is treated as declaring the
    # trusted type; production evaluation always supplies both arguments.
    if candidate_return_type is None:
        candidate_kind = trusted_kind
    base_result = {
        "verifier_revision": SEMANTIC_CACHE_VERSION,
        "boundary_revision": BOUNDARY_CACHE_TAG,
        "target_code_sha256": target_sha256,
        "address": f"0x{addr:08X}", "size": size,
        "trusted_return_type": return_type or "",
        "candidate_return_type": candidate_return_type if candidate_return_type is not None else (return_type or ""),
        "trusted_return_kind": trusted_kind, "candidate_return_kind": candidate_kind,
        "scenarios": [],
    }
    if trusted_kind == "unknown":
        return base_result | {
            "status": "inconclusive",
            "reason": "trusted function return type is unavailable or ambiguous",
            "scenario_count": 0, "passed": 0, "failed": 0, "inconclusive": 0,
            "clean_scenarios": 0, "required_clean": 0, "threshold": 0,
            "mismatches": [],
        }
    if not _return_types_compatible(trusted_kind, candidate_kind):
        return base_result | {
            "status": "inconclusive",
            "reason": f"candidate return type {candidate_return_type!r} is incompatible with trusted type {return_type!r}",
            "scenario_count": 0, "passed": 0, "failed": 0, "inconclusive": 0,
            "clean_scenarios": 0, "required_clean": 0, "threshold": 0,
            "mismatches": [],
        }
    original_code = retail[offset:offset + size]
    if original_mode is None:
        original_mode = "arm"
        try:
            from . import core
            m, _ = core.load_disasm(addr, size)
            if m:
                original_mode = m
        except Exception:
            pass
    profile = _scenario_profile(disasm, size)
    zero_page_hash = hashlib.sha256(bytes(PAGE)).hexdigest()
    cand_base = _align_up(CAND_BASE, 0x1000)
    cache_tag = SEMANTIC_CACHE_VERSION + ("|" + BOUNDARY_CACHE_TAG if _original_boundary_affected(original_code, original_mode, size) else "")
    specs_key = hashlib.sha256(json.dumps(call_specs or {}, sort_keys=True, default=str).encode()).hexdigest()
    cand = ArmSide(candidate_code, cand_base, cand_mode, cand_base, cand_base + max(len(candidate_code), 4), include_retail_code=True)
    orig = None
    scenarios = _scenarios(disasm, profile)
    rows = []
    passed = failed = inconclusive = 0
    first_mismatches = []
    inconclusive_reasons = []
    cache_hits = 0
    for idx, scenario in enumerate(scenarios):
        key = hashlib.sha256("|".join([
            cache_tag, target_sha256, specs_key, str(addr), str(size), str(original_mode), profile,
            str(trusted_kind), str(scenario["args"]), str(scenario["floats"]), scenario["data_sha"],
        ]).encode()).hexdigest()
        odig = _cache_get(key)
        if odig is not None:
            cache_hits += 1
        else:
            if orig is None:
                orig = ArmSide(original_code, addr, original_mode, addr, addr + size, include_retail_code=True)
            odig = _digest(orig.run(scenario))
            _cache_put(key, odig)
        cdig = _digest(cand.run(scenario))
        row = {
            "index": idx, "fill": scenario["fill"], "seed": scenario["seed"],
            "args": scenario["args"], "floats": scenario["floats"],
            "arg0_pointer_like": scenario.get("arg0_pointer_like", True),
            "data_sha256": scenario["data_sha"],
        }
        if odig.get("error") or cdig.get("error"):
            row["orig_error"] = odig.get("error", "")
            row["cand_error"] = cdig.get("error", "")
            if odig.get("error"):
                inconclusive += 1
                row["status"] = "inconclusive"
                row["reason"] = f"original could not execute scenario cleanly: {odig['error']}"
                inconclusive_reasons.append(row["reason"])
                rows.append(row)
                continue
            failed += 1
            row["status"] = "fail"
            row["reason"] = f"candidate error: {cdig['error']}"
            if len(first_mismatches) < 4:
                first_mismatches.append({"index": idx, "cand_error": cdig["error"],
                                         "orig_return": odig.get("returns")})
            rows.append(row)
            # A clean candidate failure in one deterministic scenario proves inequivalence.
            break
        if odig.get("boundary_fallthrough"):
            inconclusive += 1
            row["status"] = "inconclusive"
            row["reason"] = "original function fell through declared boundary"
            inconclusive_reasons.append(row["reason"])
            rows.append(row)
            continue
        if cdig.get("boundary_fallthrough"):
            failed += 1
            row["status"] = "fail"
            row["reason"] = "candidate function fell through declared boundary"
            rows.append(row)
            first_mismatches.append({"index": idx, "reason": row["reason"]})
            break
        returns_equal, fp_equal = _compare_returns(trusted_kind, odig, cdig)
        extra_pages = set(odig.get("extra", {})) | set(cdig.get("extra", {}))
        memory_diffs = []
        if odig.get("data_hash") != cdig.get("data_hash"):
            memory_diffs.append({"region": "data", "orig_hash": odig.get("data_hash"), "cand_hash": cdig.get("data_hash")})
        if odig.get("external_data_hash") != cdig.get("external_data_hash"):
            memory_diffs.append({"region": "external_data", "orig_hash": odig.get("external_data_hash"),
                                 "cand_hash": cdig.get("external_data_hash")})
        for page in sorted(extra_pages):
            oh = odig.get("extra", {}).get(page, zero_page_hash)
            ch = cdig.get("extra", {}).get(page, zero_page_hash)
            if oh != ch:
                memory_diffs.append({"region": "extra", "address": page, "orig_hash": oh, "cand_hash": ch})
        memory_equal = not memory_diffs
        calls_status, calls_reason = _calls_comparison(odig.get("calls", []), cdig.get("calls", []), call_specs)
        calls_equal = calls_status == "equal"
        abi_mismatches = []
        op = odig.get("preserved") or {}
        cp = cdig.get("preserved") or {}
        for reg_name in sorted(set(op) | set(cp)):
            if op.get(reg_name) != cp.get(reg_name):
                abi_mismatches.append({"register": reg_name, "orig": op.get(reg_name), "cand": cp.get(reg_name)})
        preserved_equal = not abi_mismatches
        reads_equal = odig.get("reads_hash") == cdig.get("reads_hash") and odig.get("reads_len") == cdig.get("reads_len")
        writes_equal = odig.get("writes_hash") == cdig.get("writes_hash") and odig.get("writes_len") == cdig.get("writes_len")
        if calls_status == "unresolved":
            inconclusive += 1
            row.update({
                "status": "inconclusive", "reason": calls_reason,
                "returns_equal": returns_equal, "fp_equal": fp_equal,
                "memory_equal": memory_equal, "preserved_equal": preserved_equal,
                "calls_equal": False, "abi_mismatches": abi_mismatches[:8],
                "memory_diffs": memory_diffs[:4], "calls_status": calls_status,
                "orig_returns": odig.get("returns"), "cand_returns": cdig.get("returns"),
            })
            inconclusive_reasons.append(f"scenario {idx}: {calls_reason}")
            rows.append(row)
            continue
        equal = returns_equal and fp_equal and memory_equal and calls_equal and preserved_equal
        row.update({
            "status": "pass" if equal else "fail",
            "returns_equal": returns_equal, "fp_equal": fp_equal,
            "memory_equal": memory_equal, "preserved_equal": preserved_equal,
            "reads_equal": reads_equal, "writes_equal": writes_equal,
            "calls_equal": calls_equal, "calls_status": calls_status,
            "abi_mismatches": abi_mismatches[:8],
            "orig_returns": odig.get("returns"), "cand_returns": cdig.get("returns"),
            "memory_diffs": memory_diffs[:4],
            "orig_writes": odig.get("writes_len", 0), "cand_writes": cdig.get("writes_len", 0),
            "orig_reads": odig.get("reads_len", 0), "cand_reads": cdig.get("reads_len", 0),
            "orig_calls": [{"args": x.get("args"), "target": f"0x{int(x.get('target', 0)):08X}",
                            "memory_writes": x.get("memory_writes", [])} for x in odig.get("calls", [])[:8]],
            "cand_calls": [{"args": x.get("args"), "target": f"0x{int(x.get('target', 0)):08X}",
                            "memory_writes": x.get("memory_writes", [])} for x in cdig.get("calls", [])[:8]],
        })
        if equal:
            passed += 1
        else:
            failed += 1
            if len(first_mismatches) < 4:
                first_mismatches.append({k: row.get(k) for k in (
                    "index", "returns_equal", "fp_equal", "memory_equal", "preserved_equal",
                    "calls_equal", "orig_returns", "cand_returns", "memory_diffs",
                    "abi_mismatches", "orig_writes", "cand_writes", "orig_calls", "cand_calls")})
        rows.append(row)
        if not equal:
            # Any clean determinant mismatch is sufficient to reject; do not burn
            # CPU executing the remaining deterministic scenarios.
            break
    clean_scenarios = passed + failed
    min_clean = 4 if profile == "simple" else (6 if profile == "medium" else 8)
    threshold = max(4, (clean_scenarios * 3 + 3) // 4) if clean_scenarios else 0
    if failed:
        status = "fail"
        reason = f"{failed}/{len(scenarios)} behavioral scenario(s) mismatched"
    elif clean_scenarios >= min_clean and passed >= threshold:
        status = "pass"
        reason = f"{passed}/{len(scenarios)} clean {profile} behavioral scenarios matched (failed=0)"
    else:
        status = "inconclusive"
        reason = (f"insufficient clean comparisons (pass={passed}, failed={failed}, "
                  f"inconclusive={inconclusive}, clean={clean_scenarios}/{min_clean}, "
                  f"needed={threshold}/{len(scenarios)}, profile={profile})")
        if inconclusive_reasons:
            reason += "; " + inconclusive_reasons[0]
    return base_result | {
        "status": status, "reason": reason, "profile": profile,
        "scenario_count": len(scenarios), "passed": passed, "failed": failed,
        "inconclusive": inconclusive, "clean_scenarios": clean_scenarios,
        "required_clean": min_clean, "threshold": threshold,
        "cache_hits": cache_hits, "original_mode": original_mode,
        "candidate_code_sha256": hashlib.sha256(candidate_code).hexdigest(),
        "mismatches": first_mismatches, "scenarios": rows,
    }
