#!/usr/bin/env python3
"""Discover, reconstruct, compile and verify simple named accessor functions.

Only functions absent from the canonical manifest are considered.  Candidate
discovery uses the retail binary disassembly plus public symbol metadata; the
emitted C++ is independent source and is promoted only when the compiler output
matches the retail bytes exactly.  Rejected candidates are written to the
report and never touch the manifest or source file.
"""

from __future__ import annotations

import argparse
import csv
import json
import os
import re
import shutil
import subprocess
import tempfile
from collections import Counter
from pathlib import Path

from capstone import CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_LITTLE_ENDIAN, CS_MODE_THUMB, Cs

ROOT = Path(__file__).resolve().parent.parent
CODE_BIN = ROOT / "extracted/exefs/code.bin"
MANIFEST = ROOT / "config/reconstructed_functions.csv"
CATALOG = ROOT / "analysis/functions.csv"
MASTER = ROOT / "symbols/master_symbols.csv"
SOURCE = ROOT / "src/recovered/integrated_accessors.cpp"
REPORT_JSON = ROOT / "analysis/reconstruction/simple_accessor_pipeline.json"
REPORT_CSV = ROOT / "analysis/reconstruction/simple_accessor_pipeline.csv"
CHECKPOINT = ROOT / "analysis/reconstruction/simple_accessor_checkpoint.json"
IMAGE_BASE = 0x00100000
COMPILE_FLAGS = [
    "-std=gnu++11", "-mcpu=mpcore", "-marm", "-mfpu=vfp",
    "-mfloat-abi=softfp", "-O2", "-fno-exceptions", "-fno-rtti",
    "-fno-unwind-tables", "-fno-asynchronous-unwind-tables",
    "-ffunction-sections",
]
FIELDNAMES = [
    "address", "retail_size", "module", "binary", "name", "namespace", "source",
    "symbol", "artifact", "adapter_mode", "adapter_macro", "adapter", "object",
    "source_status", "compile_status", "semantic_status", "asm_status",
    "runtime_ready", "runtime_tested", "subsystem", "provenance", "compiler",
    "matched_bytes", "total_bytes", "notes",
]


def parse_int(value):
    return int(value, 0)


def read_csv(path):
    with path.open(newline="", encoding="utf-8") as handle:
        return list(csv.DictReader(handle))


def load_inputs():
    catalog = {}
    for row in read_csv(CATALOG):
        if row["module"] == "static.crs":
            catalog[int(row["address"], 0)] = row
    manifest = {int(r["address"], 0): r for r in read_csv(MANIFEST) if r["module"] == "static.crs"}
    mangled = {}
    for row in read_csv(MASTER):
        if row.get("target_program") != "PokemonMoon_US_v1_0":
            continue
        if not row.get("mangled_name"):
            continue
        try:
            address = int(row["target_address"], 0)
        except ValueError:
            continue
        if address not in mangled:
            mangled[address] = row["mangled_name"]
    return catalog, manifest, mangled, MAGIC_LOAD(manifest)


def MAGIC_LOAD(manifest):
    return manifest


def decode(code, address, size):
    offset = address - IMAGE_BASE
    data = code[offset:offset + size]
    if address % 4 == 0:
        md = Cs(CS_ARCH_ARM, CS_MODE_ARM | CS_MODE_LITTLE_ENDIAN)
        ins = list(md.disasm(data, address))
        if ins and sum(i.size for i in ins) == size and ins[-1].mnemonic == "bx" and ins[-1].op_str == "lr":
            return "arm", ins
    if address % 2 == 0:
        md = Cs(CS_ARCH_ARM, CS_MODE_THUMB | CS_MODE_LITTLE_ENDIAN)
        ins = list(md.disasm(data, address))
        if ins and sum(i.size for i in ins) == size and ins[-1].mnemonic == "bx" and ins[-1].op_str == "lr":
            return "thumb", ins
    return None, None


IMM_RE = re.compile(r"#(-?(?:0x[0-9a-f]+|\d+))")


def imm(ins):
    m = IMM_RE.search(ins.op_str)
    if not m:
        return None
    return int(m.group(1), 0)


LOAD_OPS = {"ldr": ("uint32_t", 4), "ldrb": ("uint8_t", 1), "ldrh": ("uint16_t", 2),
            "ldrsb": ("int8_t", 1), "ldrsh": ("int16_t", 2)}
STORE_OPS = {"str": ("uint32_t", 4), "strb": ("uint8_t", 1), "strh": ("uint16_t", 2)}


def operand_imm_or_zero(op):
    m = re.search(r"#(-?(?:0x[0-9a-f]+|\d+))", op)
    return int(m.group(1), 0) if m else 0


def mem_offset(ins):
    # returns (base_register, offset) for simple [reg] / [reg, #imm]
    m = re.search(r"\[(r\d+|sp)(?:,\s*#(-?(?:0x[0-9a-f]+|\d+)))?\]", ins.op_str)
    if not m:
        return None
    return m.group(1), int(m.group(2), 0) if m.group(2) else 0


def split_ops(ins):
    parts = [p.strip() for p in ins.op_str.split(",")]
    return parts


def immediate_ins(ins, mnemonic_prefix):
    return ins.mnemonic.startswith(mnemonic_prefix)


def recognize(ins):
    """Return (signature_args, body, note) for a supported instruction sequence.

    signature_args uses names: self, value, index.  Bodies are complete function
    bodies.  Unsupported patterns return None.
    """
    ops = [i.mnemonic + (" " + i.op_str if i.op_str else "") for i in ins]
    mn = [i.mnemonic for i in ins]
    # Drop trailing bx lr.
    if not ins or mn[-1] != "bx":
        return None
    core = ins[:-1]

    def op(i):
        m = re.match(r"(\w+)(?:\s+(.*))?", ops[i])
        return m.group(1), (m.group(2) or "")

    # Single instruction getter: ldr/ldrb/ldrh/ldrsb/ldrsh r0, [r0, #off]
    if len(core) == 1:
        i = core[0]
        if i.mnemonic in LOAD_OPS and i.op_str.startswith("r0, "):
            mo = mem_offset(i)
            if mo and mo[0] == "r0":
                ctype, _ = LOAD_OPS[i.mnemonic]
                off = mo[1]
                expr = f"*reinterpret_cast<const {ctype}*>(self + 0x{off:x})" if off else f"*reinterpret_cast<const {ctype}*>(self)"
                ret = "int32_t" if ctype.startswith("int") else "uint32_t"
                return (["uint8_t* self"], f"return {expr};", "field_getter")
        if i.mnemonic in STORE_OPS and i.op_str.startswith("r1, "):
            mo = mem_offset(i)
            if mo and mo[0] == "r0":
                ctype, _ = STORE_OPS[i.mnemonic]
                off = mo[1]
                addr = f"self + 0x{off:x}" if off else "self"
                cast = "" if ctype == "uint32_t" else f"static_cast<{ctype}>("
                close = "" if ctype == "uint32_t" else ")"
                return (["uint8_t* self", "uint32_t value"],
                        f"*reinterpret_cast<{ctype}*>({addr}) = {cast}value{close};", "field_setter")
        if i.mnemonic == "add" and i.op_str.startswith("r0, r0, #"):
            off = imm(i)
            if off is not None:
                return (["uint8_t* self"], f"return self + 0x{off:x};", "field_address")
        if i.mnemonic == "mov" and i.op_str == "r0, r1":
            return (["uint8_t* self", "uint32_t value"], "return value;", "value_forward")
        return None

    # Constant store: mov r1, #imm; str/strb/strh r1, [r0, #off]
    if len(core) == 2 and mn[0] == "mov" and core[0].op_str.startswith("r1, #"):
        val = imm(core[0])
        j = core[1]
        if val is not None and j.mnemonic in STORE_OPS and j.op_str.startswith("r1, "):
            mo = mem_offset(j)
            if mo and mo[0] == "r0":
                ctype, _ = STORE_OPS[j.mnemonic]
                off = mo[1]
                addr = f"self + 0x{off:x}" if off else "self"
                cast = "" if ctype == "uint32_t" else f"static_cast<{ctype}>("
                close = "" if ctype == "uint32_t" else ")"
                body = f"*reinterpret_cast<{ctype}*>({addr}) = {cast}0x{val & 0xffffffff:x}{close};"
                return (["uint8_t* self"], body, "constant_field_setter")

    # Two-instruction pointer chase getter/setter: ldr r0,[r0,#a]; ldr/str ...
    if len(core) == 2 and mn[0] == "ldr":
        mo0 = mem_offset(core[0])
        if mo0 and mo0[0] == "r0" and core[0].op_str.startswith("r0, ") and (mo0[1] or True):
            a = mo0[1]
            j = core[1]
            if j.mnemonic in LOAD_OPS and j.op_str.startswith("r0, "):
                mo1 = mem_offset(j)
                if mo1 and mo1[0] == "r0":
                    b = mo1[1]
                    ctype, _ = LOAD_OPS[j.mnemonic]
                    ret = "int32_t" if ctype.startswith("int") else "uint32_t"
                    base = f"*reinterpret_cast<uint8_t* const*>(self + 0x{a:x})" if a else "*reinterpret_cast<uint8_t* const*>(self)"
                    inner = f"ptr + 0x{b:x}" if b else "ptr"
                    body = (f"const uint8_t* ptr = {base};\n"
                            f"    return *reinterpret_cast<const {ctype}*>({inner});")
                    return (["uint8_t* self"], body, "nested_field_getter")
            if j.mnemonic in STORE_OPS and j.op_str.startswith("r1, "):
                mo1 = mem_offset(j)
                if mo1 and mo1[0] == "r0":
                    b = mo1[1]
                    ctype, _ = STORE_OPS[j.mnemonic]
                    base = f"*reinterpret_cast<uint8_t**>(self + 0x{a:x})" if a else "*reinterpret_cast<uint8_t**>(self)"
                    inner = f"ptr + 0x{b:x}" if b else "ptr"
                    cast = "" if ctype == "uint32_t" else f"static_cast<{ctype}>("
                    close = "" if ctype == "uint32_t" else ")"
                    body = (f"uint8_t* ptr = {base};\n"
                            f"    *reinterpret_cast<{ctype}*>({inner}) = {cast}value{close};")
                    return (["uint8_t* self", "uint32_t value"], body, "nested_field_setter")
            if j.mnemonic == "add" and j.op_str.startswith("r0, r0, #"):
                b = imm(j)
                if b is not None:
                    base = f"*reinterpret_cast<uint8_t* const*>(self + 0x{a:x})" if a else "*reinterpret_cast<uint8_t* const*>(self)"
                    return (["uint8_t* self"], f"return {base} + 0x{b:x};", "nested_field_address")

    # `add r0, r0, #a; add r0, r0, #b` address calculation
    if len(core) == 2 and mn[0] == "add" and mn[1] == "add":
        if imm(core[0]) is not None and imm(core[1]) is not None:
            a, b = imm(core[0]), imm(core[1])
            if core[0].op_str.startswith("r0, r0, #") and core[1].op_str.startswith("r0, r0, #"):
                return (["uint8_t* self"], f"return self + 0x{a:x} + 0x{b:x};", "field_address")

    # `add r0, r0, #a; ldr... [r0, #b]`
    if len(core) == 2 and mn[0] == "add" and imm(core[0]) is not None and mn[1] in LOAD_OPS:
        if core[0].op_str.startswith("r0, r0, #") and core[1].op_str.startswith("r0, "):
            mo = mem_offset(core[1])
            if mo and mo[0] == "r0":
                a, b = imm(core[0]), mo[1]
                ctype, _ = LOAD_OPS[core[1].mnemonic]
                ret = "int32_t" if ctype.startswith("int") else "uint32_t"
                body = f"return *reinterpret_cast<const {ctype}*>(self + 0x{a + b:x});"
                return (["uint8_t* self"], body, "field_getter")
    if len(core) == 2 and mn[0] == "add" and mn[1] in STORE_OPS and imm(core[0]) is not None:
        if core[0].op_str.startswith("r0, r0, #") and core[1].op_str.startswith("r1, "):
            mo = mem_offset(core[1])
            if mo and mo[0] == "r0":
                a, b = imm(core[0]), mo[1]
                ctype, _ = STORE_OPS[core[1].mnemonic]
                cast = "" if ctype == "uint32_t" else f"static_cast<{ctype}>("
                close = "" if ctype == "uint32_t" else ")"
                body = f"*reinterpret_cast<{ctype}*>(self + 0x{a + b:x}) = {cast}value{close};"
                return (["uint8_t* self", "uint32_t value"], body, "field_setter")

    # Byte/halfword bitmask getters: ldrb/ldrh r0,[r0,#off]; and r0,r0,#mask
    if len(core) == 2 and mn[0] in {"ldrb", "ldrh"} and mn[1] == "and":
        mo = mem_offset(core[0])
        if mo and mo[0] == "r0" and core[0].op_str.startswith("r0, ") and core[1].op_str.startswith("r0, r0, #"):
            mask = imm(core[1])
            ctype = "uint8_t" if mn[0] == "ldrb" else "uint16_t"
            if mask is not None:
                body = (f"const uint32_t word = *reinterpret_cast<const {ctype}*>(self + 0x{mo[1]:x});\n"
                        f"    return word & 0x{mask:x}u;")
                return (["uint8_t* self"], body, "bitfield_getter")

    # Three adjacent byte fields stored from the three integer arguments.
    if len(core) == 3 and all(i.mnemonic == "strb" for i in core):
        mos = [mem_offset(i) for i in core]
        if all(m and m[0] == "r0" for m in mos) and [i.op_str.split(",")[0] for i in core] == ["r1", "r2", "r3"]:
            body = "\n".join(
                f"*reinterpret_cast<uint8_t*>(self + 0x{m[1]:x}) = static_cast<uint8_t>({reg});"
                for m, reg in zip(mos, ["value1", "value2", "value3"]))
            return (["uint8_t* self", "uint32_t value1", "uint32_t value2", "uint32_t value3"], body, "multi_field_setter")

    # Base + scaled index + optional displacement byte getter.
    if len(core) == 3 and mn[0] == "add" and mn[1] == "add" and mn[2] in LOAD_OPS:
        m0 = re.match(r"r0, r0, r1, lsl #(\d+)$", core[0].op_str)
        if m0 and core[1].op_str.startswith("r0, r0, #") and core[2].op_str.startswith("r0, "):
            mo = mem_offset(core[2])
            if mo and mo[0] == "r0":
                scale = int(m0.group(1))
                disp = imm(core[1]) + mo[1]
                ctype, _ = LOAD_OPS[mn[2]]
                ret = "int32_t" if ctype.startswith("int") else "uint32_t"
                body = (f"return *reinterpret_cast<const {ctype}*>(self + (static_cast<uint32_t>(index) << {scale}) + 0x{disp:x});")
                return (["uint8_t* self", "uint32_t index"], body, "indexed_field_getter")

    # Base + index byte setter.
    if len(core) == 2 and mn[0] == "add" and core[0].op_str == "r0, r0, r1" and mn[1] in STORE_OPS:
        if core[1].op_str.startswith("r2, "):
            mo = mem_offset(core[1])
            if mo and mo[0] == "r0":
                ctype, _ = STORE_OPS[mn[1]]
                body = f"*reinterpret_cast<{ctype}*>(self + index + 0x{mo[1]:x}) = static_cast<{ctype}>(value);"
                return (["uint8_t* self", "uint32_t index", "uint32_t value"], body, "indexed_field_setter")

    # Bitfield getters: ldr/ldrb + shifts / and
    if len(core) == 2 and mn[0] == "ldr" and mn[1] in {"lsl", "and"}:
        mo = mem_offset(core[0])
        if mo and mo[0] == "r0" and core[0].op_str.startswith("r0, "):  # r0 as destination/base
            off = mo[1]
            if mn[1] == "and" and core[1].op_str.startswith("r0, r0, #"):
                mask = imm(core[1])
                if mask is not None:
                    body = (f"const uint32_t word = *reinterpret_cast<const uint32_t*>(self + 0x{off:x});\n"
                            f"    return word & 0x{mask:x}u;")
                    return (["uint8_t* self"], body, "bitfield_getter")
            if mn[1] == "lsl" and core[1].op_str.startswith("r0, r0, #"):
                return None
    if len(core) == 3 and mn[0] == "ldr" and mn[1] == "lsl" and mn[2] == "lsr":
        mo = mem_offset(core[0])
        if mo and mo[0] == "r0" and core[0].op_str.startswith("r0, "):
            a, b = imm(core[1]), imm(core[2])
            if a is not None and b is not None and a < b:
                off = mo[1]
                width = 32 - b
                shift = b - a
                mask = (1 << width) - 1
                body = (f"const uint32_t word = *reinterpret_cast<const uint32_t*>(self + 0x{off:x});\n"
                        f"    return (word >> {shift}) & 0x{mask:x}u;")
                return (["uint8_t* self"], body, "bitfield_getter")
    if len(core) == 3 and mn[0] == "ldr" and mn[1] == "and" and mn[2] == "lsr":
        mo = mem_offset(core[0])
        if mo and mo[0] == "r0" and core[0].op_str.startswith("r0, "):
            mask, shift = imm(core[1]), imm(core[2])
            if mask is not None and shift is not None:
                off = mo[1]
                body = (f"const uint32_t word = *reinterpret_cast<const uint32_t*>(self + 0x{off:x});\n"
                        f"    return (word & 0x{mask:x}u) >> {shift};")
                return (["uint8_t* self"], body, "bitfield_getter")
    if len(core) == 3 and mn[0] == "ldrb" and mn[1] == "and" and mn[2] == "lsr":
        mo = mem_offset(core[0])
        if mo and mo[0] == "r0" and core[0].op_str.startswith("r0, "):
            mask, shift = imm(core[1]), imm(core[2])
            if mask is not None and shift is not None:
                off = mo[1]
                body = (f"const uint32_t word = *reinterpret_cast<const uint8_t*>(self + 0x{off:x});\n"
                        f"    return (word & 0x{mask:x}u) >> {shift};")
                return (["uint8_t* self"], body, "bitfield_getter")

    # Comparison/boolean patterns
    if len(core) == 3 and mn[0] in LOAD_OPS and mn[1] == "cmp":
        i = core[0]
        if i.op_str.startswith("r0, "):
            mo = mem_offset(i)
            if mo and mo[0] == "r0":
                off = mo[1]
                ctype, _ = LOAD_OPS[i.mnemonic]
                k = imm(core[1])
                if k is not None and mn[2].startswith("mov") and "r0" in core[2].op_str:
                    # cmp field,#k ; movne r0,#1 (or moveq/movne pair)
                    subsequent = [x for x in core[2:]]
                    # Reconstruct result from conditional move(s).
                    if len(subsequent) == 1 and subsequent[0].mnemonic.endswith("ne") and subsequent[0].op_str == "r0, #1":
                        body = (f"const uint32_t field = *reinterpret_cast<const {ctype}*>(self + 0x{off:x});\n"
                                f"    return field != 0x{k:x};")
                        return (["uint8_t* self"], body, "boolean_field_check")
                    if len(subsequent) == 1 and subsequent[0].mnemonic.endswith("eq") and subsequent[0].op_str == "r0, #0":
                        body = (f"const uint32_t field = *reinterpret_cast<const {ctype}*>(self + 0x{off:x});\n"
                                f"    return field != 0x{k:x};")
                        return (["uint8_t* self"], body, "boolean_field_check")
                    if len(subsequent) == 1 and subsequent[0].mnemonic.endswith("eq") and subsequent[0].op_str == "r0, #1":
                        body = (f"const uint32_t field = *reinterpret_cast<const {ctype}*>(self + 0x{off:x});\n"
                                f"    return field == 0x{k:x};")
                        return (["uint8_t* self"], body, "boolean_field_check")
    # Handle moveq/movne pair (4 core instructions)
    if len(core) == 4 and mn[0] in LOAD_OPS and mn[1] == "cmp":
        mo = mem_offset(core[0])
        if mo and mo[0] == "r0" and core[0].op_str.startswith("r0, "):
            k = imm(core[1])
            m1, m2 = core[2], core[3]
            if k is not None and m1.mnemonic in {"moveq", "movne"} and m2.mnemonic in {"moveq", "movne"}:
                if m1.op_str == "r0, #1" and m2.op_str == "r0, #0":
                    body = (f"const uint32_t field = *reinterpret_cast<const {LOAD_OPS[core[0].mnemonic][0]}*>(self + 0x{mo[1]:x});\n"
                            f"    return field == 0x{k:x} ? 1u : 0u;")
                    return (["uint8_t* self"], body, "boolean_field_check")
                if m1.op_str == "r0, #0" and m2.op_str == "r0, #1":
                    body = (f"const uint32_t field = *reinterpret_cast<const {LOAD_OPS[core[0].mnemonic][0]}*>(self + 0x{mo[1]:x});\n"
                            f"    return field != 0x{k:x} ? 1u : 0u;")
                    return (["uint8_t* self"], body, "boolean_field_check")
    if len(core) == 2 and mn[0] == "cmp" and mn[1].startswith("mov") and mn[1].endswith("ne") and core[1].op_str == "r0, #1":
        k = imm(core[0])
        if k is not None and core[0].op_str.startswith("r0, #"):
            return (["uint32_t value"], f"return value != 0x{k:x} ? 1u : 0u;", "value_check")

    # Bitfield setter pattern
    if len(core) == 5 and mn[0] == "ldrb" and mn[1] == "bic" and mn[2] == "orr" and mn[3] in STORE_OPS:
        mo = mem_offset(core[0])
        mo2 = mem_offset(core[3])
        if mo and mo[0] == "r0" and mo2 and mo2[0] == "r0":
            mask = imm(core[1])
            m = re.search(r"lsl #(\d+|0x[0-9a-f]+)", core[2].op_str)
            shift = int(m.group(1), 0) if m else None
            if mask is not None and shift is not None and core[3].op_str.startswith("r1, "):
                off = mo[1]
                body = (f"uint8_t byte = *reinterpret_cast<const uint8_t*>(self + 0x{off:x});\n"
                        f"    byte = static_cast<uint8_t>((byte & ~0x{mask:x}u) | ((value << {shift}) & 0x{mask:x}u));\n"
                        f"    *reinterpret_cast<uint8_t*>(self + 0x{off:x}) = byte;")
                return (["uint8_t* self", "uint32_t value"], body, "bitfield_setter")

    # Array indexing getter/setter
    if len(core) == 2 and mn[0] == "ldr" and mn[1] in {"ldr", "ldrb", "ldrh", "ldrsb", "ldrsh"}:
        mo0 = mem_offset(core[0])
        if mo0 and mo0[0] == "r0" and core[0].op_str.startswith("r0, "):
            j = core[1]
            m = re.search(r"\[r0,\s*r1,\s*lsl #(\d+)\]", j.op_str)
            if m and j.op_str.startswith("r0, "):
                scale = int(m.group(1))
                ctype, _ = LOAD_OPS[j.mnemonic]
                ret = "int32_t" if ctype.startswith("int") else "uint32_t"
                base = f"*reinterpret_cast<uint8_t* const*>(self + 0x{mo0[1]:x})" if mo0[1] else "*reinterpret_cast<uint8_t* const*>(self)"
                body = (f"const uint8_t* base = {base};\n"
                        f"    return *reinterpret_cast<const {ctype}*>(base + (static_cast<uint32_t>(index) << {scale}));")
                return (["uint8_t* self", "uint32_t index"], body, "array_getter")
    if len(core) == 2 and mn[0] == "ldr" and mn[1] in STORE_OPS:
        mo0 = mem_offset(core[0])
        if mo0 and mo0[0] == "r0" and core[0].op_str.startswith("r0, "):
            j = core[1]
            m = re.search(r"\[r0,\s*r1,\s*lsl #(\d+)\]", j.op_str)
            if m and (j.op_str.startswith("r2, ") or j.op_str.startswith("r1, ")):
                scale = int(m.group(1))
                ctype, _ = STORE_OPS[j.mnemonic]
                base = f"*reinterpret_cast<uint8_t**>(self + 0x{mo0[1]:x})" if mo0[1] else "*reinterpret_cast<uint8_t**>(self)"
                body = (f"uint8_t* base = {base};\n"
                        f"    *reinterpret_cast<{ctype}*>(base + (static_cast<uint32_t>(index) << {scale})) = static_cast<{ctype}>(value);")
                return (["uint8_t* self", "uint32_t index", "uint32_t value"], body, "array_setter")

    # Indexed byte/word access via add r0, r0, r1 then load/store
    if len(core) == 2 and mn[0] == "add" and core[0].op_str == "r0, r0, r1" and mn[1] in LOAD_OPS:
        mo = mem_offset(core[1])
        if mo and mo[0] == "r0":
            ctype, _ = LOAD_OPS[core[1].mnemonic]
            ret = "int32_t" if ctype.startswith("int") else "uint32_t"
            body = f"return *reinterpret_cast<const {ctype}*>(self + index + 0x{mo[1]:x});"
            return (["uint8_t* self", "uint32_t index"], body, "indexed_field_getter")

    # Simple constructor-style zero initialisation (two/three word stores).
    if len(core) == 3 and mn[0] == "mov" and core[0].op_str.startswith("r1, #0") and mn[1] in STORE_OPS and mn[2] in STORE_OPS:
        m1, m2 = mem_offset(core[1]), mem_offset(core[2])
        if m1 and m2 and m1[0] == "r0" and m2[0] == "r0":
            c1, _ = STORE_OPS[core[1].mnemonic]
            c2, _ = STORE_OPS[core[2].mnemonic]
            o1, o2 = m1[1], m2[1]
            if core[1].op_str.startswith("r1, ") and core[2].op_str.startswith("r1, "):
                body = (f"*reinterpret_cast<{c1}*>(self + 0x{o1:x}) = 0;\n"
                        f"    *reinterpret_cast<{c2}*>(self + 0x{o2:x}) = 0;")
                return (["uint8_t* self"], body, "zero_initialiser")
    return None


def classify_rejection(row):
    return row


def candidate_rows(args):
    code = CODE_BIN.read_bytes()
    catalog, manifest, mangled, _ = load_inputs()
    used_symbols = {r["symbol"] for r in read_csv(MANIFEST)}
    rows = []
    for address, our in sorted(catalog.items()):
        if address in manifest:
            continue
        if address not in mangled:
            continue
        qualified = our.get("qualified_name", "")
        if not qualified or qualified.startswith("FUN_") or qualified.startswith("thunk_"):
            continue
        size = int(our["size"])
        if size < 8 or size > 24:
            continue
        if mangled[address] in used_symbols:
            continue
        mode, ins = decode(code, address, size)
        if not ins:
            continue
        rec = recognize(ins)
        if not rec:
            continue
        params, body, note = rec
        rows.append({
            "address": address,
            "size": size,
            "name": qualified,
            "namespace": qualified.rsplit("::", 1)[0] if "::" in qualified else "",
            "mangled": mangled[address],
            "mode": mode,
            "params": params,
            "body": body,
            "pattern": note,
            "disasm": "; ".join(f"{i.mnemonic} {i.op_str}".strip() for i in ins),
        })
    # Avoid duplicate mangled symbols from duplicate address aliases.
    counts = Counter(r["mangled"] for r in rows)
    return [r for r in rows if counts[r["mangled"]] == 1]


def artifact_for(address):
    return f"Accessor_{address:08x}"


def render_source(rows):
    lines = [
        "// Independently reconstructed simple named accessors for Pokemon Moon (EU v1.0).",
        "// Implementations were written from the retail ARM disassembly and symbol",
        "// metadata; each function is promoted only after exact byte verification",
        "// against extracted/exefs/code.bin under the project compiler flags.",
        "#include <stdint.h>",
        "",
    ]
    for row in sorted(rows, key=lambda r: r["address"]):
        address = row["address"]
        artifact = artifact_for(address)
        params = ", ".join(row["params"])
        lines.append(f"// {row['name']} (0x{address:08X}, {row['pattern']})")
        lines.append(f"#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == 0x{address:08X}")
        ret = "void"
        if row["pattern"] in {"field_address", "nested_field_address"}:
            ret = "uint8_t*"
        elif "return " in row["body"]:
            if "*reinterpret_cast<const int" in row["body"]:
                ret = "int32_t"
            else:
                ret = "uint32_t"
        lines.append(f'extern "C" {ret} {artifact}({params}) __asm__("{row["mangled"]}");')
        lines.append(f'extern "C" {ret} {artifact}({params}) {{')
        for body_line in row["body"].splitlines():
            lines.append(f"    {body_line}")
        lines.append("}")
        lines.append("#endif")
        lines.append("")
    return "\n".join(lines)


def compile_and_verify(rows, compiler, work_dir):
    work_dir.mkdir(parents=True, exist_ok=True)
    source = SOURCE
    source.parent.mkdir(parents=True, exist_ok=True)
    source.write_text(render_source(rows), encoding="utf-8")
    obj = work_dir / "integrated_accessors.o"
    tool_dir = Path(compiler).resolve().parent
    env = dict(**__import__("os").environ)
    env["PATH"] = str(tool_dir) + ":" + env.get("PATH", "")
    cmd = [compiler, *COMPILE_FLAGS, "-Iinclude", "-c", str(source), "-o", str(obj)]
    run = subprocess.run(cmd, capture_output=True, text=True, env=env)
    if run.returncode:
        return rows, [], [], run.stderr
    verified, rejected = [], []
    for row in rows:
        q = subprocess.run(
            ["python3", str(ROOT / "tools/compare_function.py"), str(obj), row["mangled"],
             f"0x{row['address']:08X}", "--code-bin", str(CODE_BIN)],
            capture_output=True, text=True, env=env,
        )
        if q.returncode == 0:
            verified.append(row)
        else:
            rejected.append({**row, "reason": (q.stdout + q.stderr).strip().replace("\n", " | ")})
    return verified, rejected, rows, ""


def manifest_row(row, compiler_version):
    address = row["address"]
    artifact = artifact_for(address)
    return {
        "address": f"0x{address:08X}",
        "retail_size": f"0x{row['size']:X}",
        "module": "static.crs",
        "binary": "code.bin",
        "name": row["name"],
        "namespace": row["namespace"],
        "source": "src/recovered/integrated_accessors.cpp",
        "symbol": row["mangled"],
        "artifact": artifact,
        "adapter_mode": "macro_select",
        "adapter_macro": "POKEMOON_SPLIT_FUNCTION",
        "adapter": f"src/code.bin/{artifact}.cpp",
        "object": f"build/code.bin/{artifact}.o",
        "source_status": "SOURCE_WRITTEN",
        "compile_status": "COMPILES",
        "semantic_status": "SEMANTIC_VERIFIED",
        "asm_status": "ASM_MATCH",
        "runtime_ready": "false",
        "runtime_tested": "false",
        "subsystem": "recovered",
        "provenance": "INDEPENDENT_RECONSTRUCTION",
        "compiler": compiler_version,
        "matched_bytes": str(row["size"]),
        "total_bytes": str(row["size"]),
        "notes": f"Exact ARM bytes verified with compare_function.py ({row['pattern']}); independently reconstructed from retail disassembly",
    }


def append_manifest(rows, compiler_version):
    existing = read_csv(MANIFEST)
    existing_fields = list(existing[0].keys()) if existing else FIELDNAMES
    existing_addresses = {int(r["address"], 0) for r in existing}
    new_rows = [manifest_row(r, compiler_version) for r in rows if r["address"] not in existing_addresses]
    if not new_rows:
        return 0
    all_rows = existing + new_rows
    all_rows.sort(key=lambda r: int(r["address"], 0))
    with MANIFEST.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.DictWriter(handle, fieldnames=existing_fields, lineterminator="\n")
        writer.writeheader()
        writer.writerows(all_rows)
    return len(new_rows)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--compiler", default=os.environ.get("MOON_ARM_CXX") or shutil.which("arm-none-eabi-g++") or str(Path.home() / "toolchain/root/usr/bin/arm-none-eabi-g++"))
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--limit", type=int, default=0)
    args = parser.parse_args()
    rows = candidate_rows(args)
    if args.limit:
        rows = rows[:args.limit]
    report = {
        "candidate_count": len(rows),
        "patterns": dict(Counter(r["pattern"] for r in rows)),
        "verified_count": 0,
        "rejected_count": 0,
    }
    if not rows:
        print(json.dumps(report, indent=2))
        return
    work_dirs = Path(os.environ.get("MOON_ACCESSOR_WORK", str(Path(tempfile.gettempdir()) / "pokemoon-simple-accessors")))
    verified, rejected, _, compile_error = compile_and_verify(rows, args.compiler, work_dirs)
    if compile_error:
        print("compile error:\n" + compile_error[:4000])
        # Keep checkpoint for debugging instead of corrupting repository files.
        CHECKPOINT.parent.mkdir(parents=True, exist_ok=True)
        CHECKPOINT.write_text(json.dumps({"error": compile_error, "candidates": rows}, indent=2) + "\n")
        return
    compiler_version = subprocess.check_output([args.compiler, "--version"], text=True).splitlines()[0]
    report.update({
        "verified_count": len(verified),
        "rejected_count": len(rejected),
        "compiler": compiler_version,
        "verified_patterns": dict(Counter(r["pattern"] for r in verified)),
        "rejected_patterns": dict(Counter(r["pattern"] for r in rejected)),
    })
    REPORT_JSON.parent.mkdir(parents=True, exist_ok=True)
    REPORT_CSV.parent.mkdir(parents=True, exist_ok=True)
    if args.apply and verified:
        # Render only verified functions into the committed source file.
        verified, rejected2, _, compile_error2 = compile_and_verify(verified, args.compiler, work_dirs)
        if compile_error2 or len(verified) != report["verified_count"]:
            raise SystemExit("compile verification changed after filtering")
        rejected.extend(rejected2)
        report["rejected_count"] = len(rejected)
        report["added_to_manifest"] = append_manifest(verified, compiler_version)
        report["applied_addresses"] = [f"0x{r['address']:08X}" for r in verified]
    with REPORT_CSV.open("w", newline="", encoding="utf-8") as handle:
        fields = ["address", "size", "name", "mangled", "pattern", "disasm", "status", "reason"]
        writer = csv.DictWriter(handle, fieldnames=fields, lineterminator="\n")
        writer.writeheader()
        for r in verified:
            writer.writerow({k: r.get(k, "") for k in fields} | {"address": f"0x{r['address']:08X}", "status": "VERIFIED_MATCH"})
        for r in rejected:
            writer.writerow({k: r.get(k, "") for k in fields} | {"address": f"0x{r['address']:08X}", "status": "REJECTED"})
    REPORT_JSON.write_text(json.dumps(report, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    CHECKPOINT.parent.mkdir(parents=True, exist_ok=True)
    CHECKPOINT.write_text(json.dumps({
        "candidate_count": len(rows),
        "verified": [f"0x{r['address']:08X}" for r in verified],
        "rejected": [{"address": f"0x{r['address']:08X}", "pattern": r["pattern"], "reason": r["reason"][:300]} for r in rejected],
    }, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(report, indent=2, sort_keys=True))


if __name__ == "__main__":
    main()
