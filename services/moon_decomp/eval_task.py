#!/usr/bin/env python3
"""Isolated candidate-evaluation subprocess entrypoint (JSON stdin/stdout)."""
from __future__ import annotations
import json
import sys
from pathlib import Path


def main() -> None:
    req = json.loads(sys.stdin.read())
    from . import core
    core.DB_PATH = Path(req["db_path"])
    try:
        from . import semantic
        semantic.CACHE_DB = Path(req.get("cache_db") or req["db_path"])
    except Exception:
        pass
    task = tuple(req["task"])
    mode = str(req.get("mode") or "replay")
    if mode == "live":
        ev = core._live_eval_task(task)
    else:
        ev = core._replay_eval_task(task)
    sys.stdout.write(json.dumps(ev))


if __name__ == "__main__":
    main()
