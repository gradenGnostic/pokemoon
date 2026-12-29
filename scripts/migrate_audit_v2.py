#!/usr/bin/env python3
"""Audit-v2 verification accounting migration.

Separates legacy compile/static/checker-only source from behaviorally verified
EQUIVALENT rows, classifies unlabeled x86-compiled rows as portability
unclassified, updates function rows/progress snapshots, and commits the
autonomous worktree manifest changes locally. It never edits or deletes source
implementations and never calls a model/API.
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(os.environ.get("MOON_MAIN_ROOT") or Path(__file__).resolve().parents[1])
sys.path.insert(0, str(ROOT / "services"))
from moon_decomp import core  # noqa: E402


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true", help="write manifest/DB and commit in autonomous worktree")
    ap.add_argument("--commit", action="store_true", help="commit manifest/status changes in autonomous worktree")
    args = ap.parse_args()
    core.init_db()
    result = core.migrate_legacy_classifications(dry_run=not args.apply)
    if args.apply and args.commit:
        wt = core.WORKTREE
        subprocess.run(["git", "add", core.MANIFEST_REL, core.STATUS_REL,
                        f"{core.PROVISIONAL_REL}/manifest.csv"], cwd=str(wt), check=False)
        staged = subprocess.run(["git", "diff", "--cached", "--quiet"], cwd=str(wt))
        if staged.returncode != 0:
            msg = ("Audit-v2 verification accounting: separate legacy source awaiting behavioral verification; "
                   f"{result.get('legacy_awaiting_verification', 0)} rows preserved")
            cp = subprocess.run(["git", "commit", "-m", msg], cwd=str(wt), text=True,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            if cp.returncode != 0:
                print(cp.stdout, file=sys.stderr)
                raise SystemExit(cp.returncode)
            sha = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=str(wt), text=True).strip()
            result["commit"] = sha
            con = core.connect()
            with con:
                con.execute("INSERT OR REPLACE INTO git_commits(sha,ts,message,addresses) VALUES(?,?,?,?)",
                            (sha, int(core.epoch()), msg, ""))
            con.close()
    print(json.dumps(result, indent=2, sort_keys=True))


if __name__ == "__main__":
    main()
