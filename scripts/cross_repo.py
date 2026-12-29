#!/usr/bin/env python3
"""Cross-repository inventory and mapping reports for the Pokemon Moon decomp.

The script only reads reference checkouts outside this repository and writes
machine-readable reports under analysis/cross_repo.  It never copies source
from reference projects.  Address-based mapping is used for the same-binary
Pokemon Moon reference; cross-version matching is name/size/layout based and
is explicitly marked as a candidate requiring independent validation.
"""

from __future__ import annotations

import argparse
import csv
import hashlib
import json
import os
import re
import subprocess
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT_DEFAULT = ROOT / "analysis/cross_repo"
IMAGE_BASE = 0x00100000
TARGET_SHA256 = "fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1"


def read_csv(path: Path):
    with path.open(newline="", encoding="utf-8") as handle:
        return list(csv.DictReader(handle))


def git_head(path: Path):
    try:
        return subprocess.check_output(
            ["git", "-C", str(path), "rev-parse", "HEAD"], text=True
        ).strip()
    except Exception:
        return None


def sha256_file(path: Path):
    if not path.is_file():
        return None
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def license_summary(path: Path):
    licenses = sorted(p.name for p in path.glob("LICENSE*")) if path.is_dir() else []
    notes = {
        "Pokemon-Moon-Decomp": "No LICENSE file: unlicensed/all rights reserved; metadata only, no source copied.",
        "Solstice": "CC0 1.0 Universal (source and headers); tools submodule is MIT (not copied).",
        "Solstice-Yvonne": "CC0 1.0 Universal snapshot of the same project.",
        "UltraSunnyMoon": "No LICENSE file: unlicensed/all rights reserved; metadata only, no source copied.",
        "Bergamota": "MIT License; native 3DS recompiler runtime reference.",
    }
    return {"license_files": licenses, "notes": notes.get(path.name, "")}


def write_json(path: Path, data):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(data, indent=2, sort_keys=True) + "\n", encoding="utf-8")


def write_csv(path: Path, rows, fields):
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.DictWriter(handle, fieldnames=fields, lineterminator="\n")
        writer.writeheader()
        writer.writerows(rows)


def load_ours():
    catalog = {}
    for row in read_csv(ROOT / "analysis/functions.csv"):
        if row["module"] == "static.crs":
            catalog[int(row["address"], 0)] = row
    manifest = {}
    for row in read_csv(ROOT / "config/reconstructed_functions.csv"):
        if row["module"] == "static.crs":
            manifest[int(row["address"], 0)] = row
    return catalog, manifest


def load_mangled():
    result = {}
    path = ROOT / "symbols/master_symbols.csv"
    if path.is_file():
        for row in read_csv(path):
            if row.get("target_program") != "PokemonMoon_US_v1_0":
                continue
            try:
                address = int(row["target_address"], 0)
            except (KeyError, ValueError):
                continue
            if row.get("mangled_name"):
                result.setdefault(address, row["mangled_name"])
    return result


def parse_mewtwo_providers(ref: Path):
    source_symbols = {}
    for path in sorted((ref / "src").rglob("*")):
        if not path.is_file() or path.suffix not in {".c", ".cpp"}:
            continue
        text = path.read_text(encoding="utf-8", errors="ignore")
        # Keep only the active/output provider declarations.  Draft code under
        # NON_MATCHING is not part of the matching build and is skipped by the
        # reference project's own provider selection.
        active = []
        skip_depth = 0
        stack = []
        for line in text.splitlines():
            stripped = line.strip()
            if stripped.startswith("#if"):
                is_draft = "NON_MATCHING" in stripped
                stack.append(is_draft)
                if any(stack):
                    active.append("")
                    continue
            if stripped.startswith("#endif") and stack:
                stack.pop()
                active.append("")
                continue
            active.append("" if any(stack) else line)
        for symbol in re.findall(r"ORIGINAL_TEXT\((\w+)\)", "\n".join(active)):
            source_symbols[symbol] = {
                "file": str(path.relative_to(ref)),
                "language": "C++" if path.suffix == ".cpp" else "C",
                "compiler": "ARMCC 4.1 b1049" if ("armcc" in path.name or "armcc" in str(path)) else "GCC 5.4.1",
            }
    asm_symbols = set()
    asm_dir = ref / "asm"
    if asm_dir.is_dir():
        for path in asm_dir.rglob("*"):
            if path.is_file() and path.suffix in {".S", ".s", ".inc"}:
                text = path.read_text(encoding="utf-8", errors="ignore")
                asm_symbols.update(re.findall(r"^\s*\.globa?l\s+(\w+)", text, re.MULTILINE))
                asm_symbols.update(re.findall(r"^\s*(\w+):", text, re.MULTILINE))
    return source_symbols, asm_symbols


def parse_mewtwo_slices(ref: Path):
    path = ref / "config/app_slices.def"
    if not path.is_file():
        return []
    slices = []
    for offset, size, symbol in re.findall(
        r"^APP_SLICE\((0x[0-9a-fA-F]+), (0x[0-9a-fA-F]+), (\w+)\)", path.read_text(), re.MULTILINE
    ):
        slices.append((IMAGE_BASE + int(offset, 16), int(size, 16), symbol))
    return slices


def classify_our(row, manifest_row, flags):
    if manifest_row is None:
        primary = "missing"
    else:
        status = manifest_row["asm_status"]
        if status == "ASM_MATCH":
            primary = "already_matching"
        elif status == "ASM_NEAR_MATCH":
            primary = "present_nonmatching"
            flags.append("near_match")
        elif status == "ASM_DIFFERENT":
            primary = "present_nonmatching"
            flags.append("asm_different")
        else:
            primary = "present_nonmatching"
        if manifest_row.get("semantic_status") == "SEMANTIC_VERIFIED" and status != "ASM_MATCH":
            flags.append("semantic_reconstructed_nonidentical")
        if manifest_row.get("semantic_status") == "SEMANTIC_UNVERIFIED":
            flags.append("semantic_unverified")
    if row is not None:
        if row.get("unknown_type_count", "0") not in {"", "0"}:
            flags.append("unknown_types")
        if row.get("callee_count", "0") not in {"", "0"}:
            flags.append("has_callees")
        if row.get("is_thunk") == "true":
            flags.append("thunk")
    return primary


def build_mewtwo_report(args):
    ref = Path(args.mewtwo).resolve()
    if not ref.is_dir():
        return None
    catalog, manifest = load_ours()
    mangled = load_mangled()
    slices = parse_mewtwo_slices(ref)
    source_symbols, asm_symbols = parse_mewtwo_providers(ref)

    rows = []
    seen_starts = set()
    provider_counts = Counter()
    category_counts = Counter()
    flags_counts = Counter()
    code_sha = sha256_file(ROOT / "extracted/exefs/code.bin")
    notes = []
    if code_sha == TARGET_SHA256:
        notes.append("Local target code.bin SHA-256 matches the documented Pokemon Moon EU v1.0 reference.")
    else:
        notes.append(f"Local code.bin SHA-256 is {code_sha}, expected {TARGET_SHA256}.")

    for va, ref_size, symbol in slices:
        provider = source_symbols.get(symbol)
        if provider is not None:
            provider_kind = "source_" + provider["language"].lower()
        elif symbol in asm_symbols:
            provider_kind = "assembly"
        else:
            provider_kind = "other_or_fragment"
        provider_counts[provider_kind] += 1
        ours = catalog.get(va)
        our_row = manifest.get(va)
        if ours is None:
            category = "not_in_our_inventory"
            flags = []
            name_matches = False
        else:
            flags = []
            category = classify_our(ours, our_row, flags)
            if int(ours["size"]) != ref_size:
                flags.append("size_boundary_differs")
            name_matches = True
        for flag in flags:
            flags_counts[flag] += 1

        rows.append({
            "address": f"0x{va:08X}",
            "reference_size": f"0x{ref_size:X}",
            "reference_symbol": symbol,
            "our_size": f"0x{int(ours['size']):X}" if ours else "",
            "our_name": ours["qualified_name"] if ours else "",
            "our_manifest_status": our_row["asm_status"] if our_row else "MISSING",
            "our_source": our_row["source"] if our_row else "",
            "category": category,
            "flags": "|".join(flags),
            "reference_provider": provider_kind,
            "reference_source_file": provider["file"] if provider else "",
            "reference_language": provider["language"] if provider else "",
            "reference_compiler": provider["compiler"] if provider else "",
            "mangled_symbol": mangled.get(va, ""),
            "identity_evidence": "same binary SHA-256 and matching start address" if ours else "reference slice only",
            "confidence": "high" if ours else "unmatched",
        })
        category_counts[category] += 1

    fields = [
        "address", "reference_size", "reference_symbol", "our_size", "our_name",
        "our_manifest_status", "our_source", "category", "flags", "reference_provider",
        "reference_source_file", "reference_language", "reference_compiler",
        "mangled_symbol", "identity_evidence", "confidence",
    ]
    write_csv(OUT_DEFAULT / "mewtwocoder_functions.csv", rows, fields)

    source_rows = [r for r in rows if r["reference_provider"].startswith("source_")]
    actionable = [r for r in source_rows if r["category"] == "missing"]
    already = [r for r in source_rows if r["category"] == "already_matching"]
    present_nonmatch = [r for r in source_rows if r["category"] == "present_nonmatching"]
    summary = {
        "repository": "https://github.com/Mewtwocoder1/Pokemon-Moon-Decomp",
        "commit": git_head(ref),
        "license": license_summary(ref),
        "target_code_sha256": TARGET_SHA256,
        "notes": notes,
        "reference_slice_count": len(slices),
        "our_inventory_functions": len(catalog),
        "same_start_address_matches": sum(1 for r in rows if r["our_name"]),
        "reference_provider_counts": dict(provider_counts),
        "category_counts": dict(category_counts),
        "flag_counts": dict(flags_counts),
        "reference_source_functions": len(source_rows),
        "reference_source_missing_candidates": len(actionable),
        "reference_source_already_matching": len(already),
        "reference_source_present_nonmatching": len(present_nonmatch),
        "reference_compilers": "GCC 5.4.1 and ARMCC 4.1 b1049 (project-level; see reference docs/BUILD.md)",
        "reference_flags": "-march=armv6k -marm -mabi=aapcs -mtune=mpcore -mfpu=vfp -mfloat-abi=hard -O2; ARMCC --cpu=MPCore --arm -O3 -Otime etc.",
        "source_provenance_policy": "Unlicensed repository: metadata and binary-derived address facts only; no source copied.",
    }
    write_json(OUT_DEFAULT / "mewtwocoder_summary.json", summary)
    # Prioritized backlog: same-binary reference functions that already have
    # independently written C/C++ implementations in the reference project,
    # are absent from our manifest, and are smallest/simplest first.  This is a
    # candidate queue only; unlicensed reference source must not be copied.
    backlog = []
    for r in actionable:
        size = int(r["reference_size"], 16)
        flags = set(r["flags"].split("|")) if r["flags"] else set()
        score = 1000 - min(size, 500)
        if "has_callees" in flags:
            score -= 60
        if "unknown_types" in flags:
            score -= 30
        if r["mangled_symbol"]:
            score += 10
        backlog.append({
            "address": r["address"],
            "reference_size": r["reference_size"],
            "reference_symbol": r["reference_symbol"],
            "our_name": r["our_name"],
            "mangled_symbol": r["mangled_symbol"],
            "reference_provider": r["reference_provider"],
            "reference_source_file": r["reference_source_file"],
            "reference_language": r["reference_language"],
            "priority_score": score,
            "reason": "same-binary reference has source; independent reconstruction required before promotion",
        })
    backlog.sort(key=lambda r: (-r["priority_score"], r["address"]))
    write_csv(
        OUT_DEFAULT / "backlog.csv", backlog[:500],
        ["address", "reference_size", "reference_symbol", "our_name", "mangled_symbol",
         "reference_provider", "reference_source_file", "reference_language",
         "priority_score", "reason"],
    )
    write_json(OUT_DEFAULT / "backlog_summary.json", {
        "actionable_same_binary_source_candidates": len(backlog),
        "top_500_written": min(500, len(backlog)),
        "policy": "candidate queue; no source copied from unlicensed repositories",
    })
    return summary


def load_solstice_functions(ref: Path):
    path = ref / "config/us-v1.2/functions.csv"
    if not path.is_file():
        return []
    rows = []
    for row in read_csv(path):
        if row.get("module") != "code.bin":
            continue
        try:
            start = int(row["start"], 16)
            end = int(row["end"], 16)
        except ValueError:
            continue
        qualified = ""
        if row.get("class") and row.get("method"):
            qualified = f"{row['class']}::{row['method']}"
        elif row.get("name"):
            qualified = row["name"]
        rows.append({
            "start": start,
            "size": max(0, end - start),
            "mode": row.get("mode", ""),
            "kind": row.get("kind", ""),
            "name": row.get("name", ""),
            "class": row.get("class", ""),
            "method": row.get("method", ""),
            "slot": row.get("slot", ""),
            "library": row.get("library", ""),
            "qualified": qualified,
        })
    return rows


def load_solstice_vtables(ref: Path):
    path = ref / "config/us-v1.2/vtables.csv"
    if not path.is_file():
        return []
    return read_csv(path)


def build_solstice_report(args):
    ref = Path(args.solstice).resolve()
    if not ref.is_dir():
        return None
    catalog, manifest = load_ours()
    sol_functions = load_solstice_functions(ref)
    by_qualified = defaultdict(list)
    by_name = defaultdict(list)
    for row in sol_functions:
        if row["qualified"]:
            by_qualified[row["qualified"]].append(row)
        if row["method"]:
            by_name[row["method"]].append(row)

    matches = []
    for address, ours in sorted(catalog.items()):
        qualified = ours.get("qualified_name", "")
        if not qualified or qualified.startswith("FUN_") or qualified.startswith("thunk_"):
            continue
        candidates = by_qualified.get(qualified, [])
        match_kind = "qualified_name"
        if not candidates:
            parts = qualified.split("::")
            if len(parts) >= 2:
                candidates = by_name.get(parts[-1], [])
                if candidates:
                    match_kind = "method_name_only"
        if not candidates:
            continue
        our_size = int(ours["size"])
        # Choose the closest code size as the candidate; record confidence.
        candidates = sorted(candidates, key=lambda c: abs(c["size"] - our_size))
        cand = candidates[0]
        size_delta = abs(cand["size"] - our_size)
        confidence = 0.0
        reasons = []
        if match_kind == "qualified_name":
            confidence += 0.72
            reasons.append("qualified_name_exact")
            if len(candidates) == 1:
                confidence += 0.08
                reasons.append("unique_name")
        else:
            confidence += 0.35
            reasons.append("method_name_only")
        if our_size and cand["size"] == our_size and our_size > 0:
            confidence += 0.12
            reasons.append("size_equal")
        elif our_size > 0 and size_delta <= 4:
            confidence += 0.05
            reasons.append("size_near")
        else:
            confidence -= 0.08
            reasons.append("size_differs")
        if cand["library"] in {"gfl2", "game"}:
            confidence += 0.03
            reasons.append(f"library_{cand['library']}")
        if cand["mode"]:
            # ARM mode in our catalog is not explicitly stored; preserve ref mode.
            pass
        confidence = max(0.0, min(1.0, round(confidence, 3)))
        matches.append({
            "our_address": f"0x{address:08X}",
            "our_size": f"0x{our_size:X}",
            "our_name": qualified,
            "our_manifest_status": manifest[address]["asm_status"] if address in manifest else "MISSING",
            "solstice_address": f"0x{cand['start']:08X}",
            "solstice_size": f"0x{cand['size']:X}",
            "solstice_qualified_name": cand["qualified"],
            "solstice_module": "code.bin",
            "solstice_library": cand["library"],
            "solstice_mode": cand["mode"],
            "match_kind": match_kind,
            "confidence": f"{confidence:.3f}",
            "reasons": "|".join(reasons),
            "validation": "candidate_only_not_binary_validated_against_usum",
        })
        if confidence >= 0.8:
            match_kind_count = "high_confidence"
        elif confidence >= 0.5:
            match_kind_count = "medium_confidence"
        else:
            match_kind_count = "low_confidence"

    fields = [
        "our_address", "our_size", "our_name", "our_manifest_status",
        "solstice_address", "solstice_size", "solstice_qualified_name",
        "solstice_module", "solstice_library", "solstice_mode", "match_kind",
        "confidence", "reasons", "validation",
    ]
    write_csv(OUT_DEFAULT / "solstice_function_candidates.csv", matches, fields)

    high = sum(1 for m in matches if float(m["confidence"]) >= 0.8)
    medium = sum(1 for m in matches if 0.5 <= float(m["confidence"]) < 0.8)
    low = sum(1 for m in matches if float(m["confidence"]) < 0.5)

    # Cross-version class/header/type metadata available in Solstice config.
    sol_classes = read_csv(ref / "config/us-v1.2/classes.csv") if (ref / "config/us-v1.2/classes.csv").is_file() else []
    sol_vtables = load_solstice_vtables(ref)
    our_namespaces = defaultdict(set)
    for ours in catalog.values():
        q = ours.get("qualified_name", "")
        if "::" in q and not q.startswith("FUN_"):
            ns = q.rsplit("::", 1)[0]
            our_namespaces[ns].add(q.rsplit("::", 1)[-1])
    mapped_classes = []
    vtable_classes = {r.get("class", "") for r in sol_vtables}
    for row in sol_classes:
        cls = row.get("class", "")
        if not cls:
            continue
        # Solstice class column is often a mangled typeinfo name; check both
        # exact and tail-segment matches against our named namespaces.
        plain = cls
        if plain.startswith("_Z"):
            continue
        ns = plain
        if ns in our_namespaces or any(ns.endswith("::" + key) or key.endswith("::" + ns) for key in our_namespaces):
            mapped_classes.append({
                "class": cls,
                "typeinfo": row.get("typeinfo", ""),
                "bases": row.get("bases", ""),
                "has_vtable": cls in vtable_classes,
                "our_method_count": len(our_namespaces.get(ns, [])),
            })
    write_csv(
        OUT_DEFAULT / "solstice_class_candidates.csv",
        mapped_classes,
        ["class", "typeinfo", "bases", "has_vtable", "our_method_count"],
    )

    # Mapped engine class/field metadata from Solstice public tables.  This is
    # type information relevant to Moon's named exports, not copied source.
    engine = {
        "repository": "https://github.com/ShiromiyaG/Solstice",
        "commit": git_head(ref),
        "license": license_summary(ref),
        "target": "Pokemon Ultra Sun/Ultra Moon US v1.2 (cross-version reference only)",
        "source_commit_note": "Exact source/header tables used for cross-reference; binary validation against USUM was not possible without USUM dumps.",
        "functions": len(sol_functions),
        "classes": len(sol_classes),
        "vtable_rows": len(sol_vtables),
        "mapped_function_candidates": len(matches),
        "high_confidence_candidates": high,
        "medium_confidence_candidates": medium,
        "low_confidence_candidates": low,
        "mapped_class_candidates": len(mapped_classes),
        "validation_policy": "Candidate mapping only. Layouts and implementations must be independently checked against the Moon binary; do not assume USUM addresses or layouts are identical.",
    }
    write_json(OUT_DEFAULT / "solstice_summary.json", engine)
    return engine


def build_reference_identity(args):
    refs = []
    for name, path in [
        ("Mewtwocoder1/Pokemon-Moon-Decomp", Path(args.mewtwo).resolve()),
        ("ShiromiyaG/Solstice", Path(args.solstice).resolve()),
        ("Yvonne-Aizawa/Solstice", Path(args.solstice_yvonne).resolve()),
        ("tylergraydev/UltraSunnyMoon", Path(args.ultrasunny).resolve()),
        ("ShiromiyaG/Bergamota", Path(args.bergamota).resolve()),
    ]:
        if not path.is_dir():
            continue
        entry = {
            "name": name,
            "path": str(path),
            "commit": git_head(path),
            "license": license_summary(path),
            "files": sum(1 for p in path.rglob("*") if p.is_file() and ".git" not in p.parts),
        }
        if name == "Mewtwocoder1/Pokemon-Moon-Decomp":
            entry["target_identity"] = {
                "title_id": "0004000000175E00",
                "code_sha256_reference": TARGET_SHA256,
                "same_binary_as_ours": True,
                "evidence": "README/docs match code.bin hash and 5,713,920 byte size; 18,682 of 18,945 inventory starts match reference slices.",
            }
        elif "Solstice" in name:
            entry["target_identity"] = {
                "title_id": "00040000001b5000",
                "game": "Ultra Sun / Ultra Moon US v1.2",
                "same_binary_as_ours": False,
                "evidence": "Different title id, code.bin hash, and function addresses; cross-version candidate mapping only.",
            }
        elif name == "tylergraydev/UltraSunnyMoon":
            entry["target_identity"] = {
                "title_id": "00040000001b5000",
                "game": "Ultra Sun base v0",
                "same_binary_as_ours": False,
                "evidence": "Different title id and code hash; reference tools/analysis only.",
            }
        elif name.endswith("Bergamota"):
            entry["target_identity"] = {
                "game": "3DS recompiler/native runtime",
                "same_binary_as_ours": False,
                "evidence": "Engine/runtime framework, not a Moon decompilation.",
            }
        refs.append(entry)
    write_json(OUT_DEFAULT / "references.json", refs)
    return refs


def main():
    global OUT_DEFAULT
    parser = argparse.ArgumentParser()
    ref_root = Path(os.environ.get("MOON_REF_ROOT") or (Path.home() / "refs"))
    parser.add_argument("--mewtwo", default=str(ref_root / "Pokemon-Moon-Decomp"))
    parser.add_argument("--solstice", default=str(ref_root / "Solstice"))
    parser.add_argument("--solstice-yvonne", default=str(ref_root / "Solstice-Yvonne"))
    parser.add_argument("--ultrasunny", default=str(ref_root / "UltraSunnyMoon"))
    parser.add_argument("--bergamota", default=str(ref_root / "Bergamota"))
    parser.add_argument("--output", default=str(OUT_DEFAULT))
    args = parser.parse_args()
    OUT_DEFAULT = Path(args.output).resolve()
    OUT_DEFAULT.mkdir(parents=True, exist_ok=True)
    refs = build_reference_identity(args)
    mew = build_mewtwo_report(args)
    sol = build_solstice_report(args)
    print(json.dumps({"references": len(refs), "mewtwo": mew and {k: mew[k] for k in (
        "reference_slice_count", "same_start_address_matches", "category_counts",
        "reference_source_functions", "reference_source_missing_candidates")},
        "solstice": sol and {k: sol[k] for k in (
            "mapped_function_candidates", "high_confidence_candidates",
            "medium_confidence_candidates", "mapped_class_candidates")}}, indent=2))


if __name__ == "__main__":
    main()
