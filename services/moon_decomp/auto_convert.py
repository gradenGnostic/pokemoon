#!/usr/bin/env python3
"""Deterministic Ghidra-pseudocode / simple-ARM to C++ candidate generation.

Implements a real tokenizer + recursive-descent parser producing a small typed AST
intermediate representation, then lowers Ghidra constructs (undefined types,
CONCAT/SUB/ZEXT/SEXT, casts, pointer casts/derefs, globals, calls, loops,
conditionals, field offsets) to portable C++11. Used before every AI request;
all generated candidates still pass ARM compile + exact/semantic verification.
"""

from __future__ import annotations

import importlib.util
import re
from dataclasses import dataclass, field
from typing import Any

from . import core
from . import asm_patterns

_SIMPLE = None
_GH_TYPE = {
    "undefined": "uint32_t", "undefined1": "uint8_t", "byte": "uint8_t",
    "uchar": "uint8_t", "char": "int8_t", "sbyte": "int8_t",
    "undefined2": "uint16_t", "ushort": "uint16_t", "short": "int16_t",
    "undefined4": "uint32_t", "uint": "uint32_t", "ulong": "uint32_t",
    "dword": "uint32_t", "word": "uint16_t", "qword": "uint64_t",
    "undefined8": "uint64_t", "longlong": "int64_t", "ulonglong": "uint64_t",
    "int": "int32_t", "long": "int32_t", "bool": "bool", "float": "float",
    "double": "double", "void": "void",
}
_INTRINSIC_RE = re.compile(r"^(CONCAT[1248]{2}|SUB[1248]{2}|ZEXT[1248]{2}|SEXT[1248]{2})$")


class ParseError(Exception):
    pass


class _Simple:
    pass


def _load_simple():
    global _SIMPLE
    if _SIMPLE is not None:
        return _SIMPLE
    path = core.MAIN_ROOT / "scripts/reconstruct_simple_accessors.py"
    spec = importlib.util.spec_from_file_location("moon_simple_accessors", path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    _SIMPLE = mod
    return mod


def _map_type(typ: str) -> str | None:
    """Map Ghidra/C type spelling to a whitelisted C++ scalar/pointer type."""
    text = re.sub(r"\s+", " ", str(typ or "").strip())
    pointer = text.endswith("*")
    base = text[:-1].strip() if pointer else text
    base = re.sub(r"\b(const|volatile|struct|class|enum|register|static)\b", " ", base)
    base = re.sub(r"\s+", " ", base).strip()
    mapped = _GH_TYPE.get(base)
    if mapped is None:
        parts = base.split()
        if "unsigned" in parts and "long" in parts and parts.count("long") >= 2:
            mapped = "uint64_t"
        elif "long" in parts and parts.count("long") >= 2:
            mapped = "int64_t"
        elif "unsigned" in parts and ("char" in parts):
            mapped = "uint8_t"
        elif "signed" in parts and "char" in parts:
            mapped = "int8_t"
        elif "char" in parts:
            mapped = "int8_t"
        elif "unsigned" in parts and ("short" in parts):
            mapped = "uint16_t"
        elif "short" in parts:
            mapped = "int16_t"
        elif "unsigned" in parts:
            mapped = "uint32_t"
        elif "int" in parts or "long" in parts:
            mapped = "int32_t"
        else:
            mapped = base
    if pointer:
        if mapped == "void":
            mapped = "uint8_t*"
        else:
            mapped = mapped + "*"
    mapped = core.normalize_type(mapped)
    # Local/internal types can be a bit broader during deterministic conversion;
    # final validate_candidate still enforces public signatures.
    return mapped


def from_disassembly(address: str, size: int) -> dict | None:
    try:
        mod = _load_simple()
        code = core.CODE_BIN.read_bytes()
        addr = int(address, 16)
        mode, ins = mod.decode(code, addr, size)
        if not ins:
            return None
        rec = mod.recognize(ins)
        if not rec:
            return None
        params, body, pattern = rec
    except Exception:
        return None
    param_types = []
    name_map = {}
    for i, p in enumerate(params):
        parts = str(p).strip().split()
        if len(parts) < 2:
            return None
        pname = parts[-1]
        ptype = _map_type(" ".join(parts[:-1]))
        if not ptype:
            return None
        param_types.append(ptype)
        name_map[pname] = f"arg{i}"
    for old, new in name_map.items():
        body = re.sub(rf"\b{re.escape(old)}\b", new, body)
    if pattern in ("field_address", "nested_field_address") or "return self" in body:
        rt = "uint8_t*"
    elif "return " in body:
        rt = "int32_t" if "reinterpret_cast<const int32_t" in body else "uint32_t"
    else:
        rt = "void"
    return core.validate_candidate({
        "return_type": rt, "param_types": param_types, "declarations": [],
        "body": body, "confidence": "HIGH",
        "notes": f"deterministic simple-ARM converter ({pattern})",
    })


# ---------------------------------------------------------------------------
# Tokenizer + parser + typed AST IR for Ghidra decompiler C pseudocode
# ---------------------------------------------------------------------------
TOKEN_RE = re.compile(r"""
 (?P<WS>\s+)
|(?P<COMMENT>//[^\n]*|/\*.*?\*/)
|(?P<NUMBER>0[xX][0-9a-fA-F]+(?:[uUlL]*)|(?:\d+\.\d+(?:[eE][+-]?\d+)?|\d+)(?:[uUlLfF]*))
|(?P<IDENT>[A-Za-z_][A-Za-z0-9_]*)
|(?P<OP><<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||\+=|-=|\*=|/=|%=|&=|\|=|\^=|[{}()\[\];,?:.+\-*/%&|^~!<>=])
|(?P<STRING>"(?:\\.|[^"\\])*")
""", re.X | re.S)

_TYPE_WORDS = {"void", "bool", "char", "short", "int", "long", "unsigned", "signed",
               "float", "double", "undefined", "undefined1", "undefined2", "undefined4",
               "undefined8", "byte", "word", "dword", "qword", "uchar", "ushort", "uint",
               "ulong", "sbyte", "longlong", "ulonglong", "code", "func", "const", "volatile",
               "struct", "class", "enum", "register", "static", "size_t"}


def tokenize(text: str) -> list[str]:
    out = []
    pos = 0
    n = len(text)
    while pos < n:
        m = TOKEN_RE.match(text, pos)
        if not m:
            raise ParseError(f"unexpected character at {pos}: {text[pos:pos+20]!r}")
        pos = m.end()
        kind = m.lastgroup
        if kind in ("WS", "COMMENT"):
            continue
        out.append(m.group(0))
    return out


class ExprParser:
    def __init__(self, tokens: list[str], pos: int):
        self.t = tokens
        self.pos = pos
        self.env: dict[str, str] = {}
        self.decls: list[str] = []
        self._declare_cache: dict[str, str] = {}

    def peek(self, off: int = 0) -> str:
        i = self.pos + off
        return self.t[i] if i < len(self.t) else ""

    def take(self, expected: str | None = None) -> str:
        tok = self.peek()
        if not tok:
            raise ParseError("unexpected end of expression")
        if expected is not None and tok != expected:
            raise ParseError(f"expected {expected}, got {tok}")
        self.pos += 1
        return tok

    def accept(self, tok: str) -> bool:
        if self.peek() == tok:
            self.pos += 1
            return True
        return False

    def is_type_start(self, pos: int) -> bool:
        tok = self.t[pos] if pos < len(self.t) else ""
        if tok in _TYPE_WORDS:
            return True
        # Custom local struct/type names appear occasionally; only accept when
        # followed by * to avoid confusing identifiers with casts.
        nxt = self.t[pos + 1] if pos + 1 < len(self.t) else ""
        return bool(tok and re.match(r"[A-Za-z_]\w*$", tok) and nxt in ("*", "const"))

    def parse_type(self) -> str:
        start = self.pos
        parts = []
        saw = False
        while True:
            tok = self.peek()
            if tok in ("const", "volatile", "struct", "class", "enum", "unsigned", "signed",
                       "long", "short", "int", "char", "void", "bool", "float", "double",
                       "undefined", "undefined1", "undefined2", "undefined4", "undefined8",
                       "byte", "word", "dword", "qword", "uchar", "ushort", "uint", "ulong",
                       "sbyte", "longlong", "ulonglong", "code", "func", "size_t"):
                parts.append(tok); self.pos += 1; saw = True
                continue
            if tok == "*":
                parts.append("*"); self.pos += 1; saw = True
                continue
            if tok in ("const", "volatile") and saw:
                parts.append(tok); self.pos += 1; continue
            if not saw and tok and re.match(r"[A-Za-z_]\w*$", tok):
                parts.append(tok); self.pos += 1; saw = True
                if self.peek() == "*":
                    parts.append("*"); self.pos += 1
                break
            break
        if not saw:
            self.pos = start
            raise ParseError("not a type")
        # Handle trailing const after pointer.
        while self.peek() == "*":
            parts.append("*"); self.pos += 1
        return " ".join(parts).replace(" *", "*")

    def parse(self):
        node = self.parse_assign()
        return node

    def parse_assign(self):
        left = self.parse_ternary()
        tok = self.peek()
        if tok in ("=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="):
            self.pos += 1
            right = self.parse_assign()
            return ("assign", tok, left, right)
        return left

    def parse_ternary(self):
        cond = self.parse_or()
        if self.accept("?"):
            a = self.parse_assign()
            self.take(":")
            b = self.parse_ternary()
            return ("ternary", cond, a, b)
        return cond

    def parse_binary(self, levels):
        node = self.parse_unary()
        for level in levels:
            while self.peek() in level:
                op = self.take()
                rhs = self.parse_unary()
                node = ("binary", op, node, rhs)
        return node

    def parse_or(self):
        return self.parse_binary([{"||"}])

    def parse_and(self):
        return self.parse_binary([{"&&"}])

    def parse_bitor(self):
        return self.parse_binary([{"|"}])

    def parse_bitxor(self):
        return self.parse_binary([{"^"}])

    def parse_bitand(self):
        return self.parse_binary([{"&"}])

    def parse_equality(self):
        return self.parse_binary([{"==", "!="}])

    def parse_relational(self):
        return self.parse_binary([{"<", "<=", ">", ">="}])

    def parse_shift(self):
        return self.parse_binary([{"<<", ">>"}])

    def parse_add(self):
        return self.parse_binary([{"+", "-"}])

    def parse_mul(self):
        return self.parse_binary([{"*", "/", "%"}])

    # precedence wrapper used by expression parser
    def parse_expr_precedence(self):
        # chain manually in increasing precedence
        node = self.parse_assign_prec()
        return node

    def parse_assign_prec(self):
        return self.parse_assign_impl()

    def parse_assign_impl(self):
        left = self.parse_ternary_impl()
        tok = self.peek()
        if tok in ("=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="):
            self.pos += 1
            right = self.parse_assign_impl()
            return ("assign", tok, left, right)
        return left

    def parse_ternary_impl(self):
        cond = self.parse_bin_chain()
        if self.accept("?"):
            a = self.parse_assign_impl(); self.take(":"); b = self.parse_ternary_impl()
            return ("ternary", cond, a, b)
        return cond

    def parse_bin_chain(self):
        # Use precedence climbing-ish iterative table on all binary ops.
        precedence = [
            ["||"], ["&&"], ["|"], ["^"], ["&"], ["==", "!="],
            ["<", "<=", ">", ">="], ["<<", ">>"], ["+", "-"], ["*", "/", "%"],
        ]
        node = self.parse_unary()
        for level in precedence:
            while self.peek() in level:
                op = self.take()
                rhs = self.parse_unary()
                node = ("binary", op, node, rhs)
        return node

    def parse_unary(self):
        tok = self.peek()
        if tok in ("-", "+", "!", "~", "++", "--", "*", "&"):
            self.pos += 1
            expr = self.parse_unary()
            return ("unary", tok, expr)
        if tok == "(":
            save = self.pos
            self.pos += 1
            try:
                raw = self.parse_type()
                if self.accept(")"):
                    expr = self.parse_unary()
                    return ("cast", _map_type(raw), expr)
            except ParseError:
                pass
            self.pos = save
        return self.parse_postfix()

    def parse_postfix(self):
        node = self.parse_primary()
        while True:
            tok = self.peek()
            if tok == "(":
                if node[0] == "id":
                    name = node[1]
                elif node[0] == "member" or node[0] == "call":
                    name = None
                else:
                    name = None
                self.pos += 1
                args = []
                if not self.accept(")"):
                    while True:
                        args.append(self.parse_assign_impl())
                        if self.accept(","):
                            continue
                        self.take(")")
                        break
                node = ("call", name, node, args)
                continue
            if tok == "[":
                self.pos += 1
                idx = self.parse_assign_impl(); self.take("]")
                node = ("index", node, idx); continue
            if tok in (".", "->"):
                arrow = tok == "->"
                self.pos += 1
                field = self.take()
                node = ("member", node, field, arrow); continue
            if tok in ("++", "--"):
                self.pos += 1
                node = ("postfix", tok, node); continue
            break
        return node

    def parse_primary(self):
        tok = self.peek()
        if not tok:
            raise ParseError("unexpected end of expression")
        if tok.startswith(("0x", "0X")) and re.match(r"^0[xX][0-9a-fA-F]+", tok):
            self.pos += 1
            return ("num", tok)
        if re.match(r"^\d", tok):
            self.pos += 1
            return ("num", tok)
        if tok.startswith('"'):
            self.pos += 1
            return ("string", tok)
        if tok in ("true", "false", "NULL", "nullptr"):
            self.pos += 1
            return ("id", tok)
        if re.match(r"^[A-Za-z_]\w*$", tok):
            self.pos += 1
            return ("id", tok)
        if tok == "(":
            self.pos += 1
            node = self.parse_assign_impl()
            self.take(")")
            return node
        raise ParseError(f"unexpected token in expression: {tok}")


@dataclass
class GhidraFunction:
    return_type: str
    params: list[tuple[str, str]]  # (mapped type, old name)
    param_types: list[str]
    param_map: dict[str, str]
    env: dict[str, str] = field(default_factory=dict)
    declarations: list[str] = field(default_factory=list)
    ext_decls: set[str] = field(default_factory=set)
    local_counter: int = 0
    body_code: list[str] = field(default_factory=list)


class GhidraTranspiler:
    def __init__(self, ctx: dict):
        self.ctx = ctx
        self.fn: GhidraFunction | None = None
        self.globals_declared: set[str] = set()
        self.functions_declared: dict[str, str] = {}

    def parse(self, pseudo: str) -> None:
        clean = re.sub(r"/\*.*?\*/", " ", pseudo, flags=re.S)
        clean = re.sub(r"//[^\n]*", " ", clean).strip()
        # Locate first/last function definition; skip warning-only fragments.
        sig = re.search(r"([A-Za-z_][A-Za-z0-9_ \t*]*?)\b([A-Za-z_][A-Za-z0-9_]*)\s*\(([^()]*)\)\s*\{", clean)
        if not sig:
            raise ParseError("no function signature")
        header_ret = sig.group(1).strip()
        params_raw = sig.group(3).strip()
        body_start = sig.end()
        # find matching closing brace
        depth = 1
        i = body_start
        while i < len(clean) and depth:
            if clean[i] == "{":
                depth += 1
            elif clean[i] == "}":
                depth -= 1
            i += 1
        if depth:
            raise ParseError("unbalanced braces")
        body_raw = clean[body_start:i - 1]
        # Parse return + params via tokenizer/parser.
        ret_toks = tokenize(header_ret)
        ep = ExprParser(ret_toks, 0)
        ret_type = _map_type(ep.parse_type())
        params = []
        if params_raw and params_raw != "void":
            # split on top-level commas
            chunks, cur, d = [], [], 0
            for ch in params_raw:
                if ch in "([": d += 1
                elif ch in ")]": d -= 1
                if ch == "," and d == 0:
                    chunks.append("".join(cur)); cur = []
                else:
                    cur.append(ch)
            if cur:
                chunks.append("".join(cur))
            for idx, chunk in enumerate(chunks):
                toks = tokenize(chunk.strip())
                p = ExprParser(toks, 0)
                try:
                    raw_t = p.parse_type()
                    if p.pos < len(toks) and re.match(r"^[A-Za-z_]\w*$", toks[p.pos]):
                        pname = toks[p.pos]
                    else:
                        pname = f"param_{idx + 1}"
                except ParseError:
                    # unnamed parameter: type only
                    p = ExprParser(toks, 0)
                    raw_t = p.parse_type()
                    pname = f"param_{idx + 1}"
                pt = _map_type(raw_t)
                if idx == 0 and pt in ("int32_t", "uint32_t") and "::" in str(self.ctx.get("qualified_name", "")):
                    pt = "uint8_t*"
                params.append((pt, pname))
        param_types = [p[0] for p in params]
        name_map = {p[1]: f"arg{i}" for i, p in enumerate(params)}
        if params and "this" not in name_map:
            # C++ this pointer used by Ghidra has the first synthetic parameter name.
            pass
        name_map["this"] = "arg0"
        env = {}
        for i, (pt, pname) in enumerate(params):
            env[pname] = pt
            env[f"arg{i}"] = pt
        env["this"] = "uint8_t*"
        self.fn = GhidraFunction(ret_type, params, param_types, name_map, env)
        self.fn.param_map = name_map
        self.globals_declared = set()
        self.functions_declared = {}
        toks = tokenize(body_raw)
        p = ExprParser(toks, 0)
        p.env = env
        p.decls = self.fn.declarations
        stmts = self.parse_block(p, end_tok=None)
        self.fn.body_code = self.gen_block(stmts, indent=0)

    # ---- statement parser ----
    def parse_block(self, p: ExprParser, end_tok: str | None = "}") -> list:
        start_tok = None
        out = []
        if p.peek() == "{":
            p.take("{")
        while True:
            tok = p.peek()
            if not tok:
                break
            if tok == "}":
                if end_tok == "}":
                    p.take("}")
                break
            stmt = self.parse_statement(p)
            if stmt is not None:
                out.append(stmt)
        return out

    def parse_statement(self, p: ExprParser):
        tok = p.peek()
        if tok == "{":
            p.take("{")
            stmts = []
            while p.peek() and p.peek() != "}":
                s = self.parse_statement(p)
                if s is not None: stmts.append(s)
            p.take("}")
            return ("block", stmts)
        if tok == ";":
            p.take(";"); return None
        if tok == "return":
            p.take("return")
            if p.accept(";"):
                return ("return", None)
            e = p.parse_assign_impl(); p.take(";")
            return ("return", e)
        if tok == "if":
            p.take("if"); p.take("(")
            cond = p.parse_assign_impl(); p.take(")")
            then_s = self.parse_statement(p)
            else_s = None
            if p.peek() == "else":
                p.take("else"); else_s = self.parse_statement(p)
            return ("if", cond, then_s, else_s)
        if tok == "while":
            p.take("while"); p.take("(")
            cond = p.parse_assign_impl(); p.take(")")
            body = self.parse_statement(p)
            return ("while", cond, body)
        if tok == "do":
            p.take("do")
            body = self.parse_statement(p)
            p.take("while"); p.take("(")
            cond = p.parse_assign_impl(); p.take(")"); p.take(";")
            return ("do", cond, body)
        if tok == "for":
            p.take("for"); p.take("(")
            init = None
            if p.peek() != ";":
                init = self.parse_for_init(p)
            p.take(";")
            cond = None
            if p.peek() != ";":
                cond = p.parse_assign_impl()
            p.take(";")
            step = None
            if p.peek() != ")":
                step = p.parse_assign_impl()
            p.take(")")
            body = self.parse_statement(p)
            return ("for", init, cond, step, body)
        if tok == "break":
            p.take("break"); p.take(";"); return ("break",)
        if tok == "continue":
            p.take("continue"); p.take(";"); return ("continue",)
        if tok in ("switch", "case", "default", "goto"):
            raise ParseError(f"unsupported control flow: {tok}")
        # Declaration?
        save = p.pos
        if p.is_type_start(p.pos):
            try:
                raw_type = p.parse_type()
                ctype = _map_type(raw_type)
                # declaration list: name [ [N] ] [= init] (, ... ) ;
                if not p.peek() or not re.match(r"^[A-Za-z_]\w*$", p.peek()):
                    raise ParseError("not declaration")
                decls = []
                while True:
                    name = p.take()
                    arr = None
                    if p.accept("["):
                        arr_expr = p.parse_assign_impl()
                        p.take("]")
                        arr = self.gen_expr(arr_expr)
                    init = None
                    if p.accept("="):
                        init = p.parse_assign_impl()
                    decls.append((name, arr, init))
                    p.env[name] = ctype + ("*" if arr is not None else "")
                    if p.accept(","):
                        continue
                    break
                p.take(";")
                return ("decl", ctype, decls)
            except ParseError:
                p.pos = save
        # expression statement
        e = p.parse_assign_impl()
        p.take(";")
        return ("expr", e)

    def parse_for_init(self, p: ExprParser):
        if p.is_type_start(p.pos):
            save = p.pos
            try:
                raw_type = p.parse_type()
                ctype = _map_type(raw_type)
                if p.peek() and re.match(r"^[A-Za-z_]\w*$", p.peek()):
                    name = p.take()
                    init = None
                    if p.accept("="):
                        init = p.parse_assign_impl()
                    p.env[name] = ctype
                    return ("decl_expr", ctype, name, init)
            except ParseError:
                p.pos = save
        return ("expr", p.parse_assign_impl())

    # ---- code generation / typed lowering ----
    def type_of(self, node) -> str:
        k = node[0]
        p = self.fn
        if k == "num":
            txt = node[1]
            if txt.startswith(("0x", "0X")):
                v = int(txt.rstrip("uUlL"), 16)
                return "uint64_t" if v > 0xFFFFFFFF else "uint32_t"
            if any(ch in txt for ch in ".eE"):
                return "float"
            return "uint32_t"
        if k == "id":
            return p.env.get(node[1], "")
        if k == "string":
            return "const uint8_t*"
        if k == "cast":
            return node[1]
        if k == "unary":
            op, e = node[1], node[2]
            if op == "&":
                return self.type_of(e) + "*" if self.type_of(e) and not self.type_of(e).endswith("*") else "uint8_t**"
            if op == "*":
                t = self.type_of(e)
                return t[:-1] if t.endswith("*") else "uint32_t"
            return self.type_of(e)
        if k == "assign":
            return self.type_of(node[2])
        if k == "ternary":
            return self.type_of(node[2]) or self.type_of(node[3])
        if k == "postfix":
            return self.type_of(node[2])
        if k == "binary":
            op = node[1]
            if op in ("==", "!=", "<", "<=", ">", ">=", "&&", "||"):
                return "int32_t"
            lt = self.type_of(node[2]); rt = self.type_of(node[3])
            if op in ("+", "-") and lt.endswith("*"):
                return lt
            if lt.endswith("*") and op in ("+", "-") and rt in ("uint32_t", "int32_t"):
                return lt
            if "uint64_t" in (lt, rt) or "int64_t" in (lt, rt):
                return "uint64_t"
            return lt or rt or "uint32_t"
        if k == "index":
            t = self.type_of(node[1])
            return t[:-1] if t.endswith("*") else "uint32_t"
        if k == "member":
            if node[3]:
                return "uint32_t"
            return "uint32_t"
        if k == "call":
            name = node[1] if node[1] else "call"
            if name in ("ZEXT",):
                return "uint32_t"
            return "uint32_t"
        return ""

    def ptr_cast(self, node, target: str) -> str:
        code = self.gen_expr(node)
        t = self.type_of(node)
        if t.endswith("*") or t in ("uint8_t*", "const uint8_t*"):
            return f"reinterpret_cast<{target}>({code})"
        if t in ("int8_t", "int16_t", "int32_t"):
            code = f"static_cast<uint32_t>({code})"
        return f"reinterpret_cast<{target}>(static_cast<uintptr_t>({code}))"

    def gen_const_cast(self, node, target: str, writable: bool = False) -> tuple[str, str | None]:
        # Handle deref(cast(T*, expr)) => direct reinterpret cast of pointer expression.
        if node[0] == "unary" and node[1] == "*":
            inner = node[2]
            base = None
            ptr_code = None
            if inner[0] == "cast" and inner[1].endswith("*"):
                base = inner[1][:-1].strip()
                ptr_code = self.ptr_cast(inner[2], inner[1])
            else:
                t = self.type_of(inner)
                if t.endswith("*"):
                    base = t[:-1].strip()
                    ptr_code = self.gen_expr(inner)
                else:
                    base = "uint32_t"
                    ptr_code = self.ptr_cast(inner, "uint32_t*")
            const = "" if writable else "const "
            if base == "void":
                return f"*reinterpret_cast<{const}uint8_t*>({ptr_code})", "uint8_t"
            return f"*reinterpret_cast<{const}{base}*>({ptr_code})", base
        if node[0] == "unary" and node[1] == "&":
            return self.gen_expr(node), self.type_of(node)
        if node[0] == "id" and node[1] in self.fn.param_map:
            return node[1], self.type_of(node)
        if node[0] == "id":
            return node[1], self.type_of(node)
        return self.gen_expr(node), self.type_of(node)

    def gen_call(self, node) -> str:
        name = node[1] or ""
        args = node[3]
        if name and _INTRINSIC_RE.match(name):
            return self.gen_intrinsic(name, args)
        if name in ("ABS", "abs"):
            a = self.gen_expr(args[0]); return f"(({a}) < 0 ? -({a}) : ({a}))"
        if name in ("MIN", "min"):
            a, b = self.gen_expr(args[0]), self.gen_expr(args[1])
            return f"(({a}) < ({b}) ? ({a}) : ({b}))"
        if name in ("MAX", "max"):
            a, b = self.gen_expr(args[0]), self.gen_expr(args[1])
            return f"(({a}) > ({b}) ? ({a}) : ({b}))"
        if name in ("POPCOUNT", "POPCOUNT8"):
            return f"__builtin_popcount((uint32_t)({self.gen_expr(args[0])}))"
        if name in ("LZCOUNT", "COUNTLEADINGZEROS", "CLZ"):
            return f"__builtin_clz((uint32_t)({self.gen_expr(args[0])}))"
        if name in ("ROTL", "ROTR"):
            a = self.gen_expr(args[0]); b = self.gen_expr(args[1])
            op = "<<" if name == "ROTL" else ">>"
            inv = ">>" if name == "ROTL" else "<<"
            return f"((((uint32_t)({a})) {op} (((uint32_t)({b})) & 31u)) | (((uint32_t)({a})) {inv} ((32u - (((uint32_t)({b})) & 31u)) & 31u)))"
        if name in ("SUB41", "SUB42", "SUB44", "SUB48", "SUB21", "SUB22", "SUB24", "SUB81"):
            return self.gen_intrinsic(name, args)
        # Normal external/helper call: synthesize exact-arity portable declaration.
        handle = re.sub(r"[^A-Za-z0-9_]", "_", name or "fn")
        arg_codes = [self.gen_expr(a) for a in args]
        key = f"{handle}_{len(arg_codes)}"
        if key not in self.functions_declared:
            params = ", ".join(["uint32_t"] * len(arg_codes)) or "void"
            decl = f'extern "C" uint32_t {key}({params});'
            self.functions_declared[key] = decl
            if self.fn is not None:
                self.fn.declarations.append(decl)
        return f"{key}({', '.join(arg_codes)})"

    def gen_intrinsic(self, name: str, args: list) -> str:
        m = _INTRINSIC_RE.match(name)
        if not m:
            raise ParseError(f"unsupported intrinsic {name}")
        d0, d1 = int(name[-2]), int(name[-1])
        bits = {1: 8, 2: 16, 4: 32, 8: 64}
        in_t = f"uint{bits[d0]}_t"
        out_t = f"uint{bits[d1]}_t"
        if name.startswith("CONCAT"):
            a = self.gen_expr(args[0]); b = self.gen_expr(args[1])
            shift = bits[d1]
            return f"((uint{bits[d0]+bits[d1]}_t)(((uint64_t)(uint{bits[d0]}_t)({a})) << {shift}) | (uint{bits[d0]}_t)({b}))"
        if name.startswith("SUB"):
            a = self.gen_expr(args[0])
            off = 0
            if len(args) > 1 and args[1][0] == "num":
                try: off = int(args[1][1], 0)
                except Exception: off = 0
            return f"(({out_t})((({in_t})({a})) >> {off * 8}))"
        if name.startswith("ZEXT"):
            a = self.gen_expr(args[0])
            return f"(({out_t})(({in_t})({a})))"
        if name.startswith("SEXT"):
            a = self.gen_expr(args[0])
            return f"((int{bits[d1]}_t)((int{bits[d0]}_t)({a})))"
        raise ParseError(f"unsupported intrinsic {name}")

    def gen_expr(self, node) -> str:
        k = node[0]
        if k == "num":
            txt = node[1]
            # Keep hex literal; append ULL if > 32-bit.
            if txt.startswith(("0x", "0X")):
                try:
                    if int(re.sub(r"[uUlL]+$", "", txt), 16) > 0xFFFFFFFF:
                        return re.sub(r"[uUlL]+$", "", txt) + "ULL"
                except Exception:
                    pass
            return txt
        if k == "string":
            return node[1]
        if k == "id":
            name = node[1]
            if name in ("true", "false", "NULL", "nullptr"):
                return name
            if name in self.fn.param_map:
                return self.fn.param_map[name]
            # local declared variables are passed through
            if name in self.fn.env or re.match(r"^(iVar|uVar|local_|lVar|fVar|bVar|sVar|cVar|uStack|iStack|fStack|local_)", name):
                if name not in self.fn.env:
                    # infer integer local on first use
                    self.fn.env[name] = "uint32_t"
                    self.fn.declarations.append(f"uint32_t {name} = 0;")
                return name
            if re.match(r"^(DAT_|PTR_|UNK_|PTR__|s_|g_|_DAT_)", name) or re.match(r"^[A-Za-z_]\w*$", name):
                # Unknown external global: emit extern declaration so compile succeeds;
                # semantic verification determines actual behavior independently.
                if name not in self.globals_declared:
                    self.globals_declared.add(name)
                    self.fn.declarations.append(f"extern uint8_t {name}[];")
                return name
            raise ParseError(f"unknown identifier {name}")
        if k == "cast":
            target = node[1]
            inner = node[2]
            if target.endswith("*"):
                return self.ptr_cast(inner, target)
            code = self.gen_expr(inner)
            it = self.type_of(inner)
            if it.endswith("*"):
                return f"static_cast<{target}>(reinterpret_cast<uintptr_t>({code}))"
            return f"static_cast<{target}>({code})"
        if k == "unary":
            op, e = node[1], node[2]
            if op == "*":
                # dereference: if sequence is deref(cast(ptr, x)) handle via const cast
                if e[0] == "cast" and e[1].endswith("*"):
                    base = e[1][:-1].strip() or "void"
                    if base == "void": base = "uint8_t"
                    pc = self.ptr_cast(e[2], e[1])
                    return f"(*reinterpret_cast<const {base}*>({pc}))"
                t = self.type_of(e)
                if t.endswith("*"):
                    base = t[:-1].strip() or "void"
                    if base == "void": base = "uint8_t"
                    return f"(*reinterpret_cast<const {base}*>({self.gen_expr(e)}))"
                return f"(*reinterpret_cast<const uint32_t*>({self.ptr_cast(e, 'uint32_t*')}))"
            if op == "&":
                t = self.type_of(e)
                if e[0] == "unary" and e[1] == "*":
                    return self.gen_expr(e[2])
                # address-of on variable
                if e[0] == "id":
                    return f"reinterpret_cast<uint8_t*>(&{self.gen_expr(e)})"
                return f"reinterpret_cast<uint8_t*>(&({self.gen_expr(e)}))"
            if op in ("++", "--"):
                return f"{op}({self.gen_expr(e)})"
            return f"({op}{self.gen_expr(e)})"
        if k == "postfix":
            return f"({self.gen_expr(node[2])}{node[1]})"
        if k == "binary":
            op = node[1]
            a = self.gen_expr(node[2]); b = self.gen_expr(node[3])
            return f"(({a}) {op} ({b}))"
        if k == "ternary":
            return f"(({self.gen_expr(node[1])}) ? ({self.gen_expr(node[2])}) : ({self.gen_expr(node[3])}))"
        if k == "assign":
            op = node[1]
            lhs = node[2]
            # writable deref / field offset lhs
            lhs_code = self.gen_lvalue(lhs)
            rhs = self.gen_expr(node[3])
            return f"({lhs_code} {op} {rhs})"
        if k == "call":
            return self.gen_call(node)
        if k == "index":
            base = self.gen_expr(node[1])
            idx = self.gen_expr(node[2])
            t = self.type_of(node[1])
            if t.endswith("*"):
                return f"({self.ptr_cast(node[1], t)}({base})[{idx}])"
            return f"({base}[{idx}])"
        if k == "member":
            base = node[1]; fieldname = node[2]; arrow = node[3]
            m = re.match(r"field_0x([0-9a-fA-F]+)$", fieldname)
            if m:
                off = int(m.group(1), 16)
                code = self.gen_expr(base)
                t = self.type_of(base)
                if t.endswith("*"):
                    ptr = f"reinterpret_cast<uint8_t*>({code})"
                else:
                    ptr = f"reinterpret_cast<uint8_t*>(static_cast<uintptr_t>({code}))"
                return f"(*reinterpret_cast<const uint32_t*>({ptr} + 0x{off:x}))"
            raise ParseError(f"unsupported member access {fieldname}")
        raise ParseError(f"unsupported expr node {k}")

    def gen_lvalue(self, node) -> str:
        if node[0] == "unary" and node[1] == "*":
            e = node[2]
            if e[0] == "cast" and e[1].endswith("*"):
                base = e[1][:-1].strip() or "void"
                if base == "void": base = "uint8_t"
                pc = self.ptr_cast(e[2], e[1])
                return f"(*reinterpret_cast<{base}*>({pc}))"
            t = self.type_of(e)
            if t.endswith("*"):
                base = t[:-1].strip() or "void"
                if base == "void": base = "uint8_t"
                return f"(*reinterpret_cast<{base}*>({self.gen_expr(e)}))"
            return f"(*reinterpret_cast<uint32_t*>({self.ptr_cast(e, 'uint32_t*')}))"
        if node[0] == "member":
            m = re.match(r"field_0x([0-9a-fA-F]+)$", node[2])
            if m:
                off = int(m.group(1), 16)
                base = node[1]
                code = self.gen_expr(base)
                t = self.type_of(base)
                ptr = f"reinterpret_cast<uint8_t*>({code})" if t.endswith("*") else f"reinterpret_cast<uint8_t*>(static_cast<uintptr_t>({code}))"
                return f"(*reinterpret_cast<uint32_t*>({ptr} + 0x{off:x}))"
        return self.gen_expr(node)

    def gen_stmt(self, stmt, indent: int = 0) -> str:
        pad = "    " * indent
        k = stmt[0]
        if k == "block":
            inner = [self.gen_stmt(s, indent + 1) for s in stmt[1] if s is not None]
            return "{\n" + "\n".join(inner) + "\n" + pad + "}"
        if k == "return":
            if stmt[1] is None:
                return f"{pad}return;"
            return f"{pad}return {self.gen_expr(stmt[1])};"
        if k == "expr":
            return f"{pad}{self.gen_expr(stmt[1])};"
        if k == "decl":
            _, ctype, decls = stmt
            parts = []
            for name, arr, init in decls:
                text = f"{ctype} {name}"
                if arr is not None:
                    text += f"[{arr}]"
                if init is not None:
                    text += f" = {self.gen_expr(init)}"
                parts.append(text)
            return f"{pad}{', '.join(parts)};"
        def body(s, ind):
            pad2 = "    " * ind
            if s is None:
                return "{}"
            if s[0] == "block":
                return self.gen_braced(s, ind)
            return "{\n" + self.gen_stmt(s, ind + 1) + "\n" + pad2 + "}"
        if k == "if":
            _, cond, then_s, else_s = stmt
            out = f"{pad}if ({self.gen_expr(cond)}) {body(then_s, indent)}"
            if else_s is not None:
                out += f" else {body(else_s, indent)}"
            return out
        if k == "while":
            _, cond, body_s = stmt
            return f"{pad}while ({self.gen_expr(cond)}) {body(body_s, indent)}"
        if k == "do":
            _, cond, body_s = stmt
            return f"{pad}do {body(body_s, indent)} while ({self.gen_expr(cond)});"
        if k == "for":
            _, init, cond, step, body_s = stmt
            init_code = ""
            if init:
                if init[0] == "decl_expr":
                    _, ctype, name, val = init
                    init_code = f"{ctype} {name}" + (f" = {self.gen_expr(val)}" if val is not None else "")
                else:
                    init_code = self.gen_expr(init[1])
            cond_code = self.gen_expr(cond) if cond is not None else ""
            step_code = self.gen_expr(step) if step is not None else ""
            return f"{pad}for ({init_code}; {cond_code}; {step_code}) {body(body_s, indent)}"
        if k == "break":
            return f"{pad}break;"
        if k == "continue":
            return f"{pad}continue;"
        if k == "block":
            return self.gen_braced(stmt, indent)
        return ""

    def gen_braced(self, stmt, indent: int) -> str:
        if stmt[0] == "block":
            inner = "\n".join(self.gen_stmt(s, indent + 1) for s in stmt[1] if s is not None)
            return "{\n" + inner + "\n" + "    " * indent + "}"
        return "{\n" + self.gen_stmt(stmt, indent + 1) + "\n" + "    " * indent + "}"

    def gen_block(self, stmts, indent: int = 0) -> list[str]:
        return [self.gen_stmt(s, indent) for s in stmts if s is not None]

    def result(self) -> dict | None:
        fn = self.fn
        if fn is None:
            return None
        body = "\n".join(x for x in fn.body_code if x.strip())
        if not body or len(body) > 16000:
            return None
        declarations = list(fn.declarations)
        # Put function synthetic declarations before locals? Both legal before function.
        # Local declarations found in body are emitted inline; synthetic externs go to
        # candidate declarations list.
        if len(declarations) > 64:
            declarations = declarations[:64]
        ret_type = fn.return_type
        param_types = fn.param_types
        return core.validate_candidate({
            "return_type": ret_type, "param_types": param_types,
            "declarations": declarations, "body": body,
            "confidence": "MEDIUM",
            "notes": "deterministic AST/IR transpilation from cached Ghidra pseudocode",
        })


def from_ghidra_pseudocode(ctx: dict) -> dict | None:
    pseudo = ctx.get("ghidra_pseudocode") or ""
    if not pseudo or "WARNING" in pseudo:
        return None
    tr = GhidraTranspiler(ctx)
    try:
        tr.parse(pseudo)
        return tr.result()
    except Exception:
        return None


def auto_candidates_for_item(address: str, item: dict, ctx: dict) -> list[dict]:
    out = []
    seen = set()
    try:
        cand = from_ghidra_pseudocode(ctx)
        if cand:
            key = (cand.get("return_type"), tuple(cand.get("param_types") or []), cand.get("body"))
            if key not in seen:
                seen.add(key); out.append(cand)
    except Exception:
        pass
    try:
        cand = from_disassembly(address, int(item.get("size") or ctx.get("size") or 0))
        if cand:
            key = (cand.get("return_type"), tuple(cand.get("param_types") or []), cand.get("body"))
            if key not in seen:
                seen.add(key); out.append(cand)
    except Exception:
        pass
    # Deterministic ARM straight-line / wrapper / copy / arithmetic templates.
    try:
        for cand in asm_patterns.from_patterns(address, int(item.get("size") or ctx.get("size") or 0)):
            key = (cand.get("return_type"), tuple(cand.get("param_types") or []), cand.get("body"))
            if key not in seen:
                seen.add(key); out.append(cand)
    except Exception:
        pass
    return out


def auto_candidate_for_item(address: str, item: dict, ctx: dict) -> dict | None:
    cands = auto_candidates_for_item(address, item, ctx)
    return cands[0] if cands else None
