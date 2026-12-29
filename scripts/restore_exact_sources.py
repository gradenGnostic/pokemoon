#!/usr/bin/env python3
"""Repair manifest rows whose source file lacks the matching split guard.

The canonical manifest already marked these functions ASM_MATCH, but their
referenced generated source files did not contain their selector block, so the
exact build produced empty objects.  This tool independently reconstructs the
missing simple functions from retail disassembly, verifies exact bytes (and
exact size), and repoints only verified rows to a dedicated source file.
"""

from __future__ import annotations

import csv
import json
import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "scripts"))
import reconstruct_simple_accessors as R  # noqa: E402

OUT_SOURCE = ROOT / "src/recovered/restored_exact_accessors.cpp"
OUT_WORK = Path(os.environ.get("MOON_RESTORE_WORK", str(Path(tempfile.gettempdir()) / "pokemoon-restored-exact")))
REPORT = ROOT / "analysis/reconstruction/restored_exact_existing.json"


def symbol_size(objdump, obj, symbol):
    out = subprocess.check_output([objdump, "-t", str(obj)], text=True)
    for line in out.splitlines():
        fields = line.split()
        if len(fields) >= 6 and fields[-1] == symbol:
            return int(fields[-2], 16)
    return None


def main():
    compiler = __import__("os").environ.get("MOON_ARM_CXX") or shutil.which("arm-none-eabi-g++") or str(Path.home() / "toolchain/root/usr/bin/arm-none-eabi-g++")
    tool_dir = Path(compiler).resolve().parent
    env = dict(**__import__("os").environ)
    env["PATH"] = str(tool_dir) + ":" + env.get("PATH", "")
    code = (ROOT / "extracted/exefs/code.bin").read_bytes()
    manifest = R.read_csv(R.MANIFEST)
    fields = list(manifest[0].keys())
    target_rel = str(OUT_SOURCE.relative_to(ROOT)).replace("\\", "/")
    bad_indexes = []
    for index, row in enumerate(manifest):
        if row["asm_status"] != "ASM_MATCH" or row["adapter_mode"] != "macro_select":
            continue
        if row["source"] == target_rel:
            bad_indexes.append(index)
            continue
        source = (ROOT / row["source"]).read_text(encoding="utf-8", errors="ignore").lower()
        addr = row["address"].lower().replace("0x", "")
        if f"== 0x{addr}" not in source:
            bad_indexes.append(index)
    rows = []
    unrecognized = []
    for index in bad_indexes:
        mrow = manifest[index]
        address = int(mrow["address"], 0)
        size = int(mrow["retail_size"], 0)
        mode, ins = R.decode(code, address, size)
        if not ins:
            unrecognized.append({"address": mrow["address"], "reason": "undecoded"})
            continue
        rec = R.recognize(ins)
        if not rec:
            unrecognized.append({"address": mrow["address"], "name": mrow["name"],
                                 "reason": "; ".join(f"{i.mnemonic} {i.op_str}" for i in ins)})
            continue
        params, body, pattern = rec
        qualified = mrow["name"]
        rows.append({
            "address": address, "size": size, "name": qualified,
            "namespace": mrow["namespace"], "mangled": mrow["symbol"],
            "mode": mode, "params": params, "body": body, "pattern": pattern,
            "manifest_index": index,
            "disasm": "; ".join(f"{i.mnemonic} {i.op_str}" for i in ins),
        })
    # compile all candidates
    OUT_WORK.mkdir(parents=True, exist_ok=True)
    OUT_SOURCE.parent.mkdir(parents=True, exist_ok=True)
    # render_source sets declarations with return types; supports new patterns
    OUT_SOURCE.write_text(R.render_source(rows), encoding="utf-8")
    obj = OUT_WORK / "restored.o"
    run = subprocess.run([compiler, *R.COMPILE_FLAGS, "-Iinclude", "-c", str(OUT_SOURCE), "-o", str(obj)],
                         capture_output=True, text=True, env=env)
    if run.returncode:
        print(run.stderr[:4000])
        raise SystemExit(1)
    objdump = str(tool_dir / "arm-none-eabi-objdump")
    verified, rejected = [], []
    for row in rows:
        q = subprocess.run(
            ["python3", str(ROOT / "tools/compare_function.py"), str(obj), row["mangled"],
             f"0x{row['address']:08X}", "--code-bin", str(ROOT / "extracted/exefs/code.bin")],
            capture_output=True, text=True, env=env,
        )
        size = symbol_size(objdump, obj, row["mangled"])
        if q.returncode == 0 and size == row["size"]:
            verified.append(row)
        else:
            rejected.append({**row, "reason": (q.stdout + q.stderr).strip().replace("\n", " | "),
                             "compiled_size": size})
    if verified:
        OUT_SOURCE.write_text(R.render_source(verified), encoding="utf-8")
        # recompile/verify the final file to ensure filtering did not change codegen
        obj.unlink(missing_ok=True)
        run = subprocess.run([compiler, *R.COMPILE_FLAGS, "-Iinclude", "-c", str(OUT_SOURCE), "-o", str(obj)],
                             capture_output=True, text=True, env=env)
        if run.returncode:
            raise SystemExit(run.stderr)
        final_verified = []
        for row in verified:
            q = subprocess.run(
                ["python3", str(ROOT / "tools/compare_function.py"), str(obj), row["mangled"],
                 f"0x{row['address']:08X}", "--code-bin", str(ROOT / "extracted/exefs/code.bin")],
                capture_output=True, text=True, env=env,
            )
            size = symbol_size(objdump, obj, row["mangled"])
            assert q.returncode == 0 and size == row["size"], f"changed after filtering: {row['address']}"
            final_verified.append(row)
        verified = final_verified
    compiler_version = subprocess.check_output([compiler, "--version"], text=True).splitlines()[0]
    for row in verified:
        mrow = manifest[row["manifest_index"]]
        mrow["source"] = "src/recovered/restored_exact_accessors.cpp"
        mrow["compiler"] = compiler_version
        mrow["matched_bytes"] = str(row["size"])
        mrow["total_bytes"] = str(row["size"])
        mrow["notes"] = (mrow.get("notes", "") + "; restored missing split block and re-verified exact bytes/size").strip("; ")
    if verified:
        with R.MANIFEST.open("w", newline="", encoding="utf-8") as handle:
            writer = csv.DictWriter(handle, fieldnames=fields, lineterminator="\n")
            writer.writeheader()
            writer.writerows(manifest)
    report = {
        "bad_manifest_rows": len(bad_indexes),
        "recognized": len(rows),
        "verified": len(verified),
        "rejected": len(rejected),
        "unrecognized": unrecognized,
        "verified_addresses": [f"0x{r['address']:08X}" for r in verified],
        "rejected_details": [{k: r[k] for k in ("address", "name", "pattern", "reason", "compiled_size")} for r in rejected],
        "compiler": compiler_version,
    }
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({k: report[k] for k in ("bad_manifest_rows", "recognized", "verified", "rejected")}, indent=2))
    if rejected:
        for r in rejected[:10]:
            print("REJECTED", hex(r["address"]), r["pattern"], r["reason"][:120])
    if unrecognized:
        for r in unrecognized[:10]:
            print("UNRECOGNIZED", r)


if __name__ == "__main__":
    main()
