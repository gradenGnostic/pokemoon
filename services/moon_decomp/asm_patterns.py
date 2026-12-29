#!/usr/bin/env python3
"""Deterministic ARM straight-line / wrapper template reconstruction.

Recognizes recurring getter/setter/copy/arithmetic/wrapper shapes directly from
the retail instruction stream and emits portable C++ candidates. Every emitted
candidate is independently compiled for ARM and behaviorally verified by the
Unicorn verifier; templates never bypass verification and no AI calls are made.
"""
from __future__ import annotations

import re
from . import core

ALLOWED_SINGLE = {
    "mov", "mvn", "add", "adds", "sub", "subs", "rsb", "rsbs", "and", "ands",
    "orr", "orrs", "eor", "eors", "bic", "bics", "cmp", "cmn", "tst", "teq",
    "lsl", "lsr", "asr", "ror", "mul", "mla", "umull", "smull",
    "ldr", "ldrb", "ldrh", "ldrsb", "ldrsh", "str", "strb", "strh",
}
LOAD_WIDTH = {"ldr": ("uint32_t", 4, False), "ldrb": ("uint8_t", 1, False),
              "ldrh": ("uint16_t", 2, False), "ldrsb": ("int8_t", 1, True),
              "ldrsh": ("int16_t", 2, True)}
STORE_WIDTH = {"str": ("uint32_t", 4), "strb": ("uint8_t", 1), "strh": ("uint16_t", 2)}
REG_RE = re.compile(r"^r(\d+)$")
IMM_RE = re.compile(r"^#(-?(?:0x[0-9a-fA-F]+|\d+))$")


class Unsupported(Exception):
    pass


def _reg(text: str) -> str:
    text = text.strip()
    m = REG_RE.match(text)
    if m and int(m.group(1)) <= 15:
        return f"r{int(m.group(1))}"
    if text == "lr":
        return "r14"
    if text == "sp":
        raise Unsupported("sp operand")
    if text == "pc":
        return "pc"
    raise Unsupported(f"bad register {text!r}")


def _imm(text: str):
    m = IMM_RE.match(text.strip())
    if not m:
        return None
    return int(m.group(1), 0) & 0xFFFFFFFF


def _u32(expr: str) -> str:
    return f"((uint32_t)({expr}))"


def _shift_expr(base: str, op: str, amount: str) -> str:
    a = _u32(base)
    if amount.isdigit():
        n = int(amount)
    else:
        m = IMM_RE.match(amount.strip())
        if not m:
            # register-controlled shift: ARM uses low 8 bits, >=32 gives 0/0/sign
            try:
                amt = _u32(_reg(amount))
            except Unsupported:
                amt = _u32(amount)
            if op == "lsl":
                return f"((uint32_t)({a}) << (({amt}) & 31))"
            if op == "lsr":
                return f"(({amt}) & 31 ? (uint32_t)(({a}) >> (({amt}) & 31)) : 0u)"
            if op == "asr":
                return f"((uint32_t)((int32_t)({a}) >> (({amt}) & 31)))"
            return f"({a})"
        n = int(m.group(1), 0) & 0xFF
    if op == "lsl":
        return "(0u)" if n >= 32 else f"((uint32_t)({a}) << {n})"
    if op == "lsr":
        return "(0u)" if n >= 32 else f"((uint32_t)({a}) >> {n})"
    if op == "asr":
        return f"((uint32_t)((int32_t)({a}) >> {min(n, 31)}))"
    if op == "ror":
        n %= 32
        return f"(({a}) >> {n} | ({a}) << {((32 - n) % 32)})"
    raise Unsupported(f"shift {op}")


def _operand(text: str, pc_value: int) -> str:
    """Return a uint32_t-valued C++ expression for an ARM source operand."""
    text = text.strip()
    imm = _imm(text)
    if imm is not None:
        return f"0x{imm:x}u"
    if "," in text:
        parts = [p.strip() for p in text.split(",", 1)]
        base = _reg(parts[0])
        if base == "pc":
            b = f"0x{pc_value & 0xFFFFFFFF:x}u"
        else:
            b = _u32(base)
        sh = parts[1].split(None, 1)
        if len(sh) == 2 and sh[0] in ("lsl", "lsr", "asr", "ror"):
            return _shift_expr(b, sh[0], sh[1].strip())
        raise Unsupported("operand shift")
    reg = _reg(text)
    if reg == "pc":
        return f"0x{pc_value & 0xFFFFFFFF:x}u"
    return _u32(reg)


def _split_ops(op_str: str):
    """Split comma-separated operands while keeping (...) and [...] intact."""
    out, cur, depth = [], [], 0
    for ch in op_str:
        if ch in "([":
            depth += 1
        elif ch in ")]":
            depth -= 1
        if ch == "," and depth == 0:
            out.append("".join(cur).strip()); cur = []
        else:
            cur.append(ch)
    if "".join(cur).strip():
        out.append("".join(cur).strip())
    return out


_MEM_RE = re.compile(
    r"^\[(r\d+|sp|pc)(?:,\s*(#-?(?:0x[0-9a-fA-F]+|\d+)|-?r\d+)(?:,\s*lsl\s*#(\d+))?)?\]$")


def _mem_address(base: str, inner: str | None, shift: str | None, pc_value: int) -> str:
    if base == "sp":
        raise Unsupported("sp memory")
    if base == "pc":
        if not inner or not inner.startswith("#"):
            raise Unsupported("pc memory without immediate")
        imm = _imm(inner)
        if imm is None:
            raise Unsupported("pc literal offset")
        # Sign-extend immediate offset from the instruction's op_str.
        m = IMM_RE.match(inner.strip())
        off = int(m.group(1), 0) if m else 0
        return f"0x{(pc_value + 8 + off) & 0xFFFFFFFF:x}"
    b = _reg(base)
    if inner is None:
        return b
    if inner.startswith("#"):
        m = IMM_RE.match(inner.strip())
        if not m:
            raise Unsupported("mem imm")
        off = int(m.group(1), 0)
        if off == 0:
            return b
        return f"((uintptr_t)((uint32_t)({b} + ({off}))))" if off > 0 else f"((uintptr_t)((uint32_t)({b} - ({-off}))))"
    # register offset
    neg = inner.startswith("-")
    rn = _reg(inner[1:] if neg else inner)
    shifted = _shift_expr(rn, "lsl", shift or "0")
    op = "-" if neg else "+"
    return f"((uintptr_t)((uint32_t)({b} {op} {shifted})))"


def _literal_u32(target_addr: int, width: int) -> int | None:
    try:
        code = core._code_bytes()
        off = target_addr - core._retail_address_range()[0]
        raw = code[off:off + width]
        if len(raw) != width:
            return None
        return int.from_bytes(raw, "little", signed=False)
    except Exception:
        return None


def _translate(address: int, size: int, ins) -> dict | None:
    """Translate a straight-line ARM sequence ending in return/tail branch."""
    addr = address
    regs_used = set()
    decls: list[str] = []
    helper_decls: set[str] = set()
    stmts: list[str] = []
    terminated = False
    tail_target = None
    has_call = False
    ins_addr = addr

    def ensure_reg(r: str):
        nonlocal ins_addr
        if r in ("pc",):
            return
        m = REG_RE.match(r)
        if not m or int(m.group(1)) > 14:
            raise Unsupported("bad reg use")
        if r in ("r0", "r1", "r2", "r3"):
            return
        if r not in regs_used:
            regs_used.add(r)
            # r4-r12/r14 start at zero in the verifier; never used for calls
            pass

    def call_decl(target: int) -> str:
        name = f"FUN_{target:08X}"
        if name not in helper_decls:
            helper_decls.add(name)
            decls.append(f"uint32_t {name}(uint32_t, uint32_t, uint32_t, uint32_t);")
        return name

    for idx, i in enumerate(ins):
        mn = i.mnemonic
        ops = _split_ops(i.op_str)
        pc_val = int(i.address)
        if mn == "bx":
            if len(ops) == 1 and ops[0].strip() == "lr":
                terminated = True
                break
            raise Unsupported("bx non-lr")
        if mn == "pop":
            if "pc" in (ops[0] if ops else ""):
                terminated = True
                break
            raise Unsupported("pop without pc")
        if mn == "push":
            # Saved callee-saved registers/LR do not affect modelled ABI state.
            if any(x in (ops[0] if ops else "") for x in ("r0", "r1", "r2", "r3")):
                raise Unsupported("push callsite regs")
            continue
        if mn == "b":
            if len(ops) != 1 or not ops[0].startswith("#"):
                raise Unsupported("indirect b")
            target = int(ops[0][1:], 0)
            if addr <= target < addr + size:
                raise Unsupported("local branch")
            if not (core._retail_address_range()[0] <= target < core._retail_address_range()[1]):
                raise Unsupported("target outside image")
            tail_target = target
            terminated = True
            break
        if mn == "bl":
            if len(ops) != 1 or not ops[0].startswith("#"):
                raise Unsupported("indirect bl")
            target = int(ops[0][1:], 0)
            if not (core._retail_address_range()[0] <= target < core._retail_address_range()[1]):
                raise Unsupported("call outside image")
            if addr <= target < addr + size:
                raise Unsupported("recursive/local call")
            name = call_decl(target)
            for r in ("r0", "r1", "r2", "r3"):
                ensure_reg(r)
            # ARM caller-saved registers are clobbered by the external stub.
            stmts.append(
                f"r0 = (uintptr_t)((uint32_t){name}((uint32_t)r0, (uint32_t)r1, (uint32_t)r2, (uint32_t)r3)); "
                f"r1 = 0; r2 = 0; r3 = 0;")
            has_call = True
            continue
        if mn in ("cmp", "cmn", "tst", "teq"):
            # No conditional instructions are permitted in this template, so
            # flags are architecturally dead.
            continue
        if mn in LOAD_WIDTH or mn in STORE_WIDTH:
            if len(ops) != 2:
                raise Unsupported("mem operands")
            dst = _reg(ops[0])
            if "!" in ops[1] or "{" in ops[1]:
                raise Unsupported("writeback/lane")
            mm = _MEM_RE.match(ops[1].replace(" ", ""))
            if not mm:
                # retry with original spacing (regex tolerates spaces after comma)
                mm = _MEM_RE.match(ops[1])
            if not mm:
                raise Unsupported("mem shape")
            base, inner, shift = mm.group(1), mm.group(2), mm.group(3)
            base_r = "pc" if base == "pc" else _reg(base)
            if mn in LOAD_WIDTH:
                ctype, width, signed = LOAD_WIDTH[mn]
                if base == "pc":
                    if not inner or not inner.startswith("#"):
                        raise Unsupported("pc literal")
                    m = IMM_RE.match(inner.strip())
                    if not m:
                        raise Unsupported("pc literal offset")
                    target = int(i.address) + 8 + int(m.group(1), 0)
                    val = _literal_u32(target, width)
                    if val is None:
                        raise Unsupported("literal unreadable")
                    if signed and val & (1 << (width * 8 - 1)):
                        val -= 1 << (width * 8)
                    stmts.append(f"{dst} = (uintptr_t)((uint32_t)0x{val & 0xFFFFFFFF:x}u);")
                else:
                    ensure_reg(base_r); ensure_reg(dst)
                    addr_expr = _mem_address(base, inner, shift, pc_val)
                    if signed:
                        stmts.append(f"{dst} = (uintptr_t)((uint32_t)(int32_t)(*reinterpret_cast<const {ctype}*>(reinterpret_cast<uint8_t*>({addr_expr}))));")
                    else:
                        stmts.append(f"{dst} = (uintptr_t)((uint32_t)(*reinterpret_cast<const {ctype}*>(reinterpret_cast<uint8_t*>({addr_expr}))));")
            else:
                ctype, width = STORE_WIDTH[mn]
                src = dst
                if base == "pc":
                    raise Unsupported("store to pc")
                ensure_reg(base_r); ensure_reg(src)
                addr_expr = _mem_address(base, inner, shift, pc_val)
                stmts.append(f"*reinterpret_cast<{ctype}*>(reinterpret_cast<uint8_t*>({addr_expr})) = ({ctype}){src};")
            continue
        if mn in ("mov", "mvn"):
            if len(ops) != 2:
                raise Unsupported("mov ops")
            dst = _reg(ops[0]); ensure_reg(dst)
            val = _operand(ops[1], pc_val)
            if mn == "mvn":
                val = f"(~({val}))"
            stmts.append(f"{dst} = (uintptr_t){_u32(val)};")
            continue
        if mn in ("add", "adds", "sub", "subs", "rsb", "rsbs", "and", "ands", "orr", "orrs", "eor", "eors", "bic", "bics"):
            if len(ops) != 3:
                raise Unsupported("binop ops")
            dst = _reg(ops[0]); a = _u32(_operand(ops[1], pc_val)); b = _u32(_operand(ops[2], pc_val))
            ensure_reg(dst)
            base_mn = mn.rstrip("s") if mn not in ("s",) else mn
            if base_mn == "add": expr = f"({a} + {b})"
            elif base_mn == "sub": expr = f"({a} - {b})"
            elif base_mn == "rsb": expr = f"({b} - {a})"
            elif base_mn == "and": expr = f"({a} & {b})"
            elif base_mn == "orr": expr = f"({a} | {b})"
            elif base_mn == "eor": expr = f"({a} ^ {b})"
            elif base_mn == "bic": expr = f"({a} & ~{b})"
            else: raise Unsupported("op")
            stmts.append(f"{dst} = (uintptr_t)((uint32_t){expr});")
            continue
        if mn in ("lsl", "lsr", "asr", "ror"):
            if len(ops) != 3:
                raise Unsupported("shift ops")
            dst = _reg(ops[0]); ensure_reg(dst)
            a = _operand(ops[1], pc_val); b = ops[2].lstrip("#")
            stmts.append(f"{dst} = (uintptr_t){_shift_expr(a, mn, b)};")
            continue
        if mn in ("mul", "mla"):
            if len(ops) != (3 if mn == "mul" else 4):
                raise Unsupported("mul ops")
            dst = _reg(ops[0]); ensure_reg(dst)
            a = _u32(_operand(ops[1], pc_val)); b = _u32(_operand(ops[2], pc_val))
            if mn == "mul":
                expr = f"((uint32_t)((uint64_t)({a}) * (uint64_t)({b})))"
            else:
                c = _u32(_operand(ops[3], pc_val))
                expr = f"((uint32_t)((uint64_t)({a}) * (uint64_t)({b}) + (uint64_t)({c})))"
            stmts.append(f"{dst} = (uintptr_t){expr};")
            continue
        raise Unsupported(f"mnemonic {mn}")

    if not terminated:
        return None
    # Body preamble: four byte pointers let every ABI register participate.
    preamble = [
        "uintptr_t r0 = (uintptr_t)arg0;",
        "uintptr_t r1 = (uintptr_t)arg1;",
        "uintptr_t r2 = (uintptr_t)arg2;",
        "uintptr_t r3 = (uintptr_t)arg3;",
    ]
    for r in sorted(regs_used, key=lambda x: int(x[1:])):
        if r not in ("r0", "r1", "r2", "r3"):
            preamble.append(f"uintptr_t {r} = 0;")
    if tail_target is not None:
        name = call_decl(int(tail_target))
        stmts.append(f"return (uint32_t){name}((uint32_t)r0, (uint32_t)r1, (uint32_t)r2, (uint32_t)r3);")
        ret_type = "uint32_t"
    else:
        stmts.append("return (uint32_t)r0;")
        ret_type = "uint32_t"
    if len(decls) > 64:
        return None
    body = "\n".join(preamble + stmts)
    if len(body) > 16000:
        return None
    row = {
        "return_type": ret_type,
        "param_types": ["uint8_t*", "uint8_t*", "uint8_t*", "uint8_t*"],
        "declarations": decls,
        "body": body,
        "confidence": "HIGH",
        "notes": f"deterministic ARM straight-line template ({len(ins)} instructions, calls={has_call}, tail={tail_target is not None})",
    }
    cand, err = core.validate_candidate_detail(row)
    if not cand:
        return None
    return cand


def from_patterns(address: str, size: int) -> list[dict]:
    """Return deterministic template candidates for an ARM function."""
    try:
        addr = int(address, 16)
        art = core._code_bytes()
        off = addr - core._retail_address_range()[0]
        if size <= 0 or size > 256 or off < 0 or off + size > len(art) or addr % 4:
            return []
        mode, _asm = core.load_disasm(addr, size)
        if mode != "arm":
            return []
        import capstone
        md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM | capstone.CS_MODE_LITTLE_ENDIAN)
        ins = list(md.disasm(art[off:off + size], addr))
        if not ins or sum(x.size for x in ins) != size:
            return []
        # Make sure the first terminator occurs on the straight-line path and no
        # conditional mnemonic is present before it.
        trimmed = []
        for i in ins:
            trimmed.append(i)
            if i.mnemonic == "bx" and i.op_str.strip() == "lr":
                break
            if i.mnemonic == "pop" and "pc" in i.op_str:
                break
            if i.mnemonic == "b" and i.op_str.startswith("#"):
                break
        for i in trimmed:
            if i.mnemonic in ("bx", "pop", "b", "bl", "push"):
                continue
            if i.mnemonic not in ALLOWED_SINGLE:
                return []
        cand = _translate(addr, size, trimmed)
        return [cand] if cand else []
    except Exception:
        return []
