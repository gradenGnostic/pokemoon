#!/usr/bin/env bash
# Headless Ghidra pseudocode exporter for Moon Decomp.
# Imports retail code.bin (ARM:LE:32:v7, base 0x00100000) without full auto-analysis,
# then disassembles/decompiles queued functions and writes JSON cache entries read by
# services/moon_decomp/core.py (build_context).
set -euo pipefail
ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
GHIDRA_DIR="${GHIDRA_DIR:-$HOME/toolchain/ghidra/ghidra_12.2_PUBLIC}"
JAVA_HOME="${MOON_JAVA_HOME:-$HOME/toolchain/jdk25/usr/lib/jvm/java-25-openjdk-amd64}"
PROJECT_DIR="${MOON_GHIDRA_PROJECTS:-$HOME/toolchain/ghidra_projects}"
PROJECT_NAME="Moon"
STATE_DIR="${MOON_DECOMP_STATE:-$HOME/.local/share/moon-decomp}"
CACHE_DIR="$STATE_DIR/ghidra_cache"
ADDR_FILE="$STATE_DIR/ghidra_addresses.txt"
CODE_BIN="$ROOT/extracted/exefs/code.bin"
export JAVA_HOME PATH="$JAVA_HOME/bin:$PATH" GHIDRA_HEADLESS_MAXMEM="${GHIDRA_HEADLESS_MAXMEM:-3G}"
mkdir -p "$PROJECT_DIR" "$CACHE_DIR" "$STATE_DIR/logs"
PYTHONPATH="$ROOT/services${PYTHONPATH:+:$PYTHONPATH}" python3 - "$ADDR_FILE" <<'PY'
import os, sqlite3, sys
from moon_decomp import core
out = sys.argv[1]
db = os.path.expanduser("~/.local/share/moon-decomp/moon_decomp.sqlite3")
con = sqlite3.connect(db)
rows = con.execute("""SELECT q.address, f.qualified_name, COALESCE(NULLIF(f.size,0),16)
    FROM queue q JOIN functions f ON f.address=q.address
    WHERE q.state!='ACCEPTED' ORDER BY q.priority DESC, f.size ASC""").fetchall()
modes = {}
with open(out, "w") as fp:
    for addr, name, size in rows:
        mode, asm = core.load_disasm(int(addr, 16), int(size))
        if not asm or not mode:
            continue
        clean = (name or "").replace(" ", "_") or ("FUN_" + addr[2:])
        if not all(c.isalnum() or c in "_.$@?" for c in clean):
            clean = "FUN_" + addr[2:]
        fp.write(f"{addr} {clean} {size} {mode}\n")
        modes[mode] = modes.get(mode, 0) + 1
print(f"Moon Ghidra export list: {sum(modes.values())} functions {modes}")
PY
HT="$GHIDRA_DIR/support/analyzeHeadless"
COMMON=(-scriptPath "$ROOT/services/moon_decomp/ghidra" -postScript ExportMoonPseudo.java "$ADDR_FILE" "$CACHE_DIR")
if [ ! -f "$PROJECT_DIR/$PROJECT_NAME.gpr" ]; then
  "$HT" "$PROJECT_DIR" "$PROJECT_NAME" -import "$CODE_BIN" -processor ARM:LE:32:v7 \
    -loader BinaryLoader -loader-baseAddr 0x00100000 -loader-blockName code \
    -overwrite -noanalysis -max-cpu "${GHIDRA_MAX_CPU:-2}" "${COMMON[@]}"
else
  "$HT" "$PROJECT_DIR" "$PROJECT_NAME" -process code.bin -noanalysis \
    -max-cpu "${GHIDRA_MAX_CPU:-2}" "${COMMON[@]}"
fi
echo "Cached pseudocode: $(find "$CACHE_DIR" -name '*.json' | wc -l) files in $CACHE_DIR"
