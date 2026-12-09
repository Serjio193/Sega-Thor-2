#!/usr/bin/env python3
"""
pipeline/tools/generate_tasks.py — Generate pipeline tasks from function_boundaries.json.

Creates 6 tasks per function (DECODE→DECOMPILE→TRANSLATE→TEST→VERIFY→REVIEW),
with correct dependencies. DECODE tasks start AVAILABLE, the rest start BLOCKED.

Usage:
  python generate_tasks.py
  python generate_tasks.py --input path/to/function_boundaries.json
  python generate_tasks.py --limit 5   # only first 5 functions (pilot)
"""

import json
import argparse
from pathlib import Path

STAGES = ["DECODE", "DECOMPILE", "TRANSLATE", "TEST", "VERIFY", "REVIEW"]

DIFFICULTY_RANGES = [
    (0,    50,   "TRIVIAL",  5),
    (50,   200,  "EASY",    10),
    (200,  500,  "MEDIUM",  20),
    (500,  1000, "HARD",    40),
    (1000, 99999,"EXPERT",  60),
]

# High-priority functions (known, already reverse-engineered)
PRIORITY_BOOST = {
    "sub_06004000": 0,   # boot entry
    "sub_06004108": 0,   # universal decompressor
    "sub_0600A0F8": 1,   # file loader
    "sub_060147D4": 1,   # sprite loader
    "sub_060784B4": 1,   # collision
    "sub_0600406C": 2,   # BSS clear
    "sub_06004076": 2,   # data copy
}

STAGE_TIME_MULT = {
    "DECODE": 0.8, "DECOMPILE": 1.0, "TRANSLATE": 1.5,
    "TEST": 1.0, "VERIFY": 0.5, "REVIEW": 0.8,
}


def classify(size: int):
    for lo, hi, diff, base_min in DIFFICULTY_RANGES:
        if lo <= size < hi:
            return diff, base_min
    return "MEDIUM", 20


def make_task(func: dict, stage: str, stage_idx: int,
              callers: list, callees: list) -> dict:
    """Create one task JSON."""
    fid = func["function_id"]
    size = func.get("byte_length", 100)
    diff, base_min = classify(size)
    est = int(base_min * STAGE_TIME_MULT.get(stage, 1.0))

    # Dependencies: each stage depends on previous
    deps = [f"{STAGES[stage_idx - 1]}_{fid}"] if stage_idx > 0 else []
    # Dependents: next stage
    dep_next = ([f"{STAGES[stage_idx + 1]}_{fid}"]
                if stage_idx < len(STAGES) - 1 else [])

    return {
        "task_id": f"{stage}_{fid}",
        "stage": stage,
        "function": fid,
        "module": func.get("module", "0TH2.BIN"),
        "address": func.get("entry_pc", "0x00000000"),
        "size_bytes": size,
        "block_count": func.get("block_count", 1),
        "is_leaf": func.get("is_leaf", False),
        "state": "AVAILABLE" if stage_idx == 0 else "BLOCKED",
        "priority": PRIORITY_BOOST.get(fid, 5),
        "difficulty": diff,
        "estimated_minutes": est,
        "dependencies": deps,
        "dependents": dep_next,
        "claim": None,
        "history": [],
        "retry_count": 0,
        "callers": callers,
        "callees": callees,
        "input_artifacts": {},
        "output_artifacts": {},
        "quality_gate": {
            "compiles": None,
            "tests_pass": None,
            "shadow_match": None,
            "review_ok": None,
        },
    }


def load_call_graph(path: str) -> dict:
    """Load call graph and build caller/callee lookup."""
    callers_map = {}  # func -> [callers]
    callees_map = {}  # func -> [callees]
    try:
        with open(path) as f:
            cg = json.load(f)
        for edge in cg.get("edges", []):
            if isinstance(edge, dict):
                src = edge.get("caller", "")
                dst = edge.get("callee", "")
            elif isinstance(edge, list) and len(edge) >= 2:
                src, dst = edge[0], edge[1]
            else:
                continue
            callees_map.setdefault(src, []).append(dst)
            callers_map.setdefault(dst, []).append(src)
    except (FileNotFoundError, json.JSONDecodeError):
        pass
    return callers_map, callees_map


def main():
    p = argparse.ArgumentParser(
        description="Generate pipeline tasks from function_boundaries.json")
    p.add_argument("--input", default=None,
                   help="Path to function_boundaries.json")
    p.add_argument("--callgraph", default=None,
                   help="Path to call_graph.json")
    p.add_argument("--output", default="pipeline/queue",
                   help="Output queue directory")
    p.add_argument("--limit", type=int, default=0,
                   help="Limit to first N functions (0=all)")
    args = p.parse_args()

    # Find input files
    input_path = args.input
    if not input_path:
        candidates = [
            "workstreams/T2-ASM-06/function_boundaries.json",
            "data/function_boundaries_v4.json",
            "data/function_boundaries.json",
        ]
        for c in candidates:
            if Path(c).exists():
                input_path = c
                break
    if not input_path or not Path(input_path).exists():
        print(f"ERROR: function_boundaries.json not found")
        return 1

    cg_path = args.callgraph
    if not cg_path:
        candidates = [
            "workstreams/T2-ASM-06/call_graph.json",
            "data/call_graph.json",
        ]
        for c in candidates:
            if Path(c).exists():
                cg_path = c
                break

    # Load data
    with open(input_path) as f:
        data = json.load(f)

    functions = data.get("functions", data) if isinstance(data, dict) else data
    total_funcs = len(functions)
    print(f"Loaded {total_funcs} functions from {input_path}")

    callers_map, callees_map = {}, {}
    if cg_path and Path(cg_path).exists():
        callers_map, callees_map = load_call_graph(cg_path)
        print(f"Loaded call graph from {cg_path}")

    if args.limit > 0:
        functions = functions[:args.limit]
        print(f"Limited to first {args.limit} functions (pilot mode)")

    # Create output dirs
    avail_dir = Path(args.output) / "available"
    blocked_dir = Path(args.output) / "blocked"
    avail_dir.mkdir(parents=True, exist_ok=True)
    blocked_dir.mkdir(parents=True, exist_ok=True)

    # Generate tasks
    created = 0
    for func in functions:
        fid = func["function_id"]
        callers = callers_map.get(fid, [])
        callees = callees_map.get(fid, [])

        for i, stage in enumerate(STAGES):
            task = make_task(func, stage, i, callers, callees)
            fname = f"{task['task_id']}.json"

            if i == 0:
                dest = avail_dir / fname
            else:
                dest = blocked_dir / fname

            with open(dest, 'w') as f:
                json.dump(task, f, indent=2)
            created += 1

    n_avail = len(functions)
    n_blocked = created - n_avail

    print(f"\n{'='*50}")
    print(f"Generated {created} tasks for {len(functions)} functions")
    print(f"  Available (DECODE): {n_avail}")
    print(f"  Blocked (waiting):  {n_blocked}")
    print(f"  Stages per func:    {len(STAGES)}")
    print(f"{'='*50}")

    # Write summary
    summary = {
        "generated_at": __import__('datetime').datetime.now(
            __import__('datetime').timezone.utc).isoformat(),
        "source": input_path,
        "total_functions": len(functions),
        "total_tasks": created,
        "available": n_avail,
        "blocked": n_blocked,
        "stages": STAGES,
    }
    summary_path = Path(args.output).parent / "metrics" / "generation_summary.json"
    summary_path.parent.mkdir(parents=True, exist_ok=True)
    with open(summary_path, 'w') as f:
        json.dump(summary, f, indent=2)
    print(f"Summary: {summary_path}")

    return 0


if __name__ == "__main__":
    exit(main())
