#!/usr/bin/env python3
"""
pipeline/tools/monitor.py — Background stale-lock cleaner and
progress reporter.

Runs continuously. Every INTERVAL seconds:
  1. Cleans up stale claimed tasks (agent heartbeat expired)
  2. Prints progress summary

Usage:
  python monitor.py                   # run with defaults
  python monitor.py --interval 60     # check every 60s
  python monitor.py --once            # single check and exit
"""

import json
import time
import sys
from pathlib import Path
from datetime import datetime

sys.path.insert(0, str(Path(__file__).parent))
from task_queue import TaskQueue

STAGES = ["DECODE", "DECOMPILE", "TRANSLATE", "TEST",
          "VERIFY", "REVIEW"]


def report(root: str = "pipeline"):
    """Print compact progress report."""
    root = Path(root)
    q = TaskQueue(str(root))
    q.ensure_dirs()

    # Clean stale
    freed = q.cleanup_stale()
    if freed:
        print(f"  Freed {freed} stale tasks")

    # Status
    status = q.get_status()
    c = status["counts"]

    # Per-stage done counts
    done_dir = root / "queue" / "done"
    stage_done = {}
    if done_dir.exists():
        for f in done_dir.iterdir():
            if f.suffix == ".json":
                stage = f.stem.split("_")[0]
                stage_done[stage] = stage_done.get(stage, 0) + 1

    total = c.get("available", 0) + c.get("claimed", 0)
    t = datetime.now().strftime("%H:%M:%S")

    print(f"[{t}] Agents: {status['active_agents']}"
          f"  Avail: {c['available']}"
          f"  Claimed: {c['claimed']}"
          f"  Done: {c['done']}"
          f"  Failed: {c['failed']}"
          f"  Blocked: {c['blocked']}")

    for s in STAGES:
        d = stage_done.get(s, 0)
        if d > 0:
            print(f"  {s}: {d} done")


def main():
    import argparse
    p = argparse.ArgumentParser()
    p.add_argument("--interval", type=int, default=300)
    p.add_argument("--root", default="pipeline")
    p.add_argument("--once", action="store_true")
    args = p.parse_args()

    if args.once:
        report(args.root)
        return

    print(f"Monitor started (interval={args.interval}s)")
    while True:
        try:
            report(args.root)
        except Exception as e:
            print(f"  Error: {e}")
        time.sleep(args.interval)


if __name__ == "__main__":
    main()
