#!/usr/bin/env python3
"""
pipeline/tools/progress_dashboard.py — Pipeline progress dashboard.

Usage:
  python progress_dashboard.py
  python progress_dashboard.py --watch 60   # refresh every 60s
"""

import json
import time
import os
from pathlib import Path
from datetime import datetime

STAGES = ["DECODE", "DECOMPILE", "TRANSLATE", "TEST", "VERIFY", "REVIEW"]


def bar(done: int, total: int, w: int = 25) -> str:
    if total == 0:
        return "░" * w
    filled = int(w * done / total)
    return "█" * filled + "░" * (w - filled)


def dashboard(root: str = "pipeline"):
    root = Path(root)
    queue = root / "queue"
    hb_dir = root / "heartbeats"

    # Count per state
    states = {}
    stage_done = {s: 0 for s in STAGES}

    for state_name in ("available", "claimed", "done",
                       "failed", "review", "blocked"):
        d = queue / state_name
        if not d.exists():
            states[state_name] = 0
            continue
        count = 0
        for f in d.iterdir():
            if f.suffix != '.json':
                continue
            count += 1
            if state_name == "done":
                stage = f.stem.split('_')[0]
                if stage in stage_done:
                    stage_done[stage] += 1
        states[state_name] = count

    total_all = sum(states.values())
    total_funcs = total_all // len(STAGES) if total_all > 0 else 0

    # Active agents
    now = time.time()
    active = []
    if hb_dir.exists():
        for f in hb_dir.iterdir():
            if f.suffix != '.heartbeat':
                continue
            try:
                with open(f) as fh:
                    hb = json.load(fh)
                age = now - hb.get("last_seen", 0)
                if age < 300:
                    active.append((hb["agent_id"], int(age)))
            except (json.JSONDecodeError, KeyError):
                pass

    # Print
    t = datetime.now().strftime("%Y-%m-%d %H:%M:%S")
    print(f"\n{'═' * 55}")
    print(f"  THOR 2 PIPELINE DASHBOARD    {t}")
    print(f"{'═' * 55}")

    if total_funcs > 0:
        print(f"  Functions: ~{total_funcs:,}")
        print(f"{'─' * 55}")
        for stage in STAGES:
            done = stage_done[stage]
            pct = done / total_funcs * 100 if total_funcs else 0
            print(f"  {stage:12s} {done:5d}/{total_funcs}"
                  f"  ({pct:5.1f}%)  {bar(done, total_funcs)}")

    print(f"{'─' * 55}")
    print(f"  Available:  {states.get('available', 0):6d}")
    print(f"  Claimed:    {states.get('claimed', 0):6d}")
    print(f"  Review:     {states.get('review', 0):6d}")
    print(f"  Done:       {states.get('done', 0):6d}")
    print(f"  Failed:     {states.get('failed', 0):6d}")
    print(f"  Blocked:    {states.get('blocked', 0):6d}")
    print(f"  TOTAL:      {total_all:6d}")
    print(f"{'─' * 55}")
    print(f"  Active Agents: {len(active)}")

    for aid, age in sorted(active):
        print(f"    {aid:28s}  ({age}s ago)")

    print(f"{'═' * 55}")


if __name__ == "__main__":
    import argparse
    p = argparse.ArgumentParser()
    p.add_argument("--watch", type=int, default=0,
                   help="Refresh interval (seconds)")
    p.add_argument("--root", default="pipeline")
    args = p.parse_args()

    if args.watch > 0:
        while True:
            os.system('cls' if os.name == 'nt' else 'clear')
            dashboard(args.root)
            time.sleep(args.watch)
    else:
        dashboard(args.root)
