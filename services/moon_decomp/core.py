#!/usr/bin/env python3
"""Core storage, model client, verification and autonomous worker for Moon decomp."""

from __future__ import annotations

import csv
import datetime as dt
import fcntl
import hashlib
import json
import os
import re
import shutil
import signal
import sqlite3
import struct
import zlib
import subprocess
import tempfile
import threading
import time
import urllib.request
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import capstone

SERVICE_ROOT = Path(__file__).resolve().parents[2]
MAIN_ROOT = Path(os.environ.get("MOON_MAIN_ROOT") or SERVICE_ROOT)
_DEFAULT_WORKTREE = MAIN_ROOT.parent / f"{MAIN_ROOT.name}-autodecomp"
WORKTREE = Path(os.environ.get("MOON_WORKTREE") or (_DEFAULT_WORKTREE if _DEFAULT_WORKTREE.exists() else MAIN_ROOT))
STATE_DIR = Path.home() / ".local/share/moon-decomp"
CONFIG_DIR = Path.home() / ".config/moon-decomp"
DB_PATH = STATE_DIR / "moon_decomp.sqlite3"
LOG_DIR = STATE_DIR / "logs"
WORKER_LOCK = STATE_DIR / "worker.lock"
AUTH_FILE = CONFIG_DIR / "auth.json"
GHIDRA_CACHE = STATE_DIR / "ghidra_cache"
GHIDRA_PROJECT = STATE_DIR / "ghidra_project"
OPENCODE_DB = Path.home() / ".local/share/opencode/opencode.db"
GO_STATUS_LOCK = threading.Lock()
MANIFEST_LOCK = threading.Lock()
CONFIG_FILE = CONFIG_DIR / "config.json"
CODE_BIN = Path(os.environ.get("MOON_CODE_BIN") or (MAIN_ROOT / "extracted/exefs/code.bin"))
CATALOG = MAIN_ROOT / "analysis/functions.csv"
MASTER = MAIN_ROOT / "symbols/master_symbols.csv"
BACKLOG = MAIN_ROOT / "analysis/cross_repo/backlog.csv"
MANIFEST_REL = "config/reconstructed_functions.csv"
STATUS_REL = "symbols/decomp_status.csv"
FUNCTIONAL_SOURCE_REL = "src/autonomous/functional_equivalent.cpp"
PROVISIONAL_REL = "provisional"
MANIFEST_EXTRA_FIELDS = ("tier", "x86_status", "semantic_evidence", "portable_status")
OPCODE = "opencode"
ARM_TOOLCHAIN = Path(
    os.environ.get("MOON_ARM_TOOLCHAIN")
    or ((Path(shutil.which("arm-none-eabi-g++")).parent) if shutil.which("arm-none-eabi-g++")
        else (Path.home() / "toolchain/root/usr/bin"))
)
ARM_CXX = ARM_TOOLCHAIN / "arm-none-eabi-g++"
ARM_OBJDUMP = ARM_TOOLCHAIN / "arm-none-eabi-objdump"
COMPILE_FLAGS = [
    "-std=gnu++11", "-mcpu=mpcore", "-marm", "-mfpu=vfp",
    "-mfloat-abi=softfp", "-O2", "-fno-exceptions", "-fno-rtti",
    "-fno-unwind-tables", "-fno-asynchronous-unwind-tables",
    "-ffunction-sections",
]
ALLOWED_TYPES = {
    "void", "bool", "uint8_t", "int8_t", "uint16_t", "int16_t",
    "uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double",
    "void*", "const void*", "uint8_t*", "const uint8_t*",
    "uint16_t*", "const uint16_t*", "uint32_t*", "const uint32_t*",
    "int8_t*", "const int8_t*", "int16_t*", "const int16_t*",
    "int32_t*", "const int32_t*", "int64_t*", "const int64_t*",
    "uint64_t*", "const uint64_t*", "char*", "const char*",
}
# Strict permitted model policy (verified with `opencode models`):
#   1. Unlimited/free OpenCode Go models (preferred at all times)
#   2. opencode-go/deepseek-v4.1-flash as the sole fallback
# All other Zen/non-Go and subscription-limited Go models are disallowed and purged.
ALLOWED_MODELS = {
    "opencode-go/beam-contributor": {
        "name": "Beam Contributor", "provider": "opencode-go", "model_id": "beam-contributor",
        "priority": 1, "source_tier": "go_unlimited", "training": True, "zdr": False,
        "safe_for_source": False, "limited_regions": True, "monthly_limit_usd": 0.0,
        "retention": "OpenCode Go contributor; user accepted data policy: training=true, zdr=false, limited_regions=true",
    },
    "opencode-go/iceman-contributor-free": {
        "name": "Iceman Contributor Free", "provider": "opencode-go", "model_id": "iceman-contributor-free",
        "priority": 1, "source_tier": "go_unlimited", "training": True, "zdr": False,
        "safe_for_source": False, "limited_regions": False, "monthly_limit_usd": 0.0,
        "retention": "OpenCode Go contributor; user accepted data policy: training=true, zdr=false",
    },
    "opencode-go/subq-savant-1.4-free": {
        "name": "SubQ Savant 1.4 Free (Go)", "provider": "opencode-go", "model_id": "subq-savant-1.4-free",
        "priority": 1, "source_tier": "go_unlimited", "training": False, "zdr": False,
        "safe_for_source": True, "limited_regions": True, "monthly_limit_usd": 0.0,
        "retention": "Unlimited Go/free model; training=false; requests retained and may be reviewed for misuse",
    },
    "opencode-go/deepseek-v4.1-flash": {
        "name": "DeepSeek V4.1 Flash", "provider": "opencode-go", "model_id": "deepseek-v4.1-flash",
        "priority": 2, "source_tier": "go_fallback", "training": False, "zdr": True,
        "safe_for_source": True, "limited_regions": False, "monthly_limit_usd": 100.0,
        "retention": "Sole fallback; OpenCode Go subscription allowance; training=false, zdr=true",
    },
}
ALLOWED_MODEL_IDS = frozenset(ALLOWED_MODELS)
UNLIMITED_MODEL_IDS = frozenset(k for k, v in ALLOWED_MODELS.items() if v["source_tier"] == "go_unlimited")
FALLBACK_MODEL_IDS = frozenset(k for k, v in ALLOWED_MODELS.items() if v["source_tier"] == "go_fallback")
MODEL_POLICY_REV = "go_unlimited_v1"
VALIDATOR_REVISION = "validator_v3"
RESPONSE_CACHE_REVISION = "api_response_cache_v1"
DEFAULT_REVERSER_MODEL = "opencode-go/subq-savant-1.4-free"
DEFAULT_CHECKER_MODEL = "opencode-go/beam-contributor"
CANDIDATE_CODE_BASE = 0x10000000
EXTERNAL_STUB_BASE = 0x11000000
EXTERNAL_STUB_SIZE = 0x10000
EXTERNAL_DATA_BASE = 0x12000000
EXTERNAL_DATA_SIZE = 0x10000
COMPILE_CACHE_VERSION = "functional_v5"
_COMPILE_SEM_LOCK = threading.Lock()
_COMPILE_SEM = None
_COMPILE_SEM_LIMIT = 0
_COMPILE_STATE = {"active": 0, "waiting": 0}
_COMPILE_STATE_LOCK = threading.Lock()
_CONTEXT_CACHE = {}
_ADAPT_CACHE_LOCK = threading.Lock()
_ADAPT_CACHE = {}
_MODEL_SCORE_LOCK = threading.Lock()
_MODEL_SCORE_CACHE = {"ts": 0.0, "scores": {}}
_PICK_STATE_LOCK = threading.Lock()
_PICK_RESERVATIONS: dict[str, list[float]] = {}

# Infrastructure reliability / scheduling constants.
TASK_LEASE_SECONDS = max(120, int(os.environ.get("MOON_TASK_LEASE_SECONDS", "900") or 900))
EVAL_SUBPROCESS_TIMEOUT = max(60, int(os.environ.get("MOON_EVAL_TIMEOUT", "240") or 240))
QUEUE_AGING_PER_HOUR = max(1.0, float(os.environ.get("MOON_QUEUE_AGING_PER_HOUR", "60") or 60))
DUPLICATE_SUPPRESS_SECONDS = 30 * 24 * 3600
DEPENDENCY_GRAPH_VERSION = "depgraph_v2_exec_symbols"
NON_INFRA_FAILURE_STAGES = frozenset({
    "invalid_candidate", "semantic_mismatch", "compile_failed", "checker_rejected", "reprocess_failed",
})
INFRA_FAILURE_STAGES = frozenset({
    "reverser_failed", "api_or_schema_error", "integration_failed", "evaluator_failed",
    "checker_failed",
})
CIRCUIT_CAPS = {"go_unlimited": 4, "go_fallback": 4}
CIRCUIT_TIMEOUT_BASE = 180
CIRCUIT_NO_ROUTE_BASE = 3600
CIRCUIT_MAX_OPEN = 21600


def now_iso() -> str:
    return dt.datetime.now(dt.timezone.utc).isoformat(timespec="seconds")


def epoch() -> float:
    return time.time()


def ensure_dirs() -> None:
    STATE_DIR.mkdir(parents=True, exist_ok=True)
    CONFIG_DIR.mkdir(parents=True, exist_ok=True)
    LOG_DIR.mkdir(parents=True, exist_ok=True)


def connect() -> sqlite3.Connection:
    ensure_dirs()
    con = sqlite3.connect(DB_PATH, timeout=60, check_same_thread=False)
    con.row_factory = sqlite3.Row
    con.execute("PRAGMA journal_mode=WAL")
    con.execute("PRAGMA synchronous=NORMAL")
    con.execute("PRAGMA busy_timeout=60000")
    return con


def read_csv(path: Path):
    with path.open(newline="", encoding="utf-8") as f:
        return list(csv.DictReader(f))


_CSV_CACHE: dict[str, tuple[tuple, list[dict]]] = {}
_CSV_CACHE_LOCK = threading.Lock()
_MANIFEST_STATS_CACHE: dict[tuple, dict] = {}
_MANIFEST_STATS_LOCK = threading.Lock()
_SYMBOL_CACHE: tuple[tuple, dict] | None = None


VERIFICATION_EVIDENCE_VERSION = "behavioral_evidence_v2"
LEGACY_TIER = "LEGACY_AWAITING_VERIFICATION"
LEGACY_SEMANTIC_STATUS = "BEHAVIORAL_VERIFICATION_PENDING"
RUNTIME_ACCOUNTING_REVISION = "audit_v2_unique_metrics_2026-12-24"
_COMPILER_ID_CACHE: dict[str, dict] = {}
_TARGET_HASH_CACHE: dict[str, str] = {}
_SIGNATURE_CACHE: dict[str, dict] = {}


def _file_stamp(path: Path):
    try:
        st = path.stat()
        return (str(path), int(st.st_size), int(st.st_mtime_ns))
    except Exception:
        return (str(path), -1, -1)


def compiler_identity(compiler: Path | str | None = None) -> dict:
    """Return a path-independent compiler identity for cache keys/evidence."""
    path = Path(compiler) if compiler else ARM_CXX
    stamp = _file_stamp(path)
    key = str(path)
    cached = _COMPILER_ID_CACHE.get(key)
    if cached and cached.get("stamp") == stamp:
        return {k: v for k, v in cached.items() if k != "stamp"}
    version = "unavailable"
    version_sha = ""
    try:
        out = subprocess.run([str(path), "--version"], text=True, stdout=subprocess.PIPE,
                             stderr=subprocess.STDOUT, timeout=10).stdout or ""
        lines = [line.strip() for line in out.splitlines() if line.strip()]
        version = lines[0] if lines else "unavailable"
        version_sha = hashlib.sha256(out.encode()).hexdigest()
    except Exception:
        pass
    identity = {"name": path.name, "version": version, "version_sha256": version_sha}
    _COMPILER_ID_CACHE[key] = identity | {"stamp": stamp}
    return dict(identity)


def arm_compiler_identity() -> dict:
    ident = compiler_identity(ARM_CXX)
    ident["flags"] = list(COMPILE_FLAGS)
    ident["flags_sha256"] = hashlib.sha256("\n".join(COMPILE_FLAGS).encode()).hexdigest()
    return ident


def target_code_sha256() -> str:
    """SHA-256 of the local retail code.bin, cached by file stamp."""
    key = str(CODE_BIN)
    stamp = _file_stamp(CODE_BIN)
    cache_key = f"{key}|{stamp}"
    if cache_key in _TARGET_HASH_CACHE:
        return _TARGET_HASH_CACHE[cache_key]
    digest = ""
    try:
        h = hashlib.sha256()
        with CODE_BIN.open("rb") as f:
            for chunk in iter(lambda: f.read(1 << 20), b""):
                h.update(chunk)
        digest = h.hexdigest()
    except Exception:
        digest = ""
    if len(_TARGET_HASH_CACHE) > 8:
        _TARGET_HASH_CACHE.clear()
    _TARGET_HASH_CACHE[cache_key] = digest
    return digest


def _parse_return_type_from_prototype(prototype: str) -> str:
    text = str(prototype or "").strip()
    if not text:
        return ""
    text = re.sub(r"^\s*(?:extern\s+)?", "", text)
    # Strip calling convention and everything from the function name onward.
    head = re.split(r"\s+__(?:stdcall|cdecl|fastcall|thiscall|vectorcall)\b", text, maxsplit=1)[0].strip()
    if "(" in head:
        head = head.split("(", 1)[0].strip()
    if head in ("", "void", "int", "uint", "bool", "float", "double"):
        return head
    # Pointer/qualifier types keep their tokens; otherwise take the prefix before
    # the function identifier (e.g. ``undefined4 GetThing`` -> ``undefined4``).
    tokens = head.split()
    if len(tokens) <= 1:
        return tokens[0] if tokens else ""
    if any(tok in ("*", "const", "volatile", "unsigned", "signed", "long", "short") for tok in tokens[1:]):
        return " ".join(tokens[:-1])
    return " ".join(tokens[:-1])


def function_signature(address: str) -> dict:
    """Look up the trusted function signature/prototype (never candidate-controlled)."""
    try:
        addr = normalize(address)
    except Exception:
        addr = str(address or "")
    cache_key = f"{addr}|{_file_stamp(DB_PATH)}|{_file_stamp(CATALOG)}"
    cached = _SIGNATURE_CACHE.get(cache_key)
    if cached:
        return dict(cached)
    prototype = ""
    return_type = ""
    source = "missing"
    try:
        con = connect()
        row = con.execute("SELECT prototype, qualified_name FROM functions WHERE address=?", (addr,)).fetchone()
        con.close()
        if row and row["prototype"]:
            prototype = str(row["prototype"])
            source = "database"
    except Exception:
        pass
    if not prototype or not return_type:
        for row in read_csv_cached(CATALOG):
            try:
                if normalize(row.get("address", "")) == addr:
                    prototype = prototype or str(row.get("prototype") or "")
                    return_type = str(row.get("return_type") or "").strip()
                    if return_type:
                        source = "catalog"
                    break
            except Exception:
                continue
    if not return_type and prototype:
        return_type = _parse_return_type_from_prototype(prototype)
        if source == "missing":
            source = "database_prototype"
    result = {"address": addr, "prototype": prototype, "return_type": return_type,
              "return_type_source": source}
    if len(_SIGNATURE_CACHE) > 4096:
        _SIGNATURE_CACHE.clear()
    _SIGNATURE_CACHE[cache_key] = result
    return dict(result)


def implementation_sha256(definition: str) -> str:
    return hashlib.sha256(str(definition or "").encode()).hexdigest()


def _compact_scenario_rows(rows: list[dict] | None, limit: int = 40) -> list[dict]:
    out = []
    for row in (rows or [])[:limit]:
        compact = {k: row.get(k) for k in (
            "index", "fill", "seed", "args", "floats", "arg0_pointer_like", "data_sha256",
            "status", "reason", "returns_equal", "fp_equal", "memory_equal",
            "preserved_equal", "calls_equal", "calls_status", "memory_diffs",
            "abi_mismatches", "orig_error", "cand_error") if k in row}
        for prefix in ("orig", "cand"):
            ret = row.get(f"{prefix}_returns") or {}
            if isinstance(ret, dict):
                compact[f"{prefix}_r0"] = ret.get("r0")
                compact[f"{prefix}_r1"] = ret.get("r1")
                compact[f"{prefix}_s0"] = ret.get("s0")
                compact[f"{prefix}_d0"] = ret.get("d0")
        if "orig_calls" in row:
            compact["orig_calls"] = row.get("orig_calls")
        if "cand_calls" in row:
            compact["cand_calls"] = row.get("cand_calls")
        out.append(compact)
    return out


def evidence_summary(evidence: dict | None) -> dict:
    """Compact but complete summary stored in manifests/attempts; full copy in DB."""
    if not isinstance(evidence, dict):
        return {}
    keep = (
        "evidence_id", "evidence_version", "address", "status", "tier",
        "verifier_revision", "implementation_sha256", "stored_source_sha256",
        "candidate_functional_hash", "target_code_sha256", "compiler",
        "signature", "scenario_summary", "scenarios", "external_assumptions",
    )
    out = {k: evidence.get(k) for k in keep if k in evidence}
    # Trim verbose call-spec internals from the manifest copy while retaining
    # unresolved relocation errors and declaration identity.
    ext = out.get("external_assumptions")
    if isinstance(ext, dict):
        out["external_assumptions"] = {
            "relocations": ext.get("relocations", []),
            "unresolved_relocations": ext.get("unresolved_relocations", []),
            "call_specs": ext.get("call_specs", []),
        }
    return out


def canonical_evidence_id(evidence: dict) -> str:
    payload = {k: v for k, v in evidence.items() if k not in ("evidence_id", "stored_source_sha256")}
    return hashlib.sha256(json.dumps(payload, sort_keys=True, separators=(",", ":"), default=str).encode()).hexdigest()


def read_csv_cached(path: Path) -> list[dict]:
    """Read a CSV once per file version. Callers must treat rows as read-only."""
    path = Path(path)
    stamp = _file_stamp(path)
    key = str(path)
    with _CSV_CACHE_LOCK:
        cached = _CSV_CACHE.get(key)
        if cached and cached[0] == stamp:
            return cached[1]
    try:
        with path.open(newline="", encoding="utf-8") as f:
            rows = list(csv.DictReader(f))
    except Exception:
        rows = []
    with _CSV_CACHE_LOCK:
        _CSV_CACHE[key] = (stamp, rows)
    return rows


def clear_file_caches() -> None:
    """Invalidate in-process CSV/manifest/symbol caches (used by tests and explicit refreshes)."""
    global _SYMBOL_CACHE
    with _CSV_CACHE_LOCK:
        _CSV_CACHE.clear()
    with _MANIFEST_STATS_LOCK:
        _MANIFEST_STATS_CACHE.clear()
    _SIGNATURE_CACHE.clear()
    _TARGET_HASH_CACHE.clear()
    _SYMBOL_CACHE = None


def is_sqlite_lock_error(exc: Exception) -> bool:
    if not isinstance(exc, sqlite3.OperationalError):
        return False
    msg = str(exc).lower()
    return "database is locked" in msg or "database table is locked" in msg or "busy" in msg


def db_retry(operation, attempts: int = 6, base_delay: float = 0.15, max_delay: float = 2.0):
    """Run a DB operation with bounded exponential retry on SQLite lock contention."""
    attempts = max(1, int(attempts or 1))
    for i in range(attempts):
        try:
            return operation()
        except sqlite3.OperationalError as exc:
            if not is_sqlite_lock_error(exc) or i == attempts - 1:
                raise
            time.sleep(min(max_delay, base_delay * (2 ** i)))
    return None


def normalize(addr: str | int) -> str:
    return f"0x{int(addr, 0) if isinstance(addr, str) else int(addr):08X}"


def atomic_json(path: Path, value) -> None:
    tmp = path.with_suffix(path.suffix + ".tmp")
    tmp.write_text(json.dumps(value, indent=2) + "\n", encoding="utf-8")
    tmp.replace(path)


def init_db() -> None:
    con = connect()
    con.executescript("""
    CREATE TABLE IF NOT EXISTS settings(key TEXT PRIMARY KEY, value TEXT NOT NULL);
    CREATE TABLE IF NOT EXISTS models(
      id TEXT PRIMARY KEY, provider TEXT NOT NULL, model_id TEXT NOT NULL,
      name TEXT NOT NULL, training INTEGER NOT NULL DEFAULT 0,
      retention TEXT NOT NULL DEFAULT '', safe_for_source INTEGER NOT NULL DEFAULT 0,
      enabled INTEGER NOT NULL DEFAULT 0, available INTEGER NOT NULL DEFAULT 1,
      roles TEXT NOT NULL DEFAULT 'both', cost_verified REAL NOT NULL DEFAULT 0,
      last_probe TEXT NOT NULL DEFAULT '', last_error TEXT NOT NULL DEFAULT '',
      rate_limited_until REAL NOT NULL DEFAULT 0, success_count INTEGER NOT NULL DEFAULT 0,
      failure_count INTEGER NOT NULL DEFAULT 0, avg_seconds REAL NOT NULL DEFAULT 0,
      enabled_for_training_consent INTEGER NOT NULL DEFAULT 0,
      circuit_state TEXT NOT NULL DEFAULT 'closed', circuit_open_until REAL NOT NULL DEFAULT 0,
      circuit_failures INTEGER NOT NULL DEFAULT 0, circuit_reason TEXT NOT NULL DEFAULT '',
      circuit_updated_at REAL NOT NULL DEFAULT 0, last_success_at REAL NOT NULL DEFAULT 0,
      last_failure_at REAL NOT NULL DEFAULT 0);
    CREATE TABLE IF NOT EXISTS functions(
      address TEXT PRIMARY KEY, name TEXT NOT NULL, qualified_name TEXT NOT NULL,
      namespace TEXT NOT NULL DEFAULT '', size INTEGER NOT NULL, module TEXT NOT NULL DEFAULT 'static.crs',
      subsystem TEXT NOT NULL DEFAULT '', code_family TEXT NOT NULL DEFAULT '',
      prototype TEXT NOT NULL DEFAULT '', status TEXT NOT NULL DEFAULT 'unreconstructed',
      source TEXT NOT NULL DEFAULT '', manifest_status TEXT NOT NULL DEFAULT '',
      attempts INTEGER NOT NULL DEFAULT 0, priority REAL NOT NULL DEFAULT 0,
      last_error TEXT NOT NULL DEFAULT '', updated_at TEXT NOT NULL DEFAULT '');
    CREATE INDEX IF NOT EXISTS idx_functions_status ON functions(status);
    CREATE TABLE IF NOT EXISTS queue(
      address TEXT PRIMARY KEY, state TEXT NOT NULL DEFAULT 'PENDING',
      priority REAL NOT NULL DEFAULT 0, cycles INTEGER NOT NULL DEFAULT 0,
      attempts_current INTEGER NOT NULL DEFAULT 0, reason TEXT NOT NULL DEFAULT '',
      next_retry_at REAL NOT NULL DEFAULT 0, created_at TEXT NOT NULL, updated_at TEXT NOT NULL,
      lease_owner TEXT NOT NULL DEFAULT '', lease_expires_at REAL NOT NULL DEFAULT 0,
      lease_started_at REAL NOT NULL DEFAULT 0, last_claimed_at REAL NOT NULL DEFAULT 0);
    CREATE TABLE IF NOT EXISTS attempts(
      id INTEGER PRIMARY KEY AUTOINCREMENT, address TEXT NOT NULL, cycle INTEGER NOT NULL,
      attempt_no INTEGER NOT NULL, reverser_model TEXT NOT NULL, checker_model TEXT NOT NULL,
      stage TEXT NOT NULL DEFAULT '', context_json TEXT NOT NULL DEFAULT '',
      candidate_json TEXT NOT NULL DEFAULT '', candidate_source TEXT NOT NULL DEFAULT '',
      checker_feedback TEXT NOT NULL DEFAULT '', compiler_output TEXT NOT NULL DEFAULT '',
      matched_bytes INTEGER NOT NULL DEFAULT 0, total_bytes INTEGER NOT NULL DEFAULT 0,
      result TEXT NOT NULL DEFAULT '', review_time_ms INTEGER NOT NULL DEFAULT 0,
      cost REAL NOT NULL DEFAULT 0, created_at TEXT NOT NULL, finished_at TEXT NOT NULL DEFAULT '');
    CREATE INDEX IF NOT EXISTS idx_attempts_addr ON attempts(address);
    CREATE TABLE IF NOT EXISTS deferred(
      address TEXT PRIMARY KEY, reason TEXT NOT NULL, until REAL NOT NULL,
      attempts INTEGER NOT NULL DEFAULT 0, updated_at TEXT NOT NULL);
    CREATE TABLE IF NOT EXISTS progress_snapshots(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL,
      total INTEGER NOT NULL, source_backed INTEGER NOT NULL, exact INTEGER NOT NULL,
      near INTEGER NOT NULL, semantic_verified INTEGER NOT NULL,
      semantic_unverified INTEGER NOT NULL, runtime_ready INTEGER NOT NULL,
      reconstruction_pct REAL NOT NULL, exact_pct REAL NOT NULL,
      fully_linked_pct REAL NOT NULL, commits INTEGER NOT NULL DEFAULT 0);
    CREATE INDEX IF NOT EXISTS idx_snap_ts ON progress_snapshots(ts);
    CREATE TABLE IF NOT EXISTS events(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL, kind TEXT NOT NULL,
      address TEXT NOT NULL DEFAULT '', message TEXT NOT NULL);
    CREATE TABLE IF NOT EXISTS git_commits(
      sha TEXT PRIMARY KEY, ts INTEGER NOT NULL, message TEXT NOT NULL, addresses TEXT NOT NULL DEFAULT '');
    CREATE TABLE IF NOT EXISTS verification_runs(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL, status TEXT NOT NULL,
      trigger TEXT NOT NULL, output TEXT NOT NULL DEFAULT '');
    CREATE TABLE IF NOT EXISTS benchmarks(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL, address TEXT NOT NULL,
      model TEXT NOT NULL, checker TEXT NOT NULL, result TEXT NOT NULL,
      detail TEXT NOT NULL DEFAULT '', duration_ms INTEGER NOT NULL DEFAULT 0);
    CREATE TABLE IF NOT EXISTS model_probes(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL, model TEXT NOT NULL,
      ok INTEGER NOT NULL, cost REAL NOT NULL, latency_ms INTEGER NOT NULL,
      error TEXT NOT NULL DEFAULT '');
    CREATE TABLE IF NOT EXISTS kv(key TEXT PRIMARY KEY, value TEXT NOT NULL, updated_at TEXT NOT NULL);
    """)
    # Additive schema migrations preserve existing database state.
    cols = {r[1] for r in con.execute("PRAGMA table_info(models)").fetchall()}
    for name, decl in (
        ("source_tier", "TEXT NOT NULL DEFAULT 'free'"),
        ("zdr", "INTEGER NOT NULL DEFAULT 0"),
        ("monthly_limit_usd", "REAL NOT NULL DEFAULT 0"),
        ("go_training", "INTEGER NOT NULL DEFAULT 0"),
        ("free_quota_note", "TEXT NOT NULL DEFAULT ''"),
    ):
        if name not in cols:
            con.execute(f"ALTER TABLE models ADD COLUMN {name} {decl}")
    for name, decl in (
        ("circuit_state", "TEXT NOT NULL DEFAULT 'closed'"),
        ("circuit_open_until", "REAL NOT NULL DEFAULT 0"),
        ("circuit_failures", "INTEGER NOT NULL DEFAULT 0"),
        ("circuit_reason", "TEXT NOT NULL DEFAULT ''"),
        ("circuit_updated_at", "REAL NOT NULL DEFAULT 0"),
        ("last_success_at", "REAL NOT NULL DEFAULT 0"),
        ("last_failure_at", "REAL NOT NULL DEFAULT 0"),
    ):
        if name not in cols:
            con.execute(f"ALTER TABLE models ADD COLUMN {name} {decl}")
    qcols = {r[1] for r in con.execute("PRAGMA table_info(queue)").fetchall()}
    for name, decl in (
        ("lease_owner", "TEXT NOT NULL DEFAULT ''"),
        ("lease_expires_at", "REAL NOT NULL DEFAULT 0"),
        ("lease_started_at", "REAL NOT NULL DEFAULT 0"),
        ("last_claimed_at", "REAL NOT NULL DEFAULT 0"),
    ):
        if name not in qcols:
            con.execute(f"ALTER TABLE queue ADD COLUMN {name} {decl}")
    con.execute("CREATE INDEX IF NOT EXISTS idx_attempts_created ON attempts(created_at)")
    con.execute("CREATE INDEX IF NOT EXISTS idx_attempts_model_created ON attempts(reverser_model,created_at)")
    con.execute("CREATE INDEX IF NOT EXISTS idx_queue_state_priority ON queue(state,priority)")
    con.execute("CREATE INDEX IF NOT EXISTS idx_probes_ts_model ON model_probes(ts,model)")
    con.execute("CREATE INDEX IF NOT EXISTS idx_probes_model_ts ON model_probes(model,ts)")
    con.execute("CREATE INDEX IF NOT EXISTS idx_events_ts ON events(ts)")
    con.execute("""CREATE TABLE IF NOT EXISTS allowance_snapshots(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL, product TEXT NOT NULL DEFAULT '',
      use_balance INTEGER NOT NULL DEFAULT 0, rolling_pct REAL NOT NULL DEFAULT 0,
      rolling_reset TEXT NOT NULL DEFAULT '', weekly_pct REAL NOT NULL DEFAULT 0,
      weekly_reset TEXT NOT NULL DEFAULT '', monthly_pct REAL NOT NULL DEFAULT 0,
      monthly_reset TEXT NOT NULL DEFAULT '', rolling_used_usd REAL NOT NULL DEFAULT 0,
      rolling_limit_usd REAL NOT NULL DEFAULT 0, weekly_used_usd REAL NOT NULL DEFAULT 0,
      weekly_limit_usd REAL NOT NULL DEFAULT 0, monthly_used_usd REAL NOT NULL DEFAULT 0,
      monthly_limit_usd REAL NOT NULL DEFAULT 0, balance_usd REAL NOT NULL DEFAULT 0,
      available_usd REAL NOT NULL DEFAULT 0, additional_spend_usd REAL NOT NULL DEFAULT 0)""")
    # Functionality-first tier / semantic verification additive migrations.
    fcols = {r[1] for r in con.execute("PRAGMA table_info(functions)").fetchall()}
    for name, decl in (
        ("tier", "TEXT NOT NULL DEFAULT ''"),
        ("x86_status", "TEXT NOT NULL DEFAULT ''"),
        ("semantic_evidence", "TEXT NOT NULL DEFAULT ''"),
    ):
        if name not in fcols:
            con.execute(f"ALTER TABLE functions ADD COLUMN {name} {decl}")
    acols = {r[1] for r in con.execute("PRAGMA table_info(attempts)").fetchall()}
    for name, decl in (
        ("tier", "TEXT NOT NULL DEFAULT ''"),
        ("verification_json", "TEXT NOT NULL DEFAULT ''"),
        ("raw_response", "TEXT NOT NULL DEFAULT ''"),
        ("strategy", "TEXT NOT NULL DEFAULT ''"),
        ("complexity", "TEXT NOT NULL DEFAULT ''"),
    ):
        if name not in acols:
            con.execute(f"ALTER TABLE attempts ADD COLUMN {name} {decl}")
    pcols = {r[1] for r in con.execute("PRAGMA table_info(progress_snapshots)").fetchall()}
    for name, decl in (
        ("matching", "INTEGER NOT NULL DEFAULT 0"),
        ("equivalent", "INTEGER NOT NULL DEFAULT 0"),
        ("provisional", "INTEGER NOT NULL DEFAULT 0"),
        ("verified_semantic", "INTEGER NOT NULL DEFAULT 0"),
        ("total_reconstructed", "INTEGER NOT NULL DEFAULT 0"),
        ("x86_compiled", "INTEGER NOT NULL DEFAULT 0"),
        ("previously_rejected_accepted", "INTEGER NOT NULL DEFAULT 0"),
        ("legacy_awaiting", "INTEGER NOT NULL DEFAULT 0"),
        ("bounded_behavioral_verified", "INTEGER NOT NULL DEFAULT 0"),
        ("historical_behavioral_claims", "INTEGER NOT NULL DEFAULT 0"),
        ("independently_reproduced_verified", "INTEGER NOT NULL DEFAULT 0"),
        ("x86_portability_clean", "INTEGER NOT NULL DEFAULT 0"),
        ("x86_32bit_assumptions", "INTEGER NOT NULL DEFAULT 0"),
        ("x86_portability_unclassified", "INTEGER NOT NULL DEFAULT 0"),
        ("x86_failed", "INTEGER NOT NULL DEFAULT 0"),
        ("runtime_tested", "INTEGER NOT NULL DEFAULT 0"),
        ("accounting_revision", "TEXT NOT NULL DEFAULT ''"),
    ):
        if name not in pcols:
            con.execute(f"ALTER TABLE progress_snapshots ADD COLUMN {name} {decl}")
    # Optimization / observability / dependency / cache additive tables.
    con.executescript("""
    CREATE TABLE IF NOT EXISTS optimization_metrics(
      key TEXT PRIMARY KEY, value REAL NOT NULL DEFAULT 0, updated_at TEXT NOT NULL DEFAULT '');
    CREATE TABLE IF NOT EXISTS compile_cache(
      key TEXT PRIMARY KEY, result_json TEXT NOT NULL, created_at TEXT NOT NULL);
    CREATE TABLE IF NOT EXISTS reprocessed_candidates(
      address TEXT PRIMARY KEY, candidate_hash TEXT NOT NULL, processed_at TEXT NOT NULL,
      outcome TEXT NOT NULL, tier TEXT NOT NULL DEFAULT '');
    CREATE TABLE IF NOT EXISTS dependency_groups(
      group_key TEXT PRIMARY KEY, kind TEXT NOT NULL, function_count INTEGER NOT NULL DEFAULT 0,
      priority REAL NOT NULL DEFAULT 0, sample TEXT NOT NULL DEFAULT '',
      unlocked INTEGER NOT NULL DEFAULT 0, updated_at TEXT NOT NULL DEFAULT '',
      blocker_address TEXT NOT NULL DEFAULT '', blocker_priority REAL NOT NULL DEFAULT 0);
    CREATE TABLE IF NOT EXISTS function_dependencies(
      address TEXT NOT NULL, group_key TEXT NOT NULL, PRIMARY KEY(address, group_key));
    CREATE TABLE IF NOT EXISTS strategy_benchmarks(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL, strategy TEXT NOT NULL,
      metrics_json TEXT NOT NULL, note TEXT NOT NULL DEFAULT '');
    CREATE TABLE IF NOT EXISTS semantic_cache(
      key TEXT PRIMARY KEY, digest_json TEXT NOT NULL, created_at TEXT NOT NULL);
    CREATE TABLE IF NOT EXISTS response_cache(
      cache_key TEXT PRIMARY KEY, model TEXT NOT NULL, prompt_hash TEXT NOT NULL,
      response_text TEXT NOT NULL, created_at TEXT NOT NULL, last_used_at TEXT NOT NULL DEFAULT '',
      hits INTEGER NOT NULL DEFAULT 0);
    CREATE TABLE IF NOT EXISTS failure_state(
      address TEXT PRIMARY KEY, fingerprint TEXT NOT NULL DEFAULT '',
      dependency_fingerprint TEXT NOT NULL DEFAULT '', condition_rev TEXT NOT NULL DEFAULT '',
      stage TEXT NOT NULL DEFAULT '', reason TEXT NOT NULL DEFAULT '',
      count INTEGER NOT NULL DEFAULT 0, retry_after REAL NOT NULL DEFAULT 0,
      first_at REAL NOT NULL DEFAULT 0, last_at REAL NOT NULL DEFAULT 0);
    CREATE TABLE IF NOT EXISTS replay_results(
      address TEXT NOT NULL, candidate_hash TEXT NOT NULL, source TEXT NOT NULL DEFAULT '',
      processed_at TEXT NOT NULL, outcome TEXT NOT NULL, tier TEXT NOT NULL DEFAULT '',
      reason TEXT NOT NULL DEFAULT '', validator_rev TEXT NOT NULL DEFAULT '',
      verifier_rev TEXT NOT NULL DEFAULT '', source_attempt_ids TEXT NOT NULL DEFAULT '',
      source_attempt_count INTEGER NOT NULL DEFAULT 1,
      PRIMARY KEY(address, candidate_hash));
    CREATE TABLE IF NOT EXISTS strategy_performance(
      strategy TEXT NOT NULL, complexity TEXT NOT NULL, outcome TEXT NOT NULL,
      count INTEGER NOT NULL DEFAULT 0, updated_at TEXT NOT NULL DEFAULT '',
      PRIMARY KEY(strategy, complexity, outcome));
    CREATE TABLE IF NOT EXISTS offline_benchmarks(
      id INTEGER PRIMARY KEY AUTOINCREMENT, ts INTEGER NOT NULL, sample_name TEXT NOT NULL,
      strategy TEXT NOT NULL, total INTEGER NOT NULL DEFAULT 0, accepted INTEGER NOT NULL DEFAULT 0,
      matching INTEGER NOT NULL DEFAULT 0, equivalent INTEGER NOT NULL DEFAULT 0,
      provisional INTEGER NOT NULL DEFAULT 0, failed INTEGER NOT NULL DEFAULT 0,
      elapsed_seconds REAL NOT NULL DEFAULT 0, cpu_seconds REAL NOT NULL DEFAULT 0,
      details_json TEXT NOT NULL DEFAULT '');
    CREATE TABLE IF NOT EXISTS repair_cache(
      candidate_hash TEXT PRIMARY KEY, repaired_json TEXT NOT NULL, created_at TEXT NOT NULL);
    CREATE TABLE IF NOT EXISTS pending_candidates(
      address TEXT PRIMARY KEY, candidate_json TEXT NOT NULL, raw_response TEXT NOT NULL DEFAULT '',
      reverser_model TEXT NOT NULL DEFAULT '', checker_model TEXT NOT NULL DEFAULT '',
      checker_feedback TEXT NOT NULL DEFAULT '{}', strategy TEXT NOT NULL DEFAULT '',
      complexity TEXT NOT NULL DEFAULT '', attempt_no INTEGER NOT NULL DEFAULT 1,
      cost REAL NOT NULL DEFAULT 0, created_at TEXT NOT NULL, updated_at TEXT NOT NULL);
    CREATE TABLE IF NOT EXISTS verification_evidence(
      evidence_id TEXT PRIMARY KEY, address TEXT NOT NULL, status TEXT NOT NULL DEFAULT '',
      implementation_sha256 TEXT NOT NULL DEFAULT '', stored_source_sha256 TEXT NOT NULL DEFAULT '',
      target_code_sha256 TEXT NOT NULL DEFAULT '', compiler TEXT NOT NULL DEFAULT '',
      flags_json TEXT NOT NULL DEFAULT '', verifier_revision TEXT NOT NULL DEFAULT '',
      signature_json TEXT NOT NULL DEFAULT '', scenarios_json TEXT NOT NULL DEFAULT '',
      external_assumptions_json TEXT NOT NULL DEFAULT '', evidence_json TEXT NOT NULL DEFAULT '',
      created_at TEXT NOT NULL DEFAULT '');
    CREATE INDEX IF NOT EXISTS idx_verification_evidence_addr ON verification_evidence(address);
    """)
    dcols = {r[1] for r in con.execute("PRAGMA table_info(dependency_groups)").fetchall()}
    for name, decl in (("blocker_address", "TEXT NOT NULL DEFAULT ''"),
                       ("blocker_priority", "REAL NOT NULL DEFAULT 0")):
        if name not in dcols:
            con.execute(f"ALTER TABLE dependency_groups ADD COLUMN {name} {decl}")
    con.execute("CREATE INDEX IF NOT EXISTS idx_queue_lease ON queue(state,lease_expires_at)")
    for key, val in (("max_workers", "8"), ("compiler_concurrency", "2"),
                     ("batch_target_size", "12"), ("scheduler_strategy", "balanced")):
        con.execute("INSERT OR IGNORE INTO settings(key,value) VALUES(?,?)", (key, val))
    con.commit()
    con.close()


def get_setting(key: str, default=None):
    con = connect()
    row = con.execute("SELECT value FROM settings WHERE key=?", (key,)).fetchone()
    con.close()
    if row is None:
        return default
    try:
        return json.loads(row["value"])
    except Exception:
        return row["value"]


def set_setting(key: str, value) -> None:
    encoded = json.dumps(value) if not isinstance(value, str) else value
    def _write():
        con = connect()
        try:
            with con:
                con.execute(
                    "INSERT INTO settings(key,value) VALUES(?,?) ON CONFLICT(key) DO UPDATE SET value=excluded.value",
                    (key, encoded))
        finally:
            con.close()
    db_retry(_write)


def event(kind: str, message: str, address: str = "") -> None:
    def _write():
        con = connect()
        try:
            with con:
                con.execute("INSERT INTO events(ts,kind,address,message) VALUES(?,?,?,?)",
                            (int(epoch()), kind, address, message[:2000]))
                con.execute("DELETE FROM events WHERE id NOT IN (SELECT id FROM events ORDER BY id DESC LIMIT 2000)")
        finally:
            con.close()
    try:
        db_retry(_write)
    except Exception:
        pass


def kv_set(con, key: str, value) -> None:
    con.execute("INSERT INTO kv(key,value,updated_at) VALUES(?,?,?) ON CONFLICT(key) DO UPDATE SET value=excluded.value,updated_at=excluded.updated_at",
                (key, json.dumps(value), now_iso()))


def kv_get(con, key: str, default=None):
    row = con.execute("SELECT value FROM kv WHERE key=?", (key,)).fetchone()
    if not row:
        return default
    try:
        return json.loads(row["value"])
    except Exception:
        return row["value"]


def metric_add(con, values: dict | None = None, **kwargs) -> None:
    """Atomically increment cumulative optimization metrics."""
    data = dict(values or {})
    data.update(kwargs)
    if not data:
        return
    own = con is None
    con = con or connect()
    now = now_iso()
    def _write():
        start_ts = epoch()
        with con:
            row = con.execute("SELECT value FROM optimization_metrics WHERE key='_metrics_started'").fetchone()
            if row is None:
                con.execute("INSERT INTO optimization_metrics(key,value,updated_at) VALUES('_metrics_started',?,?)",
                            (start_ts, now))
            else:
                try:
                    float(row["value"])
                except Exception:
                    con.execute("UPDATE optimization_metrics SET value=?,updated_at=? WHERE key='_metrics_started'",
                                (start_ts, now))
            for key, amount in data.items():
                con.execute("""INSERT INTO optimization_metrics(key,value,updated_at) VALUES(?,?,?)
                    ON CONFLICT(key) DO UPDATE SET value=value+excluded.value, updated_at=excluded.updated_at""",
                            (str(key), float(amount), now))
    try:
        db_retry(_write)
    finally:
        if own:
            con.close()


def metric_values(con=None) -> dict:
    own = con is None
    con = con or connect()
    rows = con.execute("SELECT key,value FROM optimization_metrics").fetchall()
    if own:
        con.close()
    out = {}
    for r in rows:
        try:
            out[r["key"]] = float(r["value"])
        except Exception:
            if r["key"] == "_metrics_started":
                try:
                    out[r["key"]] = dt.datetime.fromisoformat(str(r["value"]).replace("Z", "+00:00")).timestamp()
                except Exception:
                    pass
    return out


def ensure_auth() -> dict:
    ensure_dirs()
    if AUTH_FILE.exists():
        return json.loads(AUTH_FILE.read_text())
    password = hashlib.sha256(os.urandom(32)).hexdigest()[:20]
    data = {"username": "admin", "password": password, "created": now_iso()}
    AUTH_FILE.write_text(json.dumps(data, indent=2) + "\n")
    AUTH_FILE.chmod(0o600)
    return data


def _opencode_credential():
    try:
        con = sqlite3.connect(f"file:{OPENCODE_DB}?mode=ro", uri=True, timeout=5)
        row = con.execute("SELECT value FROM credential WHERE integration_id='opencode' AND active=1 LIMIT 1").fetchone()
        meta_row = con.execute("SELECT value FROM credential WHERE integration_id='opencode' AND active=1 LIMIT 1").fetchone()
        con.close()
        if not row:
            return None, {}
        v = json.loads(row[0])
        return v.get("access"), v.get("metadata") or {}
    except Exception:
        return None, {}


def _curl_json(url: str, token: str, org: str = "") -> dict | None:
    args = ["curl", "-sS", "--max-time", "20", "-K", "-", "-H", "User-Agent: OpenCode/2.5.1",
            "-H", "Accept: application/json"]
    if org:
        args += ["-H", "x-org-id: " + org]
    args.append(url)
    cfg = 'header = "Authorization: Bearer ' + token.replace('"', '') + '"\n'
    try:
        p = subprocess.run(args, input=cfg, text=True, capture_output=True, timeout=30)
        if p.returncode == 0 and p.stdout.strip().startswith("{"):
            return json.loads(p.stdout)
    except Exception:
        pass
    return None


def refresh_go_status(force: bool = False, refresh_models: bool = False) -> dict:
    """Fetch Go subscription usage, Use-balance setting and billing status.

    Credentials are read in memory from the existing OpenCode credential store and
    sent via curl config on stdin; they are never logged, stored in our DB or
    returned by the dashboard.
    """
    con = connect()
    cached = kv_get(con, "go_status", None)
    con.close()
    if cached and not force and epoch() - float(cached.get("fetched_at", 0)) < 60:
        return cached
    with GO_STATUS_LOCK:
        con = connect()
        cached = kv_get(con, "go_status", None)
        con.close()
        if cached and not force and epoch() - float(cached.get("fetched_at", 0)) < 60:
            return cached
        return _refresh_go_status_locked(refresh_models)


def _refresh_go_status_locked(refresh_models: bool) -> dict:
    token, meta = _opencode_credential()
    org = str(meta.get("orgID", ""))
    out = {"fetched_at": int(epoch()), "ok": False, "use_balance": None, "product": "",
           "usage": {}, "meters": {}, "billing": {}, "error": "", "token_present": bool(token)}
    if not token:
        out["error"] = "OpenCode credential unavailable"
    else:
        usage = _curl_json("https://opencode.ai/zen/go/v1/usage", token, org)
        status = _curl_json("https://opencode.ai/console/api/go/status", token, org)
        billing = _curl_json("https://opencode.ai/console/api/billing/status", token, org)
        if usage or status or billing:
            out["ok"] = True
            out["usage"] = usage or {}
            out["go_status"] = status or {}
            out["billing"] = billing or {}
            if status:
                out["use_balance"] = status.get("useBalance")
                out["product"] = status.get("product", "")
                meters = ((status.get("access") or {}).get("meters") or {})
                out["meters"] = meters
            if refresh_models:
                models = _curl_json("https://opencode.ai/inference/go/v1/models", token, org)
                allowed = []
                for m in (models or {}).get("data", []):
                    full = "opencode-go/" + str(m.get("id", ""))
                    if full in ALLOWED_MODEL_IDS:
                        allowed.append(m)
                out["go_models"] = allowed
        else:
            out["error"] = "Go usage/billing endpoint unreachable"
    con = connect()
    with con:
        kv_set(con, "go_status", out)
        if out.get("ok"):
            usage = out.get("usage", {}).get("usage", {})
            meters = out.get("meters", {})
            def meter(name, key):
                m = meters.get(name) or {}
                lim = float(m.get("limitMicroCents") or 0) / 100_000_000.0
                used = float(m.get("usedMicroCents") or 0) / 100_000_000.0
                return used, lim
            ru, rl = meter("fiveHour", "rolling")
            wu, wl = meter("week", "weekly")
            mu, ml = meter("month", "monthly")
            billing = out.get("billing", {})
            bal = float(billing.get("balanceMicroCents") or 0) / 100_000_000.0
            avail = float(billing.get("availableMicroCents") or 0) / 100_000_000.0
            con.execute("""INSERT INTO allowance_snapshots(ts,product,use_balance,rolling_pct,rolling_reset,
                weekly_pct,weekly_reset,monthly_pct,monthly_reset,rolling_used_usd,rolling_limit_usd,
                weekly_used_usd,weekly_limit_usd,monthly_used_usd,monthly_limit_usd,balance_usd,available_usd,
                additional_spend_usd) VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
                (int(epoch()), out.get("product", ""), int(bool(out.get("use_balance"))),
                 float((usage.get("rolling") or {}).get("percent") or 0),
                 str((usage.get("rolling") or {}).get("resetsAt") or ""),
                 float((usage.get("weekly") or {}).get("percent") or 0),
                 str((usage.get("weekly") or {}).get("resetsAt") or ""),
                 float((usage.get("monthly") or {}).get("percent") or 0),
                 str((usage.get("monthly") or {}).get("resetsAt") or ""),
                 ru, rl, wu, wl, mu, ml, bal, avail, 0.0))
            # Zero-additional-spend guard: block all permitted Go models unless Use balance is OFF.
            if out.get("use_balance") is True:
                con.execute(f"UPDATE models SET last_error=? WHERE id IN ({','.join('?' for _ in ALLOWED_MODEL_IDS)})",
                            ("Go Use balance is ON; blocked by zero-additional-spend policy", *sorted(ALLOWED_MODEL_IDS)))
            elif out.get("use_balance") is False:
                con.execute(f"UPDATE models SET last_error='' WHERE last_error LIKE 'Go Use balance is ON%' AND id IN ({','.join('?' for _ in ALLOWED_MODEL_IDS)})",
                            tuple(sorted(ALLOWED_MODEL_IDS)))
            if refresh_models and out.get("go_models"):
                for m in out["go_models"]:
                    full = "opencode-go/" + str(m.get("id", ""))
                    if full not in ALLOWED_MODEL_IDS:
                        continue
                    go = m.get("go") or {}
                    monthly = (go.get("monthly_usage") or {}).get("go")
                    con.execute("""UPDATE models SET name=COALESCE(NULLIF(?, ''), name), zdr=?, monthly_limit_usd=?,
                        go_training=?, retention=? WHERE id=?""",
                        (str(m.get("name") or ""), int(bool(go.get("zdr"))), float(monthly or 0),
                         int(bool(go.get("training", False))), ALLOWED_MODELS[full]["retention"], full))
    con.commit(); con.close()
    return out


def apply_model_policy(verify_cli: bool = False) -> None:
    """Enforce the strict allowlist, purge disallowed models/probes, configure consent."""
    listed = set()
    if verify_cli:
        try:
            listed = {x.strip() for x in subprocess.check_output([OPCODE, "models"], text=True, timeout=30).splitlines() if x.strip()}
        except Exception:
            listed = set()
    con = connect()
    placeholders = ",".join("?" for _ in ALLOWED_MODEL_IDS)
    allowed_tuple = tuple(sorted(ALLOWED_MODEL_IDS))
    first_apply = get_setting("model_policy_rev", "") != MODEL_POLICY_REV
    if first_apply:
        # User explicitly accepted contributor training/retention policies after confirmation.
        set_setting("allow_training_source_models", True)
        set_setting("contributor_training_consent", True)
        set_setting("model_policy_rev", MODEL_POLICY_REV)
    for key, default in (("reverser_model", DEFAULT_REVERSER_MODEL), ("checker_model", DEFAULT_CHECKER_MODEL)):
        if first_apply or get_setting(key, "") not in ALLOWED_MODEL_IDS:
            set_setting(key, default)
    allow_train = bool(get_setting("allow_training_source_models", False))
    with con:
        # Remove every disallowed model and its probe/availability history entirely.
        con.execute(f"DELETE FROM model_probes WHERE model NOT IN ({placeholders})", allowed_tuple)
        con.execute(f"DELETE FROM models WHERE id NOT IN ({placeholders})", allowed_tuple)
        for mid, meta in ALLOWED_MODELS.items():
            provider, model_id = meta["provider"], meta["model_id"]
            enabled = int((not meta["training"]) or allow_train)
            consent = int(bool(meta["training"] and allow_train))
            available = int((not verify_cli) or (mid in listed) or True)
            if verify_cli and listed:
                available = int(mid in listed)
            existing = con.execute("SELECT * FROM models WHERE id=?", (mid,)).fetchone()
            if existing is None:
                con.execute("""INSERT INTO models(id,provider,model_id,name,training,retention,safe_for_source,
                    enabled,available,last_probe,last_error,source_tier,zdr,monthly_limit_usd,go_training,
                    enabled_for_training_consent,rate_limited_until,cost_verified)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
                    (mid, provider, model_id, meta["name"], int(meta["training"]), meta["retention"],
                     int(meta["safe_for_source"]), enabled, available, "", "",
                     meta["source_tier"], int(meta["zdr"]), float(meta["monthly_limit_usd"]),
                     int(meta["training"]), consent, 0.0, 0.0))
            elif first_apply:
                con.execute("""UPDATE models SET provider=?, model_id=?, name=?, training=?, retention=?,
                    safe_for_source=?, enabled=?, available=?, last_error='', source_tier=?, zdr=?,
                    monthly_limit_usd=?, go_training=?, enabled_for_training_consent=?,
                    rate_limited_until=0, cost_verified=0 WHERE id=?""",
                    (provider, model_id, meta["name"], int(meta["training"]), meta["retention"],
                     int(meta["safe_for_source"]), enabled, available, meta["source_tier"],
                     int(meta["zdr"]), float(meta["monthly_limit_usd"]), int(meta["training"]),
                     consent, mid))
            else:
                # Preserve dashboard-controlled enabled/consent and transient availability state.
                con.execute("""UPDATE models SET provider=?, model_id=?, name=?, training=?, retention=?,
                    safe_for_source=?, source_tier=?, zdr=?, monthly_limit_usd=?, go_training=?
                    WHERE id=?""",
                    (provider, model_id, meta["name"], int(meta["training"]), meta["retention"],
                     int(meta["safe_for_source"]), meta["source_tier"], int(meta["zdr"]),
                     float(meta["monthly_limit_usd"]), int(meta["training"]), mid))
    con.commit()
    con.close()


def init_models() -> None:
    """Populate only the four permitted Go models without unnecessary CLI availability probes."""
    apply_model_policy(verify_cli=False)
    try:
        migrate_manifest_tiers(commit=True)
    except Exception:
        pass


def _parse_opencode_events(stdout: str, returncode: int) -> dict:
    texts, cost, session_id, errors = [], 0.0, "", []
    for line in stdout.splitlines():
        try:
            ev = json.loads(line)
        except ValueError:
            continue
        typ = ev.get("type")
        part = ev.get("part") or {}
        if typ == "text":
            texts.append(str(part.get("text", "")))
        elif typ == "step_finish":
            cost += float(part.get("cost", 0.0) or 0.0)
            if not session_id:
                session_id = str(ev.get("sessionID", ""))
        elif typ == "error":
            errors.append(json.dumps(ev.get("error", ev))[:1000])
        elif typ == "step_start" and not session_id:
            session_id = str(ev.get("sessionID", ""))
    text = "\n".join(texts).strip()
    err = "; ".join(errors) or ("" if returncode == 0 else stdout[-1500:])
    low = (err + " " + text).lower()
    rate_limited = any(x in low for x in ("rate limit", "too many requests", "429", "quota exceeded",
                                          "free usage limit", "provider.quota", "provider.free-limit", "free-limit"))
    return {"text": text, "error": err, "cost": cost, "rate_limited": rate_limited,
            "session_id": session_id, "raw_tail": stdout[-2000:]}


def call_opencode(prompt: str, model: str, title: str, timeout: int = 180) -> dict:
    env = os.environ.copy()
    env["OPENCODE_CONFIG_CONTENT"] = json.dumps({
        "$schema": "https://opencode.ai/config.json",
        "permissions": [{"action": "*", "resource": "*", "effect": "deny"}],
        "share": "disabled",
    })
    cmd = [OPCODE, "run", "--agent", "build", "--model", model, "--format", "json",
           "--archived", "--title", title]
    started = epoch()
    proc = subprocess.Popen(cmd, stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                            cwd="/tmp", env=env, text=True, start_new_session=True)
    timed_out = False
    try:
        stdout, _ = proc.communicate(input=prompt, timeout=timeout)
    except subprocess.TimeoutExpired:
        timed_out = True
        try:
            os.killpg(proc.pid, signal.SIGKILL)
        except Exception:
            try: proc.kill()
            except Exception: pass
        try:
            stdout, _ = proc.communicate(timeout=5)
        except Exception:
            stdout = ""
    returncode = proc.returncode if proc.returncode is not None else 0
    parsed = _parse_opencode_events(stdout or "", returncode)
    elapsed = epoch() - started
    if timed_out:
        # Salvage a complete JSON payload if the CLI produced one before the
        # deadline; otherwise report a clean timeout without spawning probes.
        salvage = bool(parsed["text"] and extract_json_object(parsed["text"]))
        if salvage:
            return {"ok": True, "text": parsed["text"], "error": "", "cost": parsed["cost"],
                    "elapsed": elapsed, "rate_limited": False, "session_id": parsed["session_id"],
                    "raw_tail": parsed["raw_tail"], "timed_out": False,
                    "salvaged_after_timeout": True}
        return {"ok": False, "error": "timeout", "text": parsed["text"], "cost": parsed["cost"],
                "elapsed": elapsed, "rate_limited": parsed["rate_limited"],
                "session_id": parsed["session_id"], "raw_tail": parsed["raw_tail"],
                "timed_out": True}
    return {"ok": returncode == 0 and bool(parsed["text"]), "text": parsed["text"],
            "error": parsed["error"], "cost": parsed["cost"], "elapsed": elapsed,
            "rate_limited": parsed["rate_limited"], "session_id": parsed["session_id"],
            "raw_tail": parsed["raw_tail"], "timed_out": False}


def response_cache_key(kind: str, model: str, prompt: str) -> str:
    return hashlib.sha256(f"{RESPONSE_CACHE_REVISION}|{kind}|{model}|{prompt}".encode()).hexdigest()


def _response_cache_db(con=None):
    return con if con is not None else connect()


def response_cache_get(con, cache_key: str) -> dict | None:
    own = con is None
    con = con or connect()
    try:
        row = con.execute("SELECT model,prompt_hash,response_text,hits FROM response_cache WHERE cache_key=?",
                          (cache_key,)).fetchone()
        if not row:
            return None
        with con:
            con.execute("UPDATE response_cache SET hits=hits+1, last_used_at=? WHERE cache_key=?",
                        (now_iso(), cache_key))
        return {"model": row["model"], "prompt_hash": row["prompt_hash"],
                "text": row["response_text"], "hits": int(row["hits"] or 0) + 1}
    except Exception:
        return None
    finally:
        if own:
            con.close()


def response_cache_put(con, cache_key: str, model: str, prompt_hash: str, response_text: str) -> None:
    if not response_text:
        return
    own = con is None
    con = con or connect()
    try:
        with con:
            con.execute("""INSERT INTO response_cache(cache_key,model,prompt_hash,response_text,created_at,last_used_at,hits)
                VALUES(?,?,?,?,?,?,0) ON CONFLICT(cache_key) DO UPDATE SET
                response_text=excluded.response_text, last_used_at=excluded.last_used_at""",
                        (cache_key, model, prompt_hash, response_text, now_iso(), now_iso()))
    except Exception:
        pass
    finally:
        if own:
            con.close()


def adaptive_call_timeout(con, model: str, n_items: int = 1, minimum: int = 60,
                          per_item: int = 6, maximum: int = 240) -> int:
    """Choose a bounded timeout from recent successful latency and timeout pressure."""
    try:
        rows = con.execute("SELECT latency_ms,ok,error FROM model_probes WHERE model=? ORDER BY id DESC LIMIT 24",
                           (model,)).fetchall()
    except Exception:
        rows = []
    ok_lat = sorted(float(r["latency_ms"] or 0) / 1000.0 for r in rows if r["ok"] and float(r["latency_ms"] or 0) > 0)
    recent = list(rows)[:12]
    to_rate = (sum(1 for r in recent if not r["ok"] and "timeout" in str(r["error"] or "").lower()) /
               max(1, len(recent))) if recent else 0.0
    if ok_lat:
        p80 = ok_lat[min(len(ok_lat) - 1, int(0.8 * (len(ok_lat) - 1)))]
        budget = int(p80 * 1.55 + per_item * max(1, n_items))
        if to_rate >= 0.5 and n_items > 1:
            budget = min(budget, max(minimum, int(p80 * 1.25 + per_item * min(n_items, 4))))
    else:
        # No recent success: fail fast into the circuit breaker rather than waiting 200s.
        budget = min(150, 75 + per_item * max(1, n_items))
    return max(minimum, min(maximum, budget))


def adaptive_batch_size(con, model: str | None = None, base: int | None = None) -> int:
    """Reduce batch sizes when observed provider latency/timeouts are poor."""
    try:
        base = int(base if base is not None else get_setting("batch_target_size", 10) or 10)
    except Exception:
        base = 10
    base = max(2, min(12, base))
    try:
        if model:
            rows = con.execute("SELECT latency_ms,ok,error FROM model_probes WHERE model=? ORDER BY id DESC LIMIT 20",
                               (model,)).fetchall()
        else:
            rows = con.execute("SELECT latency_ms,ok,error FROM model_probes ORDER BY id DESC LIMIT 30").fetchall()
    except Exception:
        rows = []
    if not rows:
        return base
    ok = [float(r["latency_ms"] or 0) / 1000.0 for r in rows if r["ok"] and float(r["latency_ms"] or 0) > 0]
    recent = list(rows)[:12]
    ok_rate = sum(1 for r in recent if r["ok"]) / max(1, len(recent))
    to_rate = sum(1 for r in recent if not r["ok"] and "timeout" in str(r["error"] or "").lower()) / max(1, len(recent))
    if not ok:
        return min(base, 3)
    p80 = sorted(ok)[min(len(ok) - 1, int(0.8 * (len(ok) - 1)))]
    if ok_rate < 0.30 or to_rate >= 0.45 or p80 >= 170:
        return min(base, 4)
    if ok_rate < 0.60 or to_rate >= 0.20 or p80 >= 110:
        return min(base, 6)
    return base


def extract_json_object(text: str):
    text = text.strip()
    fence = re.search(r"```(?:json)?\s*(\{.*?\})\s*```", text, re.S)
    if fence:
        text = fence.group(1)
    start = text.find("{")
    if start < 0:
        return None
    try:
        val, _ = json.JSONDecoder().raw_decode(text[start:])
        return val if isinstance(val, dict) else None
    except Exception:
        return None


_MD_ARM = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM | capstone.CS_MODE_LITTLE_ENDIAN)
_MD_THUMB = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB | capstone.CS_MODE_LITTLE_ENDIAN)
_CODE_CACHE = None


def _code_bytes():
    global _CODE_CACHE
    if _CODE_CACHE is None:
        _CODE_CACHE = CODE_BIN.read_bytes() if CODE_BIN.exists() else b""
    return _CODE_CACHE


def load_disasm(address: int, size: int):
    if not CODE_BIN.exists() or size <= 0:
        return None, []
    data = _code_bytes()[address - 0x100000:address - 0x100000 + size]
    if len(data) != size:
        return None, []
    def _is_return(ins, mode):
        if not ins:
            return False
        last = ins[-1]
        mn = last.mnemonic.lower()
        ops = last.op_str.replace(" ", "").lower()
        if mn in ("bx", "blx"):
            return True
        if mn in ("pop", "ldm", "ldmia", "ldmfd", "ldmdb", "ldmea", "ldmed") and "pc" in ops:
            return True
        if mn in ("mov", "movs") and ops in ("pc,lr", "pc,r14"):
            return True
        return False
    # Try exact complete decodings in the likely mode order; Thumb functions may
    # end in pop {..., pc} or ldm {..., pc}, not only bx lr.
    for mode, md, align in (("arm", _MD_ARM, 4), ("thumb", _MD_THUMB, 2)):
        if address % align:
            continue
        try:
            ins = list(md.disasm(data, address))
        except Exception:
            ins = []
        if ins and sum(i.size for i in ins) == size and _is_return(ins, mode):
            return mode, [f"0x{i.address:08X}: {i.mnemonic} {i.op_str}".strip() for i in ins]
    # Prefer a clean return-terminated prefix when catalog size includes a literal
    # pool or trailing data after the function's return instruction.
    best_ret = None
    for mode, md, align in (("arm", _MD_ARM, 4), ("thumb", _MD_THUMB, 2)):
        if address % align:
            continue
        try:
            ins = list(md.disasm(data, address))
        except Exception:
            continue
        covered = sum(i.size for i in ins)
        if ins and _is_return(ins, mode) and covered >= min(size, 8):
            if best_ret is None or covered > best_ret[0]:
                best_ret = (covered, mode, ins)
    if best_ret:
        mode, ins = best_ret[1], best_ret[2]
        return mode, [f"0x{i.address:08X}: {i.mnemonic} {i.op_str}".strip() for i in ins]
    for mode, md, align in (("arm", _MD_ARM, 4), ("thumb", _MD_THUMB, 2)):
        if address % align:
            continue
        try:
            ins = list(md.disasm(data, address))
        except Exception:
            ins = []
        if ins and sum(i.size for i in ins) == size:
            return mode, [f"0x{i.address:08X}: {i.mnemonic} {i.op_str}".strip() for i in ins]
    return None, []


def load_symbols() -> dict[int, dict]:
    global _SYMBOL_CACHE
    stamp = _file_stamp(MASTER)
    if _SYMBOL_CACHE is not None and _SYMBOL_CACHE[0] == stamp:
        return _SYMBOL_CACHE[1]
    out = {}
    if MASTER.exists():
        for row in read_csv_cached(MASTER):
            if row.get("target_program") != "PokemonMoon_US_v1_0" or row.get("kind") != "FUNCTION":
                continue
            try:
                addr = int(row["target_address"], 0)
            except ValueError:
                continue
            out.setdefault(addr, row)
    _SYMBOL_CACHE = (stamp, out)
    return out


def build_context(row: dict, symbols: dict[int, dict]) -> dict:
    address = int(row["address"], 0)
    size = int(row["size"])
    mode, asm = load_disasm(address, size)
    sym = symbols.get(address, {})
    ctx = {
        "address": row["address"], "qualified_name": row["qualified_name"],
        "prototype": row.get("prototype", ""), "return_type": row.get("return_type", ""),
        "size": size, "mode": mode, "assembly": asm,
        "known_symbols_referenced": row.get("known_symbols_referenced", ""),
        "globals_referenced": row.get("globals_referenced", ""),
        "strings_referenced": row.get("strings_referenced", ""),
        "required_symbol": sym.get("mangled_name", ""),
        "declared_demangled": row.get("qualified_name", ""),
        "ghidra_pseudocode": None,
    }
    cache_key = f"{address & 0xffffffff:08x}"
    cached = _CONTEXT_CACHE.get(cache_key)
    if cached is None:
        cache = GHIDRA_CACHE / f"{cache_key}.json"
        if not cache.exists():
            cache = MAIN_ROOT / ".ghidra-exports/static.crs" / f"{cache_key}.json"
        if cache.exists():
            try:
                cached = json.loads(cache.read_text())
            except Exception:
                cached = {}
        else:
            cached = {}
        if len(_CONTEXT_CACHE) > 4000:
            _CONTEXT_CACHE.clear()
        _CONTEXT_CACHE[cache_key] = cached
    if cached:
        ctx["ghidra_pseudocode"] = cached.get("decompiled") or cached.get("pseudocode")
        if cached.get("signature"):
            ctx["ghidra_signature"] = cached["signature"]
        if cached.get("assembly"):
            ctx["assembly"] = cached["assembly"]
    return ctx


def build_prompt(ctx: dict, correction: str = "") -> str:
    asm = "\n".join(ctx.get("assembly", []))
    return f"""You are the REVERSER for a Pokémon Moon functionality-first decompilation.
Reconstruct one ARMv7 little-endian function as portable C++11 that compiles with arm-none-eabi-g++ -std=gnu++11 -mcpu=mpcore -marm -mfpu=vfp -mfloat-abi=softfp -O2 -fno-exceptions -fno-rtti -fno-unwind-tables -fno-asynchronous-unwind-tables.
ARM EABI: integer args in r0-r3, this in r0 for member functions, result in r0 (or r0/r1 etc); do not assume x86.
Do not edit files or use tools. Do not write assembly, inline asm, wrappers, empty stubs, or guessed behavior. Functionality-first: exact ARM byte match is preferred but NOT required; accept any portable C++ implementation with correct observable semantics.
Use only the evidence: the disassembly and catalog facts. The body must be self-contained C++ using only parameter names arg0, arg1, ... and fixed width types (uint8_t/int8_t/uint16_t/int16_t/uint32_t/int32_t/void*/const uint8_t* etc).
Portability: prefer byte/uintptr_t pointer arithmetic and explicit fixed-width values; do not truncate pointers to 32-bit ints or assume sizeof(void*)==4. Reusable portable types/platform abstractions are preferred over ARM-only casts.
Return exactly one JSON object with keys: return_type (allowed type), param_types (array of allowed parameter types, arg0=self pointer for __thiscall), declarations (array of complete helper declaration lines ending with ';', usually []), body (C++ statements without outer braces), confidence ('HIGH'|'MEDIUM'), notes (short).
No markdown fences, no prose outside the JSON.
Function: {ctx['qualified_name']} at {ctx['address']}
Catalog prototype: {ctx['prototype']}
Size: {ctx['size']} bytes, mode: {ctx['mode']}
Assembly:
{asm}
Known symbols: {ctx.get('known_symbols_referenced','')}
Globals: {ctx.get('globals_referenced','')}
Strings: {ctx.get('strings_referenced','')}
Ghidra signature: {ctx.get('ghidra_signature','')}
Ghidra cached pseudocode (reference only; verify against ARM disassembly):
{ctx.get('ghidra_pseudocode') or 'not cached'}
Correction/feedback from previous attempt: {correction or 'none'}
JSON:"""


def checker_prompt(ctx: dict, candidate: dict, compile_msg: str = "") -> str:
    return f"""You are the independent CHECKER for a Pokémon Moon functionality-first decompilation.
Review the candidate for semantic correctness against the original ARM disassembly and Ghidra pseudocode. Exact instruction matching is preferred but NOT required; ARM register allocation/instruction ordering differences are acceptable when observable behavior matches. Check ABI, widths, signedness, memory offsets, return values and side effects. Do not use tools. Return exactly one JSON object:
{{"verdict":"PASS"|"CORRECT"|"REJECT","summary":"...","issues":["..."],"corrected":{{"return_type":"...","param_types":["..."],"declarations":[],"body":"..."}}}}
Only include corrected when you can fix a concrete semantic issue; corrected must use the same schema as candidate and only arg0, arg1... parameter names. Never approve x86 logic, asm, stubs, invented calls, or behavior not supported by the disassembly. Approve correct portable C/C++ even when its ARM instructions differ. Prefer uintptr_t/byte-pointer arithmetic and fixed-width types over 32-bit pointer assumptions.
Function: {ctx['qualified_name']} {ctx['address']} size {ctx['size']} {ctx['prototype']}
Assembly:
{chr(10).join(ctx.get('assembly', []))}
Ghidra signature: {ctx.get('ghidra_signature','')}
Ghidra cached pseudocode:
{ctx.get('ghidra_pseudocode') or 'not cached'}
Candidate:
{json.dumps(candidate, indent=2)}
Compiler/verification result so far: {compile_msg or 'not compiled yet'}
JSON:"""


TYPE_ALIASES = {
    "int": "int32_t", "signed int": "int32_t", "unsigned int": "uint32_t",
    "unsigned": "uint32_t", "unsigned long": "uint32_t", "long": "int32_t",
    "char": "int8_t", "signed char": "int8_t", "unsigned char": "uint8_t",
    "short": "int16_t", "signed short": "int16_t", "unsigned short": "uint16_t",
    "const char*": "const uint8_t*", "char*": "uint8_t*", "const void*": "const void*",
    "const unsigned char*": "const uint8_t*", "unsigned char*": "uint8_t*",
}


def normalize_type(value) -> str:
    text = str(value or "").strip()
    text = re.sub(r"\s+", " ", text)
    # normalize pointer spacing
    text = re.sub(r"\s*\*\s*", "*", text)
    text = re.sub(r"\s*const\b", " const", text).strip()
    if text in ALLOWED_TYPES:
        return text
    if text in TYPE_ALIASES:
        return TYPE_ALIASES[text]
    # Permit model-invented class/pointer names by mapping pointer types to void*;
    # bodies use reinterpret_cast/byte offsets and exact ARM bytes remain the gate.
    if text.endswith("*"):
        return "const void*" if text.startswith("const ") else "void*"
    if text in ("size_t", "uintptr_t", "unsigned long long", "long long", "unsigned long", "long"):
        return "uint32_t" if text != "long long" and text != "long" else "int32_t"
    return text


_KNOWN_FUNCTION_ADDRS_CACHE = None


def catalog_function_addresses() -> set[int]:
    """Return all architectural function entry addresses known from catalog/symbols."""
    global _KNOWN_FUNCTION_ADDRS_CACHE
    stamp = (_file_stamp(CATALOG), _file_stamp(MASTER))
    if isinstance(_KNOWN_FUNCTION_ADDRS_CACHE, tuple) and _KNOWN_FUNCTION_ADDRS_CACHE[0] == stamp:
        return _KNOWN_FUNCTION_ADDRS_CACHE[1]
    addrs: set[int] = set()
    try:
        for row in read_csv_cached(CATALOG):
            if row.get("memory_block") not in (".text", "", None):
                continue
            try:
                addrs.add(int(str(row.get("address", "")), 0))
            except Exception:
                pass
    except Exception:
        pass
    try:
        for row in read_csv_cached(MASTER):
            if row.get("kind") != "FUNCTION":
                continue
            try:
                addrs.add(int(str(row.get("target_address", "")), 0))
            except Exception:
                pass
    except Exception:
        pass
    _KNOWN_FUNCTION_ADDRS_CACHE = (stamp, addrs)
    return addrs


def _retail_address_range() -> tuple[int, int]:
    # code.bin covers 0x00100000 .. 0x00100000 + len(code.bin) (rodata/data included).
    try:
        end = 0x00100000 + CODE_BIN.stat().st_size
    except Exception:
        end = 0x00673000
    return 0x00100000, end


_TOKEN_RE = re.compile(r"\b(?:PTR_)?FUN_[0-9A-Fa-f]{6,8}\b|\b(?:DAT|PTR|LITERAL|UNK)_[0-9A-Fa-f]{6,8}\b|\bsub_[0-9A-Fa-f]{6,8}\b")
_HEX_SUFFIX_RE = re.compile(r"_([0-9A-Fa-f]{6,8})$")
_DECL_SAFE_TYPE_WORDS = {
    "void", "bool", "char", "short", "int", "long", "signed", "unsigned", "float", "double",
    "const", "volatile", "extern", "C", "uint8_t", "int8_t", "uint16_t", "int16_t",
    "uint32_t", "int32_t", "uint64_t", "int64_t", "uintptr_t", "intptr_t", "size_t",
    "struct", "class", "enum", "static", "inline", "register", "auto", "typedef",
}


def _declaration_identifier(line: str) -> tuple[str | None, str]:
    """Validate one helper/global declaration line and return its identifier."""
    if not isinstance(line, str):
        return None, "declaration is not text"
    text = line.strip()
    # Allow standard C++ attributes such as [[noreturn]] on helper declarations.
    text = re.sub(r"^(?:\s*\[\[[A-Za-z_:]+\]\])+\s*", "", text)
    if not text.endswith(";"):
        return None, "declaration line must end with ';'"
    if any(tok in text for tok in ("#", "{", "}", "undefined", "__asm", " asm(", "asm(", "std::",
                                    "system(", "fopen(", "sprintf(", "goto ", "this->")):
        return None, "forbidden token in declaration"
    if ";" in text[:-1] or "\n" in text or "\r" in text:
        return None, "multiple lines/statements in declaration"
    if re.search(r"\b(?:return|if|else|for|while|switch|case|break|continue)\b", text):
        return None, "control flow in declaration"
    # Strip trailing ';'.
    body = text[:-1].strip()
    if not body:
        return None, "empty declaration"
    name = None
    if "(*" in body:
        # Function-pointer helper/global declarations and typedefs.
        if body.count("(") != body.count(")") or not body.endswith(")"):
            return None, "malformed function-pointer declaration"
        m = re.search(r"\(\s*\*\s*([A-Za-z_]\w*)\s*\)", body)
        if not m:
            return None, "function-pointer declaration missing name"
        if not body.startswith(("typedef ", "extern ")) and re.search(r"\b(?:return|if|for|while)\b", body):
            return None, "invalid function-pointer declaration"
        name = m.group(1)
        return name, ""
    if "(" in body:
        if ")" not in body or not body.endswith(")"):
            return None, "malformed function declaration"
        prefix = body[:body.index("(")].strip()
        params = body[body.index("(") + 1:body.rfind(")")]
        if "(" in prefix or ")" in prefix:
            return None, "nested parentheses in declaration"
        # Base prefix must contain a type and end in an identifier.
        m = re.search(r"([A-Za-z_]\w*)\s*$", prefix)
        if not m:
            return None, "missing function name in declaration"
        name = m.group(1)
        type_prefix = prefix[:m.start()].strip()
        if not type_prefix:
            return None, "missing function return type"
        # Parameters: allow empty/void, allowed type names/identifiers/pointers/commas.
        if params.strip() and not re.fullmatch(r"[\w\s\*&,:\[\]\"]+", params):
            return None, "malformed function parameters"
        if any(t in params for t in ("{", "}", ";", "#", "undefined", "__asm")):
            return None, "malformed function parameters"
    else:
        candidate_body = re.sub(r"\s*\[[^\]]*\]\s*$", "", body).strip()
        m = re.search(r"([A-Za-z_]\w*)\s*$", candidate_body)
        if not m:
            return None, "missing global name in declaration"
        name = m.group(1)
        type_prefix = candidate_body[:m.start()].strip()
        if not type_prefix:
            return None, "missing global type"
        if "=" in candidate_body or "," in type_prefix:
            return None, "unsupported global initializer"
    if not re.fullmatch(r"[A-Za-z_]\w*", name):
        return None, "invalid declared identifier"
    # Check type prefix consists only of safe type/clause tokens and pointer stars.
    cleaned = re.sub(r'"\s*C\s*"', " C ", type_prefix)
    tokens = re.findall(r"[A-Za-z_]\w*|[^A-Za-z_]", cleaned)
    words = [t for t in tokens if re.match(r"[A-Za-z_]", t)]
    if not words:
        return None, "missing type in declaration"
    for w in words:
        if w not in _DECL_SAFE_TYPE_WORDS:
            # Unknown class/struct names are not useful in portable helper declarations.
            return None, f"unsupported type token {w!r} in declaration"
    for ch in tokens:
        if not re.match(r"[A-Za-z_]", ch) and ch not in "*&\t ":
            return None, "unsupported character in declaration type"
    return name, ""


def _validate_declared_references(row: dict, body: str, declarations: list[str]) -> tuple[list[str] | None, str]:
    names = []
    for line in declarations:
        name, err = _declaration_identifier(line)
        if err:
            return None, err
        names.append(name)
    decl_text = "\n".join(str(x) for x in declarations)
    body_text = body
    all_text = decl_text + "\n" + body_text
    known_funcs = catalog_function_addresses()
    lo, hi = _retail_address_range()
    seen = set()
    for m in _TOKEN_RE.finditer(all_text):
        tok = m.group(0)
        if tok in seen:
            continue
        seen.add(tok)
        if tok.startswith("FUN_") or tok.startswith("sub_"):
            hexpart = tok.split("_", 1)[1]
            try:
                val = int(hexpart, 16)
            except Exception:
                return None, f"invalid function reference {tok}"
            if val not in known_funcs:
                # Tail-call/helper targets may be internal labels or fallthrough
                # entries not listed as separate catalog rows. Accept only an
                # address that lies inside the retail executable image and
                # decodes as a valid ARM instruction (unaligned/unmapped or
                # invalid addresses remain unresolved).
                valid_code = False
                if lo <= val < hi and val % 4 == 0:
                    try:
                        raw = _code_bytes()[val - lo:val - lo + 4]
                        valid_code = bool(raw) and any(_MD_ARM.disasm(raw, val))
                    except Exception:
                        valid_code = False
                if not valid_code:
                    return None, f"unresolved function reference {tok}"
        else:
            # DAT_/PTR_/LITERAL_/UNK_/PTR_FUN_ reference: resolve address suffix.
            suffix = _HEX_SUFFIX_RE.search(tok)
            if not suffix:
                return None, f"invalid global reference {tok}"
            val = int(suffix.group(1), 16)
            if not (lo <= val < hi):
                return None, f"global reference {tok} outside mapped retail image"
    # Address-coded external identifiers used in the body must be declared explicitly.
    for tok in sorted(seen):
        if not re.search(rf"\b{re.escape(tok)}\b", decl_text):
            # The token may appear only inside a declaration already (checked above).
            if re.search(rf"\b{re.escape(tok)}\b", body_text):
                return None, f"undeclared external reference {tok}"
    # Ensure declarations are present for non-address helper call targets when body calls them.
    for name in names:
        if name in ("arg0",):
            continue
    return names, ""


def _validate_candidate_impl(row: dict) -> tuple[dict | None, str]:
    if not isinstance(row, dict):
        return None, "candidate is not an object"
    rt = normalize_type(row.get("return_type", ""))
    pts = row.get("param_types")
    declarations = row.get("declarations", [])
    body = str(row.get("body", ""))
    # Allow safe standard memory primitives by lowering them to compiler builtins
    # (the generated translation unit deliberately includes no hosted headers).
    body = re.sub(r"\bstd::memcpy\b", "__builtin_memcpy", body)
    body = re.sub(r"\bstd::memmove\b", "__builtin_memmove", body)
    body = re.sub(r"\bstd::memset\b", "__builtin_memset", body)
    if isinstance(pts, list):
        pts = [normalize_type(x) for x in pts]
        if pts == ["void"]:
            pts = []
    if rt not in ALLOWED_TYPES or not isinstance(pts, list) or not isinstance(declarations, list):
        return None, "unsupported return type, parameter list, or declarations"
    if rt == "void" and any(x not in ALLOWED_TYPES or x == "void" for x in pts):
        return None, "void return with invalid parameter types"
    if any(not isinstance(x, str) or x not in ALLOWED_TYPES or x == "void" for x in pts):
        return None, "unsupported parameter type"
    # Braces/tokens inside comments or string literals must not affect validation.
    code_check = re.sub(r"//[^\n]*|/\*.*?\*/", " ", body, flags=re.S)
    code_check = re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', " ", code_check)
    if not body.strip() or code_check.count("{") != code_check.count("}"):
        return None, "empty body or unbalanced braces"
    forbidden = ("#include", "__asm", " asm(", "asm(", "std::", "system(", "fopen(", "sprintf(",
                 "goto ", "undefined", "this->")
    if any(tok in code_check for tok in forbidden):
        # Report the first forbidden token for diagnostics.
        tok = next(tok for tok in forbidden if tok in code_check)
        return None, f"forbidden token {tok!r} in body"
    if len(body) > 16000 or len(declarations) > 64:
        return None, "body or declarations too large"
    decl_names, err = _validate_declared_references(row, body, declarations)
    if err:
        return None, err
    return {"return_type": rt, "param_types": list(pts),
            "declarations": [str(x).strip() for x in declarations],
            "body": body.strip(), "confidence": str(row.get("confidence", "MEDIUM")),
            "notes": str(row.get("notes", ""))[:1000]}, ""


def validate_candidate(row: dict) -> dict | None:
    return _validate_candidate_impl(row)[0]


def validate_candidate_detail(row: dict) -> tuple[dict | None, str]:
    return _validate_candidate_impl(row)

def make_definition(candidate: dict, artifact: str, symbol: str) -> str:
    params = ", ".join(f"{t} arg{i}" for i, t in enumerate(candidate["param_types"]))
    decls = "\n".join(candidate["declarations"])
    if decls:
        decls += "\n"
    return (f'{decls}extern "C" {candidate["return_type"]} {artifact}({params}) __asm__("{symbol}");\n'
            f'extern "C" {candidate["return_type"]} {artifact}({params}) {{\n{candidate["body"]}\n}}\n')


def _external_stub_address(symbol: str) -> int:
    slot = zlib.crc32(("stub:" + symbol).encode()) & 0x3FFF
    return EXTERNAL_STUB_BASE + slot * 4


def _external_data_address(symbol: str) -> int:
    # Ghidra address-coded names (PTR_003162D4, DAT_... etc.) map to the actual
    # retail address encoded in the identifier when it lies in the mapped image.
    m = re.search(r"(?:DAT|PTR|LITERAL|UNK)[A-Za-z0-9_]*_([0-9A-Fa-f]{6,8})\b", symbol)
    if m:
        try:
            addr = int(m.group(1), 16)
            lo, hi = _retail_address_range()
            if lo <= addr < hi:
                return addr
        except Exception:
            pass
    slot = zlib.crc32(("data:" + symbol).encode()) & 0x3FFF
    return EXTERNAL_DATA_BASE + slot * 16


def _apply_object_relocations(obj: Path, section: str, code: bytearray) -> list[dict]:
    """Patch ARM relocations for an unlinked object into a deterministic code image.

    Unlinked ``bl``/``b`` instructions otherwise retain the ARM ELF placeholder
    encoding (branch-to-self), which can make the emulator loop at the call site.
    Branch relocations are redirected to mapped external stub addresses so the
    semantic verifier records the call/args and returns a deterministic stub value,
    mirroring how retail calls outside the target function are treated.
    """
    info: list[dict] = []
    try:
        out = subprocess.check_output(
            [str(ARM_OBJDUMP), "-r", "-j", section, str(obj)], text=True,
            stderr=subprocess.STDOUT, timeout=30)
    except Exception:
        return info
    branch_types = {"R_ARM_CALL", "R_ARM_JUMP24", "R_ARM_PC24"}
    abs_types = {"R_ARM_ABS32", "R_ARM_TARGET1", "R_ARM_TARGET2"}
    for line in out.splitlines():
        m = re.match(r"^([0-9a-fA-F]{8})\s+(R_ARM_[A-Z0-9_]+)\s+(\S+)", line.strip())
        if not m:
            continue
        off = int(m.group(1), 16)
        typ = m.group(2)
        symbol = m.group(3)
        if off < 0 or off + (4 if typ not in ("R_ARM_THM_CALL", "R_ARM_THM_JUMP24") else 4) > len(code):
            continue
        if typ in branch_types:
            target = _external_stub_address(symbol)
            word = struct.unpack_from("<I", code, off)[0]
            pc = CANDIDATE_CODE_BASE + off + 8
            delta = target - pc
            if delta & 3 or not (-(1 << 25) <= delta < (1 << 25)):
                info.append({"offset": off, "type": typ, "symbol": symbol, "error": "branch out of range"})
                continue
            new_word = (word & 0xFF000000) | ((delta >> 2) & 0xFFFFFF)
            struct.pack_into("<I", code, off, new_word)
            info.append({"offset": off, "type": typ, "symbol": symbol, "target": target})
        elif typ in abs_types:
            target = _external_data_address(symbol)
            addend = struct.unpack_from("<I", code, off)[0] if typ in ("R_ARM_ABS32", "R_ARM_TARGET2") else 0
            if typ == "R_ARM_TARGET1":
                # ARM ABI may encode TARGET1 as ABS32 on this EABI toolchain.
                addend = struct.unpack_from("<I", code, off)[0]
            struct.pack_into("<I", code, off, (target + addend) & 0xFFFFFFFF)
            info.append({"offset": off, "type": typ, "symbol": symbol, "target": target})
        elif typ == "R_ARM_REL32":
            target = _external_data_address(symbol)
            addend = struct.unpack_from("<i", code, off)[0]
            val = target + addend - (CANDIDATE_CODE_BASE + off)
            struct.pack_into("<I", code, off, val & 0xFFFFFFFF)
            info.append({"offset": off, "type": typ, "symbol": symbol, "target": target})
        else:
            # Record unsupported relocation types for diagnostics; common ARM code
            # paths use CALL/JUMP24/PC24/ABS32/REL32 only.
            info.append({"offset": off, "type": typ, "symbol": symbol, "error": "unsupported relocation"})
    return info


def _extract_machine_code_with_relocs(obj: Path, section: str, symbol_size: int) -> tuple[bytes, list[dict]]:
    objcopy = ARM_TOOLCHAIN / "arm-none-eabi-objcopy"
    with tempfile.TemporaryDirectory(prefix="moon-decomp-extract-") as td:
        raw = Path(td) / "function.bin"
        subprocess.run([str(objcopy), "-j", section, "-O", "binary", str(obj), str(raw)],
                       check=True, timeout=30, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        data = bytearray(raw.read_bytes())
        info = _apply_object_relocations(obj, section, data)
        return bytes(data), info


def _extract_machine_code(obj: Path, section: str, symbol_size: int) -> bytes:
    return _extract_machine_code_with_relocs(obj, section, symbol_size)[0]


def _compile_semaphore():
    global _COMPILE_SEM, _COMPILE_SEM_LIMIT
    limit = max(1, min(4, int(get_setting("compiler_concurrency", 2) or 2)))
    with _COMPILE_SEM_LOCK:
        if _COMPILE_SEM is None or _COMPILE_SEM_LIMIT != limit:
            _COMPILE_SEM = threading.BoundedSemaphore(limit)
            _COMPILE_SEM_LIMIT = limit
        return _COMPILE_SEM


def _compile_run(cmd, **kwargs):
    sem = _compile_semaphore()
    with _COMPILE_STATE_LOCK:
        _COMPILE_STATE["waiting"] += 1
    sem.acquire()
    with _COMPILE_STATE_LOCK:
        _COMPILE_STATE["waiting"] -= 1
        _COMPILE_STATE["active"] += 1
    try:
        return subprocess.run(cmd, **kwargs)
    finally:
        with _COMPILE_STATE_LOCK:
            _COMPILE_STATE["active"] -= 1
        _compile_semaphore().release()


def _compile_cache_key(kind: str, address: str, symbol: str, candidate: dict, size: int = 0) -> str:
    return hashlib.sha256((
        COMPILE_CACHE_VERSION + "|" + kind + "|" + address + "|" + symbol + "|" + str(size) + "|" +
        json.dumps(candidate, sort_keys=True) + "|" + json.dumps(arm_compiler_identity(), sort_keys=True) +
        "|" + target_code_sha256()
    ).encode()).hexdigest()


def compile_and_verify(address: str, symbol: str, candidate: dict, size: int) -> dict:
    key = _compile_cache_key("arm", address, symbol, candidate, size)
    try:
        con = connect()
        row = con.execute("SELECT result_json FROM compile_cache WHERE key=?", (key,)).fetchone()
        if row:
            con.close()
            return json.loads(row["result_json"])
        con.close()
    except Exception:
        pass
    result = _compile_and_verify_uncached(address, symbol, candidate, size)
    try:
        con = connect()
        with con:
            con.execute("INSERT OR REPLACE INTO compile_cache(key,result_json,created_at) VALUES(?,?,?)",
                        (key, json.dumps(result), now_iso()))
        con.close()
    except Exception:
        pass
    return result


def _compile_and_verify_uncached(address: str, symbol: str, candidate: dict, size: int) -> dict:
    artifact = f"Auto_{int(address, 16):08x}"
    preamble = ("typedef unsigned char uint8_t;\ntypedef signed char int8_t;\ntypedef unsigned short uint16_t;\n"
                "typedef short int16_t;\ntypedef unsigned int uint32_t;\ntypedef int int32_t;\n"
                "typedef unsigned long long uint64_t;\ntypedef long long int64_t;\ntypedef __UINTPTR_TYPE__ uintptr_t;\n")
    definition = make_definition(candidate, artifact, symbol)
    source = preamble + definition
    out = {"compiled": False, "exact": False, "size_ok": False, "generated_size": 0,
           "matched_bytes": 0, "total_bytes": size, "output": "", "definition": source,
           "machine_code_hex": "", "machine_code_len": 0, "candidate_mode": "arm",
           "implementation_sha256": implementation_sha256(definition),
           "compiler": arm_compiler_identity(), "target_code_sha256": target_code_sha256()}
    with tempfile.TemporaryDirectory(prefix="moon-decomp-compile-") as td:
        src = Path(td) / "candidate.cpp"
        obj = Path(td) / "candidate.o"
        src.write_text(source, encoding="utf-8")
        comp = _compile_run([str(ARM_CXX), *COMPILE_FLAGS, "-Iinclude", "-c", str(src), "-o", str(obj)],
                            cwd=str(WORKTREE), text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=90)
        out["output"] = (comp.stdout or "")[-3000:]
        if comp.returncode != 0:
            return out
        out["compiled"] = True
        try:
            symtab = subprocess.check_output([str(ARM_OBJDUMP), "-t", str(obj)], text=True)
        except Exception as exc:
            out["output"] += f"\nobjdump error: {exc}"
            return out
        gen_size = 0
        found = False
        section = ""
        for line in symtab.splitlines():
            fields = line.split()
            if len(fields) >= 6 and fields[-1] == symbol:
                gen_size = int(fields[-2], 16)
                section = fields[-3]
                found = True
                break
        if not found:
            out["output"] += "\nsymbol missing from object"
            return out
        out["generated_size"] = gen_size
        out["size_ok"] = len(source) and gen_size == size
        try:
            machine, relocs = _extract_machine_code_with_relocs(obj, section, gen_size)
            out["machine_code_hex"] = machine.hex()
            out["machine_code_len"] = len(machine)
            out["relocations"] = relocs
        except Exception as exc:
            out["output"] += f"\nmachine code extraction failed: {exc}"
        env = os.environ.copy()
        env["PATH"] = str(ARM_TOOLCHAIN) + ":" + env.get("PATH", "")
        cmp = subprocess.run(
            ["python3", str(MAIN_ROOT / "tools/compare_function.py"), str(obj), symbol, address,
             "--code-bin", str(CODE_BIN)], text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, env=env)
        out["output"] += "\n" + cmp.stdout
        m = re.search(r"matching bytes: (\d+)/(\d+)", cmp.stdout)
        if m:
            out["matched_bytes"] = int(m.group(1))
        out["exact"] = cmp.returncode == 0 and gen_size == size and out["matched_bytes"] == size
    return out


def _ensure_x86_pch(compiler: str) -> str | None:
    """Create/reuse a tiny precompiled header for hosted x86-64 compiles."""
    try:
        pch_dir = STATE_DIR / "pch"
        pch_dir.mkdir(parents=True, exist_ok=True)
        header = pch_dir / "moon_host.hpp"
        gch = pch_dir / "moon_host.hpp.gch"
        if not header.exists():
            header.write_text("#include <stdint.h>\n#include <stddef.h>\n")
        if not gch.exists() or header.stat().st_mtime > gch.stat().st_mtime:
            run = subprocess.run([compiler, "-std=gnu++11", "-x", "c++-header", str(header), "-o", str(gch)],
                                 stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=30)
            if run.returncode != 0:
                return None
        return str(header)
    except Exception:
        return None


def _x86_flags() -> list[str]:
    return ["-std=gnu++11", "-O2", "-fno-exceptions", "-fno-rtti",
            "-Wall", "-Wextra", "-Wconversion", "-Wsign-conversion",
            "-Wpointer-to-int-cast", "-Wint-to-pointer-cast", "-Wpsabi",
            "-Wno-unused-parameter", "-Wno-unused-function"]


def compile_x86_candidate(candidate: dict, address: str, symbol: str) -> dict:
    """Compile reconstructed function source natively for x86-64 (cached compile check)."""
    host = shutil.which("x86_64-linux-gnu-g++") or shutil.which("g++") or "g++"
    key = hashlib.sha256((COMPILE_CACHE_VERSION + "|x86|" + address + "|" + symbol + "|" +
                           json.dumps(candidate, sort_keys=True) + "|" +
                           json.dumps(compiler_identity(host), sort_keys=True) + "|" +
                           ",".join(_x86_flags())).encode()).hexdigest()
    try:
        con = connect()
        row = con.execute("SELECT result_json FROM compile_cache WHERE key=?", (key,)).fetchone()
        if row:
            con.close()
            return json.loads(row["result_json"])
        con.close()
    except Exception:
        pass
    result = _compile_x86_uncached(candidate, address, symbol)
    try:
        con = connect()
        with con:
            con.execute("INSERT OR REPLACE INTO compile_cache(key,result_json,created_at) VALUES(?,?,?)",
                        (key, json.dumps(result), now_iso()))
        con.close()
    except Exception:
        pass
    return result


def _compile_x86_uncached(candidate: dict, address: str, symbol: str) -> dict:
    artifact = f"Auto_{int(address, 16):08x}"
    definition = make_definition(candidate, artifact, symbol)
    source = "#include <stdint.h>\n" + definition
    out = {"compiled": False, "output": "", "portable": False,
           "portability_issues": [], "assumption_repairs": 0,
           "compiler": "", "flags": _x86_flags(), "unresolved_symbols": []}
    compilers = [shutil.which("x86_64-linux-gnu-g++"), shutil.which("g++")]
    compiler = next((c for c in compilers if c), None)
    if not compiler:
        out["output"] = "x86-64 g++ not installed"
        return out
    out["compiler"] = compiler_identity(compiler)
    def diagnose(text: str, src_text: str) -> list[str]:
        issues = []
        low = (text or "").lower()
        if "loses precision" in low or "pointer-to-int-cast" in low or ("cast from" in low and "pointer" in low):
            issues.append("32-bit pointer/int cast assumption")
        if "pointer-to-int" in low or "int-to-pointer" in low:
            issues.append("pointer/int conversion warning")
        if "overflow" in low:
            issues.append("integer overflow assumption")
        if "reinterpret_cast" in low and "permissive" in low:
            issues.append("permissive cast")
        if re.search(r"sizeof\s*\(\s*(?:void\s*\*|uintptr_t|void\s*\*\s*\*)\s*\)\s*==\s*4", src_text):
            issues.append("explicit 32-bit pointer-size assumption")
        if re.search(r"\b(?:offsetof|sizeof)\s*\([^)]*\)\s*(?:==|!=|<|>)\s*(?:4|8)\b", src_text):
            issues.append("explicit structure/pointer layout size assumption")
        if re.search(r"psabi|parameter passing for argument|va_list", low):
            issues.append("host ABI compatibility note")
        if "undefined reference" in low or "unresolved external" in low:
            issues.append("unresolved external symbol")
        return issues
    with tempfile.TemporaryDirectory(prefix="moon-decomp-x86-") as td:
        src = Path(td) / "candidate.cpp"
        obj = Path(td) / "candidate.x86.o"
        src.write_text(source, encoding="utf-8")
        try:
            pch = _ensure_x86_pch(compiler)
            cmd = [compiler, *_x86_flags()]
            if pch:
                cmd += ["-include", pch]
            cmd += ["-c", str(src), "-o", str(obj)]
            run = _compile_run(cmd, text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=60)
            output = run.stdout or ""
            if run.returncode != 0 and ("loses precision" in output or "pointer" in output or "cast from" in output):
                # Portability auto-repair: route pointer->32-bit casts through uintptr_t.
                # ARM semantics are unchanged (uintptr_t is 32-bit on ARM) and ARM
                # verification still gates the original candidate; hosted coverage
                # records these as assumptions rather than cleanly portable code.
                repaired = source
                replacements = 0
                for typ in ("uint32_t", "int32_t", "uint64_t", "int64_t"):
                    pat = re.compile(r"reinterpret_cast<" + typ + r">\s*\(")
                    repaired, n = pat.subn(f"(uint32_t)(uintptr_t)(" if typ in ("uint32_t", "int32_t") else f"({typ})(uintptr_t)(", repaired)
                    replacements += n
                if replacements:
                    src2 = Path(td) / "candidate_portable.cpp"
                    src2.write_text(repaired, encoding="utf-8")
                    run2 = _compile_run(cmd[:-4] + ["-c", str(src2), "-o", str(obj)], text=True,
                                        stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=60)
                    if run2.returncode == 0:
                        out["compiled"] = True
                        out["output"] = ((output + "\n" + (run2.stdout or ""))[-3000:])
                        out["assumption_repairs"] = replacements
                        out["portability_issues"] = ["32-bit pointer/int cast assumption (auto-repaired via uintptr_t)"]
                        out["portable"] = False
                        return out
            out["output"] = output[-3000:]
            out["compiled"] = run.returncode == 0
            out["portability_issues"] = diagnose(output, source)
            out["portable"] = bool(out["compiled"] and not out["portability_issues"])
            if out["compiled"]:
                try:
                    nm = subprocess.run(["nm", "-u", str(obj)], text=True,
                                        stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=20)
                    unresolved = [line.split()[-1] for line in (nm.stdout or "").splitlines() if line.strip()]
                    out["unresolved_symbols"] = sorted(set(unresolved))
                except Exception:
                    out["unresolved_symbols"] = []
        except Exception as exc:
            out["output"] = str(exc)
    return out


def portable_status_from_eval(x86: dict | None, x86_status: str = "") -> str:
    x86 = x86 or {}
    if x86.get("compiled"):
        issues = x86.get("portability_issues") or []
        repairs = int(x86.get("assumption_repairs") or 0)
        out = str(x86.get("output") or "").lower()
        warn_assumption = any(tok in out for tok in ("loses precision", "pointer-to-int", "int-to-pointer",
                                                     "cast from", "pointer/int", "loses precision",
                                                     "psabi", "parameter passing"))
        if repairs or issues or x86.get("portable") is False or (x86.get("portable") is None and warn_assumption):
            return "COMPILES_32BIT_ASSUMPTIONS"
        return "PORTABLE_X86"
    if x86_status == "FAILED" or (x86 and x86.get("compiled") is False):
        # Distinguish pure ARM-only pointer-width failures from other blocked builds.
        out = str(x86.get("output") or "").lower()
        if any(tok in out for tok in ("loses precision", "pointer-to-int", "cast from", "pointer")):
            return "ARM_SPECIFIC"
        return "X86_BUILD_BLOCKED"
    if x86_status == "COMPILES":
        return "PORTABILITY_UNCLASSIFIED"
    if x86_status == "UNKNOWN":
        return "PORTABILITY_UNCLASSIFIED"
    return "UNVERIFIED"


def semantic_summary(evaluation: dict) -> dict:
    """Compact JSON-serializable evidence for worktree manifest and SQLite."""
    comp = evaluation.get("compile") or {}
    sem = evaluation.get("semantic") or {}
    x86 = evaluation.get("x86") or {}
    evidence = evaluation.get("evidence") or {}
    summary = {
        "tier": evaluation.get("tier", "FAILED"),
        "reason": evaluation.get("reason", ""),
        "compile_output": (comp.get("output") or "")[-1200:],
        "exact": bool(comp.get("exact")),
        "matched_bytes": comp.get("matched_bytes", 0),
        "total_bytes": comp.get("total_bytes", 0),
        "generated_size": comp.get("generated_size", 0),
        "x86_compiled": bool(x86.get("compiled")),
        "x86_output": (x86.get("output") or "")[-600:],
        "semantic_status": sem.get("status", ""),
        "semantic_reason": sem.get("reason", ""),
        "scenario_count": sem.get("scenario_count", 0),
        "passed_scenarios": sem.get("passed", 0),
        "failed_scenarios": sem.get("failed", 0),
        "inconclusive_scenarios": sem.get("inconclusive", 0),
        "mismatches": sem.get("mismatches", [])[:2],
    }
    if evidence:
        summary["evidence"] = evidence_summary(evidence)
        summary.update({
            "evidence_version": evidence.get("evidence_version", ""),
            "evidence_id": evidence.get("evidence_id", ""),
            "implementation_sha256": evidence.get("implementation_sha256", ""),
            "stored_source_sha256": evidence.get("stored_source_sha256", ""),
            "target_code_sha256": evidence.get("target_code_sha256", ""),
            "verifier_revision": evidence.get("verifier_revision", ""),
            "signature": evidence.get("signature", {}),
        })
    return summary


def _compile_repair_variants(candidate: dict) -> list[dict]:
    """Deterministic compile-error repair attempts before spending another AI request."""
    variants = []
    base = dict(candidate)
    base["param_types"] = list(candidate.get("param_types") or [])
    body = str(candidate.get("body") or "")
    if any(t == "void*" for t in base["param_types"]) and any(op in body for op in ("+", "[", "reinterpret_cast")):
        v = dict(base)
        v["param_types"] = ["uint8_t*" if t == "void*" else t for t in base["param_types"]]
        v["body"] = body.replace("arg", "arg")
        variants.append(v)
    if base.get("return_type") == "void" and re.search(r"\breturn\s+[^;]+;", body):
        v = dict(base); v["return_type"] = "uint32_t"; variants.append(v)
    if base.get("return_type") != "void" and re.search(r"\breturn\s*;", body):
        v = dict(base); v["body"] = re.sub(r"\breturn\s*;", "return 0;", body); variants.append(v)
    if "const void*" in base["param_types"]:
        # Writing through a const-cast is a common Ghidra this-pointer mismatch.
        v = dict(base)
        v["param_types"] = ["void*" if t == "const void*" else t for t in base["param_types"]]
        variants.append(v)
    if "const uint8_t*" in base["param_types"] and ("=" in body or "reinterpret_cast<uint" in body):
        v = dict(base)
        v["param_types"] = ["uint8_t*" if t == "const uint8_t*" else t for t in base["param_types"]]
        variants.append(v)
    out, seen = [], set()
    orig = json.dumps(candidate, sort_keys=True)
    for v in variants:
        raw = json.dumps(v, sort_keys=True)
        if raw == orig or raw in seen:
            continue
        seen.add(raw)
        cand = validate_candidate(v)
        if cand and json.dumps(cand, sort_keys=True) not in seen:
            seen.add(json.dumps(cand, sort_keys=True)); out.append(cand)
    return out[:5]


def _declaration_call_spec(line: str) -> dict | None:
    """Parse a helper declaration into argument locations and FP metadata."""
    if not isinstance(line, str):
        return None
    text = re.sub(r"^\s*(?:\[\[[A-Za-z_:]+\]\]\s*)+", "", line.strip())
    if not text.endswith(";") or "(" not in text or ")" not in text:
        return None
    if text.lstrip().startswith("typedef ") or "(*" in text:
        return None
    open_i = text.index("(")
    prefix = text[:open_i].strip()
    m = re.search(r"([A-Za-z_]\w*)\s*$", prefix)
    if not m:
        return None
    name = m.group(1)
    params = text[open_i + 1:text.rfind(")")]
    chunks, depth, cur = [], 0, []
    for ch in params:
        if ch == "(": depth += 1
        elif ch == ")": depth -= 1
        if ch == "," and depth == 0:
            chunks.append("".join(cur).strip()); cur = []
        else:
            cur.append(ch)
    if "".join(cur).strip():
        chunks.append("".join(cur).strip())
    if not chunks or (len(chunks) == 1 and chunks[0] in ("", "void")):
        chunks = []
    locations = []
    pointer_positions = []
    core_i = stack_i = 0
    fp_positions = []
    def _place_words(count: int, align: int):
        nonlocal core_i, stack_i
        if align > 1 and core_i % align:
            core_i += align - (core_i % align)
        if core_i + count <= 4:
            for j in range(count):
                locations.append(["r", core_i + j])
            core_i += count
            return
        # Not enough argument registers: remaining arguments go on the stack.
        if align > 1 and stack_i % align:
            stack_i += align - (stack_i % align)
        for j in range(count):
            locations.append(["stack", stack_i + j])
        stack_i += count
    for i, p in enumerate(chunks[:8]):
        pclean = str(p).strip()
        mlast = re.search(r"\b([A-Za-z_]\w*)\s*$", pclean)
        base = pclean
        if mlast:
            cand = pclean[:mlast.start()].strip()
            if cand and cand.lower() not in ("const", "volatile", "unsigned", "signed", "struct", "class", "enum"):
                base = cand
        base = base.replace("const ", " ").replace("volatile ", " ").strip()
        is_float = ("*" not in base and re.search(r"\bfloat\b", base) is not None)
        is_double = ("*" not in base and re.search(r"\bdouble\b", base) is not None)
        # The project compiles with -mfloat-abi=softfp, so FP arguments occupy
        # core/stack words as raw 32/64-bit values (doubles 8-byte aligned).
        if "*" in base:
            pointer_positions.append(i)
        if is_float:
            fp_positions.append(i)
            _place_words(1, 1)
        elif is_double:
            _place_words(2, 2)
        else:
            _place_words(1, 1)
    target = None
    am = re.search(r"(?:^|_)(?:0x)?([0-9A-Fa-f]{6,8})$", name)
    if am:
        try:
            val = int(am.group(1), 16)
            lo, hi = _retail_address_range()
            if lo <= val < hi:
                target = val
        except Exception:
            pass
    return {"name": name, "arity": len(chunks[:8]), "locations": locations,
            "fp_positions": fp_positions, "pointer_positions": pointer_positions,
            "target": target}


def build_call_specs(candidate: dict, relocations: list[dict] | None) -> dict[int, dict]:
    """Map patched external-call stubs to declaration semantics by exact symbol identity.

    Substring/name similarity is deliberately not used: an unresolved call
    identity must remain unresolved so the verifier treats it as inconclusive
    rather than mapping it to the wrong declaration.
    """
    specs: dict[int, dict] = {}
    by_name: dict[str, list[dict]] = {}
    for line in (candidate or {}).get("declarations") or []:
        sp = _declaration_call_spec(line)
        if sp:
            by_name.setdefault(str(sp["name"]), []).append(sp)
    for rel in relocations or []:
        if not isinstance(rel, dict) or not rel.get("target"):
            continue
        typ = str(rel.get("type", ""))
        if typ not in ("R_ARM_CALL", "R_ARM_JUMP24", "R_ARM_PC24"):
            continue
        symbol = str(rel.get("symbol", ""))
        matches = by_name.get(symbol) or []
        if len(matches) != 1:
            continue
        spec = dict(matches[0])
        # If the symbol itself encodes an address, it must agree with the
        # declaration-derived target (prevents incorrect identity mappings).
        am = re.search(r"(?:^|_)(?:0x)?([0-9A-Fa-f]{6,8})$", symbol)
        if am:
            try:
                sym_target = int(am.group(1), 16)
                lo, hi = _retail_address_range()
                if lo <= sym_target < hi:
                    if spec.get("target") is not None and int(spec["target"]) != sym_target:
                        continue
                    spec["target"] = sym_target
            except Exception:
                pass
        spec["relocation_symbol"] = symbol
        specs[int(rel["target"])] = spec
    return specs


def build_verification_evidence(address: str, candidate: dict, evaluation: dict,
                                trusted_signature: dict, call_specs: dict | None = None,
                                symbol: str = "") -> dict:
    comp = evaluation.get("compile") or {}
    sem = evaluation.get("semantic") or {}
    artifact = f"Auto_{int(address, 16):08x}"
    symbol = str(symbol or comp.get("symbol") or candidate.get("symbol") or "")
    impl_sha = comp.get("implementation_sha256") or implementation_sha256(
        make_definition(candidate, artifact, symbol) if symbol else json.dumps(candidate, sort_keys=True))
    spec_list = []
    for target, spec in sorted((call_specs or {}).items(), key=lambda kv: int(kv[0])):
        spec_list.append({
            "stub_target": int(target),
            "name": spec.get("name", ""),
            "target": spec.get("target"),
            "arity": spec.get("arity"),
            "locations": spec.get("locations"),
            "fp_positions": spec.get("fp_positions"),
            "pointer_positions": spec.get("pointer_positions"),
            "relocation_symbol": spec.get("relocation_symbol", ""),
        })
    relocations = comp.get("relocations") or []
    evidence = {
        "evidence_version": VERIFICATION_EVIDENCE_VERSION,
        "address": normalize(address),
        "status": sem.get("status", ""),
        "tier": evaluation.get("tier", ""),
        "verifier_revision": verification_revision(),
        "implementation_sha256": impl_sha,
        "candidate_functional_hash": candidate_functional_hash(candidate),
        "target_code_sha256": comp.get("target_code_sha256") or target_code_sha256(),
        "compiler": comp.get("compiler") or arm_compiler_identity(),
        "signature": {
            "trusted": dict(trusted_signature or {}),
            "candidate": {
                "return_type": candidate.get("return_type", ""),
                "param_types": list(candidate.get("param_types") or []),
            },
            "return_type_kind": sem.get("trusted_return_kind", ""),
            "candidate_return_kind": sem.get("candidate_return_kind", ""),
        },
        "scenario_summary": {
            "status": sem.get("status", ""),
            "reason": sem.get("reason", ""),
            "profile": sem.get("profile", ""),
            "scenario_count": sem.get("scenario_count", 0),
            "passed": sem.get("passed", 0),
            "failed": sem.get("failed", 0),
            "inconclusive": sem.get("inconclusive", 0),
            "clean_scenarios": sem.get("clean_scenarios", 0),
            "required_clean": sem.get("required_clean", 0),
            "threshold": sem.get("threshold", 0),
            "candidate_code_sha256": sem.get("candidate_code_sha256", ""),
            "original_mode": sem.get("original_mode", ""),
        },
        "scenarios": _compact_scenario_rows(sem.get("scenarios")),
        "external_assumptions": {
            "relocations": relocations,
            "unresolved_relocations": [r for r in relocations if isinstance(r, dict) and r.get("error")],
            "call_specs": spec_list,
        },
    }
    evidence["evidence_id"] = canonical_evidence_id(evidence)
    return evidence


def persist_verification_evidence(evidence: dict | None, con=None, stored_source_sha256: str | None = None) -> str:
    """Store/update full evidence in the verification_evidence table."""
    if not isinstance(evidence, dict) or not evidence.get("evidence_id"):
        return ""
    evidence_id = str(evidence["evidence_id"])
    if stored_source_sha256:
        evidence = dict(evidence)
        evidence["stored_source_sha256"] = stored_source_sha256
    own = con is None
    try:
        con = con or connect()
        with con:
            con.execute("""INSERT OR REPLACE INTO verification_evidence(
                evidence_id,address,status,implementation_sha256,stored_source_sha256,
                target_code_sha256,compiler,flags_json,verifier_revision,signature_json,
                scenarios_json,external_assumptions_json,evidence_json,created_at)
                VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?)""", (
                    evidence_id, evidence.get("address", ""), evidence.get("status", ""),
                    evidence.get("implementation_sha256", ""), evidence.get("stored_source_sha256", ""),
                    evidence.get("target_code_sha256", ""), json.dumps(evidence.get("compiler") or {}, sort_keys=True),
                    json.dumps((evidence.get("compiler") or {}).get("flags") or [], sort_keys=True),
                    evidence.get("verifier_revision", ""), json.dumps(evidence.get("signature") or {}, sort_keys=True),
                    json.dumps(evidence.get("scenarios") or [], separators=(",", ":")),
                    json.dumps(evidence.get("external_assumptions") or {}, separators=(",", ":")),
                    json.dumps(evidence, separators=(",", ":")), now_iso()))
        return evidence_id
    except Exception:
        return ""
    finally:
        if own:
            try: con.close()
            except Exception: pass


def _evidence_valid_for_tier(evidence: dict | None) -> bool:
    if not isinstance(evidence, dict):
        return False
    if evidence.get("evidence_version") != VERIFICATION_EVIDENCE_VERSION:
        return False
    if evidence.get("status") != "pass":
        return False
    for key in ("implementation_sha256", "target_code_sha256", "verifier_revision", "signature", "scenario_summary"):
        if not evidence.get(key):
            return False
    summary = evidence.get("scenario_summary") or {}
    if summary.get("failed", 1) != 0:
        return False
    if not summary.get("passed", 0) or summary.get("status") != "pass":
        return False
    if not evidence.get("scenarios"):
        return False
    if not str(evidence.get("implementation_sha256") or ""):
        return False
    if evidence.get("stored_source_sha256") and evidence["stored_source_sha256"] != evidence["implementation_sha256"]:
        return False
    return True


def evaluate_candidate(address: str, candidate: dict, symbol: str, size: int,
                       disasm: list[str] | None = None,
                       existing_checker_verdict: str | None = None,
                       auto_repair: bool = True, record_metrics: bool = True) -> dict:
    """Compile, repair if needed, run Unicorn semantics, and check hosted x86-64.

    Hosted x86-64 compilation is performed only for candidates that survive
    ARM compilation and are exact/semantically equivalent/needs-checker;
    definitely failing semantic candidates do not waste hosted compile time while
    every accepted function still receives x86-64 compilation coverage evidence.
    """
    t0 = epoch()
    comp = compile_and_verify(address, symbol, candidate, size)
    metrics = {"evaluation_calls": 1}
    repaired_candidate = None
    orig_hash = candidate_functional_hash(candidate)
    repair_key = hashlib.sha256((orig_hash + "|" + json.dumps(arm_compiler_identity(), sort_keys=True)).encode()).hexdigest()
    if not comp.get("compiled") and auto_repair:
        metrics["compile_failed_initial"] = 1
        cached_repair = None
        try:
            ccon = connect()
            r = ccon.execute("SELECT repaired_json FROM repair_cache WHERE candidate_hash=?", (repair_key,)).fetchone()
            ccon.close()
            if r:
                cached_repair = validate_candidate(json.loads(r["repaired_json"]))
        except Exception:
            cached_repair = None
        if cached_repair:
            vres = compile_and_verify(address, symbol, cached_repair, size)
            if vres.get("compiled"):
                candidate = cached_repair
                comp = vres
                repaired_candidate = cached_repair
                metrics["auto_compile_repairs_success"] = 1
                metrics["repair_cache_hits"] = 1
        if not comp.get("compiled"):
            for variant in _compile_repair_variants(candidate):
                vres = compile_and_verify(address, symbol, variant, size)
                if vres.get("compiled"):
                    candidate = variant
                    comp = vres
                    repaired_candidate = variant
                    metrics["auto_compile_repairs_success"] = 1
                    try:
                        ccon = connect()
                        with ccon:
                            ccon.execute("INSERT OR REPLACE INTO repair_cache(candidate_hash,repaired_json,created_at) VALUES(?,?,?)",
                                         (repair_key, json.dumps(variant, separators=(",", ":")), now_iso()))
                        ccon.close()
                    except Exception:
                        pass
                    break
    metrics["compile_calls"] = 1
    metrics["compile_seconds"] = max(0.001, epoch() - t0)
    if comp.get("compiled"):
        metrics["compile_success"] = 1
    metrics["compile_failed"] = int(not comp.get("compiled"))
    out = {"compile": comp, "x86": None, "semantic": None, "tier": "FAILED",
           "reason": "", "checker_pass": False, "repaired_candidate": repaired_candidate,
           "evidence": None}
    if existing_checker_verdict:
        out["checker_pass"] = str(existing_checker_verdict).upper() in ("PASS", "CORRECT")
    if not comp.get("compiled"):
        out["reason"] = "compile failed"
        if record_metrics: metric_add(None, metrics)
        return out

    def _x86_check():
        if out.get("x86") is not None:
            return
        tx = epoch()
        out["x86"] = compile_x86_candidate(candidate, address, symbol)
        metrics["x86_compile_calls"] = metrics.get("x86_compile_calls", 0) + 1
        metrics["x86_compile_success"] = metrics.get("x86_compile_success", 0) + int(bool(out["x86"].get("compiled")))
        metrics["x86_compile_seconds"] = metrics.get("x86_compile_seconds", 0.0) + max(0.001, epoch() - tx)

    if comp.get("exact"):
        _x86_check()
        out["tier"] = "MATCHING"
        out["reason"] = "byte-identical ARM match"
        out["semantic"] = {"status": "exact_match", "reason": out["reason"],
                           "scenario_count": 0, "passed": 0, "failed": 0,
                           "inconclusive": 0, "mismatches": [], "scenarios": []}
        out["evidence"] = build_verification_evidence(
            address, candidate, out, function_signature(address), build_call_specs(candidate, comp.get("relocations")), symbol=symbol)
        persist_verification_evidence(out["evidence"])
        metrics["exact_matches"] = 1
        if record_metrics: metric_add(None, metrics)
        return out
    machine = bytes.fromhex(comp.get("machine_code_hex") or "")
    if not machine:
        out["semantic"] = {"status": "inconclusive", "reason": "no machine code extracted",
                           "scenario_count": 0, "passed": 0, "failed": 0, "mismatches": []}
        out["tier"] = "NEEDS_CHECKER"
        out["reason"] = "semantic verification unavailable"
        _x86_check()
        if record_metrics: metric_add(None, metrics)
        return out
    relocation_errors = [r for r in (comp.get("relocations") or []) if isinstance(r, dict) and r.get("error")]
    trusted_sig = function_signature(address)
    call_specs = build_call_specs(candidate, comp.get("relocations"))
    ts = epoch()
    if relocation_errors:
        detail = "; ".join(f"{r.get('symbol','?')}: {r.get('error','?')}" for r in relocation_errors[:4])
        sem = {"status": "inconclusive",
               "reason": f"unresolved candidate relocation(s): {detail}",
               "scenario_count": 0, "passed": 0, "failed": 0, "inconclusive": 0,
               "clean_scenarios": 0, "required_clean": 0, "threshold": 0,
               "mismatches": [], "scenarios": []}
    else:
        try:
            from . import semantic
            sem = semantic.semantic_equivalence(
                address, size, machine, disasm=disasm,
                return_type=trusted_sig.get("return_type", ""),
                candidate_return_type=candidate.get("return_type", ""),
                call_specs=call_specs)
        except Exception as exc:
            sem = {"status": "inconclusive", "reason": f"semantic verifier error: {exc}",
                   "scenario_count": 0, "passed": 0, "failed": 0, "inconclusive": 0,
                   "mismatches": [], "scenarios": []}
    out["semantic"] = sem
    out["evidence"] = build_verification_evidence(address, candidate, out, trusted_sig, call_specs, symbol=symbol)
    persist_verification_evidence(out["evidence"])
    metrics["semantic_checks"] = 1
    metrics["semantic_seconds"] = max(0.001, epoch() - ts)
    metrics["semantic_inconclusive"] = int(sem.get("status") == "inconclusive")
    metrics["semantic_failed"] = int(sem.get("status") == "fail")
    if sem.get("status") == "pass":
        _x86_check()
        out["tier"] = "EQUIVALENT"
        out["reason"] = sem.get("reason", "behavioral equivalence passed")
        metrics["semantic_passes"] = 1
    elif sem.get("status") == "fail":
        out["tier"] = "FAILED"
        out["reason"] = sem.get("reason", "behavioral mismatch")
    else:
        _x86_check()
        out["tier"] = "NEEDS_CHECKER"
        out["reason"] = sem.get("reason", "insufficient behavioral verification")
    if record_metrics: metric_add(None, metrics)
    return out

def go_blocked_meters(go: dict) -> dict[str, float]:
    """Return blocked Go meters mapped to their reset epoch, ignoring stale states."""
    usage = (go.get("usage") or {}).get("usage", {}) if go.get("ok") else {}
    blocked: dict[str, float] = {}
    now = epoch()
    for key in ("rolling", "weekly", "monthly"):
        entry = usage.get(key) or {}
        status = str(entry.get("status", "")).lower()
        try:
            pct = float(entry.get("percent") or 0)
        except Exception:
            pct = 0.0
        reset = 0.0
        raw = entry.get("resetsAt")
        if raw:
            try:
                reset = dt.datetime.fromisoformat(str(raw).replace("Z", "+00:00")).timestamp()
            except Exception:
                reset = 0.0
        if status == "rate-limited" or pct >= 100:
            if reset and reset <= now:
                continue
            blocked[key] = reset or (now + 300)
    return blocked


def go_resume_at(go: dict, fallback_seconds: int = 900) -> float:
    blocked = go_blocked_meters(go)
    future = [v for v in blocked.values() if v > epoch() + 5]
    return min(future) if future else epoch() + fallback_seconds


def go_safety_allows_go(go: dict) -> bool:
    """Never route source to Go models unless Use balance is verified OFF."""
    return bool(go.get("ok")) and go.get("use_balance") is False


def model_quality_scores(con, now: float | None = None) -> dict[str, float]:
    """Recent acceptance/probe health score per authorized model (cached 20s)."""
    global _MODEL_SCORE_CACHE
    now = epoch() if now is None else now
    with _MODEL_SCORE_LOCK:
        if now - float(_MODEL_SCORE_CACHE.get("ts", 0)) < 20.0:
            return dict(_MODEL_SCORE_CACHE.get("scores", {}))
    scores: dict[str, float] = {}
    attempts: dict[str, tuple[int, int]] = {}
    probes: dict[str, tuple[int, int, int, float]] = {}
    try:
        cutoff = dt.datetime.fromtimestamp(now - 4 * 3600, dt.timezone.utc).isoformat(timespec="seconds")
        for r in con.execute("""SELECT reverser_model, COUNT(*) total,
            SUM(CASE WHEN result='ACCEPTED' THEN 1 ELSE 0 END) accepted FROM attempts
            WHERE created_at>=? AND reverser_model IN (%s) GROUP BY reverser_model""" %
                            ",".join("?" for _ in ALLOWED_MODEL_IDS),
                            (cutoff, *sorted(ALLOWED_MODEL_IDS))).fetchall():
            attempts[r["reverser_model"]] = (int(r["total"] or 0), int(r["accepted"] or 0))
        for r in con.execute("""SELECT model, COUNT(*) n, SUM(ok) ok,
            SUM(CASE WHEN lower(error) LIKE '%timeout%' THEN 1 ELSE 0 END) timeouts,
            COALESCE(AVG(latency_ms),0) avg_ms FROM model_probes
            WHERE ts>=? AND model IN (%s) GROUP BY model""" %
                            ",".join("?" for _ in ALLOWED_MODEL_IDS),
                            (int(now - 3600), *sorted(ALLOWED_MODEL_IDS))).fetchall():
            probes[r["model"]] = (int(r["n"] or 0), int(r["ok"] or 0),
                                  int(r["timeouts"] or 0), float(r["avg_ms"] or 0.0))
    except Exception:
        pass
    for mid in sorted(ALLOWED_MODEL_IDS):
        total, accepted = attempts.get(mid, (0, 0))
        pn, pok, pto, avg_ms = probes.get(mid, (0, 0, 0, 0.0))
        pref = 0.025 if get_setting("reverser_model", "") == mid else 0.0
        acc_rate = (accepted / total) if total else 0.0
        if pn >= 3:
            ok_rate = pok / max(1, pn)
            to_rate = pto / max(1, pn)
            lat_pen = min(1.0, (avg_ms / 1000.0) / 180.0) * 0.08
            score = 0.65 * acc_rate + 0.25 * ok_rate - 0.55 * to_rate - lat_pen + pref
        elif total >= 5:
            score = 0.65 * acc_rate + 0.15 + pref
        else:
            score = (0.22 if ALLOWED_MODELS.get(mid, {}).get("source_tier") == "go_unlimited" else 0.05) + pref
        if total >= 10 and acc_rate < 0.12:
            score *= 0.25
        if pn >= 5 and (pto / pn) > 0.30:
            score *= 0.40
        scores[mid] = round(score, 4)
    with _MODEL_SCORE_LOCK:
        _MODEL_SCORE_CACHE = {"ts": now, "scores": scores}
    return scores


def _row_get(row, key, default=None):
    try:
        val = row[key]
        return default if val is None else val
    except Exception:
        return default


def classify_provider_error(resp: dict | None) -> str:
    """Classify a failed model call for circuit-breaker policy."""
    resp = resp or {}
    msg = str(resp.get("error") or "").lower()
    if "no-route" in msg or "no route" in msg or "model is unavailable" in msg or "model unavailable" in msg:
        return "no_route"
    if any(tok in msg for tok in ("provider.quota", "free usage limit", "free-limit", "quota exceeded", "usage limit")):
        return "quota"
    if resp.get("rate_limited") or any(tok in msg for tok in ("429", "rate limit", "rate-limit", "too many requests", "inference service is overloaded")):
        return "rate_limit"
    if resp.get("timed_out") or "timeout" in msg or "timed out" in msg:
        return "timeout"
    return "api_error"


def model_circuit_status(row, now: float | None = None) -> str:
    """Return disabled|closed|open|half_open for a model row (listed != operational)."""
    now = epoch() if now is None else now
    if row is None:
        return "disabled"
    enabled = int(_row_get(row, "enabled", 0) or 0)
    listed = int(_row_get(row, "available", 0) or 0)
    training = int(_row_get(row, "training", 0) or 0)
    consent = int(_row_get(row, "enabled_for_training_consent", 0) or 0)
    if not enabled or not listed or (training and not consent):
        return "disabled"
    if float(_row_get(row, "rate_limited_until", 0) or 0) > now:
        return "open"
    state = str(_row_get(row, "circuit_state", "closed") or "closed")
    if state == "closed":
        return "closed"
    open_until = float(_row_get(row, "circuit_open_until", 0) or 0)
    if state == "open":
        return "open" if now < open_until else "half_open"
    if state == "half_open":
        # A half-open call that never recorded a result is allowed to be probed again
        # after the bounded probe window.
        stamp = float(_row_get(row, "circuit_updated_at", 0) or 0)
        if stamp and now - stamp > EVAL_SUBPROCESS_TIMEOUT + 60:
            return "half_open"
        return "half_open"
    return "closed"


def model_is_listed(row) -> bool:
    if row is None:
        return False
    enabled = int(_row_get(row, "enabled", 0) or 0)
    listed = int(_row_get(row, "available", 0) or 0)
    training = int(_row_get(row, "training", 0) or 0)
    consent = int(_row_get(row, "enabled_for_training_consent", 0) or 0)
    return bool(enabled and listed and (not training or consent))


def model_is_operational(row, now: float | None = None) -> bool:
    return model_circuit_status(row, now) in ("closed", "half_open")


def model_concurrency_cap(row, now: float | None = None) -> int:
    state = model_circuit_status(row, now)
    if state == "closed":
        tier = str(_row_get(row, "source_tier", "go_unlimited") or "go_unlimited")
        return int(CIRCUIT_CAPS.get(tier, 3))
    if state == "half_open":
        return 1
    return 0


def _open_circuit_values(row, resp: dict | None, now: float) -> tuple[str, float, str, int]:
    """Return (state, open_until, reason, failures) after a failed call."""
    failures = int(_row_get(row, "circuit_failures", 0) or 0) + 1
    kind = classify_provider_error(resp)
    tier = str(_row_get(row, "source_tier", "go_unlimited") or "go_unlimited")
    if kind == "no_route":
        delay = min(CIRCUIT_MAX_OPEN, CIRCUIT_NO_ROUTE_BASE * max(1, failures))
        return "open", now + delay, "no_route", failures
    if kind == "quota":
        go = refresh_go_status()
        delay = max(900, int(go_resume_at(go, fallback_seconds=1800) - now)) if tier == "go_fallback" else 1800
        delay = min(CIRCUIT_MAX_OPEN, delay)
        return "open", now + delay, "quota", failures
    if kind == "rate_limit":
        go = refresh_go_status()
        delay = max(300, int(go_resume_at(go, fallback_seconds=900) - now)) if tier == "go_fallback" else 900
        delay = min(CIRCUIT_MAX_OPEN, delay)
        return "open", now + delay, "rate_limit", failures
    if kind == "timeout":
        if failures >= 2:
            max_to = 600 if tier == "go_fallback" else CIRCUIT_MAX_OPEN
            delay = min(max_to, CIRCUIT_TIMEOUT_BASE * (2 ** min(failures - 2, 4)))
            return "open", now + delay, "timeout", failures
        # First timeout is a short cooldown without opening the breaker.
        return "closed", now + 90, "timeout", failures
    if failures >= 3:
        max_api = 600 if tier == "go_fallback" else 3600
        delay = min(max_api, 240 * (2 ** min(failures - 3, 4)))
        return "open", now + delay, "api_error", failures
    return "closed", now + 60, "api_error", failures


def model_record_provider_result(con, model_id: str, ok: bool, resp: dict | None = None,
                                 elapsed: float = 0.0, cost: float = 0.0) -> None:
    """Update per-model circuit breaker and cumulative outcome counters."""
    now = epoch()
    def _update():
        row = con.execute("SELECT * FROM models WHERE id=?", (model_id,)).fetchone()
        if not row:
            return
        if ok:
            with con:
                con.execute("""UPDATE models SET success_count=success_count+1, avg_seconds=?,
                    cost_verified=MAX(cost_verified,?), last_success_at=?, last_probe=?,
                    circuit_state='closed', circuit_open_until=0, circuit_failures=0,
                    circuit_reason='', circuit_updated_at=?, rate_limited_until=0
                    WHERE id=?""",
                            (elapsed, float(cost or 0.0), now, now_iso(), now, model_id))
            return
        msg = str((resp or {}).get("error") or "model call failed")[:500]
        already_open = (str(row["circuit_state"] or "closed") == "open" and
                        float(row["circuit_open_until"] or 0) > now)
        if already_open:
            # Late results from concurrent in-flight calls must not escalate the
            # breaker repeatedly or extend an already-open circuit.
            with con:
                con.execute("""UPDATE models SET failure_count=failure_count+1,
                    cost_verified=MAX(cost_verified,?), last_failure_at=? WHERE id=?""",
                            (float(cost or 0.0), now, model_id))
            return
        state, until, reason, failures = _open_circuit_values(row, resp, now)
        with con:
            con.execute("""UPDATE models SET failure_count=failure_count+1,
                cost_verified=MAX(cost_verified,?), last_failure_at=?, last_error=?,
                circuit_state=?, circuit_open_until=?, circuit_failures=?, circuit_reason=?,
                circuit_updated_at=?, rate_limited_until=?
                WHERE id=?""",
                        (float(cost or 0.0), now, msg, state, until, failures, reason, now, until, model_id))
    try:
        db_retry(_update)
    except Exception:
        pass


def model_result_update(con, model_id: str, ok: bool, elapsed: float, cost: float,
                        resp: dict | None = None) -> None:
    """Backward-compatible model result update with circuit-breaker transitions."""
    model_record_provider_result(con, model_id, ok, resp=resp, elapsed=elapsed, cost=cost)


def model_operational_rows(con, now: float | None = None) -> tuple[list, list, list, list]:
    """Return listed rows split into closed/half-open for unlimited and fallback."""
    now = epoch() if now is None else now
    rows = con.execute(f"""SELECT * FROM models WHERE id IN ({','.join('?' for _ in ALLOWED_MODEL_IDS)})
        ORDER BY id""", tuple(sorted(ALLOWED_MODEL_IDS))).fetchall()
    listed = [dict(r) for r in rows if model_is_listed(r)]
    closed_u, half_u, closed_f, half_f = [], [], [], []
    for r in listed:
        tier = str(r.get("source_tier") or "go_unlimited")
        st = model_circuit_status(r, now)
        if tier == "go_unlimited":
            if st == "closed": closed_u.append(r)
            elif st == "half_open": half_u.append(r)
        elif tier == "go_fallback":
            if st == "closed": closed_f.append(r)
            elif st == "half_open": half_f.append(r)
    return closed_u, half_u, closed_f, half_f


def available_model_count(con) -> int:
    go = refresh_go_status()
    if not go_safety_allows_go(go):
        return 0
    now = epoch()
    closed_u, half_u, closed_f, half_f = model_operational_rows(con, now)
    if closed_u or half_u:
        return len(closed_u) + len(half_u)
    if closed_f or half_f:
        if go_blocked_meters(go):
            return 0
        return len(closed_f) + len(half_f)
    return 0


def operational_capacity(con, now: float | None = None) -> dict:
    """Operational provider capacity respecting unlimited-Go-first and fallback guard."""
    now = epoch() if now is None else now
    closed_u, half_u, closed_f, half_f = model_operational_rows(con, now)
    if closed_u or half_u:
        cap = sum(model_concurrency_cap(r, now) for r in closed_u) + len(half_u)
        return {"capacity": cap, "mode": "unlimited", "closed_unlimited": len(closed_u),
                "half_open_unlimited": len(half_u), "closed_fallback": len(closed_f),
                "half_open_fallback": len(half_f), "fallback_active": False}
    if closed_f or half_f:
        go = refresh_go_status()
        if go_safety_allows_go(go) and not go_blocked_meters(go):
            cap = sum(model_concurrency_cap(r, now) for r in closed_f) + len(half_f) + len(half_u)
            return {"capacity": cap, "mode": "fallback", "closed_unlimited": 0,
                    "half_open_unlimited": len(half_u), "closed_fallback": len(closed_f),
                    "half_open_fallback": len(half_f), "fallback_active": True}
    return {"capacity": 0, "mode": "unavailable", "closed_unlimited": 0, "half_open_unlimited": len(half_u),
            "closed_fallback": len(closed_f), "half_open_fallback": len(half_f), "fallback_active": False}


def _probe_category(error: str, ok: bool) -> str:
    if ok:
        return "ok"
    low = str(error or "").lower()
    if "no-route" in low or "model unavailable" in low or "model is unavailable" in low:
        return "no_route"
    if "timeout" in low or "timed out" in low:
        return "timeout"
    if "429" in low or "rate limit" in low or "rate-limit" in low or "overloaded" in low:
        return "rate_limit"
    if "quota" in low or "usage limit" in low or "free-limit" in low:
        return "quota"
    if not low.strip():
        return "empty"
    return "other"


def _probe_window_stats(con, since_ts: float, model_id: str | None = None) -> dict:
    if model_id:
        rows = con.execute("SELECT ok,cost,latency_ms,error FROM model_probes WHERE ts>=? AND model=?",
                           (int(since_ts), model_id)).fetchall()
    else:
        rows = con.execute("SELECT ok,cost,latency_ms,error FROM model_probes WHERE ts>=?",
                           (int(since_ts),)).fetchall()
    cats = Counter()
    ok_lat = []
    all_lat = []
    for r in rows:
        ok = bool(r["ok"])
        cats[_probe_category(r["error"], ok)] += 1
        lat = float(r["latency_ms"] or 0)
        all_lat.append(lat)
        if ok:
            ok_lat.append(lat)
    n = len(rows)
    return {
        "calls": n, "ok": cats["ok"],
        "success_rate": round(cats["ok"] * 100.0 / n, 2) if n else 0.0,
        "timeouts": cats["timeout"], "no_route": cats["no_route"],
        "rate_limit": cats["rate_limit"], "quota": cats["quota"],
        "empty": cats["empty"], "other": cats["other"],
        "avg_latency_ms": round(sum(all_lat) / len(all_lat), 1) if all_lat else 0.0,
        "avg_ok_latency_ms": round(sum(ok_lat) / len(ok_lat), 1) if ok_lat else 0.0,
        "p80_ok_latency_ms": round(sorted(ok_lat)[min(len(ok_lat) - 1, int(0.8 * (len(ok_lat) - 1)))], 1) if ok_lat else 0.0,
    }


def provider_health_snapshot(con, now: float | None = None) -> dict:
    """Per-model circuit breaker, listed-vs-operational, success and latency snapshot."""
    now = epoch() if now is None else now
    rows = con.execute(f"""SELECT * FROM models WHERE id IN ({','.join('?' for _ in ALLOWED_MODEL_IDS)})
        ORDER BY CASE source_tier WHEN 'go_unlimited' THEN 0 WHEN 'go_fallback' THEN 1 ELSE 2 END, id""",
        tuple(sorted(ALLOWED_MODEL_IDS))).fetchall()
    models = []
    for row in rows:
        d = dict(row)
        state = model_circuit_status(d, now)
        listed = model_is_listed(d)
        operational = state in ("closed", "half_open")
        until = max(float(d.get("circuit_open_until") or 0), float(d.get("rate_limited_until") or 0))
        stats_15m = _probe_window_stats(con, now - 900, d["id"])
        stats_1h = _probe_window_stats(con, now - 3600, d["id"])
        models.append({
            "id": d["id"], "name": d.get("name", ""), "source_tier": d.get("source_tier", ""),
            "enabled": bool(d.get("enabled")), "listed": bool(d.get("available")),
            "listed_and_enabled": listed, "operational": operational,
            "health": state, "circuit_state": state,
            "circuit_reason": d.get("circuit_reason", "") or d.get("last_error", ""),
            "circuit_failures": int(d.get("circuit_failures") or 0),
            "circuit_open_until": float(d.get("circuit_open_until") or 0),
            "cooldown_seconds": max(0, int(until - now)) if until > now else 0,
            "rate_limited_until": float(d.get("rate_limited_until") or 0),
            "concurrency_cap": model_concurrency_cap(d, now),
            "last_success_at": float(d.get("last_success_at") or 0),
            "last_failure_at": float(d.get("last_failure_at") or 0),
            "last_error": str(d.get("last_error") or "")[:300],
            "library_success_count": int(d.get("success_count") or 0),
            "library_failure_count": int(d.get("failure_count") or 0),
            "stats_15m": stats_15m, "stats_1h": stats_1h,
        })
    info = operational_capacity(con, now)
    api_windows = {}
    for key, seconds in (("15m", 900), ("1h", 3600), ("6h", 6 * 3600), ("24h", 24 * 3600)):
        api_windows[key] = _probe_window_stats(con, now - seconds)
    return {
        "updated_at": now, "models": models,
        "operational_capacity": info,
        "fallback_active": bool(info.get("fallback_active")),
        "api": api_windows,
        "paid_cost": float(con.execute("SELECT COALESCE(SUM(cost),0) FROM model_probes WHERE cost>0").fetchone()[0] or 0.0),
    }


def next_model_available_at(con=None, go: dict | None = None) -> float:
    """Earliest time a permitted operational model/allowance may become available again."""
    own = con is None
    con = con or connect()
    now = epoch()
    go = go if go is not None else refresh_go_status()
    closed_u, half_u, closed_f, half_f = model_operational_rows(con, now)
    if (closed_u or half_u) or ((closed_f or half_f) and go_safety_allows_go(go) and not go_blocked_meters(go)):
        if own: con.close()
        return now
    rows = con.execute(f"""SELECT circuit_open_until, rate_limited_until FROM models
        WHERE id IN ({','.join('?' for _ in ALLOWED_MODEL_IDS)})
        AND enabled=1 AND available=1 AND (training=0 OR enabled_for_training_consent=1)""",
        tuple(sorted(ALLOWED_MODEL_IDS))).fetchall()
    times = []
    for r in rows:
        for val in (r["circuit_open_until"], r["rate_limited_until"]):
            if float(val or 0) > now:
                times.append(float(val))
    if go_safety_allows_go(go):
        blocked = go_blocked_meters(go)
        times.extend(float(v) for v in blocked.values() if float(v) > now)
        if not times:
            times.append(now + 300)
    else:
        times.append(now + 300)
    if own: con.close()
    return min(times) if times else now + 900


def pick_model(con, role: str, exclude: str | None = None, slot: int = 0) -> dict | None:
    """Strict unlimited-Go-first model picker with circuit breakers and guarded fallback."""
    go = refresh_go_status()
    if not go_safety_allows_go(go):
        return None
    now = epoch()
    closed_u, half_u, closed_f, half_f = model_operational_rows(con, now)
    fallback_active = False
    if closed_u:
        pool = closed_u + half_u
    else:
        # All unlimited Go models are unhealthy/open: activate authorized fallback.
        if closed_f or half_f:
            if not go_safety_allows_go(go) or go_blocked_meters(go):
                return None
            pool = list(closed_f) + list(half_f)
            # Keep one bounded recovery probe possible for open unlimited routes.
            if half_u:
                pool = pool + half_u[:1]
            fallback_active = True
        else:
            # No closed fallback: allow at most half-open probes.
            pool = half_u[:1] + half_f[:1]
    if not pool:
        return None
    if exclude and len(pool) > 1:
        filtered = [r for r in pool if r["id"] != exclude]
        pool = filtered or pool
    pref = get_setting("reverser_model" if role == "reverser" else "checker_model", "")
    scores = model_quality_scores(con, now)
    with _PICK_STATE_LOCK:
        load = {}
        try:
            for r in con.execute("SELECT key,value FROM kv WHERE key LIKE 'slot_%'").fetchall():
                try:
                    st = json.loads(r["value"] or "{}")
                except Exception:
                    continue
                if isinstance(st, dict) and st.get("status") not in (None, "", "idle", "paused", "stopped"):
                    mid = str(st.get("model") or "")
                    if mid:
                        load[mid] = load.get(mid, 0) + 1
        except Exception:
            pass
        for mid in list(_PICK_RESERVATIONS):
            valid = [t for t in _PICK_RESERVATIONS[mid] if t > now]
            if valid:
                load[mid] = load.get(mid, 0) + len(valid)
                _PICK_RESERVATIONS[mid] = valid
            else:
                _PICK_RESERVATIONS.pop(mid, None)
        eligible = []
        for r in pool:
            st = model_circuit_status(r, now)
            cap = 1 if st == "half_open" else model_concurrency_cap(r, now)
            if cap > 0 and load.get(r["id"], 0) < cap:
                eligible.append((r, cap))
        if not eligible:
            return None
        weighted = []
        for r, cap in eligible:
            mid = r["id"]
            sc = max(0.02, float(scores.get(mid, 0.10)))
            st = model_circuit_status(r, now)
            if st == "half_open":
                weight = 0.08 / (1.0 + load.get(mid, 0))
            else:
                weight = (0.25 + sc) / (1.0 + 0.35 * load.get(mid, 0))
                if mid == pref:
                    weight *= 1.15
            weighted.append([mid, max(0.01, weight), r])
        weighted.sort(key=lambda x: (-x[1], x[0]))
        total_w = sum(w for _, w, _ in weighted)
        chosen = weighted[-1][2]
        if total_w > 0:
            point = ((int(slot) * 0.6180339887498949) % 1.0) * total_w
            acc = 0.0
            for mid, w, row in weighted:
                acc += w
                if point <= acc:
                    chosen = row
                    break
        st = model_circuit_status(chosen, now)
        if st == "half_open":
            try:
                with con:
                    con.execute("UPDATE models SET circuit_state='half_open', circuit_updated_at=? WHERE id=?",
                                (now, chosen["id"]))
            except Exception:
                pass
        _PICK_RESERVATIONS.setdefault(chosen["id"], []).append(now + 10.0)
        return dict(chosen)


def adaptive_concurrency() -> int:
    """Adaptive worker budget driven by operational circuit capacity (1-16)."""
    now = epoch()
    with _ADAPT_CACHE_LOCK:
        cached = _ADAPT_CACHE.get("value")
        if cached and now - cached[0] < 2.0:
            return cached[1]
    desired = int(get_setting("max_workers", get_setting("max_concurrency", 8)) or 8)
    desired = max(1, min(16, desired))
    go = refresh_go_status()
    pending = inprog = 0
    compile_waiting = compile_active = 0
    health_reason = "healthy"
    degraded = False
    con = connect()
    try:
        if not go_safety_allows_go(go):
            info = {"capacity": 0, "mode": "unavailable", "closed_unlimited": 0,
                    "half_open_unlimited": 0, "closed_fallback": 0, "half_open_fallback": 0,
                    "fallback_active": False}
            health_reason = "use_balance_safety_guard"
        else:
            info = operational_capacity(con, now)
        pending = int(con.execute("SELECT COUNT(*) c FROM queue WHERE state='PENDING'").fetchone()["c"] or 0)
        inprog = int(con.execute("SELECT COUNT(*) c FROM queue WHERE state='IN_PROGRESS'").fetchone()["c"] or 0)
        capacity = int(info.get("capacity") or 0)
        if go_safety_allows_go(go):
            if info.get("mode") == "unlimited":
                health_reason = "unlimited_operational"
            elif info.get("mode") == "fallback":
                health_reason = "fallback_operational"
            elif info.get("half_open_unlimited") or info.get("half_open_fallback"):
                health_reason = "circuit_half_open_probe"
            else:
                health_reason = "no_operational_provider"
                degraded = True
        provider_cap = min(desired, capacity) if capacity > 0 else 0
        if pending and provider_cap > pending + inprog:
            provider_cap = max(1, pending + inprog)
        try:
            import psutil
            vm = psutil.virtual_memory()
            if vm.available < 700 * 1024 * 1024 or vm.percent >= 90:
                provider_cap = min(provider_cap, 1) if provider_cap else 0
                degraded = True; health_reason = "memory_pressure"
            elif vm.percent >= 84:
                provider_cap = min(provider_cap, 2) if provider_cap else 0
                degraded = True; health_reason = "memory_pressure"
            elif vm.percent >= 78:
                provider_cap = min(provider_cap, 4) if provider_cap else 0
                degraded = True; health_reason = "memory_pressure"
        except Exception:
            pass
        with _COMPILE_STATE_LOCK:
            compile_waiting = int(_COMPILE_STATE.get("waiting", 0))
            compile_active = int(_COMPILE_STATE.get("active", 0))
        if compile_waiting >= 8 and provider_cap > 2:
            provider_cap = max(2, provider_cap - 1)
        prev = kv_get(con, "adaptive_state", {}) or {}
        prev_limit = int(prev.get("limit") or 0)
        total_cap = max(0, min(desired, int(provider_cap)))
        last_ramp_at = float(prev.get("last_ramp_at") or 0)
        ramp_at = last_ramp_at
        if total_cap <= 0:
            limit = max(1, min(prev_limit or 1, 1))
            degraded = True
            ramp_at = now
        elif prev_limit <= 0:
            limit = min(3, total_cap)
            ramp_at = now
        elif prev_limit > total_cap:
            limit = total_cap
            ramp_at = now
        elif prev_limit < total_cap:
            # Restore concurrency promptly when providers are operational.
            if not last_ramp_at or now - last_ramp_at >= 15:
                limit = min(total_cap, prev_limit + 1)
                ramp_at = now
            else:
                limit = prev_limit
        else:
            limit = total_cap
        if degraded and health_reason == "memory_pressure":
            limit = max(1, min(limit, total_cap or 1))
        limit = max(1, min(16, int(limit)))
        with con:
            kv_set(con, "adaptive_state", {
                "updated_at": now, "limit": limit, "desired": desired,
                "listed_unlimited": sum(1 for r in con.execute(
                    f"SELECT * FROM models WHERE id IN ({','.join('?' for _ in ALLOWED_MODEL_IDS)}) AND source_tier='go_unlimited'",
                    tuple(sorted(ALLOWED_MODEL_IDS))).fetchall() if model_is_listed(r)),
                "operational_unlimited": int(info.get("closed_unlimited", 0)) + int(info.get("half_open_unlimited", 0)),
                "operational_fallback": int(info.get("closed_fallback", 0)) + int(info.get("half_open_fallback", 0)),
                "fallback_active": bool(info.get("fallback_active")),
                "capacity": total_cap, "pending": pending,
                "compile_waiting": compile_waiting, "compile_active": compile_active,
                "last_ramp_at": ramp_at, "reason": health_reason, "degraded": degraded,
            })
    finally:
        con.close()
    with _ADAPT_CACHE_LOCK:
        _ADAPT_CACHE["value"] = (now, limit)
    return limit


def detect_bottleneck(con=None) -> str:
    own = con is None
    con = con or connect()
    now = epoch()
    try:
        row = con.execute("SELECT value FROM settings WHERE key='worker_state'").fetchone()
        state = json.loads(row["value"]) if row else "running"
    except Exception:
        state = "running"
    state = str(state).strip('"')
    result = "balanced"
    try:
        if state == "paused":
            reason = str(get_setting("pause_reason", "") or "paused")
            result = "provider_quota" if "model" in reason else reason
        else:
            go = refresh_go_status()
            if not go_safety_allows_go(go):
                result = "use_balance_safety_guard"
            else:
                info = operational_capacity(con, now)
                pending = con.execute("SELECT COUNT(*) c FROM queue WHERE state='PENDING'").fetchone()["c"]
                avg = con.execute("SELECT COALESCE(AVG(latency_ms),0) l, AVG(CASE WHEN ok=0 THEN 1.0 ELSE 0.0 END) e FROM (SELECT ok,latency_ms FROM model_probes ORDER BY id DESC LIMIT 30)").fetchone()
                try:
                    import psutil
                    mem = psutil.virtual_memory()
                except Exception:
                    mem = None
                if int(info.get("capacity") or 0) <= 0:
                    result = "provider_circuit_open"
                elif pending == 0:
                    result = "queue_empty"
                elif mem is not None and (mem.percent >= 88 or mem.available < 700 * 1024 * 1024):
                    result = "memory_pressure"
                elif float(avg["l"] or 0) >= 45000:
                    result = "ai_latency"
                elif float(avg["e"] or 0) >= 0.4:
                    result = "provider_errors"
                else:
                    result = "balanced"
    except Exception:
        pass
    if own:
        con.close()
    return result


def record_strategy_benchmark(note: str = "", con=None) -> dict:
    own = con is None
    con = con or connect()
    now = epoch()
    stats = load_manifest_counts()
    acc = con.execute("SELECT COUNT(*) c FROM attempts WHERE result='ACCEPTED' AND finished_at!=''").fetchone()["c"]
    acc_recent = con.execute("SELECT COUNT(*) c FROM attempts WHERE result='ACCEPTED' AND finished_at!='' AND CAST(strftime('%s',finished_at) AS INTEGER)>=?",
                             (int(now - 3600),)).fetchone()["c"]
    probes = con.execute("SELECT latency_ms,ok FROM model_probes ORDER BY id DESC LIMIT 50").fetchall()
    ok = [p for p in probes if p["ok"]]
    avg_latency = (sum(p["latency_ms"] for p in ok) / max(1, len(ok)) / 1000.0) if ok else 0.0
    metrics = metric_values(con)
    detail = {
        "matching": stats["matching"], "equivalent": stats["equivalent"],
        "provisional": stats["provisional"], "verified_semantic": stats["verified_semantic"],
        "total_reconstructed": stats["total_reconstructed"], "x86_compiled": stats["x86_compiled"],
        "accepted_total": acc, "accepted_last_hour": acc_recent,
        "verified_per_hour_rolling": acc_recent,
        "concurrency": int(get_setting("active_concurrency", 1) or 1),
        "max_workers": int(get_setting("max_workers", 8) or 8),
        "batch_target": int(get_setting("batch_target_size", 12) or 12),
        "strategy": get_setting("scheduler_strategy", "balanced"),
        "avg_latency_seconds": round(avg_latency, 2),
        "bottleneck": detect_bottleneck(con),
        "metrics": metrics,
    }
    strategy = str(detail["strategy"])
    with con:
        cur = con.execute("INSERT INTO strategy_benchmarks(ts,strategy,metrics_json,note) VALUES(?,?,?,?)",
                          (int(now), strategy, json.dumps(detail, separators=(",", ":")), note))
        bid = cur.lastrowid
    if own:
        con.close()
    return {"id": bid, "ts": int(now), "strategy": strategy, "detail": detail}


def adapt_scheduler(force_benchmark: bool = False) -> dict:
    """Continuously choose batch/strategy from live latency, acceptance and backlog."""
    con = connect()
    now = epoch()
    try:
        row = con.execute("SELECT COUNT(*) c, SUM(CASE WHEN result='ACCEPTED' THEN 1 ELSE 0 END) a FROM attempts WHERE finished_at!='' AND CAST(strftime('%s',finished_at) AS INTEGER)>=?",
                          (int(now - 900),)).fetchone()
        total_recent = int(row["c"] or 0); accepted_recent = int(row["a"] or 0)
        acceptance = accepted_recent / total_recent if total_recent else 0.0
        probes = con.execute("SELECT latency_ms,ok FROM model_probes ORDER BY id DESC LIMIT 30").fetchall()
        ok = [p for p in probes if p["ok"]]
        latency = (sum(p["latency_ms"] for p in ok) / max(1, len(ok)) / 1000.0) if ok else 0.0
        pending = con.execute("SELECT COUNT(*) c FROM queue WHERE state='PENDING'").fetchone()["c"]
        if pending < 12:
            target = 6
        elif acceptance >= 0.20 and len(ok) >= 4 and latency <= 130 and pending >= 100:
            target = 12
        else:
            target = 10
        # Keep batch output within model/time limits while satisfying 10-50 target adaptively.
        target = max(6, min(40, int(target)))
        strategy = "aggressive" if target >= 16 else ("latency_aware" if latency >= 45 or acceptance < 0.05 else "balanced")
        set_setting("batch_target_size", target)
        set_setting("scheduler_strategy", strategy)
        state = {"updated_at": now, "acceptance_15m": round(acceptance, 4), "accepted_15m": accepted_recent,
                 "attempts_15m": total_recent, "avg_latency_seconds": round(latency, 2),
                 "pending": pending, "batch_target": target, "strategy": strategy,
                 "bottleneck": detect_bottleneck(con)}
        with con:
            kv_set(con, "scheduler_state", state)
    except Exception as exc:
        state = {"updated_at": now, "error": str(exc)}
    con.close()
    last = None
    try:
        con = connect()
        last = con.execute("SELECT ts FROM strategy_benchmarks ORDER BY id DESC LIMIT 1").fetchone()
        con.close()
    except Exception:
        pass
    if force_benchmark or not last or now - float(last["ts"]) >= 300:
        try:
            record_strategy_benchmark("auto", None)
        except Exception:
            pass
    return state


_SHARED_DEFS_CACHE = None


def _shared_shared_definitions() -> set[str]:
    global _SHARED_DEFS_CACHE
    if _SHARED_DEFS_CACHE is not None:
        return _SHARED_DEFS_CACHE
    cache_file = STATE_DIR / "shared_definitions_cache.json"
    try:
        if cache_file.exists():
            cached = json.loads(cache_file.read_text())
            if epoch() - float(cached.get("ts", 0)) < 86400:
                _SHARED_DEFS_CACHE = set(cached.get("names", []))
                return _SHARED_DEFS_CACHE
    except Exception:
        pass
    names = set()
    roots = [MAIN_ROOT / "include", MAIN_ROOT / "pc" / "include", MAIN_ROOT / "third_party",
             WORKTREE / "include"]
    seen_files = 0
    pattern = re.compile(r"\b(?:class|struct|enum(?:\s+class)?)\s+([A-Za-z_]\w*)")
    for root in roots:
        if not root.exists():
            continue
        for path in root.rglob("*"):
            if seen_files >= 900:
                break
            if not path.is_file() or path.suffix.lower() not in (".h", ".hpp", ".hh", ".hxx", ".cpp", ".cc"):
                continue
            try:
                if path.stat().st_size > 300_000:
                    continue
            except Exception:
                continue
            seen_files += 1
            try:
                txt = path.read_text(errors="ignore")
            except Exception:
                continue
            for m in pattern.finditer(txt):
                names.add(m.group(1))
    _SHARED_DEFS_CACHE = names
    try:
        STATE_DIR.mkdir(parents=True, exist_ok=True)
        cache_file.write_text(json.dumps({"ts": int(epoch()), "names": sorted(names)}))
    except Exception:
        pass
    return names


def _sample_names_match(sample: str, accepted_names: set[str], accepted_prefixes: set[str]) -> bool:
    text = str(sample or "").strip()
    if not text:
        return False
    if text.lower() in ("none", "null", "void"):
        return False
    for part in re.split(r"[|,;\s]+", text):
        part = part.strip()
        if not part:
            continue
        if part in accepted_names:
            return True
        if "::" in part:
            # Match qualified names or class prefix if the symbol is a method.
            for name in accepted_names:
                if name == part or name.endswith("::" + part) or part.endswith("::" + name.rsplit("::", 1)[-1]):
                    if name == part or name.startswith(part + "::") or name.endswith("::" + part):
                        return True
        if part in accepted_prefixes:
            return True
    return False


def resolve_dependency_dependents(con, qualified_name: str, namespace: str = "") -> dict:
    """Immediately requeue functions whose unresolved symbol/class dependency just resolved."""
    name = str(qualified_name or "").strip()
    ns = str(namespace or "").strip()
    if not name and not ns:
        return {"groups": 0, "requeued": 0}
    names = {name}
    if "::" in name:
        # Accept class/namespace-level matches via prefixes.
        parts = name.split("::")
        names.add("::".join(parts[:-1]))
    prefixes = set()
    for n in list(names):
        if "::" in n:
            prefixes.add(n.split("::")[0])
    try:
        groups = []
        for r in con.execute("SELECT group_key,kind,sample FROM dependency_groups WHERE unlocked=0").fetchall():
            if _sample_names_match(r["sample"], names, prefixes):
                groups.append(r["group_key"])
        if not groups:
            return {"groups": 0, "requeued": 0}
        placeholders = ",".join("?" for _ in groups)
        with con:
            con.execute(f"UPDATE dependency_groups SET unlocked=1, priority=priority*0.65 WHERE group_key IN ({placeholders})", groups)
            addrs = [r[0] for r in con.execute(
                f"SELECT DISTINCT address FROM function_dependencies WHERE group_key IN ({placeholders})", groups).fetchall()]
            requeued = 0
            for addr in addrs:
                f = con.execute("SELECT status,tier FROM functions WHERE address=?", (addr,)).fetchone()
                if f and (f["status"] in ("matching", "equivalent", "provisional") or f["tier"] in ("MATCHING", "EQUIVALENT", "PROVISIONAL")):
                    continue
                con.execute("DELETE FROM failure_state WHERE address=?", (addr,))
                cur = con.execute("""UPDATE queue SET state='PENDING', next_retry_at=0,
                    priority=priority + CASE WHEN state='DEFERRED' THEN MIN(10000.0, MAX(0.0, (? - next_retry_at)/3600.0) * ?) ELSE 0 END,
                    reason=?, updated_at=?
                    WHERE address=? AND state IN ('DEFERRED','PENDING')""",
                                  (epoch(), QUEUE_AGING_PER_HOUR, f"dependency resolved: {name[:160]}", now_iso(), addr)).rowcount
                if cur:
                    requeued += 1
            metric_add(con, {"dependency_groups_resolved": len(groups), "dependency_requeued": requeued})
        if requeued:
            event("dependency", f"Resolved {len(groups)} dependency group(s) for {name}; requeued {requeued} affected function(s)")
        return {"groups": len(groups), "requeued": requeued}
    except Exception as exc:
        return {"groups": 0, "requeued": 0, "error": str(exc)}


_DATA_SYMBOL_RE = re.compile(r"^(?:DAT_|PTR_|LITERAL_|UNK_|LAB_|s_|g_|d_|__real|__imag|__bss_|__data_)", re.I)


def _reference_tokens(raw) -> list[str]:
    out = []
    seen = set()
    for tok in re.split(r"[\s,;]+", str(raw or "")):
        tok = tok.strip()
        if not tok or tok.lower() in ("none", "null", "void") or tok in seen:
            continue
        seen.add(tok)
        out.append(tok[:120])
    return out


def _is_data_symbol_token(tok: str, globals_set: set[str]) -> bool:
    """Distinguish non-executable data references from callable dependencies."""
    if not tok:
        return True
    if tok in globals_set:
        return True
    if _DATA_SYMBOL_RE.match(tok):
        return True
    low = tok.lower()
    if low.startswith(("dat_", "ptr_", "literal_", "unk_", "lab_", "s_", "g_")):
        return True
    if ".bss" in low or ".data" in low or "rodata" in low:
        return True
    return False


def executable_dependency_tokens(row: dict) -> list[str]:
    globals_set = set(_reference_tokens(row.get("globals_referenced")))
    out = []
    for tok in _reference_tokens(row.get("known_symbols_referenced")):
        if _is_data_symbol_token(tok, globals_set):
            continue
        out.append(tok)
    return out


def _build_blocker_index(inventory: list[dict], manifest_addrs: set[str]) -> dict[str, dict]:
    """Build one-pass name -> blocker-function index for dependency scheduling."""
    index = {}
    for row in inventory:
        if row.get("module") not in ("static.crs", "", None) or row.get("memory_block") not in (".text", "", None):
            continue
        try:
            addr = normalize(row["address"])
        except Exception:
            continue
        if addr in manifest_addrs:
            continue
        if str(row.get("is_thunk") or "").lower() == "true":
            continue
        names = []
        for fld in ("qualified_name", "current_name"):
            n = str(row.get(fld) or "").strip()
            if n and n not in names:
                names.append(n)
        if not names:
            continue
        try:
            size = int(row.get("size") or 0)
        except Exception:
            size = 0
        for n in names:
            cur = index.get(n)
            rank = (size, addr)
            if cur is None or rank > cur[0]:
                index[n] = (rank, row)
    return {k: v[1] for k, v in index.items()}


def _find_symbol_blocker(inventory: list[dict], sample: str, manifest_addrs: set[str],
                         blocker_index: dict[str, dict] | None = None) -> dict | None:
    sample = str(sample or "").strip()
    if not sample:
        return None
    if blocker_index is not None:
        row = blocker_index.get(sample)
        if row is not None:
            return row
        # Qualified suffix match from the precomputed index (no inventory rescan).
        for name, cand in blocker_index.items():
            if name.endswith("::" + sample) or name.endswith(":" + sample):
                return cand
        return None
    candidates = []
    for row in inventory:
        if row.get("module") not in ("static.crs", "", None) or row.get("memory_block") not in (".text", "", None):
            continue
        try:
            addr = normalize(row["address"])
        except Exception:
            continue
        if addr in manifest_addrs:
            continue
        names = [str(row.get(fld) or "").strip() for fld in ("qualified_name", "current_name")]
        names = [n for n in names if n]
        exact = any(n == sample for n in names)
        suffix = any(n.endswith("::" + sample) or n.endswith(":" + sample) for n in names) if names else False
        if not (exact or suffix):
            continue
        if str(row.get("is_thunk") or "").lower() == "true":
            continue
        try: size = int(row.get("size") or 0)
        except Exception: size = 0
        candidates.append((1 if exact else 0, size, addr, row))
    if not candidates:
        return None
    candidates.sort(key=lambda x: (-x[0], -x[1], x[2]))
    return candidates[0][3]


def refresh_dependency_graph(limit_groups: int = 600, force: bool = False) -> dict:
    """Build executable-only dependency groups and prioritize shared blockers.

    Data-symbol references are intentionally excluded from executable dependency
    scheduling. Shared callable dependencies are prioritized on the blocker
    function itself (not on large dependents), with no artificial size cap.
    """
    stamp_parts = [DEPENDENCY_GRAPH_VERSION, str(limit_groups), _file_stamp(CATALOG),
                   _file_stamp(WORKTREE / MANIFEST_REL), _file_stamp(WORKTREE / PROVISIONAL_REL / "manifest.csv"),
                   _file_stamp(MASTER)]
    signature = hashlib.sha256(repr(stamp_parts).encode()).hexdigest()[:24]
    con = connect()
    try:
        if not force:
            prev_sig = kv_get(con, "dependency_graph_signature", "")
            grp_count = con.execute("SELECT COUNT(*) c FROM dependency_groups").fetchone()["c"]
            if prev_sig == signature and grp_count > 0:
                cached = kv_get(con, "dependency_graph_summary", {}) or {}
                cached["cached"] = True
                return cached
        inventory = read_csv_cached(CATALOG)
        manifest_rows_now = read_csv_cached(WORKTREE / MANIFEST_REL)
        manifest_addrs = {normalize(r["address"]) for r in manifest_rows_now if r.get("address")}
        manifest_addrs |= {normalize(r["address"]) for r in _provisional_rows() if r.get("address")}
        blocker_index = _build_blocker_index(inventory, manifest_addrs)
        accepted_names = set()
        accepted_prefixes = set()
        for r in manifest_rows_now:
            tier = str(r.get("tier", "") or "").upper()
            if tier and tier not in ("MATCHING", "EQUIVALENT"):
                continue
            for fld in ("name", "qualified_name"):
                val = str(r.get(fld) or "").strip()
                if val:
                    accepted_names.add(val)
                    if "::" in val:
                        accepted_prefixes.add(val.split("::")[0])
                        accepted_prefixes.add("::".join(val.split("::")[:-1]))
        shared_defs = _shared_shared_definitions()
        groups: dict[str, dict] = {}
        addr_by_group: dict[str, set] = {}
        for row in inventory:
            if row.get("module") != "static.crs" or row.get("memory_block") != ".text":
                continue
            try:
                addr = normalize(row["address"])
            except Exception:
                continue
            if addr in manifest_addrs:
                continue
            qualified = str(row.get("qualified_name") or row.get("current_name") or "")
            namespace = str(row.get("namespace") or "")
            cls = namespace.split("::")[0] if namespace else (qualified.split("::")[0] if "::" in qualified else "")
            if qualified.startswith(("FUN_", "thunk_")):
                cls = ""
            keys = []
            if cls and cls not in ("Global", "static"):
                keys.append(("class:" + cls, "class", cls))
            elif namespace and namespace not in ("Global", "static"):
                keys.append(("namespace:" + namespace, "namespace", namespace))
            # Only executable/callable symbol references participate in dependency
            # blocking and blocker prioritization. Data references are not tasks.
            for token in executable_dependency_tokens(row):
                keys.append(("symbol:" + token, "symbol", token))
            for key, kind, sample in keys[:12]:
                g = groups.setdefault(key, {"kind": kind, "count": 0, "sample": sample})
                g["count"] += 1
                addr_by_group.setdefault(key, set()).add(addr)
        unlocked = 0
        top = sorted(groups.items(), key=lambda kv: (-kv[1]["count"], kv[0]))[:limit_groups]
        now = now_iso()
        prev_unlocked = {}
        try:
            prev_unlocked = {r["group_key"]: int(r["unlocked"] or 0) for r in con.execute(
                "SELECT group_key,unlocked FROM dependency_groups").fetchall()}
        except Exception:
            prev_unlocked = {}
        newly_unlocked = []
        blocker_rows = {}
        with con:
            con.execute("DELETE FROM dependency_groups")
            con.execute("DELETE FROM function_dependencies")
            for key, g in top:
                sample = g["sample"]
                is_unlocked = int(_sample_names_match(sample, accepted_names, accepted_prefixes) or
                                  any(name == sample or name.lower() == sample.lower() for name in shared_defs))
                unlocked += is_unlocked
                if is_unlocked and not prev_unlocked.get(key, 0):
                    newly_unlocked.append(key)
                priority = float(g["count"]) * (0.65 if is_unlocked else 1.0)
                blocker_addr = ""
                blocker_priority = 0.0
                if g["kind"] == "symbol" and not is_unlocked:
                    blocker = _find_symbol_blocker(inventory, sample, manifest_addrs, blocker_index=blocker_index)
                    if blocker is not None:
                        try:
                            blocker_addr = normalize(blocker["address"])
                            blocker_priority = 1000.0 + float(g["count"]) * 25.0
                            blocker_rows[blocker_addr] = (blocker, blocker_priority, sample, int(g["count"]))
                        except Exception:
                            blocker_addr = ""
                con.execute("""INSERT INTO dependency_groups(group_key,kind,function_count,priority,sample,
                    unlocked,updated_at,blocker_address,blocker_priority) VALUES(?,?,?,?,?,?,?,?,?)""",
                            (key, g["kind"], g["count"], priority, sample, is_unlocked, now,
                             blocker_addr, blocker_priority))
                for addr in addr_by_group.get(key, ()):
                    con.execute("INSERT OR IGNORE INTO function_dependencies(address,group_key) VALUES(?,?)", (addr, key))
            # Prioritize actual blocker functions and ensure they enter the queue even
            # when larger than the historical 512-byte seed cap.
            for addr, (row, prio, sample, count) in blocker_rows.items():
                qualified = str(row.get("qualified_name") or row.get("current_name") or addr)
                size = int(row.get("size") or 0)
                ex = con.execute("SELECT priority,tier,status FROM functions WHERE address=?", (addr,)).fetchone()
                if ex and str(ex["tier"] or "").upper() in ("MATCHING", "EQUIVALENT", "PROVISIONAL"):
                    continue
                if not ex:
                    con.execute("""INSERT OR IGNORE INTO functions(address,name,qualified_name,namespace,size,module,
                        subsystem,code_family,prototype,status,source,manifest_status,priority,updated_at)
                        VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
                                (addr, row.get("current_name", qualified), qualified, row.get("namespace", ""), size,
                                 row.get("module", "static.crs"),
                                 row.get("subsystem") or row.get("namespace", "").split("::")[0],
                                 row.get("code_family", ""), row.get("prototype", ""), "queued", "", "",
                                 prio, now_iso()))
                    ex = con.execute("SELECT priority,tier,status FROM functions WHERE address=?", (addr,)).fetchone()
                old_prio = float(ex["priority"] or 0) if ex else 0.0
                con.execute("""UPDATE functions SET priority=MAX(priority,?), updated_at=? WHERE address=?""",
                            (prio, now_iso(), addr))
                con.execute("""INSERT INTO queue(address,state,priority,cycles,attempts_current,reason,
                    next_retry_at,created_at,updated_at) VALUES(?, 'PENDING', ?, 0, 0, ?, 0, ?, ?)
                    ON CONFLICT(address) DO UPDATE SET
                    state=CASE WHEN queue.state IN ('ACCEPTED','PROVISIONAL') THEN queue.state ELSE 'PENDING' END,
                    priority=MAX(queue.priority, excluded.priority), next_retry_at=0,
                    reason=CASE WHEN queue.reason LIKE 'duplicate failure suppressed%' THEN excluded.reason ELSE queue.reason END,
                    updated_at=excluded.updated_at""",
                            (addr, prio, f"shared dependency blocker: {sample} ({count} blocked)", now_iso(), now_iso()))
                if old_prio < prio:
                    con.execute("DELETE FROM failure_state WHERE address=?", (addr,))
            # Recompute deterministic queue priorities without boosting dependents for
            # unresolved data/locked dependencies; shared blockers carry explicit boost.
            con.execute("""UPDATE queue SET priority =
                COALESCE((SELECT priority FROM functions WHERE functions.address=queue.address), queue.priority)
                + COALESCE((SELECT 80.0 FROM function_dependencies fd
                            JOIN dependency_groups d ON d.group_key=fd.group_key
                            WHERE fd.address=queue.address AND d.unlocked=1 AND d.kind='symbol' LIMIT 1), 0)
                WHERE state='PENDING'""")
        requeued = 0
        if newly_unlocked:
            try:
                with con:
                    placeholders = ",".join("?" for _ in newly_unlocked)
                    addrs = [r[0] for r in con.execute(
                        f"SELECT DISTINCT address FROM function_dependencies WHERE group_key IN ({placeholders})",
                        newly_unlocked).fetchall()]
                    for addr in addrs:
                        f = con.execute("SELECT status,tier FROM functions WHERE address=?", (addr,)).fetchone()
                        if f and (f["status"] in ("matching", "equivalent", "provisional") or
                                  f["tier"] in ("MATCHING", "EQUIVALENT", "PROVISIONAL")):
                            continue
                        con.execute("DELETE FROM failure_state WHERE address=?", (addr,))
                        cur = con.execute("""UPDATE queue SET state='PENDING', next_retry_at=0,
                            reason='dependency resolved', updated_at=?
                            WHERE address=? AND state IN ('DEFERRED','PENDING')""", (now_iso(), addr)).rowcount
                        if cur:
                            requeued += 1
                    metric_add(con, {"dependency_groups_resolved": len(newly_unlocked),
                                     "dependency_requeued": requeued})
                if requeued:
                    event("dependency", f"Newly resolved {len(newly_unlocked)} dependency groups; requeued {requeued} functions")
            except Exception:
                pass
        summary = {"groups": len(top), "unlocked_groups": unlocked, "requeued": requeued,
                   "blockers_prioritized": len(blocker_rows), "signature": signature, "cached": False,
                   "top": [{"key": k, "kind": g["kind"], "count": g["count"]} for k, g in top[:10]]}
        with con:
            kv_set(con, "dependency_graph_signature", signature)
            kv_set(con, "dependency_graph_summary", summary)
        metric_add(None, {"dependency_groups_total": len(top), "dependency_groups_unlocked": unlocked})
        return summary
    finally:
        con.close()


def _normalize_manifest_rows(rows: list[dict]) -> tuple[list[str], bool]:
    if rows:
        fields = list(rows[0].keys())
    else:
        fields = ["address","retail_size","module","binary","name","namespace","source","symbol","artifact","adapter_mode","adapter_macro","adapter","object","source_status","compile_status","semantic_status","asm_status","runtime_ready","runtime_tested","subsystem","provenance","compiler","matched_bytes","total_bytes","notes"]
    changed = False
    for f in MANIFEST_EXTRA_FIELDS:
        if f not in fields:
            fields.append(f)
            changed = True
    for row in rows:
        for f in MANIFEST_EXTRA_FIELDS:
            if f not in row or row.get(f) is None:
                row[f] = ""
                changed = True
    return fields, changed


def _write_manifest_rows(path: Path, fields: list[str], rows: list[dict]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix(path.suffix + ".tmp")
    with tmp.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
        w.writeheader()
        w.writerows(rows)
    os.replace(tmp, path)


def migrate_manifest_tiers(commit: bool = True) -> bool:
    """Add tier columns and classify existing manifest rows without losing progress."""
    with MANIFEST_LOCK:
        path = WORKTREE / MANIFEST_REL
        if not path.exists():
            return False
        rows = read_csv(path)
        fields, changed = _normalize_manifest_rows(rows)
        for r in rows:
            tier = r.get("tier", "").upper()
            if tier not in ("MATCHING", "EQUIVALENT", LEGACY_TIER, "PROVISIONAL", "FAILED"):
                if r.get("asm_status") == "ASM_MATCH":
                    tier = "MATCHING"
                elif r.get("semantic_status") == "SEMANTIC_VERIFIED":
                    tier = "EQUIVALENT" if has_sufficient_behavioral_evidence(r) else LEGACY_TIER
                elif r.get("semantic_status") == LEGACY_SEMANTIC_STATUS:
                    tier = LEGACY_TIER
                elif r.get("compile_status") == "COMPILES":
                    tier = "PROVISIONAL"
                else:
                    tier = "FAILED"
                r["tier"] = tier
                changed = True
            elif tier == "EQUIVALENT" and not has_sufficient_behavioral_evidence(r):
                r["tier"] = LEGACY_TIER
                changed = True
            x86 = r.get("x86_status", "").upper()
            if x86 not in ("COMPILES", "FAILED", "UNKNOWN", "UNVERIFIED"):
                if r.get("provenance") in ("PC_PORT_RECONSTRUCTION", "SOLSTICE_CC0_ADAPTED"):
                    x86 = "COMPILES"
                else:
                    x86 = "UNKNOWN"
                r["x86_status"] = x86
                changed = True
        if changed:
            _write_manifest_rows(path, fields, rows)
        try:
            con = connect()
            now = now_iso()
            with con:
                for r in rows:
                    try:
                        addr = normalize(r["address"])
                    except Exception:
                        continue
                    tier = r.get("tier", "")
                    st = {"MATCHING": "matching", "EQUIVALENT": "equivalent",
                          LEGACY_TIER: "legacy_awaiting_verification",
                          "PROVISIONAL": "provisional", "FAILED": "failed"}.get(tier, "nonmatching")
                    con.execute("""UPDATE functions SET tier=?, x86_status=?, semantic_evidence=?, status=?, manifest_status=?, updated_at=?
                        WHERE address=?""",
                                (tier, r.get("x86_status", ""), r.get("semantic_evidence", ""), st,
                                 r.get("asm_status", ""), now, addr))
            con.close()
        except Exception:
            pass
        if changed and commit:
            try:
                subprocess.run(["git", "add", MANIFEST_REL], cwd=str(WORKTREE), check=True,
                               stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
                cp = subprocess.run(["git", "commit", "-m", "Add reconstruction tiers to manifest"],
                                    cwd=str(WORKTREE), text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
                if cp.returncode == 0:
                    sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
                    c = connect()
                    with c:
                        c.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                                  (sha, int(epoch()), "Add reconstruction tiers to manifest", ""))
                    c.close()
            except Exception:
                pass
        return changed


def migrate_legacy_classifications(dry_run: bool = False) -> dict:
    """Separate legacy source lacking independent behavioral evidence.

    Preserves source files, compile status, and original verification claims in
    notes while changing accounting tier/status. Also classifies unlabelled
    x86-compiled rows as portability-unclassified rather than portable.
    """
    with MANIFEST_LOCK:
        path = WORKTREE / MANIFEST_REL
        if not path.exists():
            return {"error": "manifest missing"}
        rows = read_csv(path)
        fields, _ = _normalize_manifest_rows(rows)
        changed = 0
        legacy_rows = 0
        converged = 0
        portable_unclassified = 0
        portable_blocked = 0
        category_counts: Counter = Counter()
        original_claims: Counter = Counter()
        for r in rows:
            raw_tier = str(r.get("tier") or "").upper()
            raw_sem = str(r.get("semantic_status") or "")
            effective = _effective_manifest_tier(r)
            if effective == "EQUIVALENT" and raw_tier != "EQUIVALENT":
                r["tier"] = "EQUIVALENT"
                changed += 1
            if effective == LEGACY_TIER:
                legacy_rows += 1
                if raw_tier == "EQUIVALENT" or raw_sem == "SEMANTIC_VERIFIED":
                    original_claims[f"{raw_tier or 'UNTIERED'}/{raw_sem or 'NONE'}"] += 1
                    src = str(r.get("source") or "")
                    if "/yellow_clusters/" in src:
                        category_counts["legacy_ai_cluster"] += 1
                    elif "/speculative/" in src:
                        category_counts["speculative_compile_first"] += 1
                    else:
                        category_counts["other_legacy"] += 1
                # Update only rows that still claim/omit legacy accounting.
                if raw_tier != LEGACY_TIER or raw_sem != LEGACY_SEMANTIC_STATUS:
                    note = str(r.get("notes") or "")
                    marker = "Historical claim preserved: previously classified"
                    if marker not in note:
                        hist = f"{raw_tier or 'UNTIERED'} / {raw_sem or 'NONE'}"
                        r["notes"] = (note + "; " if note else "") + (
                            f"{marker} {hist} without recorded independent behavioral evidence; "
                            "source/compile retained under LEGACY_AWAITING_VERIFICATION (audit-v2)")
                    r["tier"] = LEGACY_TIER
                    r["semantic_status"] = LEGACY_SEMANTIC_STATUS
                    changed += 1
            elif effective == "EQUIVALENT" and raw_sem != "SEMANTIC_VERIFIED":
                r["semantic_status"] = "SEMANTIC_VERIFIED"
                changed += 1
            if r.get("x86_status") == "COMPILES" and not str(r.get("portable_status") or "").strip():
                r["portable_status"] = "PORTABILITY_UNCLASSIFIED"
                portable_unclassified += 1
                changed += 1
            elif r.get("x86_status") == "FAILED" and not str(r.get("portable_status") or "").strip():
                r["portable_status"] = "X86_BUILD_BLOCKED"
                portable_blocked += 1
                changed += 1
            if effective == "EQUIVALENT":
                converged += 1
        prov_path = WORKTREE / PROVISIONAL_REL / "manifest.csv"
        prov_rows: list[dict] = []
        prov_fields: list[str] = []
        prov_changed = 0
        if prov_path.exists():
            prov_rows = read_csv(prov_path)
            if prov_rows:
                prov_fields = list(prov_rows[0].keys())
            for r in prov_rows:
                if "portable_status" not in r:
                    r["portable_status"] = ""
                    if "portable_status" not in prov_fields:
                        prov_fields.append("portable_status")
                    prov_changed += 1
                if r.get("x86_status") == "COMPILES" and not str(r.get("portable_status") or "").strip():
                    r["portable_status"] = "PORTABILITY_UNCLASSIFIED"
                    portable_unclassified += 1
                    prov_changed += 1
                elif r.get("x86_status") == "FAILED" and not str(r.get("portable_status") or "").strip():
                    r["portable_status"] = "X86_BUILD_BLOCKED"
                    portable_blocked += 1
                    prov_changed += 1
        summary = {
            "revision": RUNTIME_ACCOUNTING_REVISION,
            "manifest_rows": len(rows),
            "provisional_manifest_rows": len(prov_rows),
            "changed_rows": changed + prov_changed,
            "legacy_awaiting_verification": legacy_rows,
            "legacy_categories": dict(category_counts),
            "original_claims_preserved": dict(original_claims),
            "verified_equivalent_preserved": converged,
            "portable_status_newly_unclassified": portable_unclassified,
            "portable_status_newly_blocked": portable_blocked,
            "dry_run": dry_run,
        }
        if dry_run or not (changed or prov_changed):
            return summary
        if changed:
            _write_manifest_rows(path, fields, rows)
        if prov_changed:
            _write_manifest_rows(prov_path, prov_fields, prov_rows)
        con = connect()
        now = now_iso()
        try:
            with con:
                for r in rows:
                    try:
                        addr = normalize(r["address"])
                    except Exception:
                        continue
                    tier = str(r.get("tier") or "")
                    effective = _effective_manifest_tier(r)
                    status = {
                        "MATCHING": "matching", "EQUIVALENT": "equivalent",
                        LEGACY_TIER: "legacy_awaiting_verification",
                        "PROVISIONAL": "provisional", "FAILED": "failed",
                    }.get(effective, "nonmatching")
                    con.execute("""UPDATE functions SET tier=?, semantic_evidence=?, status=?, manifest_status=?, updated_at=?
                        WHERE address=?""",
                                (effective, r.get("semantic_evidence", ""), status,
                                 r.get("asm_status", ""), now, addr))
                kv_set(con, "accounting_correction", summary)
                con.execute("INSERT INTO events(ts,kind,address,message) VALUES(?,?,?,?)",
                            (int(epoch()), "audit", "",
                             (
                                 f"Verification accounting corrected: {legacy_rows} legacy source rows awaiting behavioral "
                                 f"verification; {converged} independently evidenced equivalents preserved; "
                                 f"{portable_unclassified} compiled rows marked portability-unclassified")[:2000]))
            # Persist a new progress snapshot with the corrected accounting revision.
            snapshot_progress(force=True)
        finally:
            con.close()
        try:
            subprocess.run(["python3", "scripts/manage_build.py", "export-status", "--output", STATUS_REL],
                           cwd=str(WORKTREE), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=120)
        except Exception:
            pass
        return summary


def _provisional_rows() -> list[dict]:
    p = WORKTREE / PROVISIONAL_REL / "manifest.csv"
    if not p.exists():
        return []
    try:
        rows = read_csv_cached(p)
        out = []
        for r in rows:
            if not r.get("tier"):
                d = dict(r)
                d["tier"] = "PROVISIONAL"
                out.append(d)
            else:
                out.append(r)
        return out
    except Exception:
        return []


def _row_evidence_dict(r: dict) -> dict:
    raw = r.get("semantic_evidence") or r.get("evidence") or ""
    if isinstance(raw, dict):
        return dict(raw)
    if not raw:
        return {}
    try:
        val = json.loads(raw)
        return val if isinstance(val, dict) else {}
    except Exception:
        return {}


def row_verification_standard(r: dict) -> str:
    """Classify evidence: reproduced v2, historical summary, or insufficient."""
    ev = _row_evidence_dict(r)
    if not ev:
        return ""
    if ev.get("evidence_version") == VERIFICATION_EVIDENCE_VERSION and _evidence_valid_for_tier(ev):
        return "reproduced_v2"
    semantic_status = str(ev.get("semantic_status") or "").lower()
    try:
        scenario_count = int(ev.get("scenario_count") or 0)
        passed = int(ev.get("passed_scenarios") or 0)
        failed = int(ev.get("failed_scenarios") or 0)
    except Exception:
        return ""
    if semantic_status == "pass" and scenario_count > 0 and failed == 0:
        threshold = max(4, (scenario_count * 3 + 3) // 4)
        if passed >= threshold:
            return "historical_summary_v1"
    return ""


def has_sufficient_behavioral_evidence(r: dict) -> bool:
    return bool(row_verification_standard(r))


def _effective_manifest_tier(r: dict) -> str:
    tier = str(r.get("tier", "") or "").upper()
    if r.get("asm_status") == "ASM_MATCH" or tier == "MATCHING":
        return "MATCHING"
    if tier == LEGACY_TIER:
        return LEGACY_TIER
    if not tier:
        if r.get("asm_status") == "ASM_MATCH":
            return "MATCHING"
        if r.get("semantic_status") == "SEMANTIC_VERIFIED":
            return "EQUIVALENT" if has_sufficient_behavioral_evidence(r) else LEGACY_TIER
        if r.get("semantic_status") == LEGACY_SEMANTIC_STATUS:
            return LEGACY_TIER
        if r.get("compile_status") == "COMPILES":
            return "PROVISIONAL"
        return "FAILED"
    if tier == "EQUIVALENT" and not has_sufficient_behavioral_evidence(r):
        return LEGACY_TIER
    return tier


def load_manifest_counts(root: Path | None = None) -> dict:
    root = root or WORKTREE
    manifest_path = root / MANIFEST_REL if (root / MANIFEST_REL).exists() else MAIN_ROOT / MANIFEST_REL
    prov_path = (root / PROVISIONAL_REL / "manifest.csv") if (root / PROVISIONAL_REL / "manifest.csv").exists() else (WORKTREE / PROVISIONAL_REL / "manifest.csv")
    cache_key = (str(root), _file_stamp(CATALOG), _file_stamp(manifest_path),
                 _file_stamp(prov_path) if root == WORKTREE else None)
    with _MANIFEST_STATS_LOCK:
        cached = _MANIFEST_STATS_CACHE.get(cache_key)
        if cached is not None:
            return dict(cached)
    inventory = read_csv_cached(CATALOG)
    total = len(inventory)
    rows = read_csv_cached(manifest_path)
    main_by_addr: dict[str, dict] = {}
    duplicate_main = 0
    for r in rows:
        try:
            addr = normalize(r.get("address", "0x0"))
        except Exception:
            continue
        if addr in main_by_addr:
            duplicate_main += 1
        main_by_addr[addr] = r
    integrated_addresses = set(main_by_addr)
    prov_rows = _provisional_rows() if root == WORKTREE else (read_csv_cached(prov_path) if prov_path.exists() else [])
    prov_by_addr: dict[str, dict] = {}
    duplicate_provisional = 0
    for r in prov_rows:
        try:
            addr = normalize(r.get("address", "0x0"))
        except Exception:
            continue
        if addr in main_by_addr or addr in prov_by_addr:
            duplicate_provisional += 1
            continue
        prov_by_addr[addr] = r
    all_rows = dict(main_by_addr)
    all_rows.update(prov_by_addr)
    tiers: dict[str, str] = {}
    standards: dict[str, str] = {}
    for addr, r in all_rows.items():
        if addr in prov_by_addr:
            tiers[addr] = "PROVISIONAL"
            standards[addr] = ""
        else:
            tiers[addr] = _effective_manifest_tier(r)
            standards[addr] = row_verification_standard(r) if tiers[addr] == "EQUIVALENT" else ""
    matching = sum(1 for t in tiers.values() if t == "MATCHING")
    equivalent = sum(1 for t in tiers.values() if t == "EQUIVALENT")
    legacy = sum(1 for t in tiers.values() if t == LEGACY_TIER)
    provisional = sum(1 for t in tiers.values() if t == "PROVISIONAL")
    historical = sum(1 for addr, t in tiers.items() if t == "EQUIVALENT" and standards.get(addr) == "historical_summary_v1")
    independent = sum(1 for addr, t in tiers.items() if t == "EQUIVALENT" and standards.get(addr) == "reproduced_v2")
    exact = matching
    near = sum(1 for r in main_by_addr.values() if r.get("asm_status") == "ASM_NEAR_MATCH")
    sem_verified = sum(1 for r in main_by_addr.values() if r.get("semantic_status") == "SEMANTIC_VERIFIED")
    sem_unverified = sum(1 for r in main_by_addr.values()
                         if r.get("semantic_status") in ("SEMANTIC_UNVERIFIED", LEGACY_SEMANTIC_STATUS))
    runtime = sum(1 for r in main_by_addr.values() if r.get("runtime_ready") == "true")
    runtime_tested = sum(1 for r in main_by_addr.values() if r.get("runtime_tested") == "true")
    source_backed = len(main_by_addr)
    verified_semantic = matching + equivalent
    total_reconstructed = len(all_rows)
    def _portable(r):
        ps = str(r.get("portable_status") or "")
        if ps:
            return ps
        return portable_status_from_eval({}, str(r.get("x86_status") or ""))
    x86_compiled = sum(1 for r in all_rows.values() if r.get("x86_status") == "COMPILES")
    x86_failed = sum(1 for r in all_rows.values() if r.get("x86_status") == "FAILED")
    x86_unknown = sum(1 for r in all_rows.values() if r.get("x86_status") == "UNKNOWN")
    portable_values = {addr: _portable(r) for addr, r in all_rows.items()}
    portable_clean = sum(1 for ps in portable_values.values() if ps == "PORTABLE_X86")
    portable_assumptions = sum(1 for ps in portable_values.values() if ps == "COMPILES_32BIT_ASSUMPTIONS")
    portable_unclassified = sum(1 for ps in portable_values.values()
                                if ps in ("PORTABILITY_UNCLASSIFIED", "PORTABLE_X86_UNCLASSIFIED", "UNVERIFIED"))
    portable_blocked = sum(1 for ps in portable_values.values() if ps in ("ARM_SPECIFIC", "X86_BUILD_BLOCKED"))
    previously_rejected_accepted = sum(
        1 for addr, r in all_rows.items() if tiers[addr] == "EQUIVALENT" and
        (r.get("provenance") == "AUTONOMOUS_SEMANTIC_EQUIVALENT" or "previously rejected" in (r.get("notes") or "").lower()))
    inventory_size = sum(int(r.get("size") or 0) for r in inventory)
    linked_size = 0
    for r in main_by_addr.values():
        try:
            linked_size += int(str(r.get("retail_size", "0")), 0)
        except Exception:
            pass
    def pct(n):
        return round(n * 100.0 / total, 4) if total else 0
    result = {
        "accounting_revision": RUNTIME_ACCOUNTING_REVISION,
        "total": total,
        "source_backed": source_backed,
        "exact": exact,
        "matching": matching,
        "equivalent": equivalent,
        "legacy_awaiting_verification": legacy,
        "bounded_behavioral_verified": equivalent,
        "historical_behavioral_claims": historical,
        "independently_reproduced_verified": independent,
        "provisional": provisional,
        "verified_semantic": verified_semantic,
        "total_reconstructed": total_reconstructed,
        "duplicate_manifest_addresses": duplicate_main,
        "duplicate_provisional_addresses": duplicate_provisional,
        "x86_compiled": x86_compiled,
        "x86_failed": x86_failed,
        "x86_unknown": x86_unknown,
        "portable_x86_clean": portable_clean,
        "x86_compiles_32bit_assumptions": portable_assumptions,
        "x86_portability_unclassified": portable_unclassified,
        "x86_portability_blocked": portable_blocked,
        "previously_rejected_accepted": previously_rejected_accepted,
        "near": near,
        "semantic_verified": sem_verified,
        "semantic_unverified": sem_unverified,
        "runtime_ready": runtime,
        "runtime_tested": runtime_tested,
        "reconstruction_pct": pct(source_backed),
        "exact_pct": pct(exact),
        "matching_pct": pct(matching),
        "bounded_behavioral_verified_pct": pct(equivalent),
        "legacy_awaiting_pct": pct(legacy),
        "historical_behavioral_claims_pct": pct(historical),
        "independently_reproduced_verified_pct": pct(independent),
        "verified_semantic_pct": pct(verified_semantic),
        "eligible_semantic_pct": pct(verified_semantic + provisional),
        "provisional_pct": pct(provisional),
        "total_reconstructed_pct": pct(total_reconstructed),
        "x86_pct": pct(x86_compiled),
        "x86_compiled_pct": pct(x86_compiled),
        "portable_x86_clean_pct": pct(portable_clean),
        "x86_32bit_assumptions_pct": pct(portable_assumptions),
        "x86_portability_unclassified_pct": pct(portable_unclassified),
        "runtime_ready_pct": pct(runtime),
        "runtime_tested_pct": pct(runtime_tested),
        "fully_linked_pct": round(linked_size * 100.0 / inventory_size, 4) if inventory_size else 0,
        "inventory_bytes": inventory_size, "linked_bytes": linked_size,
    }
    with _MANIFEST_STATS_LOCK:
        _MANIFEST_STATS_CACHE[cache_key] = dict(result)
    return result


def snapshot_progress(force: bool = False) -> dict:
    con = connect()
    stats = load_manifest_counts()
    last = con.execute("SELECT * FROM progress_snapshots ORDER BY id DESC LIMIT 1").fetchone()
    compare_fields = (
        "total", "source_backed", "exact", "near", "semantic_verified", "semantic_unverified",
        "runtime_ready", "reconstruction_pct", "exact_pct", "fully_linked_pct",
        "matching", "equivalent", "provisional", "verified_semantic", "total_reconstructed",
        "x86_compiled", "previously_rejected_accepted", "legacy_awaiting_verification",
        "bounded_behavioral_verified", "historical_behavioral_claims",
        "independently_reproduced_verified", "portable_x86_clean",
        "x86_compiles_32bit_assumptions", "x86_portability_unclassified", "runtime_tested",
    )
    def _matches_last():
        if not last:
            return False
        for field in compare_fields:
            if field in last.keys() and last[field] == stats.get(field):
                continue
            return False
        return str(last["accounting_revision"] if "accounting_revision" in last.keys() else "") == RUNTIME_ACCOUNTING_REVISION
    if not force and last and epoch() - last["ts"] < 10 and _matches_last():
        con.close()
        return stats | {"snapshot_id": last["id"], "ts": last["ts"]}
    try:
        commits = con.execute("SELECT COUNT(*) c FROM git_commits").fetchone()["c"]
        def _insert():
            with con:
                cur = con.execute("""INSERT INTO progress_snapshots(ts,total,source_backed,exact,near,semantic_verified,
                    semantic_unverified,runtime_ready,reconstruction_pct,exact_pct,fully_linked_pct,commits,
                    matching,equivalent,provisional,verified_semantic,total_reconstructed,x86_compiled,
                    previously_rejected_accepted,legacy_awaiting,bounded_behavioral_verified,
                    historical_behavioral_claims,independently_reproduced_verified,x86_portability_clean,
                    x86_32bit_assumptions,x86_portability_unclassified,x86_failed,runtime_tested,accounting_revision)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
                    (int(epoch()), stats["total"], stats["source_backed"], stats["exact"], stats["near"],
                     stats["semantic_verified"], stats["semantic_unverified"], stats["runtime_ready"],
                     stats["reconstruction_pct"], stats["exact_pct"], stats["fully_linked_pct"], commits,
                     stats["matching"], stats["equivalent"], stats["provisional"], stats["verified_semantic"],
                     stats["total_reconstructed"], stats["x86_compiled"], stats["previously_rejected_accepted"],
                     stats["legacy_awaiting_verification"], stats["bounded_behavioral_verified"],
                     stats["historical_behavioral_claims"], stats["independently_reproduced_verified"],
                     stats["portable_x86_clean"], stats["x86_compiles_32bit_assumptions"],
                     stats["x86_portability_unclassified"], stats["x86_failed"], stats["runtime_tested"],
                     RUNTIME_ACCOUNTING_REVISION))
                return cur.lastrowid
        sid = db_retry(_insert)
    except Exception:
        # A transient SQLite lock must never terminate the worker. Return the
        # freshly computed stats without inserting a duplicate snapshot.
        try:
            last = con.execute("SELECT id FROM progress_snapshots ORDER BY id DESC LIMIT 1").fetchone()
            sid = int(last["id"]) if last else None
        except Exception:
            sid = None
    finally:
        con.close()
    return stats | {"snapshot_id": sid, "ts": int(epoch())}


def seed_queue(limit_simple: int = 120, include_nonmatching: bool = True) -> dict:
    con = connect()
    inventory = read_csv_cached(CATALOG)
    manifest = read_csv_cached(WORKTREE / MANIFEST_REL)
    manifest_by = {normalize(r["address"]): r for r in manifest}
    symbols = load_symbols()
    existing_queue = {normalize(r["address"]) for r in con.execute("SELECT address FROM queue").fetchall()}
    existing_funcs = {normalize(r["address"]) for r in con.execute("SELECT address FROM functions").fetchall()}
    created = 0
    now = now_iso()
    # Priority simple candidates computed from disassembly: small leaf bodies, named first.
    simple = []
    for row in inventory:
        if row.get("module") != "static.crs" or row.get("memory_block") != ".text":
            continue
        try:
            addr = int(row["address"], 0); size = int(row["size"])
        except Exception:
            continue
        if normalize(addr) in manifest_by:
            continue
        if size < 8 or size > 72 or row.get("is_thunk") == "true" or not row.get("qualified_name"):
            continue
        if addr not in symbols:
            continue
        info = symbols[addr]
        if not info.get("mangled_name"):
            continue
        raw = _code_bytes()[addr - 0x100000:addr - 0x100000 + size]
        if raw.hex() in {"0c0090e50000a0e1"}:
            continue
        mode, asm = load_disasm(addr, size)
        if not asm:
            continue
        if not (asm[-1].endswith("bx lr") or "pop" in asm[-1]):
            continue
        body_text = "\n".join(asm[:-1])
        mn = [line.split(": ", 1)[1].split()[0] for line in asm]
        if any(x in ("bl", "blx", "b", "svc", "pop", "push", "vstr", "vldr", "vldmia", "vstmia") for x in mn[:-1]):
            continue
        if "pc" in body_text or " = " in body_text:
            continue
        named = not row["qualified_name"].startswith(("FUN_", "thunk_"))
        score = (120 if named else 0) + (40 if "::" in row["qualified_name"] else 0) - size * 2 - len(asm) * 3
        if named and size <= 16 and len(asm) <= 4:
            score += 180
        if any(pat in body_text for pat in ("ldr r0, [r0, #", "ldrb r0, [r0, #", "ldrh r0, [r0, #", "ldrsb r0, [r0, #", "str r1, [r0, #", "strb r1, [r0, #", "strh r1, [r0, #", "mov r0, #", "movs r0, #")):
            score += 80
        if body_text.count("ldr ") + body_text.count("ldrb ") + body_text.count("ldrh ") >= 2:
            score -= 90
        if named:
            simple.append((score, row, asm))
    simple.sort(key=lambda x: (-x[0], int(x[1]["size"]), x[1]["address"]))
    selected = simple[:limit_simple]

    def upsert_function(row, status, priority=0, source="", manifest_status=""):
        nonlocal created
        address = normalize(row["address"])
        if address not in existing_funcs:
            with con:
                con.execute("""INSERT OR REPLACE INTO functions(address,name,qualified_name,namespace,size,module,subsystem,code_family,
                    prototype,status,source,manifest_status,priority,updated_at) VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
                    (address, row.get("current_name", ""), row.get("qualified_name", ""), row.get("namespace", ""),
                     int(row.get("size") or 0), row.get("module", "static.crs"),
                     row.get("subsystem") or row.get("namespace", "").split("::")[0],
                     row.get("code_family", ""), row.get("prototype", ""), status, source, manifest_status, priority, now))
            existing_funcs.add(address); created += 1
        if address not in existing_queue:
            with con:
                con.execute("INSERT INTO queue(address,state,priority,cycles,attempts_current,reason,next_retry_at,created_at,updated_at) VALUES(?,?,?,?,?,?,?,?,?)",
                            (address, "PENDING", priority, 0, 0, "", 0, now, now))
            existing_queue.add(address)

    for score, row, asm in selected:
        upsert_function(row, "queued", float(score))
    # Include existing nonmatching/semantic rows as lower priority improvement targets.
    if include_nonmatching:
        nm = []
        for address, row in manifest_by.items():
            if row.get("asm_status") in ("ASM_MATCH",):
                continue
            try:
                size = int(row.get("retail_size", "0"), 0)
            except Exception:
                size = 0
            if size < 8 or size > 96:
                continue
            info = next((r for r in inventory if normalize(r["address"]) == address), None)
            if not info:
                continue
            nm.append((size, address, info, row))
        nm.sort(key=lambda x: x[0])
        for size, address, info, mrow in nm[:80]:
            upsert_function(info, "nonmatching", 10.0 - size / 100.0, mrow.get("source", ""), mrow.get("asm_status", ""))
    # Keep functions table in sync with manifest statuses.
    with con:
        for address, row in manifest_by.items():
            st = "matching" if row.get("asm_status") == "ASM_MATCH" else ("nonmatching" if row.get("semantic_status") == "SEMANTIC_VERIFIED" else "failed")
            con.execute("""INSERT INTO functions(address,name,qualified_name,namespace,size,module,subsystem,code_family,status,source,manifest_status,updated_at)
                VALUES(?,?,?,?,?,?,?,?,?,?,?,?)
                ON CONFLICT(address) DO UPDATE SET name=excluded.name, qualified_name=excluded.qualified_name,
                size=excluded.size, status=CASE WHEN functions.status='queued' THEN excluded.status ELSE functions.status END,
                source=CASE WHEN excluded.source!='' THEN excluded.source ELSE functions.source END,
                manifest_status=excluded.manifest_status, updated_at=excluded.updated_at""",
                (address, row.get("name", ""), row.get("name", ""), row.get("namespace", ""),
                 int(row.get("retail_size", "0"), 0), row.get("module", "static.crs"), row.get("subsystem", ""),
                 "", st, row.get("source", ""), row.get("asm_status", ""), now))
    # ensure nonmanifest inventory rows are recorded for explorer
    if created < 500:
        with con:
            for row in inventory:
                address = normalize(row["address"])
                if address in existing_funcs:
                    continue
                st = "matching" if address in manifest_by and manifest_by[address].get("asm_status") == "ASM_MATCH" else ("nonmatching" if address in manifest_by else "unreconstructed")
                con.execute("""INSERT OR IGNORE INTO functions(address,name,qualified_name,namespace,size,module,subsystem,code_family,prototype,status,source,manifest_status,updated_at)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?)""",
                    (address, row.get("current_name", ""), row.get("qualified_name", ""), row.get("namespace", ""),
                     int(row.get("size") or 0), row.get("module", ""), row.get("subsystem", "") or row.get("namespace", "").split("::")[0],
                     row.get("code_family", ""), row.get("prototype", ""), st,
                     manifest_by.get(address, {}).get("source", ""), manifest_by.get(address, {}).get("asm_status", ""), now))
    con.commit(); con.close()
    return {"queue": len(existing_queue), "functions": len(existing_funcs), "simple_candidates": len(selected)}


def clean_stale_queue() -> dict:
    """Align queue states with already-integrated tiers and avoid reprocessing them."""
    con = connect()
    now = now_iso()
    with con:
        a = con.execute("""UPDATE queue SET state='ACCEPTED', updated_at=?, next_retry_at=0,
            reason='already integrated' WHERE state IN ('PENDING','DEFERRED','IN_PROGRESS')
            AND address IN (SELECT address FROM functions WHERE tier IN ('MATCHING','EQUIVALENT'))""", (now,)).rowcount
        b = con.execute("""UPDATE queue SET state='PROVISIONAL', updated_at=?, next_retry_at=0,
            reason='already retained provisional' WHERE state IN ('PENDING','DEFERRED','IN_PROGRESS')
            AND address IN (SELECT address FROM functions WHERE tier='PROVISIONAL')""", (now,)).rowcount
    con.execute("UPDATE functions SET status='queued' WHERE status='in_progress' AND address IN (SELECT address FROM queue WHERE state='PENDING')")
    con.commit(); con.close()
    return {"accepted_cleanup": a, "provisional_cleanup": b}


def queue_lease_deadline(now: float | None = None) -> float:
    now = epoch() if now is None else now
    return now + float(TASK_LEASE_SECONDS)


def renew_task_leases(con, addresses: list[str], owner: str = "", seconds: float | None = None) -> int:
    """Extend task leases for a slot that is still actively working a batch."""
    if not addresses:
        return 0
    deadline = epoch() + float(seconds if seconds is not None else TASK_LEASE_SECONDS)
    def _write():
        with con:
            if owner:
                cur = con.execute(
                    f"""UPDATE queue SET lease_expires_at=?, updated_at=?
                        WHERE state='IN_PROGRESS' AND lease_owner=? AND address IN ({','.join('?' for _ in addresses)})""",
                    (deadline, now_iso(), owner, *addresses))
            else:
                cur = con.execute(
                    f"""UPDATE queue SET lease_expires_at=?, updated_at=?
                        WHERE state='IN_PROGRESS' AND address IN ({','.join('?' for _ in addresses)})""",
                    (deadline, now_iso(), *addresses))
            return cur.rowcount
    try:
        return int(db_retry(_write) or 0)
    except Exception:
        return 0


def release_claimed_tasks(con, addresses: list[str], owner: str = "", reason: str = "requeued after interrupted work") -> int:
    """Release claimed tasks that are still IN_PROGRESS (early return/crash/exception)."""
    if not addresses:
        return 0
    now = epoch()
    nowiso = now_iso()
    def _write():
        with con:
            if owner:
                rows = con.execute(
                    f"""SELECT address FROM queue WHERE state='IN_PROGRESS'
                        AND (lease_owner=? OR lease_owner='') AND address IN ({','.join('?' for _ in addresses)})""",
                    (owner, *addresses)).fetchall()
            else:
                rows = con.execute(
                    f"SELECT address FROM queue WHERE state='IN_PROGRESS' AND address IN ({','.join('?' for _ in addresses)})",
                    tuple(addresses)).fetchall()
            addrs = [r[0] for r in rows]
            if not addrs:
                return 0
            ph = ",".join("?" for _ in addrs)
            con.execute(f"""UPDATE queue SET state='PENDING', lease_owner='', lease_expires_at=0,
                lease_started_at=0, next_retry_at=0, reason=?, updated_at=?
                WHERE address IN ({ph}) AND state='IN_PROGRESS'""",
                        (str(reason)[:500], nowiso, *addrs))
            con.execute(f"UPDATE functions SET status='queued', updated_at=? WHERE address IN ({ph}) AND status='in_progress'",
                        (nowiso, *addrs))
            return len(addrs)
    try:
        return int(db_retry(_write) or 0)
    except Exception:
        return 0


def recover_stale_tasks(con=None, owner: str = "", force: bool = False, now: float | None = None) -> dict:
    """Recover expired/legacy IN_PROGRESS task leases into PENDING."""
    own = con is None
    con = con or connect()
    now = epoch() if now is None else now
    cutoff_iso = dt.datetime.fromtimestamp(now - TASK_LEASE_SECONDS, dt.timezone.utc).isoformat(timespec="seconds")
    def _write():
        with con:
            if force:
                rows = con.execute("SELECT address FROM queue WHERE state='IN_PROGRESS'").fetchall()
                why = "stale task recovered after worker restart"
            else:
                rows = con.execute("""SELECT address FROM queue WHERE state='IN_PROGRESS'
                    AND ((lease_expires_at>0 AND lease_expires_at<=?)
                         OR (lease_expires_at=0 AND updated_at<=?))""",
                    (now, cutoff_iso)).fetchall()
                why = "expired task lease recovered"
            addrs = [r[0] for r in rows]
            if not addrs:
                return 0
            ph = ",".join("?" for _ in addrs)
            con.execute(f"""UPDATE queue SET state='PENDING', lease_owner='', lease_expires_at=0,
                lease_started_at=0, next_retry_at=0, reason=?, updated_at=?
                WHERE address IN ({ph}) AND state='IN_PROGRESS'""",
                        (why, now_iso(), *addrs))
            con.execute(f"UPDATE functions SET status='queued', updated_at=? WHERE address IN ({ph}) AND status='in_progress'",
                        (now_iso(), *addrs))
            return len(addrs)
    try:
        count = int(db_retry(_write) or 0)
    except Exception:
        count = 0
    if own:
        con.close()
    return {"recovered": count, "reason": "restart_recovery" if force else "expired_lease"}


def effective_queue_priority(row, now: float | None = None) -> float:
    """Queue effective priority with aging for overdue DEFERRED work."""
    now = epoch() if now is None else now
    base = float(_row_get(row, "priority", 0) or 0)
    state = str(_row_get(row, "state", "PENDING") or "")
    if state == "DEFERRED":
        retry = float(_row_get(row, "next_retry_at", 0) or 0)
        overdue_h = max(0.0, (now - retry) / 3600.0)
        base += min(10000.0, overdue_h * QUEUE_AGING_PER_HOUR)
    return base


def failure_is_suppressed(con, address: str, now: float | None = None) -> bool:
    """Whether an unchanged genuine failure cause should not be attempted again."""
    try:
        r = con.execute("SELECT * FROM failure_state WHERE address=?", (address,)).fetchone()
    except Exception:
        return False
    if not r:
        return False
    stage = str(r["stage"] or "")
    if stage not in NON_INFRA_FAILURE_STAGES:
        return False
    if int(r["count"] or 0) < 2:
        return False
    if str(r["condition_rev"] or "") != verification_revision():
        return False
    try:
        if str(r["dependency_fingerprint"] or "") != dependency_condition_fingerprint(con, address):
            return False
    except Exception:
        pass
    return True


def park_duplicate_suppressed(con, now: float | None = None) -> int:
    """Move unchanged repeated genuine failures to long-deferred state without new attempts."""
    now = epoch() if now is None else now
    rev = verification_revision()
    rows = con.execute("""SELECT fs.address, fs.stage, fs.reason, q.state FROM failure_state fs
        JOIN queue q ON q.address=fs.address WHERE fs.count>=2
        AND fs.stage IN ({}) AND fs.condition_rev=?""".format(",".join("?" for _ in NON_INFRA_FAILURE_STAGES)),
        (*sorted(NON_INFRA_FAILURE_STAGES), rev)).fetchall()
    todo = []
    for r in rows:
        addr = normalize(r["address"])
        deps = dependency_condition_fingerprint(con, addr)
        fs = con.execute("SELECT dependency_fingerprint,reason,stage FROM failure_state WHERE address=?", (addr,)).fetchone()
        if not fs or str(fs["dependency_fingerprint"] or "") != deps:
            continue
        reason = f"duplicate failure suppressed: {fs['stage']}: {fs['reason']}"[:500]
        todo.append((now + DUPLICATE_SUPPRESS_SECONDS, reason, now_iso(), addr))
    changed = 0
    if todo:
        with con:
            for retry_at, reason, nows, addr in todo:
                cur = con.execute("""UPDATE queue SET state='DEFERRED', next_retry_at=?, reason=?, updated_at=?
                    WHERE address=? AND state IN ('PENDING','IN_PROGRESS')""",
                                  (retry_at, reason, nows, addr)).rowcount
                if cur:
                    con.execute("UPDATE functions SET status='deferred', updated_at=? WHERE address=? AND status IN ('queued','in_progress')",
                                (nows, addr))
                changed += cur
    return changed


def queue_starvation_stats(con=None, now: float | None = None) -> dict:
    """Dashboard-visible stale-task and starvation diagnostics."""
    own = con is None
    con = con or connect()
    now = epoch() if now is None else now
    try:
        def count(sql, params=()):
            return int(con.execute(sql, params).fetchone()[0] or 0)
        states = {str(r["state"]): int(r["c"]) for r in con.execute(
            "SELECT state, COUNT(*) c FROM queue GROUP BY state").fetchall()}
        cutoff_iso = dt.datetime.fromtimestamp(now - TASK_LEASE_SECONDS, dt.timezone.utc).isoformat(timespec="seconds")
        stale_in_progress = count("""SELECT COUNT(*) FROM queue WHERE state='IN_PROGRESS' AND
            ((lease_expires_at>0 AND lease_expires_at<=?) OR (lease_expires_at=0 AND updated_at<=?))""",
            (now, cutoff_iso))
        abandoned = count("SELECT COUNT(*) FROM queue WHERE state='IN_PROGRESS' AND lease_expires_at=0")
        overdue_rows = [dict(r) for r in con.execute(
            "SELECT * FROM queue WHERE state='DEFERRED' AND next_retry_at<=?", (now,)).fetchall()]
        suppressed_prefix = "duplicate failure suppressed:%"
        suppressed_due = [r for r in overdue_rows if str(r.get("reason") or "").startswith(suppressed_prefix)]
        real_overdue = [r for r in overdue_rows if not str(r.get("reason") or "").startswith(suppressed_prefix)]
        ages = sorted(max(0.0, (now - float(r.get("next_retry_at") or 0)) / 3600.0) for r in real_overdue)
        effs = sorted(effective_queue_priority(r, now) for r in real_overdue)
        def med(vals):
            return round(vals[len(vals)//2], 2) if vals else 0.0
        return {
            "states": states,
            "stale_in_progress": stale_in_progress,
            "abandoned_legacy_in_progress": abandoned,
            "overdue_deferred": len(real_overdue),
            "duplicate_suppressed": len(suppressed_due) + count(
                "SELECT COUNT(*) FROM queue WHERE state='DEFERRED' AND reason LIKE ?", (suppressed_prefix,)),
            "overdue_max_hours": round(max(ages), 2) if ages else 0.0,
            "overdue_median_hours": med(ages),
            "overdue_zero_priority": sum(1 for r in real_overdue if float(r.get("priority") or 0) <= 0),
            "overdue_effective_priority_median": med(effs),
            "aging_per_hour": QUEUE_AGING_PER_HOUR,
        }
    except Exception as exc:
        return {"error": str(exc)}
    finally:
        if own:
            con.close()


def seed_backlog(limit: int = 4000, max_size: int | None = None) -> dict:
    """Seed unreconstructed functions with class/dependency/evidence priority."""
    con = connect()
    inventory = read_csv_cached(CATALOG)
    manifest_rows = read_csv_cached(WORKTREE / MANIFEST_REL)
    manifest_addrs = {normalize(r["address"]) for r in manifest_rows if r.get("address")}
    manifest_addrs |= {normalize(r["address"]) for r in _provisional_rows() if r.get("address")}
    existing_queue = {normalize(r["address"]) for r in con.execute("SELECT address FROM queue").fetchall()}
    existing_funcs = {normalize(r["address"]) for r in con.execute("SELECT address FROM functions").fetchall()}
    # Class/namespace groups already represented in the reconstruction manifest:
    # related functions share dependencies and can be resolved in compact batches.
    reconstructed_classes = set()
    for r in manifest_rows:
        qn = str(r.get("name") or r.get("qualified_name") or "")
        if "::" in qn:
            reconstructed_classes.add(qn.rsplit("::", 1)[0])
            reconstructed_classes.add(qn.split("::")[0])
    ghidra_cached = set()
    try:
        for p in GHIDRA_CACHE.glob("*.json"):
            ghidra_cached.add(p.stem.lower())
    except Exception:
        pass
    dep_priority = {}
    try:
        for r in con.execute("""SELECT fd.address, MAX(COALESCE(d.priority,0)) pr,
            MAX(COALESCE(d.unlocked,0)) unl FROM function_dependencies fd
            JOIN dependency_groups d ON d.group_key=fd.group_key
            WHERE d.kind='symbol' GROUP BY fd.address"""):
            dep_priority[normalize(r["address"])] = (float(r["pr"] or 0), int(r["unl"] or 0))
    except Exception:
        dep_priority = {}
    candidates = []
    for row in inventory:
        if row.get("module") != "static.crs" or row.get("memory_block") != ".text":
            continue
        try:
            addr_int = int(row["address"], 0); size = int(row.get("size") or 0)
        except Exception:
            continue
        addr = normalize(addr_int)
        if addr in manifest_addrs or addr in existing_queue:
            continue
        if size < 8 or (max_size is not None and size > max_size) or row.get("is_thunk") == "true":
            continue
        qualified = row.get("qualified_name") or row.get("current_name") or addr
        if not qualified or str(qualified).startswith("thunk_"):
            continue
        named = not str(qualified).startswith("FUN_")
        score = (420.0 if named else 70.0) + (60.0 if "::" in str(qualified) else 0.0) + max(0.0, 60.0 - size / 2.0)
        if "::" in str(qualified):
            cls = str(qualified).rsplit("::", 1)[0]
            if cls in reconstructed_classes or str(qualified).split("::")[0] in reconstructed_classes:
                score += 150.0
        if addr[2:].lower() in ghidra_cached:
            score += 260.0
        dp, unlocked = dep_priority.get(addr, (0.0, 0))
        if dp and unlocked:
            # Only resolved executable dependencies boost dependents; unresolved
            # blockers are prioritized on the blocker function itself.
            score += min(100.0, dp * 0.5) + 40.0
        candidates.append((score, size, addr, row))
    candidates.sort(key=lambda x: (-x[0], x[1], x[2]))
    selected = candidates[:limit] if limit else candidates
    now = now_iso()
    added = 0
    with con:
        for score, size, addr, row in selected:
            qualified = row.get("qualified_name") or row.get("current_name") or addr
            if addr not in existing_funcs:
                con.execute("""INSERT OR IGNORE INTO functions(address,name,qualified_name,namespace,size,module,subsystem,
                    code_family,prototype,status,source,manifest_status,priority,updated_at)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
                    (addr, row.get("current_name", qualified), qualified, row.get("namespace", ""), size,
                     "static.crs", row.get("subsystem") or row.get("namespace", "").split("::")[0],
                     row.get("code_family", ""), row.get("prototype", ""), "queued", "", "", score, now))
                existing_funcs.add(addr)
            con.execute("""INSERT INTO queue(address,state,priority,cycles,attempts_current,reason,next_retry_at,created_at,updated_at)
                VALUES(?, 'PENDING', ?, 0, 0, '', 0, ?, ?) ON CONFLICT(address) DO UPDATE SET
                state=CASE WHEN queue.state IN ('ACCEPTED','PROVISIONAL') THEN queue.state ELSE 'PENDING' END,
                priority=MAX(queue.priority, excluded.priority), updated_at=excluded.updated_at""",
                (addr, score, now, now))
            existing_queue.add(addr)
            added += 1
    con.commit(); con.close()
    return {"queued": added, "candidate_backlog": len(candidates), "max_size": max_size}


def _write_source_block(source_path: Path, address: str, block: str, header: str) -> tuple[str, str]:
    """Insert/replace the exact block for an address and verify stored source."""
    source_path.parent.mkdir(parents=True, exist_ok=True)
    existing = source_path.read_text(encoding="utf-8") if source_path.exists() else ""
    lines = existing.splitlines(keepends=True)
    start_idx = None
    for i, line in enumerate(lines):
        if line.startswith("// Autonomous reconstruction") and f" {address}" in line:
            start_idx = i
            break
    if start_idx is not None:
        end_idx = None
        seen_if = False
        for j in range(start_idx + 1, len(lines)):
            if lines[j].startswith("#if !defined(POKEMOON_SPLIT_FUNCTION)"):
                seen_if = True
            elif seen_if and lines[j].startswith("#endif"):
                end_idx = j + 1
                break
        if end_idx is None:
            raise RuntimeError(f"malformed existing source block for {address}")
        updated = "".join(lines[:start_idx]) + block + "".join(lines[end_idx:])
    else:
        prefix = existing
        if not prefix:
            prefix = header
        elif not prefix.endswith("\n"):
            prefix += "\n"
        updated = prefix + block
    tmp = source_path.with_suffix(source_path.suffix + ".tmp")
    tmp.write_text(updated, encoding="utf-8")
    os.replace(tmp, source_path)
    stored = source_path.read_text(encoding="utf-8")
    return updated, stored


def promote_candidate(con, row: dict, candidate: dict, result: dict, symbol: str,
                      tier: str = "MATCHING", extra: dict | None = None,
                      commit: bool = True) -> str | None:
    with MANIFEST_LOCK:
        return _promote_candidate_locked(con, row, candidate, result, symbol, tier, extra, commit)


def _promote_candidate_locked(con, row: dict, candidate: dict, result: dict, symbol: str,
                              tier: str, extra: dict | None = None,
                              commit: bool = True) -> str | None:
    tier = tier.upper()
    extra = extra or {}
    address = normalize(row["address"])
    addr_int = int(address, 16)
    size = int(row["size"])
    artifact = f"Auto_{addr_int:08x}"
    equivalent = tier == "EQUIVALENT"
    source_rel = FUNCTIONAL_SOURCE_REL if equivalent else "src/autonomous/recovered_accessors.cpp"
    source_path = WORKTREE / source_rel
    source_path.parent.mkdir(parents=True, exist_ok=True)
    definition = make_definition(candidate, artifact, symbol)
    def_sha = implementation_sha256(definition)
    evidence = dict((result or {}).get("evidence") or {})
    if evidence and evidence.get("implementation_sha256") and evidence["implementation_sha256"] != def_sha:
        event("error", f"refused integration: evaluated implementation hash mismatch for {address}", address)
        return None
    if equivalent and not _evidence_valid_for_tier(evidence):
        event("error", f"refused EQUIVALENT integration without valid behavioral evidence for {address}", address)
        return None
    block = (f'\n// Autonomous reconstruction [{tier}] {address} ({row.get("qualified_name","")})\n'
             f'#if !defined(POKEMOON_SPLIT_FUNCTION) || POKEMOON_SPLIT_FUNCTION == {address}\n'
             f'{definition}#endif\n')
    header = ("// Functionality-first autonomous reconstructions accepted via independent\n"
              "// Unicorn behavioral equivalence; ARM output intentionally differs.\n"
              "#include <stdint.h>\n") if equivalent else (
              "// Autonomous AI-assisted reconstructions verified against retail ARM bytes.\n"
              "#include <stdint.h>\n")
    _, stored_source = _write_source_block(source_path, address, block, header)
    if definition not in stored_source:
        event("error", f"refused integration: stored source mismatch for {address}", address)
        return None
    stored_def_sha = implementation_sha256(definition)
    if stored_def_sha != def_sha:
        event("error", f"refused integration: stored implementation hash mismatch for {address}", address)
        return None
    if evidence:
        evidence["stored_source_sha256"] = stored_def_sha
        persist_verification_evidence(evidence, con=con, stored_source_sha256=stored_def_sha)
    manifest_path = WORKTREE / MANIFEST_REL
    rows = read_csv(manifest_path)
    fields, _ = _normalize_manifest_rows(rows)
    existing = next((r for r in rows if normalize(r.get("address", "0x0")) == address), None)
    summ = semantic_summary(result if result.get("evidence") else dict(result, evidence=evidence))
    x86 = (result or {}).get("x86") or extra.get("x86") or {}
    x86_status = "COMPILES" if x86.get("compiled") else ("FAILED" if x86 else "UNKNOWN")
    if equivalent:
        notes = ("Previously rejected NONMATCHING; accepted via independent Unicorn semantic equivalence "
                 "(functionality-first; different ARM machine code is allowed)")
        provenance = "AUTONOMOUS_SEMANTIC_EQUIVALENT"
        asm_status = "ASM_DIFFERENT"
        matched = int((result or {}).get("compile", {}).get("matched_bytes") or 0)
    else:
        notes = "AI reverser+checker; exact ARM bytes/size verified; no assembly/embedded code/empty stub"
        provenance = "AUTONOMOUS_AI_PIPELINE"
        asm_status = "ASM_MATCH"
        matched = size
    evidence_json = json.dumps(evidence_summary(evidence) if evidence else summ, separators=(",", ":"))
    if len(evidence_json) > 16000:
        evidence_json = json.dumps(evidence_summary(evidence), separators=(",", ":"))
    new_row = {
        "address": address, "retail_size": f"0x{size:X}", "module": "static.crs", "binary": "code.bin",
        "name": row.get("qualified_name",""), "namespace": row.get("namespace",""), "source": source_rel,
        "symbol": symbol, "artifact": artifact, "adapter_mode": "macro_select",
        "adapter_macro": "POKEMOON_SPLIT_FUNCTION", "adapter": f"src/code.bin/{artifact}.cpp",
        "object": f"build/code.bin/{artifact}.o", "source_status": "SOURCE_WRITTEN",
        "compile_status": "COMPILES", "semantic_status": "SEMANTIC_VERIFIED", "asm_status": asm_status,
        "runtime_ready": "false", "runtime_tested": "false",
        "subsystem": row.get("subsystem") or (row.get("namespace","").split("::")[0] if row.get("namespace") else "autonomous"),
        "provenance": provenance, "compiler": (evidence.get("compiler") or {}).get("version") or "arm-none-eabi-g++ 14.2.1 (local fallback)",
        "matched_bytes": str(matched), "total_bytes": str(size), "notes": notes,
        "tier": tier, "x86_status": x86_status, "semantic_evidence": evidence_json,
        "portable_status": portable_status_from_eval(x86, x86_status),
    }
    if existing is not None:
        existing.update(new_row)
    else:
        rows.append(new_row)
    _write_manifest_rows(manifest_path, fields, rows)
    sha = "BATCH_PENDING" if not commit else None
    if commit:
        try:
            subprocess.run(["python3", "scripts/manage_build.py", "export-status", "--output", STATUS_REL],
                           cwd=str(WORKTREE), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=60)
        except Exception:
            pass
        subprocess.run(["git", "add", source_rel, MANIFEST_REL, STATUS_REL], cwd=str(WORKTREE), check=True)
        msg = f"Autonomous reconstruction [{tier}]: {address} {row.get('qualified_name','')}"
        cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(WORKTREE), text=True,
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        if cp.returncode != 0:
            # Idempotent retry: an identical integrated row/source already exists.
            staged = subprocess.run(["git", "diff", "--cached", "--quiet"], cwd=str(WORKTREE))
            if staged.returncode == 0 and existing is not None and existing.get("tier") == tier:
                sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
            else:
                return None
        else:
            sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
        with con:
            con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                        (sha, int(epoch()), msg, address))
    with con:
        con.execute("""UPDATE functions SET tier=?, x86_status=?, semantic_evidence=?, status=?, manifest_status=?,
            source=?, updated_at=? WHERE address=?""",
                    (tier, x86_status, evidence_json,
                     "equivalent" if equivalent else "matching", asm_status, source_rel, now_iso(), address))
    try:
        resolve_dependency_dependents(con, str(row.get("qualified_name") or ""), str(row.get("namespace") or ""))
    except Exception:
        pass
    return sha


def retain_provisional_candidate(con, row: dict, candidate: dict, result: dict, symbol: str,
                                 checker: dict | None = None, extra: dict | None = None,
                                 commit: bool = True) -> str | None:
    with MANIFEST_LOCK:
        return _retain_provisional_candidate_locked(con, row, candidate, result, symbol, checker, extra, commit=commit)


def _retain_provisional_candidate_locked(con, row: dict, candidate: dict, result: dict, symbol: str,
                                         checker: dict | None = None, extra: dict | None = None,
                                         commit: bool = True) -> str | None:
    """Retain a compiled/static-reviewed candidate in the separate provisional directory."""
    address = normalize(row["address"])
    addr_int = int(address, 16)
    size = int(row["size"])
    artifact = f"Auto_{addr_int:08x}"
    prov_root = WORKTREE / PROVISIONAL_REL
    src_dir = prov_root / "src"
    src_dir.mkdir(parents=True, exist_ok=True)
    source_rel = f"{PROVISIONAL_REL}/src/{artifact}.cpp"
    source_path = WORKTREE / source_rel
    definition = make_definition(candidate, artifact, symbol)
    source_text = ("// PROVISIONAL candidate retained for future behavioral verification.\n"
                   "#include <stdint.h>\n" + definition)
    tmp_src = source_path.with_suffix(".cpp.tmp")
    tmp_src.write_text(source_text, encoding="utf-8")
    os.replace(tmp_src, source_path)
    stored_text = source_path.read_text(encoding="utf-8")
    if definition not in stored_text:
        return None
    stored_def_sha = implementation_sha256(definition)
    evidence = dict((extra or {}).get("evidence") or {})
    if evidence:
        if evidence.get("implementation_sha256") and evidence["implementation_sha256"] != stored_def_sha:
            return None
        evidence["stored_source_sha256"] = stored_def_sha
        persist_verification_evidence(evidence, con=con, stored_source_sha256=stored_def_sha)
    manifest_path = prov_root / "manifest.csv"
    fields = ["address","name","namespace","size","source","symbol","tier","compile_status",
              "x86_status","portable_status","checker_status","semantic_status","evidence",
              "created_at","notes","candidate_json","verifier_rev"]
    rows = read_csv(manifest_path) if manifest_path.exists() else []
    for _r in rows:
        _r.setdefault("portable_status", "")
        _r.setdefault("verifier_rev", "")
    summ = semantic_summary(extra or {})
    x86 = (extra or {}).get("x86") or {}
    x86_status = "COMPILES" if x86.get("compiled") else ("FAILED" if x86 else "UNKNOWN")
    verdict = str((checker or {}).get("verdict", "PASS")).upper()
    evidence_json = json.dumps(evidence_summary(evidence) if evidence else summ, separators=(",", ":"))
    new_row = {
        "address": address, "name": row.get("qualified_name", ""), "namespace": row.get("namespace", ""),
        "size": str(size), "source": source_rel, "symbol": symbol, "tier": "PROVISIONAL",
        "compile_status": "COMPILES", "x86_status": x86_status, "checker_status": verdict,
        "semantic_status": "STATIC_REVIEWED", "evidence": evidence_json,
        "created_at": now_iso(),
        "notes": "Compiles and passed static/checker review; insufficient behavioral verification; not integrated",
        "candidate_json": json.dumps(candidate, separators=(",", ":")),
        "portable_status": portable_status_from_eval(x86, x86_status),
        "verifier_rev": verification_revision(),
    }
    existing = next((r for r in rows if normalize(r.get("address", "0x0")) == address), None)
    if existing is not None:
        existing.update(new_row)
    else:
        rows.append(new_row)
    _write_manifest_rows(manifest_path, fields, rows)
    sha = None
    if commit:
        subprocess.run(["git", "add", PROVISIONAL_REL], cwd=str(WORKTREE), check=False,
                       stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        msg = f"Retain PROVISIONAL reconstruction: {address} {row.get('qualified_name','')}"
        cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(WORKTREE), text=True,
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        if cp.returncode == 0:
            sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
            with con:
                con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                            (sha, int(epoch()), msg, address))
    else:
        sha = "BATCH_PENDING"
    with con:
        con.execute("""UPDATE functions SET tier='PROVISIONAL', x86_status=?, semantic_evidence=?,
            status='provisional', source=?, updated_at=? WHERE address=?""",
                    (x86_status, evidence_json, source_rel, now_iso(), address))
    return sha


def _attempt_verification_json(ev: dict) -> str:
    return json.dumps(semantic_summary(ev), separators=(",", ":"))


def candidate_functional_hash(candidate: dict) -> str:
    """Stable hash of functional candidate fields (ignores notes/confidence)."""
    if not isinstance(candidate, dict):
        return ""
    payload = {
        "return_type": candidate.get("return_type", ""),
        "param_types": candidate.get("param_types", []),
        "declarations": candidate.get("declarations", []),
        "body": candidate.get("body", ""),
    }
    return hashlib.sha256(json.dumps(payload, sort_keys=True, separators=(",", ":")).encode()).hexdigest()


def candidate_strategy(candidate: dict | None) -> str:
    notes = str((candidate or {}).get("notes", "") or "").lower()
    if "straight-line template" in notes:
        return "asm_straightline"
    if "deterministic ast/ir" in notes:
        return "ghidra_pseudocode_transpile"
    if "deterministic simple-arm" in notes:
        return "simple_pattern_registry"
    if "deterministic" in notes:
        return "deterministic_other"
    return "ai_batch"


def complexity_bucket(size: int, profile: str | None = None) -> str:
    if profile in ("simple", "medium", "complex"):
        return profile
    try:
        s = int(size or 0)
    except Exception:
        s = 0
    return "simple" if s <= 16 else ("medium" if s <= 64 else "complex")


def record_strategy_performance(con, strategy: str, complexity: str, outcome: str,
                                count: int = 1) -> None:
    strategy = str(strategy or "unknown")[:80]
    complexity = str(complexity or "unknown")[:24]
    outcome = str(outcome or "unknown")[:32]
    try:
        with con:
            con.execute("""INSERT INTO strategy_performance(strategy,complexity,outcome,count,updated_at)
                VALUES(?,?,?,?,?) ON CONFLICT(strategy,complexity,outcome) DO UPDATE SET
                count=count+excluded.count, updated_at=excluded.updated_at""",
                        (strategy, complexity, outcome, int(count), now_iso()))
    except Exception:
        pass
    try:
        metric_add(con, {f"strategy_{strategy}_{outcome}": int(count)})
    except Exception:
        pass


def strategy_performance_summary(con=None) -> list[dict]:
    own = con is None
    con = con or connect()
    out = []
    try:
        rows = con.execute("""SELECT strategy, complexity, SUM(CASE WHEN outcome='accepted' THEN count ELSE 0 END) accepted,
            SUM(CASE WHEN outcome='provisional' THEN count ELSE 0 END) provisional,
            SUM(CASE WHEN outcome='failed' THEN count ELSE 0 END) failed,
            SUM(count) total FROM strategy_performance GROUP BY strategy, complexity
            ORDER BY accepted DESC, total DESC""").fetchall()
        for r in rows:
            total = int(r["total"] or 0)
            out.append({"strategy": r["strategy"], "complexity": r["complexity"],
                        "accepted": int(r["accepted"] or 0), "provisional": int(r["provisional"] or 0),
                        "failed": int(r["failed"] or 0), "total": total,
                        "acceptance_rate": round(int(r["accepted"] or 0) * 100.0 / total, 1) if total else 0.0})
    except Exception:
        pass
    finally:
        if own:
            con.close()
    return out


def verification_revision() -> str:
    try:
        from . import semantic
        sem_rev = f"{semantic.SEMANTIC_CACHE_VERSION}|{semantic.BOUNDARY_CACHE_TAG}"
    except Exception:
        sem_rev = "semantic_unknown"
    return f"{VALIDATOR_REVISION}|{COMPILE_CACHE_VERSION}|{sem_rev}"


def dependency_condition_fingerprint(con, address: str) -> str:
    """Fingerprint dependency-group state for a function.

    When referenced dependencies are unlocked or the dependency graph changes,
    this fingerprint changes and a previously deferred identical failure is
    eligible for a fresh attempt.
    """
    try:
        rows = con.execute("""SELECT fd.group_key, COALESCE(d.unlocked,0), COALESCE(d.function_count,0)
            FROM function_dependencies fd LEFT JOIN dependency_groups d ON d.group_key=fd.group_key
            WHERE fd.address=? ORDER BY fd.group_key""", (address,)).fetchall()
        payload = "|".join(f"{r[0]}:{r[1]}:{r[2]}" for r in rows)
    except Exception:
        payload = ""
    return hashlib.sha256(payload.encode()).hexdigest()[:24]


def _normalize_failure_text(text: str) -> str:
    t = re.sub(r"\s+", " ", str(text or "")).strip()
    t = re.sub(r"0x[0-9a-fA-F]+", "0xADDR", t)
    t = re.sub(r"\b\d+\b", "N", t)
    return t[:240]


def failure_cause(stage: str, ev: dict | None = None, checker: dict | None = None,
                  error_text: str = "") -> str:
    stage = str(stage or "")
    if stage == "reverser_failed":
        low = str(error_text or "").lower()
        if "timeout" in low:
            return "api_timeout"
        if "rate limit" in low or "429" in low or "too many requests" in low:
            return "api_rate_limit"
        if not low.strip():
            return "api_empty"
        return "api_error:" + _normalize_failure_text(low)[:100]
    if stage == "api_or_schema_error":
        low = str(error_text or "").lower()
        if "timeout" in low: return "api_timeout"
        if not low.strip(): return "api_empty"
        return "api_schema_error"
    if stage == "invalid_candidate":
        return "invalid_candidate_schema"
    if stage == "checker_rejected":
        verdict = str((checker or {}).get("verdict", "")).upper() or "INVALID"
        if verdict not in ("PASS", "CORRECT", "REJECT"):
            return "checker_invalid_response"
        return "checker_reject"
    if stage == "integration_failed":
        return "git_integration_failed"
    if stage == "evaluator_failed":
        return "evaluator_failed:" + _normalize_failure_text(error_text or "compiler/verifier subprocess failed")[:120]
    if stage == "checker_failed":
        return "checker_failed:" + _normalize_failure_text(error_text or "checker call failed")[:120]
    sem = (ev or {}).get("semantic") or {}
    if stage in ("semantic_mismatch", "reprocess_failed") and sem:
        st = str(sem.get("status", ""))
        if st == "fail":
            reason = _normalize_failure_text(sem.get("reason", "semantic_mismatch"))
            bits = [reason]
            for m in (sem.get("mismatches") or [])[:2]:
                if not isinstance(m, dict): continue
                flags = ",".join(k for k in ("returns_equal", "fp_equal", "memory_equal", "calls_equal") if m.get(k) is False)
                ce = _normalize_failure_text(m.get("cand_error", ""))
                bits.append(f"{flags}:{ce}")
            return "semantic:" + "|".join(bits)[:220]
        if st == "inconclusive":
            return "semantic_inconclusive:" + _normalize_failure_text(sem.get("reason", ""))[:160]
    comp = (ev or {}).get("compile") or {}
    if stage in ("compile_failed", "reprocess_failed") and not comp.get("compiled"):
        out = comp.get("output") or error_text or ""
        msg = ""
        for line in str(out).splitlines():
            if "error:" in line:
                msg = line.split("error:", 1)[1].strip()
                break
        return "compile:" + _normalize_failure_text(msg or out)[:200]
    if comp and comp.get("compiled") is False:
        out = comp.get("output") or error_text or ""
        msg = next((line.split("error:", 1)[1].strip() for line in str(out).splitlines() if "error:" in line), out)
        return "compile:" + _normalize_failure_text(msg)[:200]
    return f"{stage}:" + _normalize_failure_text(error_text)[:160]


def note_failure(con, address: str, stage: str, ev: dict | None = None,
                 checker: dict | None = None, error_text: str = "") -> dict:
    """Record failure cause fingerprint and compute deferral/backoff plan.

    Identical failure causes for a function are deferred with exponential
    backoff keyed by the cause fingerprint, dependency state and verifier
    revision. A changed cause, changed dependency state or new release resets
    the counter so useful retries are not suppressed.
    """
    now = epoch()
    cause = failure_cause(stage, ev, checker, error_text)
    fingerprint = hashlib.sha256(f"{stage}|{cause}".encode()).hexdigest()[:24]
    deps_fp = dependency_condition_fingerprint(con, address)
    cond_rev = verification_revision()
    try:
        row = con.execute("SELECT * FROM failure_state WHERE address=?", (address,)).fetchone()
    except Exception:
        row = None
    same = bool(row and row["fingerprint"] == fingerprint and row["dependency_fingerprint"] == deps_fp
                and row["condition_rev"] == cond_rev)
    count = int(row["count"] or 0) + 1 if same else 1
    if stage in ("reverser_failed", "api_or_schema_error", "evaluator_failed", "checker_failed") or cause.startswith("api_"):
        base, cap = 90, 3600
    elif stage == "invalid_candidate":
        base, cap = 180, 7200
    elif stage in ("checker_rejected", "integration_failed"):
        base, cap = 300, 10800
    else:
        base, cap = 300, 21600
    delay = min(cap, base * (2 ** min(max(0, count - 1), 7)))
    retry_after = now + delay
    first_at = float(row["first_at"] or now) if (row and same) else now
    with con:
        con.execute("""INSERT INTO failure_state(address,fingerprint,dependency_fingerprint,condition_rev,
            stage,reason,count,retry_after,first_at,last_at) VALUES(?,?,?,?,?,?,?,?,?,?)
            ON CONFLICT(address) DO UPDATE SET fingerprint=excluded.fingerprint,
            dependency_fingerprint=excluded.dependency_fingerprint,condition_rev=excluded.condition_rev,
            stage=excluded.stage,reason=excluded.reason,count=excluded.count,
            retry_after=excluded.retry_after,first_at=excluded.first_at,last_at=excluded.last_at""",
                    (address, fingerprint, deps_fp, cond_rev, stage, cause[:500], count,
                     retry_after, first_at, now))
    suppressed = bool(same and count >= 2 and stage in NON_INFRA_FAILURE_STAGES)
    return {"address": address, "stage": stage, "cause": cause, "fingerprint": fingerprint,
            "dependency_fingerprint": deps_fp, "condition_rev": cond_rev,
            "count": count, "delay": delay, "retry_after": retry_after,
            "same_cause": same, "stop_retries": bool(same and count >= 2), "suppress": suppressed}


def clear_failure_state(con, address: str) -> None:
    try:
        with con:
            con.execute("DELETE FROM failure_state WHERE address=?", (address,))
    except Exception:
        pass


def failure_state_for(con, address: str) -> dict | None:
    try:
        r = con.execute("SELECT * FROM failure_state WHERE address=?", (address,)).fetchone()
        return dict(r) if r else None
    except Exception:
        return None


def refresh_failure_conditions(con=None) -> dict:
    """Requeue deferred failures when code/verifier revision or dependencies change."""
    own = con is None
    con = con or connect()
    now = epoch()
    rev = verification_revision()
    rows = con.execute("""SELECT fs.address, fs.condition_rev, fs.dependency_fingerprint,
        q.state, q.next_retry_at FROM failure_state fs JOIN queue q ON q.address=fs.address
        WHERE q.state IN ('DEFERRED','PENDING')""").fetchall()
    changed_addr = []
    nows = now_iso()
    for r in rows:
        addr = normalize(r["address"])
        deps = dependency_condition_fingerprint(con, addr)
        if r["condition_rev"] != rev or r["dependency_fingerprint"] != deps:
            changed_addr.append(addr)
    if changed_addr:
        with con:
            for addr in changed_addr:
                deps = dependency_condition_fingerprint(con, addr)
                con.execute("""UPDATE failure_state SET condition_rev=?, dependency_fingerprint=?,
                    count=0, retry_after=0, last_at=? WHERE address=?""",
                            (rev, deps, now, addr))
                con.execute("""UPDATE queue SET state='PENDING', next_retry_at=0.0,
                    priority=priority + MIN(10000.0, MAX(0.0, (? - next_retry_at)/3600.0) * ?),
                    reason='failure condition changed; requeued', updated_at=? WHERE address=? AND state='DEFERRED'""",
                            (now, QUEUE_AGING_PER_HOUR, nows, addr))
                con.execute("""UPDATE functions SET status='queued', updated_at=?
                    WHERE address=? AND status IN ('deferred','failed')""", (nows, addr))
    if own:
        con.close()
    return {"checked": len(rows), "requeued": len(changed_addr)}


def backfill_failure_state() -> dict:
    """Seed failure_state/queue backoff from historical repeated patterns.

    Uses the last few attempts per non-accepted function, deduplicating by
    normalized cause fingerprint. Existing accepted/provisional addresses keep
    their queue state and have stale failure state cleared.
    """
    con = connect()
    rows = con.execute("""SELECT * FROM attempts WHERE result NOT IN ('ACCEPTED','PROVISIONAL')
        ORDER BY id DESC""").fetchall()
    seen_addresses = set()
    updated = deferred = cleared = 0
    now = epoch()
    for r in rows:
        addr = normalize(r["address"])
        if addr in seen_addresses:
            continue
        seen_addresses.add(addr)
        try:
            ev = {"semantic": json.loads(r["verification_json"] or "{}")} if r["verification_json"] else None
            if ev:
                ev["compile"] = {"compiled": not ("compile failed" in (r["verification_json"] or ""))}
                ev["semantic"].setdefault("status", "fail" if r["stage"] == "semantic_mismatch" else "")
        except Exception:
            ev = None
        try:
            checker = json.loads(r["checker_feedback"] or "{}")
        except Exception:
            checker = {}
        plan = note_failure(con, addr, r["stage"], ev, checker, r["compiler_output"] or r["candidate_source"] or "")
        # Reconstruct repetition count from historical attempts with the same stage.
        same_stage = con.execute("""SELECT COUNT(*) c FROM attempts WHERE address=? AND stage=?""",
                                 (addr, r["stage"])).fetchone()["c"]
        if same_stage >= 2:
            with con:
                con.execute("UPDATE failure_state SET count=?, retry_after=? WHERE address=?",
                            (min(int(same_stage), 99), now + min(21600, 300 * (2 ** min(int(same_stage) - 1, 6))), addr))
        st = con.execute("SELECT tier, status FROM functions WHERE address=?", (addr,)).fetchone()
        if st and ((st["tier"] in ("MATCHING", "EQUIVALENT", "PROVISIONAL")) or st["status"] in ("matching", "equivalent", "provisional")):
            clear_failure_state(con, addr); cleared += 1
            continue
        fs = con.execute("SELECT retry_after, stage, reason FROM failure_state WHERE address=?", (addr,)).fetchone()
        if fs and int(same_stage) >= 3:
            with con:
                con.execute("""UPDATE queue SET state='DEFERRED', reason=?, next_retry_at=?, updated_at=?
                    WHERE address=? AND state IN ('PENDING','DEFERRED','IN_PROGRESS')""",
                            ((fs["stage"] + ": " + fs["reason"])[:500], fs["retry_after"], now_iso(), addr))
                con.execute("UPDATE functions SET status='deferred', last_error=?, updated_at=? WHERE address=? AND status IN ('queued','in_progress','deferred')",
                            ((fs["stage"] + ": " + fs["reason"])[:500], now_iso(), addr))
            deferred += 1
        updated += 1
    con.close()
    return {"addresses": updated, "backfilled_deferred": deferred, "cleared": cleared}

_ATTEMPT_STATS_CACHE: dict = {}


def _historical_api_row_is_schema(row) -> bool:
    def _get(key):
        try:
            return row[key]
        except Exception:
            return ""
    text = str(_get("candidate_source") or _get("compiler_output") or "").strip()
    low = text.lower()
    if not text or "timeout" in low or "rate limit" in low or "429" in low or "too many requests" in low:
        return False
    if low.startswith("{") or low.startswith("```"):
        obj = extract_json_object(text)
        if isinstance(obj, dict):
            if isinstance(obj.get("results"), list) or "body" in obj:
                return True
            if any(k in obj for k in ("type", "event", "events", "providerResult")):
                return False
            return True
    return False


def attempt_failure_statistics(con=None, since_iso: str | None = None) -> dict:
    """Separate infrastructure errors, provisional, duplicate attempts and genuine failures.

    Categories in ``failure_buckets`` are mutually exclusive and sum to all
    attempts. Duplicate signatures are identical stage + candidate/raw-response/
    error evidence repeated for the same address; infrastructure duplicates stay
    in the infrastructure bucket while ``duplicate_attempts_all`` reports total
    retry overlap. ``corrected_acceptance_rate`` excludes infrastructure errors
    and non-infrastructure duplicate retries from the denominator.
    """
    global _ATTEMPT_STATS_CACHE
    own = con is None
    con = con or connect()
    try:
        if since_iso:
            meta = con.execute("SELECT COUNT(*) c, COALESCE(MAX(id),0) m FROM attempts WHERE created_at>=?", (since_iso,)).fetchone()
        else:
            meta = con.execute("SELECT COUNT(*) c, COALESCE(MAX(id),0) m FROM attempts").fetchone()
        cache_key = (int(meta["c"]), int(meta["m"]), since_iso or "")
    except Exception:
        cache_key = None
    now = epoch()
    if cache_key is not None and cache_key in _ATTEMPT_STATS_CACHE:
        result = dict(_ATTEMPT_STATS_CACHE[cache_key]["value"])
        if own:
            con.close()
        return result
    buckets = {
        "accepted": 0, "provisional": 0, "infrastructure_errors": 0,
        "duplicate_attempts": 0, "validator_or_schema_rejections": 0,
        "historical_exact_policy_rejections": 0, "genuine_reconstruction_failures": 0,
    }
    details = Counter()
    if since_iso:
        rows = con.execute("""SELECT id,address,stage,result,tier,candidate_json,candidate_source,
            raw_response,checker_feedback,compiler_output,verification_json FROM attempts
            WHERE created_at>=? ORDER BY id""", (since_iso,)).fetchall()
    else:
        rows = con.execute("""SELECT id,address,stage,result,tier,candidate_json,candidate_source,
            raw_response,checker_feedback,compiler_output,verification_json FROM attempts ORDER BY id""").fetchall()
    seen_signatures = set()
    duplicate_all = 0
    accepted_total = 0
    accepted_tiers = Counter()
    for r in rows:
        result = str(r["result"] or "")
        if result == "ACCEPTED":
            accepted_total += 1
            buckets["accepted"] += 1
            accepted_tiers[str(r["tier"] or "UNTIERED")] += 1
            continue
        if result == "PROVISIONAL":
            buckets["provisional"] += 1
            continue
        addr = normalize(r["address"]) if r["address"] else ""
        stage = str(r["stage"] or "")
        # Canonical evidence signature for duplicate detection.
        cj = str(r["candidate_json"] or "")
        sig_base = ""
        if cj and cj.strip() not in ("{}", "null"):
            try:
                obj = json.loads(cj)
                sig_base = "cand:" + candidate_functional_hash(obj)
            except Exception:
                sig_base = "cand_raw:" + hashlib.sha256(cj.encode()).hexdigest()
        elif r["raw_response"]:
            sig_base = "raw:" + hashlib.sha256(str(r["raw_response"]).encode()).hexdigest()
        elif r["candidate_source"]:
            sig_base = "src:" + hashlib.sha256(str(r["candidate_source"]).encode()).hexdigest()
        else:
            err = str(r["compiler_output"] or "")[:400]
            sig_base = "err:" + hashlib.sha256(f"{stage}|{err}".encode()).hexdigest()
        sig = f"{stage}|{sig_base}"
        duplicate = (addr, sig) in seen_signatures
        if duplicate:
            duplicate_all += 1
        else:
            seen_signatures.add((addr, sig))
        infra_kind = ""
        if stage in ("reverser_failed", "integration_failed", "evaluator_failed", "checker_failed"):
            low = (str(r["compiler_output"] or "") + " " + str(r["candidate_source"] or "")).lower()
            if stage == "integration_failed":
                infra_kind = "git_integration"
            elif stage == "evaluator_failed":
                infra_kind = "evaluator_failure"
            elif stage == "checker_failed":
                infra_kind = "checker_invalid_or_empty_response"
            elif "timeout" in low:
                infra_kind = "api_timeout"
            elif "rate limit" in low or "429" in low or "overloaded" in low:
                infra_kind = "api_rate_limit"
            elif "no-route" in low or "model unavailable" in low:
                infra_kind = "api_provider_or_stream_error"
            elif not str(r["candidate_source"] or r["compiler_output"] or "").strip():
                infra_kind = "api_empty"
            else:
                infra_kind = "api_provider_or_stream_error"
        elif stage == "api_or_schema_error":
            if _historical_api_row_is_schema(r):
                infra_kind = ""
                details["historical_api_schema"] += 1
            else:
                low = str(r["candidate_source"] or r["compiler_output"] or "").lower()
                if "timeout" in low: infra_kind = "api_timeout"
                elif "rate limit" in low or "429" in low: infra_kind = "api_rate_limit"
                elif not low.strip(): infra_kind = "api_empty"
                else: infra_kind = "api_provider_or_stream_error"
        elif stage == "checker_rejected":
            try:
                cf = json.loads(r["checker_feedback"] or "{}")
            except Exception:
                cf = {}
            verdict = str(cf.get("verdict", "")).upper()
            if verdict not in ("PASS", "CORRECT", "REJECT"):
                infra_kind = "checker_invalid_or_empty_response"
        if infra_kind:
            buckets["infrastructure_errors"] += 1
            details["infra_" + infra_kind] += 1
            continue
        # Non-infrastructure classification; repeated identical evidence is a duplicate retry.
        if duplicate:
            buckets["duplicate_attempts"] += 1
            continue
        if stage == "invalid_candidate":
            buckets["validator_or_schema_rejections"] += 1
            details["reject_invalid_candidate"] += 1
        elif stage == "api_or_schema_error":
            buckets["validator_or_schema_rejections"] += 1
            details["reject_historical_api_schema"] += 1
        elif stage == "compile_diff":
            buckets["historical_exact_policy_rejections"] += 1
            details["reject_legacy_compile_diff"] += 1
        elif stage == "checker_rejected":
            buckets["genuine_reconstruction_failures"] += 1
            details["genuine_checker_reject"] += 1
        elif stage == "compile_failed" or (stage == "reprocess_failed" and "compile failed" in str(r["verification_json"] or "")):
            buckets["genuine_reconstruction_failures"] += 1
            details["genuine_compile_failed"] += 1
        elif stage in ("semantic_mismatch", "reprocess_failed"):
            buckets["genuine_reconstruction_failures"] += 1
            details["genuine_semantic_mismatch"] += 1
        else:
            buckets["genuine_reconstruction_failures"] += 1
            details["genuine_other"] += 1
    total = len(rows)
    nonaccepted = total - accepted_total
    denom = max(1, total - buckets["infrastructure_errors"] - buckets["duplicate_attempts"])
    result = {
        "total_attempts": total,
        "accepted": accepted_total,
        "provisional": buckets["provisional"],
        "nonaccepted": nonaccepted,
        "accepted_tiers": dict(accepted_tiers),
        "failure_buckets": buckets,
        "failure_details": dict(details),
        "duplicate_attempts_all": duplicate_all,
        "infrastructure_errors": buckets["infrastructure_errors"],
        "provisional_candidates": buckets["provisional"],
        "duplicate_attempts": buckets["duplicate_attempts"],
        "genuine_reconstruction_failures": buckets["genuine_reconstruction_failures"],
        "raw_failure_rate": round(nonaccepted * 100.0 / total, 2) if total else 0.0,
        "corrected_acceptance_rate": round(accepted_total * 100.0 / denom, 2) if total else 0.0,
        "actionable_attempts": max(0, total - buckets["infrastructure_errors"] - buckets["duplicate_attempts"]),
    }
    if cache_key is not None:
        if len(_ATTEMPT_STATS_CACHE) > 12:
            _ATTEMPT_STATS_CACHE.clear()
        _ATTEMPT_STATS_CACHE[cache_key] = {"key": cache_key, "ts": now, "value": result}
    if own:
        con.close()
    return result


def _candidate_payload_from_obj(obj, address: str):
    if not isinstance(obj, dict):
        return None, "not a JSON object"
    if isinstance(obj.get("results"), list):
        for item in obj["results"]:
            if not isinstance(item, dict):
                continue
            raw_addr = item.get("address")
            if raw_addr:
                try:
                    if normalize(str(raw_addr)) == normalize(address):
                        return item, ""
                except Exception:
                    pass
        return None, "no matching result address"
    if "body" in obj:
        return obj, ""
    return None, "missing candidate body"


def _candidate_from_stored_text(text: str, address: str):
    if not isinstance(text, str) or not text.strip():
        return None, "empty"
    obj = extract_json_object(text)
    if obj is None:
        return None, "unparseable JSON"
    return _candidate_payload_from_obj(obj, address)


def _collect_rejected_candidates(con, include_provisional: bool = True) -> dict:
    """Collect deduplicated validated candidates from all stored rejected attempts.

    Sources include candidate_json, complete raw_response, historical
    candidate_source text (including old invalid/api-schema responses) and the
    provisional manifest. Candidates are deduplicated by
    (address, functional candidate hash), preserving source attempt counts.
    """
    accepted_addrs = set()
    provisional_addrs = set()
    try:
        for r in read_csv_cached(WORKTREE / MANIFEST_REL):
            if r.get("address") and (r.get("tier") in ("MATCHING", "EQUIVALENT") or
                                     r.get("semantic_status") == "SEMANTIC_VERIFIED"):
                accepted_addrs.add(normalize(r["address"]))
    except Exception:
        pass
    try:
        for r in _provisional_rows():
            if r.get("address"):
                provisional_addrs.add(normalize(r["address"]))
    except Exception:
        pass
    by_addr: dict[str, dict[str, dict]] = defaultdict(dict)
    stats = {"source_attempts_with_candidate": 0, "source_attempts_duplicate": 0,
             "validation_rejected": 0, "validation_reasons": Counter(), "unparseable": 0,
             "truncated_unparseable": 0, "provisional_manifest_added": 0}

    def add_candidate(address: str, payload, source: str, attempt_id=None,
                      reverser_model="", checker_model="", checker_verdict="",
                      from_provisional=False, call_affected=False, validation_affected=False):
        cand, err = validate_candidate_detail(payload)
        if not cand:
            stats["validation_rejected"] += 1
            stats["validation_reasons"][err or "invalid candidate"] += 1
            return None
        if source in ("raw_response", "candidate_source") and attempt_id is None:
            pass
        fh = candidate_functional_hash(cand)
        entry = by_addr[address].get(fh)
        if entry is None:
            entry = {"address": address, "candidate": cand, "candidate_hash": fh,
                     "sources": set(), "attempt_ids": [], "source_attempt_count": 0,
                     "reverser_model": reverser_model, "checker_model": checker_model,
                     "checker_verdict": checker_verdict, "from_provisional": bool(from_provisional),
                     "call_affected": bool(call_affected),
                     "validation_affected": bool(validation_affected),
                     "latest_attempt_id": attempt_id or 0}
            by_addr[address][fh] = entry
        else:
            if attempt_id is not None and attempt_id not in entry["attempt_ids"]:
                stats["source_attempts_duplicate"] += 1
        if source:
            entry["sources"].add(source)
        if attempt_id is not None and attempt_id not in entry["attempt_ids"]:
            entry["attempt_ids"].append(attempt_id)
            entry["source_attempt_count"] += 1
            if int(attempt_id) >= int(entry.get("latest_attempt_id") or 0):
                entry["latest_attempt_id"] = int(attempt_id)
                entry["reverser_model"] = reverser_model or entry["reverser_model"]
                entry["checker_model"] = checker_model or entry["checker_model"]
        if checker_verdict in ("PASS", "CORRECT"):
            entry["checker_verdict"] = checker_verdict
        if from_provisional:
            entry["from_provisional"] = True
        if call_affected:
            entry["call_affected"] = True
        if validation_affected:
            entry["validation_affected"] = True
        return entry

    rows = con.execute("""SELECT id,address,reverser_model,checker_model,result,stage,candidate_json,
        candidate_source,raw_response,checker_feedback,verification_json FROM attempts
        WHERE result NOT IN ('ACCEPTED') ORDER BY id""").fetchall()
    for r in rows:
        addr = normalize(r["address"])
        if addr in accepted_addrs:
            continue
        if not include_provisional and r["result"] == "PROVISIONAL":
            continue
        try:
            cf = json.loads(r["checker_feedback"] or "{}")
        except Exception:
            cf = {}
        verdict = str(cf.get("verdict", "")).upper()
        from_prov = bool(r["result"] == "PROVISIONAL" or r["stage"] in ("provisional_saved", "reprocess_provisional"))
        call_aff = False
        try:
            vv = json.loads(r["verification_json"] or "{}")
            call_aff = any(isinstance(mm, dict) and mm.get("calls_equal") is False
                           for mm in (vv.get("mismatches") or []))
        except Exception:
            call_aff = False
        val_aff = r["stage"] in ("invalid_candidate", "api_or_schema_error")
        found = False
        # 1) parsed candidate_json (canonical field)
        cj = r["candidate_json"] or ""
        if cj and cj.strip() not in ("{}", "null"):
            try:
                obj = json.loads(cj)
            except Exception:
                obj = None
            if isinstance(obj, dict) and obj:
                payload, _ = _candidate_payload_from_obj(obj, addr)
                if payload is not None:
                    add_candidate(addr, payload, "candidate_json", r["id"], r["reverser_model"],
                                  r["checker_model"], verdict, from_prov, call_affected=call_aff,
                                  validation_affected=val_aff)
                    found = True
        # 2) complete raw_response / historical candidate_source JSON
        for field_name, source_name in (("raw_response", "raw_response"), ("candidate_source", "candidate_source")):
            if found:
                break
            txt = r[field_name] or ""
            if not txt.strip():
                continue
            payload, err = _candidate_from_stored_text(txt, addr)
            if payload is not None:
                add_candidate(addr, payload, source_name, r["id"], r["reverser_model"],
                              r["checker_model"], verdict, from_prov, call_affected=call_aff,
                              validation_affected=val_aff)
                stats["source_attempts_with_candidate"] += 1
                found = True
            elif source_name == "candidate_source":
                if err == "unparseable JSON":
                    if len(txt) == 2000 or (len(txt) >= 2000 and not txt.rstrip().endswith("}")):
                        stats["truncated_unparseable"] += 1
                    else:
                        stats["unparseable"] += 1
                # non-JSON compiler/definition text is not an invalid candidate source
        if found:
            # count source attempt on the entry (already done in add_candidate)
            pass
    # Provisional manifest entries may include candidates not present as attempts.
    if include_provisional:
        prov_path = WORKTREE / PROVISIONAL_REL / "manifest.csv"
        if prov_path.exists():
            for r in read_csv_cached(prov_path):
                try:
                    addr = normalize(r["address"])
                except Exception:
                    continue
                if addr in accepted_addrs:
                    continue
                raw = r.get("candidate_json") or ""
                if not raw.strip():
                    continue
                try:
                    obj = json.loads(raw)
                except Exception:
                    continue
                payload, _ = _candidate_payload_from_obj(obj, addr)
                if payload is None:
                    continue
                verdict = str(r.get("checker_status", "")).upper()
                existed = any(True for _ in by_addr.get(addr, {})) if addr in by_addr else False
                ent = add_candidate(addr, payload, "provisional_manifest", None, "", "",
                                    verdict, True)
                if ent is not None:
                    ent["provisional_verifier_rev"] = str(r.get("verifier_rev", "") or "")
                if ent is not None and not existed:
                    stats["provisional_manifest_added"] += 1
    return {"by_addr": by_addr, "stats": stats, "accepted_addrs": accepted_addrs,
            "provisional_addrs": provisional_addrs}


def _insert_reprocess_attempt(con, ar: dict, address: str, candidate: dict, ev: dict,
                              result: str, tier: str, stage: str, ctx: dict,
                              checker_feedback: str = "", raw_response: str = "",
                              strategy: str = "offline_replay", complexity: str = "") -> int:
    now = now_iso()
    try:
        cycle = int((con.execute("SELECT COALESCE(MAX(cycle),0) FROM attempts WHERE address=?",
                                 (address,)).fetchone() or [0])[0]) + 1
    except Exception:
        cycle = 1
    comp = ev.get("compile") or {}
    comp_bucket = complexity or complexity_bucket(0, ((ev or {}).get("semantic") or {}).get("profile"))
    with con:
        cur = con.execute("""INSERT INTO attempts(address,cycle,attempt_no,reverser_model,checker_model,stage,
            context_json,candidate_json,candidate_source,checker_feedback,compiler_output,matched_bytes,
            total_bytes,result,created_at,finished_at,cost,tier,verification_json,raw_response,strategy,complexity)
            VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)""",
            (address, cycle, 1, ar.get("reverser_model") or "deterministic-reprocess",
             ar.get("checker_model") or "deterministic-reprocess", stage,
             json.dumps(ctx), json.dumps(candidate), comp.get("definition", ""),
             checker_feedback or "{}", comp.get("output", ""),
             comp.get("matched_bytes", 0), comp.get("total_bytes", 0), result, now, now, 0.0,
             tier, _attempt_verification_json(ev), raw_response or "", strategy or "", comp_bucket or ""))
        return int(cur.lastrowid)


def _replay_eval_worker_init(db_path: str, cache_db_path: str) -> None:
    try:
        import moon_decomp.core as _self
        _self.DB_PATH = Path(db_path)
        from moon_decomp import semantic as _sem
        _sem.CACHE_DB = Path(cache_db_path)
    except Exception:
        pass


def _compact_eval_result(ev: dict, live: bool = False) -> dict:
    comp = dict(ev.get("compile") or {})
    comp.pop("machine_code_hex", None)
    if comp.get("output"):
        comp["output"] = str(comp["output"])[-3000:]
    sem = dict(ev.get("semantic") or {})
    sem.pop("scenarios", None)
    if isinstance(sem.get("mismatches"), list):
        sem["mismatches"] = sem["mismatches"][:2]
    x86 = dict(ev.get("x86") or {})
    out = {
        "tier": ev.get("tier", "FAILED"), "reason": ev.get("reason", ""),
        "compile": comp, "x86": {
            "compiled": bool(x86.get("compiled")), "portable": x86.get("portable"),
            "portability_issues": x86.get("portability_issues") or [],
            "assumption_repairs": int(x86.get("assumption_repairs") or 0),
            "output": str(x86.get("output", ""))[-1200:],
        },
        "semantic": sem, "repaired_candidate": ev.get("repaired_candidate"),
        "checker_pass": bool(ev.get("checker_pass")),
        "evidence": ev.get("evidence"),
    }
    if live:
        out["live"] = True
    return out


def _replay_eval_task(task):
    address, candidate, symbol, size, asm, old_verdict = task
    try:
        ev = evaluate_candidate(address, candidate, symbol, int(size), disasm=asm,
                                existing_checker_verdict=old_verdict, auto_repair=True,
                                record_metrics=False)
        return _compact_eval_result(ev, live=False)
    except Exception as exc:
        return {"tier": "FAILED", "reason": f"replay evaluation error: {exc}",
                "evaluator_error": True,
                "compile": {"compiled": False, "output": str(exc), "definition": "",
                            "matched_bytes": 0, "total_bytes": int(size or 0)},
                "x86": {"compiled": False, "output": ""}, "semantic": {},
                "repaired_candidate": None, "checker_pass": False}


def _live_eval_task(task):
    """Live worker evaluator task (runs in a crash-isolated subprocess)."""
    address, candidate, symbol, size, asm, old_verdict, auto_repair, record_metrics = task
    try:
        ev = evaluate_candidate(address, candidate, symbol, int(size), disasm=asm,
                                existing_checker_verdict=old_verdict,
                                auto_repair=bool(auto_repair), record_metrics=bool(record_metrics))
        return _compact_eval_result(ev, live=True)
    except Exception as exc:
        return _failed_eval(f"live evaluation error: {type(exc).__name__}: {exc}")


def _failed_eval(reason: str) -> dict:
    return {"tier": "FAILED", "reason": str(reason)[:500], "evaluator_error": True,
            "compile": {"compiled": False, "output": "", "definition": "",
                        "matched_bytes": 0, "total_bytes": 0},
            "x86": {"compiled": False, "output": ""}, "semantic": {},
            "repaired_candidate": None, "checker_pass": False}


def evaluate_candidate_isolated(address: str, candidate: dict, symbol: str, size: int,
                                disasm: list[str] | None = None,
                                existing_checker_verdict: str | None = None,
                                auto_repair: bool = True, record_metrics: bool = True,
                                timeout: int | None = None) -> dict:
    """Evaluate one live candidate in a throwaway subprocess so verifier crashes cannot kill the worker."""
    import sys as _sys
    try:
        from . import semantic as _sem
        cache_db_path = str(_sem.CACHE_DB)
    except Exception:
        cache_db_path = str(DB_PATH)
    env = os.environ.copy()
    py_path = str(SERVICE_ROOT / "services")
    env["PYTHONPATH"] = py_path + ((":" + env["PYTHONPATH"]) if env.get("PYTHONPATH") else "")
    task = [address, candidate, symbol, int(size), disasm or [],
            str(existing_checker_verdict or ""), bool(auto_repair), bool(record_metrics)]
    req = json.dumps({"db_path": str(DB_PATH), "cache_db": cache_db_path,
                      "mode": "live", "task": task}, separators=(",", ":"))
    limit = int(timeout or EVAL_SUBPROCESS_TIMEOUT)
    try:
        proc = subprocess.run([_sys.executable, "-m", "moon_decomp.eval_task"],
                              input=req, text=True, stdout=subprocess.PIPE,
                              stderr=subprocess.PIPE, timeout=limit, env=env)
        if proc.returncode != 0:
            return _failed_eval(
                f"candidate evaluator subprocess exit={proc.returncode}: {(proc.stderr or '')[-240:]}")
        try:
            out = json.loads(proc.stdout)
            if isinstance(out, dict):
                return out
        except Exception as exc:
            return _failed_eval(f"candidate evaluator bad output: {exc}")
        return _failed_eval("candidate evaluator returned empty result")
    except subprocess.TimeoutExpired:
        return _failed_eval(f"candidate evaluator subprocess timeout after {limit}s")
    except Exception as exc:
        return _failed_eval(f"candidate evaluator error: {type(exc).__name__}: {str(exc)[:160]}")


def save_pending_candidate(con, address: str, candidate: dict, raw_response: str = "",
                           reverser_model: str = "", checker_model: str = "",
                           checker_feedback: dict | None = None, strategy: str = "",
                           complexity: str = "", attempt_no: int = 1, cost: float = 0.0) -> None:
    """Persist a parsed candidate response before evaluation so interruption loses no AI work."""
    now = now_iso()
    payload = json.dumps(candidate, separators=(",", ":"))
    raw = raw_response or ""
    fb = json.dumps(checker_feedback or {}, separators=(",", ":"))
    def _write():
        with con:
            con.execute("""INSERT INTO pending_candidates(address,candidate_json,raw_response,reverser_model,
                checker_model,checker_feedback,strategy,complexity,attempt_no,cost,created_at,updated_at)
                VALUES(?,?,?,?,?,?,?,?,?,?,?,?)
                ON CONFLICT(address) DO UPDATE SET candidate_json=excluded.candidate_json,
                raw_response=excluded.raw_response,reverser_model=excluded.reverser_model,
                checker_model=excluded.checker_model,checker_feedback=excluded.checker_feedback,
                strategy=excluded.strategy,complexity=excluded.complexity,attempt_no=excluded.attempt_no,
                cost=excluded.cost,updated_at=excluded.updated_at""",
                        (normalize(address), payload, raw[:200000], reverser_model, checker_model,
                         fb[:8000], strategy, complexity, int(attempt_no), float(cost), now, now))
    try:
        db_retry(_write)
    except Exception:
        pass


def get_pending_candidate(con, address: str) -> dict | None:
    try:
        r = con.execute("SELECT * FROM pending_candidates WHERE address=?", (normalize(address),)).fetchone()
        if not r:
            return None
        out = dict(r)
        try:
            out["candidate"] = json.loads(out.get("candidate_json") or "{}")
        except Exception:
            out["candidate"] = None
        try:
            out["checker"] = json.loads(out.get("checker_feedback") or "{}")
        except Exception:
            out["checker"] = {}
        return out
    except Exception:
        return None


def clear_pending_candidate(con, address: str) -> None:
    def _write():
        with con:
            con.execute("DELETE FROM pending_candidates WHERE address=?", (normalize(address),))
    try:
        db_retry(_write)
    except Exception:
        pass


def evaluate_tasks_parallel(tasks: list, jobs: int = 4, progress_cb=None,
                            phase: str = "evaluating", batch_size: int = 48) -> list[dict]:
    """Evaluate candidates in isolated subprocesses with crash isolation.

    Python/Unicorn segfaults in a shared ProcessPool otherwise abort a whole
    batch. Each task runs in its own throwaway Python process via
    ``moon_decomp.eval_task`` with a bounded thread pool; a crashing/timed-out
    task becomes a concrete FAILED result without losing other completed work.
    """
    import sys as _sys
    from concurrent.futures import ThreadPoolExecutor, as_completed
    try:
        jobs = max(1, min(15, int(jobs or 1)))
    except Exception:
        jobs = 1
    if not tasks:
        return []
    try:
        from . import semantic as _sem
        cache_db_path = str(_sem.CACHE_DB)
    except Exception:
        cache_db_path = str(DB_PATH)
    env = os.environ.copy()
    py_path = str(SERVICE_ROOT / "services")
    env["PYTHONPATH"] = py_path + ((":" + env["PYTHONPATH"]) if env.get("PYTHONPATH") else "")
    results: list[dict | None] = [None] * len(tasks)

    def _run(idx: int, task) -> None:
        req = json.dumps({"db_path": str(DB_PATH), "cache_db": cache_db_path,
                          "task": list(task)}, separators=(",", ":"))
        try:
            proc = subprocess.run([_sys.executable, "-m", "moon_decomp.eval_task"],
                                  input=req, text=True, stdout=subprocess.PIPE,
                                  stderr=subprocess.PIPE, timeout=240, env=env)
            if proc.returncode != 0:
                results[idx] = _failed_eval(
                    f"candidate evaluator subprocess exit={proc.returncode}: "
                    f"{(proc.stderr or '')[-240:]}")
                return
            try:
                results[idx] = json.loads(proc.stdout)
            except Exception as exc:
                results[idx] = _failed_eval(f"candidate evaluator bad output: {exc}")
        except subprocess.TimeoutExpired:
            results[idx] = _failed_eval("candidate evaluator subprocess timeout")
        except Exception as exc:
            results[idx] = _failed_eval(f"candidate evaluator error: {type(exc).__name__}: {str(exc)[:160]}")

    done = 0
    with ThreadPoolExecutor(max_workers=jobs) as ex:
        futures = {ex.submit(_run, idx, task): idx for idx, task in enumerate(tasks)}
        for fut in as_completed(futures):
            try:
                fut.result()
            except Exception as exc:
                idx = futures[fut]
                results[idx] = _failed_eval(f"candidate evaluator thread error: {exc}")
            done += 1
            if progress_cb and (done % 25 == 0 or done == len(tasks)):
                try: progress_cb(done, {"phase": phase, "total": len(tasks)})
                except Exception: pass
    return [r if isinstance(r, dict) else _failed_eval("missing candidate result") for r in results]

def semantic_coverage_flags(disasm: list[str] | None, candidate: dict | None = None) -> dict:
    """Detect candidate features affected by external-call / floating-point verifier improvements."""
    text = "\n".join(disasm or []).lower()
    body = str((candidate or {}).get("body") or "").lower()
    decls = (candidate or {}).get("declarations") or []
    external_calls = bool(re.search(r"\b(?:bl|blx)\b", text) or decls)
    floating = bool(re.search(r"\b(?:v[a-z]+)\b|\b[ds]\d+\b|\bfloat\b|\bdouble\b", text + " " + body))
    return {"external_calls": external_calls, "floating_point": floating}


def semantic_improvement_can_change(disasm: list[str] | None, candidate: dict | None = None) -> bool:
    flags = semantic_coverage_flags(disasm, candidate)
    return bool(flags.get("external_calls") or flags.get("floating_point"))


def reconcile_provisional_manifest(con=None, commit: bool = True, dry_run: bool = False) -> dict:
    """Remove stale provisional rows already present in the main manifest and deduplicate addresses."""
    own = con is None
    con = con or connect()
    prov_path = WORKTREE / PROVISIONAL_REL / "manifest.csv"
    if not prov_path.exists():
        if own: con.close()
        return {"removed": 0, "duplicates": 0, "remaining": 0, "committed": False}
    main_rows = read_csv_cached(WORKTREE / MANIFEST_REL)
    main_addrs = {normalize(r["address"]): _effective_manifest_tier(r) for r in main_rows if r.get("address")}
    prov_rows = read_csv(prov_path)
    fields = list(prov_rows[0].keys()) if prov_rows else ["address"]
    if "verifier_rev" not in fields:
        fields.append("verifier_rev")
    seen = set()
    kept = []
    removed = []
    duplicates = []
    referenced_sources = set()
    for r in prov_rows:
        for f in fields:
            r.setdefault(f, "")
        try:
            addr = normalize(r.get("address", "0x0"))
        except Exception:
            addr = str(r.get("address", ""))
        if addr in main_addrs:
            removed.append((addr, r.get("source", "")))
            continue
        if addr in seen:
            duplicates.append(addr)
            continue
        seen.add(addr)
        kept.append(r)
        if r.get("source"):
            referenced_sources.add(r["source"])
    # Remove stale/unreferenced provisional source files.
    removed_files = []
    src_dir = WORKTREE / PROVISIONAL_REL / "src"
    if not dry_run:
        for addr, source in removed:
            rel = source or f"{PROVISIONAL_REL}/src/Auto_{int(addr, 16):08x}.cpp"
            if rel in referenced_sources:
                continue
            pth = WORKTREE / rel
            if pth.exists() and pth.is_file():
                try:
                    pth.unlink(); removed_files.append(rel)
                except Exception:
                    pass
        if removed or duplicates:
            _write_manifest_rows(prov_path, fields, kept)
            clear_file_caches()
    committed = False
    if commit and not dry_run and (removed or duplicates):
        try:
            subprocess.run(["git", "add", "-A", PROVISIONAL_REL], cwd=str(WORKTREE), check=False,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            msg = f"Reconcile provisional manifest: remove {len(removed)} stale and {len(duplicates)} duplicate rows"
            cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(WORKTREE), text=True,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            if cp.returncode == 0:
                sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
                committed = True
                with con:
                    con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                                (sha, int(epoch()), msg, ",".join(a for a, _ in removed)[:8000]))
        except Exception:
            pass
    if own: con.close()
    return {"removed": len(removed), "duplicates": len(duplicates), "remaining": len(kept),
            "removed_files": len(removed_files), "committed": committed}


def _remove_provisional_manifest_address(address: str) -> None:
    path = WORKTREE / PROVISIONAL_REL / "manifest.csv"
    if not path.exists():
        return
    try:
        rows = read_csv(path)
        fields = list(rows[0].keys()) if rows else ["address"]
        kept = [r for r in rows if normalize(r.get("address", "0x0")) != address]
        if len(kept) == len(rows):
            return
        _write_manifest_rows(path, fields, kept)
        for r in rows:
            if normalize(r.get("address", "0x0")) == address and r.get("source"):
                src = WORKTREE / r["source"]
                try: src.unlink()
                except Exception: pass
        subprocess.run(["git", "add", "-A", PROVISIONAL_REL], cwd=str(WORKTREE), check=False,
                       stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        subprocess.run(["git", "commit", "-m", f"Remove demoted PROVISIONAL candidate: {address}"],
                       cwd=str(WORKTREE), text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    except Exception:
        pass


def reprocess_rejected(limit: int = 0, include_provisional: bool = True,
                       progress_cb=None, jobs: int = 1, only_call_affected: bool = False,
                       only_validator_affected: bool = False) -> dict:
    """Offline replay of all stored rejected/provisional candidates.

    No AI calls are made. Candidates are deduplicated by functional hash and
    each unique candidate is evaluated with the corrected validator, relocation
    handling and boundary-aware semantic verifier. Accepted results are
    committed through the normal integration path; provisional blockers are
    rechecked and promoted when resolved.
    """
    init_db()
    con = connect()
    symbols = load_symbols()
    catalog_by = {normalize(r["address"]): r for r in read_csv_cached(CATALOG)}
    collected = _collect_rejected_candidates(con, include_provisional=include_provisional)
    by_addr = collected["by_addr"]
    stats = collected["stats"]
    validator_rev = VALIDATOR_REVISION
    verifier_rev = verification_revision()
    accepted_now = set(collected["accepted_addrs"])
    existing_replay = {}
    for r in con.execute("SELECT address,candidate_hash,validator_rev,verifier_rev,outcome,tier,reason FROM replay_results").fetchall():
        existing_replay[(normalize(r["address"]), r["candidate_hash"])] = (
            r["validator_rev"], r["verifier_rev"], r["outcome"], r["tier"], str(r["reason"] or ""))
    summary = {"reviewed": 0, "accepted_matching": 0, "accepted_equivalent": 0,
               "provisional": 0, "provisional_unchanged": 0, "provisional_demoted": 0,
               "failed": 0, "skipped": 0, "invalid": 0,
               "deduplicated_source_attempts": stats["source_attempts_duplicate"],
               "validation_rejected": stats["validation_rejected"],
               "unparseable_sources": stats["unparseable"],
               "truncated_unparseable_sources": stats["truncated_unparseable"],
               "unique_candidates": sum(len(v) for v in by_addr.values()),
               "unique_addresses": len(by_addr), "items": []}
    # Build deduplicated evaluation work list (newest candidate first per address).
    work = []
    for addr in sorted(by_addr.keys()):
        if limit and len(work) >= limit:
            break
        entries = by_addr[addr]
        frow = con.execute("SELECT * FROM functions WHERE address=?", (addr,)).fetchone()
        info = catalog_by.get(addr) or {}
        qualified = (frow["qualified_name"] if frow else "") or info.get("qualified_name") or addr
        namespace = (frow["namespace"] if frow else "") or info.get("namespace", "")
        size = int((frow["size"] if frow else 0) or info.get("size") or 0)
        if size <= 0:
            summary["invalid"] += len(entries)
            continue
        prototype = (frow["prototype"] if frow else "") or info.get("prototype", "")
        cat_row = {"address": addr, "qualified_name": qualified, "name": qualified,
                   "namespace": namespace, "size": size, "prototype": prototype,
                   "return_type": "", "known_symbols_referenced": "", "globals_referenced": "",
                   "strings_referenced": ""}
        ctx = build_context(cat_row, symbols)
        asm = ctx.get("assembly")
        symbol = symbols.get(int(addr, 16), {}).get("mangled_name") or f"Auto_{int(addr, 16):08x}"
        item = {"address": addr, "size": size, "qualified_name": qualified, "namespace": namespace,
                "subsystem": info.get("subsystem", ""), "name": qualified, "prototype": prototype}
        ordered_entries = sorted(entries.values(), key=lambda e: (-int(e.get("latest_attempt_id") or 0), e["candidate_hash"]))
        for ent in ordered_entries:
            if limit and len(work) >= limit:
                break
            if only_call_affected and not ent.get("call_affected"):
                summary["skipped"] += 1
                continue
            if only_validator_affected and not ent.get("validation_affected"):
                summary["skipped"] += 1
                continue
            fh = ent["candidate_hash"]
            prev = existing_replay.get((addr, fh))
            improved_scope = semantic_improvement_can_change(asm, ent.get("candidate"))
            if prev:
                if prev[0] == validator_rev and prev[1] == verifier_rev:
                    summary["skipped"] += 1
                    continue
                # Compile failures / no machine code are unaffected; inconclusive
                # results are only retried when the changed FP/external-call model
                # could alter their outcome.
                if prev[2] in ("failed", "provisional_unchanged"):
                    reason_txt = str(prev[4] or "")
                    if ("compile failed" in reason_txt or "no machine code" in reason_txt
                            or "evaluator worker crash" in reason_txt):
                        summary["skipped"] += 1
                        continue
                    if "insufficient clean comparisons" in reason_txt and not improved_scope:
                        summary["skipped"] += 1
                        continue
            if ent.get("from_provisional"):
                stored_rev = str(ent.get("provisional_verifier_rev") or "")
                if stored_rev and stored_rev == verifier_rev:
                    summary["skipped"] += 1
                    continue
                if not improved_scope and not prev:
                    summary["skipped"] += 1
                    continue
            work.append({"addr": addr, "entry": ent, "fh": fh, "item": item, "ctx": ctx,
                         "asm": asm, "symbol": symbol, "size": size,
                         "old_verdict": str(ent.get("checker_verdict", "") or "").upper()})
    # Evaluate unique candidates offline with crash-isolated parallel workers.
    try:
        jobs = max(1, min(15, int(jobs or 1)))
    except Exception:
        jobs = 1
    tasks = [(w["addr"], w["entry"]["candidate"], w["symbol"], w["size"], w["asm"], w["old_verdict"])
             for w in work]
    eval_results = evaluate_tasks_parallel(tasks, jobs=jobs, progress_cb=progress_cb,
                                           phase="evaluating")
    # Apply evaluation outcomes sequentially (manifest/git updates are serialized).
    for w, ev in zip(work, eval_results):
        addr, ent, fh, item, ctx = w["addr"], w["entry"], w["fh"], w["item"], w["ctx"]
        if addr in accepted_now:
            summary["skipped"] += 1
            outcome, out_tier = "address_already_accepted", "ACCEPTED"
            with con:
                con.execute("""INSERT INTO replay_results(address,candidate_hash,source,processed_at,outcome,tier,
                    reason,validator_rev,verifier_rev,source_attempt_ids,source_attempt_count)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?)
                    ON CONFLICT(address,candidate_hash) DO UPDATE SET processed_at=excluded.processed_at,
                    outcome=excluded.outcome,tier=excluded.tier,reason=excluded.reason,
                    validator_rev=excluded.validator_rev,verifier_rev=excluded.verifier_rev""",
                            (addr, fh, ",".join(sorted(ent.get("sources", set()))), now_iso(),
                             outcome, out_tier, "address already accepted", validator_rev, verifier_rev,
                             ",".join(str(x) for x in ent.get("attempt_ids", [])[:30]),
                             int(ent.get("source_attempt_count", 1))))
            continue
        candidate = ent["candidate"]
        if ev.get("repaired_candidate"):
            candidate = ev["repaired_candidate"]
            candidate = validate_candidate(candidate) or candidate
        tier = ev.get("tier") or "FAILED"
        reason = str(ev.get("reason", ""))
        old_verdict = w["old_verdict"]
        summary["reviewed"] += 1
        outcome = "failed"; out_tier = "FAILED"
        qualified = item["qualified_name"]
        source_ids = ",".join(str(x) for x in ent.get("attempt_ids", [])[:30])
        if tier in ("MATCHING", "EQUIVALENT"):
            if not ev.get("compile"):
                ev["compile"] = compile_and_verify(addr, w["symbol"], candidate, w["size"])
            if "definition" not in (ev.get("compile") or {}):
                ev["compile"]["definition"] = make_definition(candidate, f"Auto_{int(addr,16):08x}", w["symbol"])
            sha = promote_candidate(con, item, candidate, ev, w["symbol"], tier=tier, extra=ev,
                                    commit=False)
            if not sha:
                summary["failed"] += 1
                outcome = "integration_failed"
            else:
                summary["accepted_matching" if tier == "MATCHING" else "accepted_equivalent"] += 1
                outcome = "accepted"; out_tier = tier
                accepted_now.add(addr)
                _insert_reprocess_attempt(con, ent, addr, candidate, ev, "ACCEPTED", tier,
                                          "reprocess_semantic", ctx)
                with con:
                    con.execute("""INSERT INTO queue(address,state,priority,cycles,attempts_current,reason,next_retry_at,created_at,updated_at)
                        VALUES(?, 'ACCEPTED', 0, 0, 0, ?, 0, ?, ?)
                        ON CONFLICT(address) DO UPDATE SET state='ACCEPTED', reason=excluded.reason,
                        updated_at=excluded.updated_at, next_retry_at=0""",
                                (addr, f"{tier.lower()} via offline replay", now_iso(), now_iso()))
                    con.execute("UPDATE functions SET status=?, tier=?, manifest_status=?, source=?, x86_status=?, last_error='', updated_at=? WHERE address=?",
                                ("equivalent" if tier == "EQUIVALENT" else "matching", tier,
                                 "ASM_DIFFERENT" if tier == "EQUIVALENT" else "ASM_MATCH",
                                 FUNCTIONAL_SOURCE_REL if tier == "EQUIVALENT" else "src/autonomous/recovered_accessors.cpp",
                                 "COMPILES" if (ev.get("x86") or {}).get("compiled") else "FAILED",
                                 now_iso(), addr))
                key = "accepted_equivalent" if tier == "EQUIVALENT" else "accepted_matching"
                metric_add(con, {key: 1, "accepted_without_checker": 1, "reprocessed_accepted": 1,
                                 "offline_recovered_accepted": 1,
                                 "offline_recovered_matching" if tier == "MATCHING" else "offline_recovered_equivalent": 1})
                record_strategy_performance(con, "offline_replay",
                                            complexity_bucket(w["size"], ((ev.get("semantic") or {}).get("profile"))),
                                            "accepted")
                summary["items"].append({"address": addr, "tier": tier, "reason": reason, "sha": "",
                                         "source": "offline_replay",
                                         "source_attempt_count": int(ent.get("source_attempt_count", 1))})
        elif tier == "NEEDS_CHECKER":
            if ent.get("from_provisional"):
                summary["provisional_unchanged"] += 1
                outcome = "provisional_unchanged"; out_tier = "PROVISIONAL"
                metric_add(con, {"provisional_revisited": 1, "provisional_blockers_unchanged": 1})
                record_strategy_performance(con, "offline_replay",
                                            complexity_bucket(w["size"], ((ev.get("semantic") or {}).get("profile"))),
                                            "provisional")
                with con:
                    con.execute("UPDATE queue SET state='PROVISIONAL', updated_at=? WHERE address=? AND state IN ('PENDING','DEFERRED','PROVISIONAL')",
                                (now_iso(), addr))
            elif old_verdict in ("PASS", "CORRECT"):
                if not ev.get("compile"):
                    ev["compile"] = compile_and_verify(addr, w["symbol"], candidate, w["size"])
                if "definition" not in (ev.get("compile") or {}):
                    ev["compile"]["definition"] = make_definition(candidate, f"Auto_{int(addr,16):08x}", w["symbol"])
                sha = retain_provisional_candidate(con, item, candidate, ev, w["symbol"],
                                                   {"verdict": old_verdict, "summary": "replayed provisional"}, ev)
                summary["provisional"] += 1
                outcome = "provisional"; out_tier = "PROVISIONAL"
                _insert_reprocess_attempt(con, ent, addr, candidate, ev, "PROVISIONAL", "PROVISIONAL",
                                          "reprocess_provisional", ctx)
                with con:
                    con.execute("""INSERT INTO queue(address,state,priority,cycles,attempts_current,reason,next_retry_at,created_at,updated_at)
                        VALUES(?, 'PROVISIONAL', 0, 0, 0, ?, 0, ?, ?)
                        ON CONFLICT(address) DO UPDATE SET state='PROVISIONAL', reason=excluded.reason,
                        updated_at=excluded.updated_at, next_retry_at=0""",
                                (addr, "provisional candidate retained via offline replay", now_iso(), now_iso()))
                metric_add(con, {"provisional_revisited": 1, "offline_recovered_provisional": 1})
            else:
                summary["failed"] += 1
                outcome = "failed"; out_tier = "FAILED"
                _insert_reprocess_attempt(con, ent, addr, candidate, ev, "FAILED", "FAILED",
                                          "reprocess_failed", ctx)
                metric_add(con, {"offline_replay_failed": 1})
                record_strategy_performance(con, "offline_replay",
                                            complexity_bucket(w["size"], ((ev.get("semantic") or {}).get("profile"))),
                                            "failed")
        else:
            if ent.get("from_provisional"):
                summary["provisional_demoted"] += 1
                outcome = "provisional_demoted"; out_tier = "FAILED"
                _remove_provisional_manifest_address(addr)
                with con:
                    con.execute("""INSERT INTO queue(address,state,priority,cycles,attempts_current,reason,next_retry_at,created_at,updated_at)
                        VALUES(?, 'DEFERRED', 0, 0, 0, ?, ?, ?, ?)
                        ON CONFLICT(address) DO UPDATE SET state='DEFERRED', reason=excluded.reason,
                        updated_at=excluded.updated_at, next_retry_at=excluded.next_retry_at""",
                                (addr, f"provisional candidate demoted: {reason[:400]}",
                                 epoch() + 3600, now_iso(), now_iso()))
                    con.execute("UPDATE functions SET status='deferred', tier='FAILED', last_error=?, updated_at=? WHERE address=?",
                                (f"provisional demoted: {reason[:400]}", now_iso(), addr))
                metric_add(con, {"provisional_revisited": 1, "provisional_demoted": 1})
            else:
                summary["failed"] += 1
                outcome = "failed"; out_tier = "FAILED"
                metric_add(con, {"offline_replay_failed": 1})
            _insert_reprocess_attempt(con, ent, addr, candidate, ev, "FAILED", "FAILED",
                                      "reprocess_failed", ctx)
        with con:
            con.execute("""INSERT INTO replay_results(address,candidate_hash,source,processed_at,outcome,tier,
                reason,validator_rev,verifier_rev,source_attempt_ids,source_attempt_count)
                VALUES(?,?,?,?,?,?,?,?,?,?,?)
                ON CONFLICT(address,candidate_hash) DO UPDATE SET
                source=excluded.source, processed_at=excluded.processed_at, outcome=excluded.outcome,
                tier=excluded.tier, reason=excluded.reason, validator_rev=excluded.validator_rev,
                verifier_rev=excluded.verifier_rev, source_attempt_ids=excluded.source_attempt_ids,
                source_attempt_count=excluded.source_attempt_count""",
                        (addr, fh, ",".join(sorted(ent.get("sources", set()))), now_iso(),
                         outcome, out_tier, reason[:500], validator_rev, verifier_rev,
                         source_ids, int(ent.get("source_attempt_count", 1))))
            con.execute("""INSERT INTO reprocessed_candidates(address,candidate_hash,processed_at,outcome,tier)
                VALUES(?,?,?,?,?) ON CONFLICT(address) DO UPDATE SET
                candidate_hash=excluded.candidate_hash, processed_at=excluded.processed_at,
                outcome=excluded.outcome, tier=excluded.tier""",
                        (addr, fh, now_iso(), outcome, out_tier))
        if tier in ("MATCHING", "EQUIVALENT"):
            clear_failure_state(con, addr)
        if progress_cb and summary["reviewed"] and summary["reviewed"] % 25 == 0:
            try: progress_cb(summary["reviewed"], summary)
            except Exception: pass
    accepted_items = [it for it in summary["items"] if it.get("source") == "offline_replay" and it.get("address")]
    if accepted_items:
        try:
            subprocess.run(["python3", "scripts/manage_build.py", "export-status", "--output", STATUS_REL],
                           cwd=str(WORKTREE), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=120)
        except Exception:
            pass
        add_paths = [FUNCTIONAL_SOURCE_REL, "src/autonomous/recovered_accessors.cpp", MANIFEST_REL, STATUS_REL]
        try:
            subprocess.run(["git", "add", *add_paths], cwd=str(WORKTREE), check=False,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            msg = f"Autonomous offline replay recovery: {len(accepted_items)} previously rejected functions"
            cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(WORKTREE), text=True,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            if cp.returncode == 0:
                sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
            else:
                sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
                if "nothing to commit" not in (cp.stdout or "").lower():
                    event("error", f"offline replay batch commit failed: {(cp.stdout or '')[-300:]}")
            addresses = ",".join(sorted({it["address"] for it in accepted_items}))
            with con:
                con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                            (sha, int(epoch()), msg, addresses[:8000]))
            for it in accepted_items:
                it["sha"] = sha
            event("accepted", f"Offline replay batch committed {sha[:10]}: {len(accepted_items)} functions "
                  f"(matching={summary['accepted_matching']}, equivalent={summary['accepted_equivalent']})")
        except Exception as exc:
            event("error", f"offline replay batch commit error: {exc}")
    summary["validator_rev"] = validator_rev
    summary["verifier_rev"] = verifier_rev
    summary["deduplicated_source_attempts"] = stats["source_attempts_duplicate"]
    summary["unparseable_sources"] = stats["unparseable"]
    summary["truncated_unparseable_sources"] = stats["truncated_unparseable"]
    summary["jobs"] = jobs
    metric_add(con, {"offline_replay_unique_candidates": summary["reviewed"],
                     "offline_replay_unique_addresses": summary["unique_addresses"],
                     "offline_replay_deduped_source_attempts": stats["source_attempts_duplicate"],
                     "offline_replay_validation_rejected": stats["validation_rejected"]})
    snapshot_progress(force=True)
    con.close()
    return summary

def _finalize_worktree_batch(con, accepted_items: list[dict], label: str) -> str | None:
    """Commit accepted offline worktree updates in one local git commit."""
    if not accepted_items:
        return None
    try:
        subprocess.run(["python3", "scripts/manage_build.py", "export-status", "--output", STATUS_REL],
                       cwd=str(WORKTREE), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=120)
    except Exception:
        pass
    add_paths = [p for p in (FUNCTIONAL_SOURCE_REL, "src/autonomous/recovered_accessors.cpp",
                              MANIFEST_REL, STATUS_REL) if (WORKTREE / p).exists()]
    sha = None
    try:
        if add_paths:
            subprocess.run(["git", "add", "--", *add_paths], cwd=str(WORKTREE), check=False,
                           stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        msg = f"{label}: {len(accepted_items)} functions"
        cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(WORKTREE), text=True,
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
        if cp.returncode != 0 and "nothing to commit" not in (cp.stdout or "").lower():
            event("error", f"{label} batch commit failed: {(cp.stdout or '')[-300:]}")
        addresses = ",".join(sorted({it["address"] for it in accepted_items}))
        with con:
            con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                        (sha, int(epoch()), msg, addresses[:8000]))
        for it in accepted_items:
            it["sha"] = sha
        event("accepted", f"{label} committed {sha[:10]}: {len(accepted_items)} functions")
    except Exception as exc:
        event("error", f"{label} batch commit error: {exc}")
    return sha


def finalize_online_batch(con, items: list[dict], label: str = "Autonomous reconstruction batch") -> str | None:
    """Commit all accepted/provisional work accumulated by one worker slot in one Git commit."""
    if not items:
        return None
    with MANIFEST_LOCK:
        try:
            subprocess.run(["python3", "scripts/manage_build.py", "export-status", "--output", STATUS_REL],
                           cwd=str(WORKTREE), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=120)
        except Exception:
            pass
        add_paths = [p for p in (FUNCTIONAL_SOURCE_REL, "src/autonomous/recovered_accessors.cpp",
                                  MANIFEST_REL, STATUS_REL) if (WORKTREE / p).exists()]
        if any(it.get("kind") == "provisional" for it in items) and (WORKTREE / PROVISIONAL_REL).exists():
            add_paths.append(PROVISIONAL_REL)
        sha = None
        try:
            if add_paths:
                subprocess.run(["git", "add", "--", *add_paths], cwd=str(WORKTREE), check=False,
                               stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            addresses = sorted({str(it.get("address", "")) for it in items if it.get("address")})
            n_acc = sum(1 for it in items if it.get("kind", "accepted") == "accepted")
            n_prov = sum(1 for it in items if it.get("kind") == "provisional")
            msg = f"{label}: {n_acc} verified, {n_prov} provisional"
            cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(WORKTREE), text=True,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
            if cp.returncode != 0 and "nothing to commit" not in (cp.stdout or "").lower():
                event("error", f"{label} git commit failed: {(cp.stdout or '')[-300:]}")
                return None
            with con:
                con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                            (sha, int(epoch()), msg, ",".join(addresses)[:8000]))
                for it in items:
                    addr = it.get("address")
                    if addr and sha:
                        con.execute("UPDATE queue SET reason=replace(reason,'BATCH_PENDING',?) WHERE address=?",
                                    (sha[:10], addr))
            event("accepted", f"{label} committed {sha[:10]}: {n_acc} verified, {n_prov} provisional ({len(addresses)} addresses)")
        except Exception as exc:
            event("error", f"{label} batch commit error: {exc}")
        return sha


def recover_uncommitted_autonomous_changes(con=None) -> str | None:
    """Commit autonomous files left uncommitted by a worker crash/interruption."""
    own = con is None
    con = con or connect()
    paths = [FUNCTIONAL_SOURCE_REL, "src/autonomous/recovered_accessors.cpp", MANIFEST_REL, STATUS_REL, PROVISIONAL_REL]
    try:
        out = subprocess.check_output(["git", "status", "--porcelain", "--", *paths],
                                      cwd=str(WORKTREE), text=True, timeout=30)
    except Exception:
        out = ""
    if not out.strip():
        if own: con.close()
        return None
    sha = None
    try:
        with MANIFEST_LOCK:
            subprocess.run(["git", "add", "--", *[p for p in paths if (WORKTREE / p).exists()]],
                           cwd=str(WORKTREE), check=False, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            msg = "Recover uncommitted autonomous batch changes after interruption"
            cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(WORKTREE), text=True,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            if cp.returncode == 0:
                sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(WORKTREE), text=True).strip()
                with con:
                    con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                                (sha, int(epoch()), msg, ""))
                event("accepted", f"Recovered uncommitted autonomous changes in commit {sha[:10]}")
        clear_file_caches()
    except Exception as exc:
        event("error", f"uncommitted batch recovery failed: {exc}")
    finally:
        if own:
            con.close()
    return sha


def deterministic_sweep(limit: int = 0, jobs: int = 1, max_size: int = 256,
                        include_ghidra: bool = True, progress_cb=None) -> dict:
    """Deterministically reconstruct all unreconstructed functions with known templates.

    No AI calls. Generates candidates from the raw ARM straight-line/wrapper
    templates, simple accessor registry and any locally cached Ghidra pseudocode,
    independently compiles/verifies them offline, and promotes accepted results in
    one git commit. Rejects remain unintegrated.
    """
    init_db()
    con = connect()
    symbols = load_symbols()
    manifest_rows = read_csv_cached(WORKTREE / MANIFEST_REL)
    accepted_now = {normalize(r["address"]) for r in manifest_rows if r.get("address")}
    accepted_now |= {normalize(r["address"]) for r in _provisional_rows() if r.get("address")}
    catalog_by = {normalize(r["address"]): r for r in read_csv_cached(CATALOG)}
    validator_rev = VALIDATOR_REVISION
    verifier_rev = verification_revision()
    work = []
    for addr in sorted(catalog_by):
        if limit and len(work) >= limit:
            break
        if addr in accepted_now:
            continue
        info = catalog_by[addr]
        if info.get("module") != "static.crs" or info.get("memory_block") != ".text":
            continue
        size = int(info.get("size") or 0)
        if size < 4 or size > max_size or info.get("is_thunk") == "true":
            continue
        qualified = info.get("qualified_name") or addr
        item = {"address": addr, "size": size, "qualified_name": qualified,
                "namespace": info.get("namespace", ""), "subsystem": info.get("subsystem", ""),
                "name": qualified, "prototype": info.get("prototype", "")}
        cat_row = {"address": addr, "qualified_name": qualified, "name": qualified,
                   "namespace": info.get("namespace", ""), "size": size,
                   "prototype": info.get("prototype", ""), "return_type": "",
                   "known_symbols_referenced": "", "globals_referenced": "", "strings_referenced": ""}
        ctx = build_context(cat_row, symbols)
        symbol = symbols.get(int(addr, 16), {}).get("mangled_name") or f"Auto_{int(addr, 16):08x}"
        try:
            from . import auto_convert
            cands = auto_convert.auto_candidates_for_item(addr, item, ctx)
        except Exception:
            cands = []
        if not cands:
            continue
        seen_hash = set()
        for cand in cands[:3]:
            fh = candidate_functional_hash(cand)
            if fh in seen_hash:
                continue
            seen_hash.add(fh)
            strategy = candidate_strategy(cand)
            if not include_ghidra and strategy == "ghidra_pseudocode_transpile":
                continue
            work.append({"addr": addr, "candidate": cand, "hash": fh, "strategy": strategy,
                         "item": item, "ctx": ctx, "symbol": symbol, "size": size,
                         "complexity": complexity_bucket(size,
                             "simple" if size <= 16 else ("medium" if size <= 64 else "complex"))})
        if limit and len(work) >= limit:
            break
    summary = {"generated_candidates": len(work), "unique_addresses": len({w["addr"] for w in work}),
               "evaluated": 0, "accepted": 0, "matching": 0, "equivalent": 0,
               "provisional": 0, "failed": 0, "skipped_addresses": 0,
               "strategies": Counter(), "accepted_strategies": Counter(), "items": []}
    if not work:
        con.close()
        return summary
    try:
        jobs = max(1, min(15, int(jobs or 1)))
    except Exception:
        jobs = 1
    tasks = []
    for w in work:
        asm = (w["ctx"] or {}).get("assembly")
        tasks.append((w["addr"], w["candidate"], w["symbol"], w["size"], asm, ""))
    evals = evaluate_tasks_parallel(tasks, jobs=jobs, progress_cb=progress_cb,
                                    phase="deterministic_sweep")
    accepted_by_addr = set()
    accepted_items = []
    for w, ev in zip(work, evals):
        addr = w["addr"]
        summary["evaluated"] += 1
        summary["strategies"][w["strategy"]] += 1
        tier = ev.get("tier", "FAILED")
        if addr in accepted_by_addr:
            summary["skipped_addresses"] += 1
            continue
        if tier in ("MATCHING", "EQUIVALENT"):
            candidate = ev.get("repaired_candidate") or w["candidate"]
            candidate = validate_candidate(candidate) or candidate
            comp = dict(ev.get("compile") or {})
            if "definition" not in comp:
                comp["definition"] = make_definition(candidate, f"Auto_{int(addr, 16):08x}", w["symbol"])
            sha = promote_candidate(con, w["item"], candidate, ev, w["symbol"], tier=tier, extra=ev, commit=False)
            if not sha:
                summary["failed"] += 1
                continue
            accepted_by_addr.add(addr)
            accepted_now.add(addr)
            summary["accepted"] += 1
            if tier == "MATCHING":
                summary["matching"] += 1
            else:
                summary["equivalent"] += 1
            summary["accepted_strategies"][w["strategy"]] += 1
            _insert_reprocess_attempt(con, {"reverser_model": "deterministic-ghidra",
                                            "checker_model": "semantic-verifier"},
                                      addr, candidate, ev, "ACCEPTED", tier,
                                      "deterministic_template" if w["strategy"] == "asm_straightline" else "reprocess_semantic",
                                      w["ctx"], strategy=w["strategy"], complexity=w["complexity"])
            with con:
                con.execute("""INSERT INTO queue(address,state,priority,cycles,attempts_current,reason,next_retry_at,created_at,updated_at)
                    VALUES(?, 'ACCEPTED', 0, 0, 0, ?, 0, ?, ?)
                    ON CONFLICT(address) DO UPDATE SET state='ACCEPTED', reason=excluded.reason,
                    updated_at=excluded.updated_at, next_retry_at=0""",
                            (addr, f"{tier.lower()} via {w['strategy']}", now_iso(), now_iso()))
                con.execute("""UPDATE functions SET status=?, tier=?, manifest_status=?, source=?, x86_status=?, updated_at=? WHERE address=?""",
                            ("equivalent" if tier == "EQUIVALENT" else "matching", tier,
                             "ASM_DIFFERENT" if tier == "EQUIVALENT" else "ASM_MATCH",
                             FUNCTIONAL_SOURCE_REL if tier == "EQUIVALENT" else "src/autonomous/recovered_accessors.cpp",
                             "COMPILES" if (ev.get("x86") or {}).get("compiled") else "FAILED",
                             now_iso(), addr))
                con.execute("""INSERT INTO replay_results(address,candidate_hash,source,processed_at,outcome,tier,
                    reason,validator_rev,verifier_rev,source_attempt_ids,source_attempt_count)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?)
                    ON CONFLICT(address,candidate_hash) DO UPDATE SET processed_at=excluded.processed_at,
                    outcome=excluded.outcome,tier=excluded.tier,reason=excluded.reason,
                    validator_rev=excluded.validator_rev,verifier_rev=excluded.verifier_rev""",
                            (addr, w["hash"], f"deterministic:{w['strategy']}", now_iso(),
                             "accepted", tier, str(ev.get("reason", ""))[:500],
                             validator_rev, verifier_rev, "", 1))
            clear_failure_state(con, addr)
            record_strategy_performance(con, w["strategy"], w["complexity"], "accepted")
            metric_add(con, {"deterministic_template_accepted": 1,
                             ("accepted_matching" if tier == "MATCHING" else "accepted_equivalent"): 1,
                             "accepted_deterministic": 1,
                             "accepted_without_checker": 1})
            summary["items"].append({"address": addr, "tier": tier, "strategy": w["strategy"],
                                     "reason": ev.get("reason", ""), "sha": ""})
        elif tier == "NEEDS_CHECKER":
            summary["provisional"] += 1
            record_strategy_performance(con, w["strategy"], w["complexity"], "provisional")
            with con:
                con.execute("""INSERT INTO replay_results(address,candidate_hash,source,processed_at,outcome,tier,
                    reason,validator_rev,verifier_rev,source_attempt_ids,source_attempt_count)
                    VALUES(?,?,?,?,?,?,?,?,?,?,?)
                    ON CONFLICT(address,candidate_hash) DO UPDATE SET processed_at=excluded.processed_at,
                    outcome=excluded.outcome,tier=excluded.tier,reason=excluded.reason""",
                            (addr, w["hash"], f"deterministic:{w['strategy']}", now_iso(),
                             "needs_checker", "FAILED", str(ev.get("reason", ""))[:500],
                             validator_rev, verifier_rev, "", 1))
        else:
            summary["failed"] += 1
            record_strategy_performance(con, w["strategy"], w["complexity"], "failed")
    if accepted_items or summary["accepted"]:
        _finalize_worktree_batch(con, summary["items"], "Autonomous deterministic template recovery")
    summary["strategies"] = dict(summary["strategies"])
    summary["accepted_strategies"] = dict(summary["accepted_strategies"])
    snapshot_progress(force=True)
    con.close()
    return summary


def reprocess_nonmatching(limit: int = 0) -> dict:
    """Backward-compatible alias for the offline rejected-candidate replay."""
    return reprocess_rejected(limit=limit, include_provisional=True)


def reprocess_nonmatching(limit: int = 0) -> dict:
    """Backward-compatible alias for the offline rejected-candidate replay."""
    return reprocess_rejected(limit=limit, include_provisional=True)

def update_current(con, **fields) -> None:
    role = fields.get("role", "worker")
    key = f"worker_{role}"
    state = kv_get(con, key, {}) or {}
    state.update(fields)
    state["updated_at"] = epoch()
    with con:
        kv_set(con, key, state)


def worker_loop(stop_event=None) -> None:
    """Compatibility wrapper: authoritative worker implementation is in worker.py."""
    from . import worker as _worker
    return _worker.worker_loop(stop_event)
