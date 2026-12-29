#!/usr/bin/env python3
"""Import CC0 Solstice class headers and type metadata mapped to Moon names.

The import is deliberately curated: only classes whose qualified names or
methods match named functions in the Moon static.crs catalog are copied.
Imported headers retain their original relative paths and are documentation/
type-recovery material until independently validated against the Moon binary.
"""

from __future__ import annotations

import csv
import os
import shutil
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SOL = Path(os.environ.get("MOON_SOLSTICE_REF") or (Path.home() / "refs/Solstice"))
DEST = ROOT / "include/third_party/solstice_cc0"
SYSTEMS = ROOT / "symbols/recovered"


def read_csv(path):
    with path.open(newline="", encoding="utf-8") as handle:
        return list(csv.DictReader(handle))


def main():
    candidates = read_csv(ROOT / "analysis/cross_repo/solstice_function_candidates.csv")
    classes = sorted({r["our_name"].rsplit("::", 1)[0] for r in candidates if "::" in r["our_name"]})
    class_set = set(classes)
    last_names = {c.split("::")[-1] for c in classes}

    headers_by_stem = defaultdict(list)
    for path in (SOL / "include").rglob("*.h"):
        headers_by_stem[path.stem].append(path)

    chosen = {}
    for cls in classes:
        stem = cls.split("::")[-1]
        options = headers_by_stem.get(stem, [])
        if not options:
            continue
        # Prefer the path whose components best match the namespace path.
        parts = cls.split("::")
        def score(p):
            rel = p.relative_to(SOL / "include")
            dirs = [x.lower() for x in rel.parts[:-1]]
            target = [x.lower() for x in parts[:-1]]
            common = len(set(dirs) & set(target))
            # Prefer paths ending with the same namespace sequence.
            suffix = 1 if dirs[-len(target):] == target else 0
            return (-suffix, -common, len(rel.parts), str(rel))
        chosen[cls] = sorted(options, key=score)[0]

    DEST.mkdir(parents=True, exist_ok=True)
    (DEST / "include").mkdir(parents=True, exist_ok=True)
    (DEST / "LICENSE").write_text((SOL / "LICENSE").read_text(encoding="utf-8"), encoding="utf-8")
    (DEST / "README.md").write_text(
        "# Solstice CC0 type/header snapshot\n\n"
        "Curated headers copied from https://github.com/ShiromiyaG/Solstice at commit\n"
        "de99112f4282d2c6199644aeb12161c17918e8ad (CC0 1.0 Universal, see LICENSE).\n"
        "Only headers for classes that map to named Pokemon Moon functions are included.\n"
        "These are Ultra Sun/Ultra Moon layouts; every layout must be validated against the\n"
        "Moon binary before use in matching code. No game bytes are included.\n",
        encoding="utf-8",
    )
    copied = 0
    header_map = {}
    for cls, path in sorted(chosen.items()):
        rel = path.relative_to(SOL / "include")
        target = DEST / "include" / rel
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(path, target)
        copied += 1
        header_map[cls] = f"include/third_party/solstice_cc0/include/{rel}"

    systems = Path(SYSTEMS)
    systems.mkdir(parents=True, exist_ok=True)
    class_rows = []
    for row in read_csv(SOL / "config/us-v1.2/classes.csv"):
        cls = row.get("class", "")
        if cls in class_set:
            class_rows.append({
                "class": cls,
                "typeinfo": row.get("typeinfo", ""),
                "bases": row.get("bases", ""),
                "header": header_map.get(cls, ""),
                "source": "Solstice US v1.2 CC0 metadata; cross-version candidate",
            })
    with (systems / "solstice_classes.csv").open("w", newline="", encoding="utf-8") as h:
        writer = csv.DictWriter(h, fieldnames=["class", "typeinfo", "bases", "header", "source"], lineterminator="\n")
        writer.writeheader()
        writer.writerows(class_rows)

    field_rows = [r for r in read_csv(SOL / "config/us-v1.2/fields.csv") if r.get("class", "") in class_set]
    fields = ["class", "offset", "width", "type", "functions", "of", "source"]
    with (systems / "solstice_fields.csv").open("w", newline="", encoding="utf-8") as h:
        writer = csv.DictWriter(h, fieldnames=fields, lineterminator="\n")
        writer.writeheader()
        for r in field_rows:
            writer.writerow({**{k: r.get(k, "") for k in fields[:-1]}, "source": "Solstice CC0 metadata; validate against Moon retail"})

    vtable_rows = [r for r in read_csv(SOL / "config/us-v1.2/vtables.csv") if r.get("class", "") in class_set]
    vfields = ["module", "vtable", "top", "class", "slot", "target", "name", "source"]
    with (systems / "solstice_vtables.csv").open("w", newline="", encoding="utf-8") as h:
        writer = csv.DictWriter(h, fieldnames=vfields, lineterminator="\n")
        writer.writeheader()
        for r in vtable_rows:
            writer.writerow({**{k: r.get(k, "") for k in vfields[:-1]}, "source": "Solstice CC0 metadata; vtable/addresses are USUM-specific"})

    method_rows = []
    for r in candidates:
        method_rows.append({
            "moon_address": r["our_address"],
            "moon_name": r["our_name"],
            "solstice_address": r["solstice_address"],
            "solstice_name": r["solstice_qualified_name"],
            "confidence": r["confidence"],
            "match_kind": r["match_kind"],
        })
    with (systems / "solstice_method_map.csv").open("w", newline="", encoding="utf-8") as h:
        writer = csv.DictWriter(h, fieldnames=list(method_rows[0].keys()) if method_rows else [
            "moon_address", "moon_name", "solstice_address", "solstice_name", "confidence", "match_kind"
        ], lineterminator="\n")
        writer.writeheader()
        writer.writerows(method_rows)

    print({
        "mapped_classes": len(classes),
        "copied_headers": copied,
        "class_rows": len(class_rows),
        "field_rows": len(field_rows),
        "vtable_rows": len(vtable_rows),
        "method_rows": len(method_rows),
    })


if __name__ == "__main__":
    main()
