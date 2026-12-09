#!/usr/bin/env python3
"""
pipeline/tools/reset_failed_tasks.py — Re-queue failed DECODE tasks.

The first decode pass rejected 2,689 functions because the agent
checked `module_byte_ownership_v3.json` and found UNKNOWN entry
points.  This was overly strict: all 3,019 functions listed in
`function_boundaries.json` are valid decode candidates — they come
from confirmed analysis.

This script moves failed DECODE tasks back to available/ so a new
agent run (using agent_runner.py) can process them.  It also
optionally re-queues DECOMPILE/TRANSLATE/TEST tasks whose DECODE
dependency is already done but that failed themselves.

Usage:
  python reset_failed_tasks.py                    # re-queue failed DECODEs
  python reset_failed_tasks.py --stage TRANSLATE  # re-queue failed TRANSLATEs
  python reset_failed_tasks.py --all              # re-queue ALL failed
  python reset_failed_tasks.py --dry-run          # just count
"""

import json
import argparse
from pathlib import Path
from datetime import datetime, timezone


def main():
    p = argparse.ArgumentParser(
        description="Re-queue failed pipeline tasks")
    p.add_argument("--stage", default="DECODE",
                   help="Stage to re-queue (DECODE|DECOMPILE|"
                        "TRANSLATE|TEST|ALL)")
    p.add_argument("--all", action="store_true",
                   help="Re-queue all stages")
    p.add_argument("--root", default="pipeline",
                   help="Pipeline root directory")
    p.add_argument("--only-code", action="store_true",
                   help="Only re-queue if entry is CODE class")
    p.add_argument("--dry-run", action="store_true")
    args = p.parse_args()

    root = Path(args.root)
    failed_dir = root / "queue" / "failed"
    avail_dir = root / "queue" / "available"
    done_dir = root / "queue" / "done"

    if not failed_dir.exists():
        print("No failed/ directory found")
        return

    stages = (
        ["DECODE", "DECOMPILE", "TRANSLATE", "TEST",
         "VERIFY", "REVIEW"]
        if args.all
        else [args.stage]
    )

    # Load ownership if --only-code
    own_check = None
    if args.only_code:
        import bisect
        own_path = Path(
            "workstreams/T2-ASM-10/"
            "module_byte_ownership_v3.json")
        if own_path.exists():
            data = json.load(open(own_path))
            intervals = {}
            for mname, mdata in data.get("modules", {}).items():
                ilist = []
                for intv in mdata.get("intervals", []):
                    s = int(intv["runtime_start"], 16)
                    e = int(intv["runtime_end_exclusive"], 16)
                    ilist.append(
                        (s, e, intv["ownership_class"]))
                ilist.sort()
                intervals[mname] = ilist
            own_check = (intervals, bisect)

    now_iso = datetime.now(timezone.utc).isoformat()
    moved = 0
    skipped = 0

    for stage in stages:
        prefix = f"{stage}_"
        for f in sorted(failed_dir.iterdir()):
            if not f.name.startswith(prefix):
                continue
            if f.suffix != ".json":
                continue

            with open(f) as fh:
                task = json.load(fh)

            # Check dependency: for non-DECODE stages,
            # the DECODE must be done
            if stage != "DECODE":
                fid = task.get("function", "")
                decode_done = done_dir / f"DECODE_{fid}.json"
                if not decode_done.exists():
                    skipped += 1
                    continue

            # Check ownership if requested
            if own_check and stage == "DECODE":
                intervals, bisect_mod = own_check
                addr = int(task.get("address", "0"), 16)
                mod = task.get("module", "0TH2.BIN")
                ilist = intervals.get(mod, [])
                idx = bisect_mod.bisect_right(
                    ilist, (addr, float("inf"), "")) - 1
                cls = "NOT_FOUND"
                if idx >= 0:
                    s, e, c = ilist[idx]
                    if s <= addr < e:
                        cls = c
                if cls != "CODE":
                    skipped += 1
                    continue

            # Reset task state
            task["state"] = "AVAILABLE"
            task["claim"] = None
            task.setdefault("history", []).append({
                "event": "REQUEUED",
                "timestamp": now_iso,
                "reason": "reset_failed_tasks.py",
            })

            if args.dry_run:
                moved += 1
                continue

            dest = avail_dir / f.name
            with open(dest, "w") as fh:
                json.dump(task, fh, indent=2)
            f.unlink()
            moved += 1

    action = "Would move" if args.dry_run else "Moved"
    print(f"{action} {moved} tasks back to available/")
    print(f"Skipped {skipped} (dependency not met"
          f" or not CODE)")


if __name__ == "__main__":
    main()
