#!/usr/bin/env python3
"""Explore the Windows AOT probe from a pinned root using replayable input branches."""

from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
from contextlib import closing
import json
from pathlib import Path
import sqlite3
import sys

ROOT = Path(__file__).resolve().parents[2]
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

from tools.aot_windows_smoke import run_gameplay_suite as gameplay


# Ordered actions are fixed for a database. STEP takes active-low Saturn pad bytes.
ACTIONS = [
    ("right", "STEP 10 7F"),
    ("down", "STEP 200 DF"),
    ("left", "STEP 20 BF"),
    ("up", "STEP 20 EF"),
    ("attack", "STEP 20 FD"),
    ("wait", "STEP 20 FF"),
]
INTERACT_ACTIONS = [
    ("right_long", "STEP 60 7F"),
    ("down_long", "STEP 200 DF"),
    ("left_long", "STEP 60 BF"),
    ("up_long", "STEP 60 EF"),
    ("interact", "STEP 20 FD"),
    ("pause", "STEP 15 F7"),
]
COMBAT_ACTIONS = [
    ("right_long", "STEP 60 7F"),
    ("down_long", "STEP 60 DF"),
    ("left_long", "STEP 60 BF"),
    ("up_long", "STEP 60 EF"),
    ("sword", "STEP 10 FE"),
    ("jump", "STEP 10 FD"),
]
ACTION_SETS = {"default": ACTIONS, "interact": INTERACT_ACTIONS, "combat": COMBAT_ACTIONS}

SCHEMA = """
CREATE TABLE IF NOT EXISTS campaign (id INTEGER PRIMARY KEY CHECK (id = 1), config TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS branch (
    id INTEGER PRIMARY KEY, parent INTEGER REFERENCES branch(id), depth INTEGER NOT NULL,
    action INTEGER, trace TEXT, failure TEXT, priority INTEGER NOT NULL DEFAULT 0,
    UNIQUE (parent, action)
);
CREATE INDEX IF NOT EXISTS pending ON branch (depth, priority DESC, id)
    WHERE trace IS NULL AND failure IS NULL;
CREATE TABLE IF NOT EXISTS cell (
    stage INTEGER, room INTEGER, x INTEGER, y INTEGER, first_branch INTEGER NOT NULL,
    PRIMARY KEY (stage, room, x, y)
);
CREATE TABLE IF NOT EXISTS transition (
    stage INTEGER, room INTEGER, next_stage INTEGER, next_room INTEGER, first_branch INTEGER NOT NULL,
    PRIMARY KEY (stage, room, next_stage, next_room)
);
CREATE TABLE IF NOT EXISTS gameplay_state (
    hp INTEGER, mp INTEGER, keys INTEGER, spr TEXT, inv TEXT, flg TEXT, ehp INTEGER, pc TEXT, first_branch INTEGER NOT NULL,
    PRIMARY KEY (hp, mp, keys, spr, inv, flg, ehp, pc)
);
"""


def init(db, config):
    """Pin the exact inputs and create the single root job on first use."""
    db.executescript(SCHEMA)
    db.execute("BEGIN IMMEDIATE")
    try:
        saved = db.execute("SELECT config FROM campaign WHERE id = 1").fetchone()
        if saved is None:
            db.execute("INSERT INTO campaign VALUES (1, ?)", (json.dumps(config),))
            db.execute("INSERT INTO branch(id, depth) VALUES (1, 0)")
        elif saved[0] != json.dumps(config):
            raise ValueError("campaign configuration or binary/input identity changed")
        db.commit()
    except BaseException:
        db.rollback()
        raise


def path_actions(db, branch_id):
    """Return the root-relative action IDs for one branch."""
    path = []
    while branch_id is not None:
        row = db.execute("SELECT parent, action FROM branch WHERE id = ?", (branch_id,)).fetchone()
        if row is None:
            raise ValueError(f"unknown branch {branch_id}")
        branch_id, action = row
        if action is not None:
            path.append(action)
    return list(reversed(path))


def divergence(expected, actual):
    """Return the first differing sample and fields, or None for an exact match."""
    for index, (left, right) in enumerate(zip(expected, actual)):
        if left != right:
            fields = {
                key: {"expected": left.get(key), "actual": right.get(key)}
                for key in sorted(left.keys() | right.keys())
                if left.get(key) != right.get(key)
            }
            return {"sample": index, "frame": left["frame"], "fields": fields}
    if len(expected) != len(actual):
        return {"expected_samples": len(expected), "actual_samples": len(actual)}
    return None


def find_ancestor_ckpt(db, ckpt_dir, branch_id):
    """Return (anc_depth, ckpt_path) for the nearest ancestor with a saved checkpoint."""
    if ckpt_dir is None or branch_id is None:
        return None
    cur = branch_id
    while cur is not None:
        row = db.execute("SELECT parent, depth FROM branch WHERE id = ?", (cur,)).fetchone()
        if row is None:
            break
        parent, depth = row
        candidate = ckpt_dir / f"b_{cur:05d}.ckpt"
        if candidate.is_file():
            return depth, candidate.resolve()
        cur = parent
    return None


def sample(
    inputs,
    config,
    path,
    prefix=None,
    ckpt_dir=None,
    branch_id=None,
    ancestor_ckpt=None,
    save_ckpt=False,
):
    """Run the journal from cold boot or ancestor checkpoint and require one observation per STEP."""
    anc_depth, anc_path = ancestor_ckpt if ancestor_ckpt is not None else (None, None)
    tail_actions = path[anc_depth:] if anc_depth is not None else path
    action_cmds = [config["actions"][action][1] for action in tail_actions]
    load_cmds = [f"LOAD_FILE {anc_path}"] if anc_path is not None else []
    tmp_ckpt = None
    save_cmds = []
    if save_ckpt and ckpt_dir is not None and branch_id is not None:
        ckpt_dir.mkdir(parents=True, exist_ok=True)
        tmp_ckpt = (ckpt_dir / f".tmp_b_{branch_id:05d}.ckpt").resolve()
        save_cmds = [f"SAVE_FILE {tmp_ckpt}"]

    commands = config["root_steps"] + load_cmds + action_cmds + save_cmds
    frames = [int(config["cli"][-1])]
    for command in config["root_steps"]:
        if command.startswith("STEP "):
            frames.append(frames[-1] + int(command.split()[1]))
    root_state_count = len(frames)
    if anc_depth is not None and prefix is not None:
        frames.append(prefix[anc_depth]["frame"])
        base_frame = prefix[anc_depth]["frame"]
    else:
        base_frame = frames[-1]
    for command in action_cmds:
        base_frame += int(command.split()[1])
        frames.append(base_frame)

    run = gameplay.run_once(*inputs, config["cli"], commands + ["QUIT"])
    if run["returncode"] != 0:
        if tmp_ckpt is not None:
            tmp_ckpt.unlink(missing_ok=True)
        return [], {"kind": "probe_exit", "code": run["returncode"]}
    if run["witness_error"]:
        if tmp_ckpt is not None:
            tmp_ckpt.unlink(missing_ok=True)
        return [], {"kind": "invalid_module_witness"}
    stops = [line for line in run["vslice_lines"] if line.startswith("VSLICE_BOOT stop=")]
    if (len(stops) != 1 or not stops[0].startswith("VSLICE_BOOT stop=EXC:pipe_quit ")
            or f" vbout={frames[-1]} " not in stops[0]):
        if tmp_ckpt is not None:
            tmp_ckpt.unlink(missing_ok=True)
        return [], {"kind": "unexpected_probe_stop"}
    lines = run["pipe_lines"]
    allowed_ok = set()
    if any(c.startswith("WARP ") for c in config["root_steps"]):
        allowed_ok.add("PIPE_OK WARP ")
    if anc_path is not None:
        allowed_ok.add("PIPE_OK LOAD_FILE ")
    if tmp_ckpt is not None:
        allowed_ok.add("PIPE_OK SAVE_FILE ")
    state_lines = []
    for line in lines:
        if gameplay.PIPE_STATE_RE.fullmatch(line):
            state_lines.append(line)
        elif gameplay.PIPE_GAME_RE.fullmatch(line) or any(line.startswith(pfx) for pfx in allowed_ok):
            continue
        else:
            if tmp_ckpt is not None:
                tmp_ckpt.unlink(missing_ok=True)
            return [], {"kind": "invalid_pipe_response"}

    received = [int(gameplay.PIPE_STATE_RE.fullmatch(line)[1]) for line in state_lines]
    expected_received = frames if anc_depth is None else frames[:root_state_count] + frames[root_state_count + 1:]
    if received != expected_received:
        if tmp_ckpt is not None:
            tmp_ckpt.unlink(missing_ok=True)
        return [], {"kind": "sample_sequence", "expected": expected_received, "actual": received}

    if anc_depth is not None and prefix is not None:
        tail_frames = frames[root_state_count + 1:]
        trace = list(prefix[:anc_depth + 1]) + [run["states"][frame] for frame in tail_frames]
    else:
        trace = [run["states"][frame] for frame in frames[root_state_count - 1:]]

    root_check = config["root_check"]
    _, failure = gameplay.evaluate_checks([root_check], {trace[0]["frame"]: trace[0]})
    if failure:
        if tmp_ckpt is not None:
            tmp_ckpt.unlink(missing_ok=True)
        return trace, {"kind": "root_mismatch", "detail": failure}
    if prefix is not None:
        difference = divergence(prefix, trace[:len(prefix)])
        if difference:
            if tmp_ckpt is not None:
                tmp_ckpt.unlink(missing_ok=True)
            return trace, {"kind": "prefix_divergence", "first_difference": difference}
    if tmp_ckpt is not None and tmp_ckpt.is_file():
        # Only retain checkpoints at the same main-loop call stack (pc, sp) as root so LOAD_FILE never mismatches.
        if trace[-1].get("pc") == trace[0].get("pc") and trace[-1].get("sp") == trace[0].get("sp"):
            final_ckpt = ckpt_dir / f"b_{branch_id:05d}.ckpt"
            tmp_ckpt.replace(final_ckpt)
        else:
            tmp_ckpt.unlink(missing_ok=True)
    return trace, None


def record(db, branch_id, depth, trace, failure, max_depth, action_count):
    """Publish one result and its new frontier entries in the current transaction."""
    db.execute("UPDATE branch SET trace = ?, failure = ? WHERE id = ?", (
        json.dumps(trace), json.dumps(failure) if failure else None, branch_id,
    ))
    if failure:
        return
    state = trace[-1]
    room = state["st"], state["rm"]
    cell = (*room, state["x"] // 16, state["y"] // 16)
    novel = db.execute("INSERT OR IGNORE INTO cell VALUES (?, ?, ?, ?, ?)", (*cell, branch_id)).rowcount
    gkey = (
        state.get("hp", -1), state.get("mp", -1), state.get("keys", -1),
        state.get("spr", ""), state.get("inv", ""), state.get("flg", ""), state.get("ehp", -1), state.get("pc", ""),
    )
    novel_game = db.execute(
        "INSERT OR IGNORE INTO gameplay_state VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)", (*gkey, branch_id),
    ).rowcount
    if depth:
        before = trace[-2]["st"], trace[-2]["rm"]
        if before != room:
            db.execute("INSERT OR IGNORE INTO transition VALUES (?, ?, ?, ?, ?)", (*before, *room, branch_id))
    if depth < max_depth:
        prio = novel + novel_game
        db.executemany(
            "INSERT INTO branch(parent, depth, action, priority) VALUES (?, ?, ?, ?)",
            ((branch_id, depth + 1, action, prio) for action in range(action_count)),
        )


def explore(db, config, run, budget, workers, ckpt_dir=None):
    """Work in bounded batches. Only the coordinator writes the shared archive."""
    completed = 0
    with ThreadPoolExecutor(max_workers=workers) as pool:
        while completed < budget:
            # A second coordinator waits or fails busy. A process loss rolls back the batch.
            db.execute("BEGIN IMMEDIATE")
            try:
                rows = db.execute(
                    "SELECT id, depth, parent, priority FROM branch WHERE trace IS NULL AND failure IS NULL "
                    "AND depth = (SELECT min(depth) FROM branch WHERE trace IS NULL AND failure IS NULL) "
                    "ORDER BY depth, priority DESC, id LIMIT ?", (min(workers, budget - completed),),
                ).fetchall()
                if not rows:
                    db.commit()
                    break
                jobs = []
                for branch_id, depth, parent, priority in rows:
                    prefix = None
                    if parent is not None:
                        prefix = json.loads(db.execute("SELECT trace FROM branch WHERE id = ?", (parent,)).fetchone()[0])
                    anc = find_ancestor_ckpt(db, ckpt_dir, parent)
                    save_ckpt = (ckpt_dir is not None and (depth == 0 or priority > 0))
                    if ckpt_dir is not None:
                        future = pool.submit(
                            run, path_actions(db, branch_id), prefix,
                            branch_id=branch_id, ancestor_ckpt=anc, save_ckpt=save_ckpt,
                        )
                    else:
                        future = pool.submit(run, path_actions(db, branch_id), prefix)
                    jobs.append((branch_id, depth, future))
                for branch_id, depth, future in jobs:
                    trace, failure = future.result()
                    record(db, branch_id, depth, trace, failure, config["max_depth"], len(config["actions"]))
                db.commit()
                completed += len(rows)
            except BaseException:
                db.rollback()
                raise
    return completed


def report(db):
    """Summarize sample-based exploration without assuming a reachable-content denominator."""
    attempted, failed, pending = db.execute(
        "SELECT count(trace), count(failure), count(*) - count(trace) FROM branch"
    ).fetchone()
    return {
        "attempted": attempted, "failed": failed, "pending": pending,
        "recent_failures": [
            {"branch": branch_id, **json.loads(failure)}
            for branch_id, failure in db.execute(
                "SELECT id, failure FROM branch WHERE failure IS NOT NULL ORDER BY id DESC LIMIT 20"
            )
        ],
        "cells": db.execute("SELECT count(*) FROM cell").fetchone()[0],
        "gameplay_states": db.execute("SELECT count(*) FROM gameplay_state").fetchone()[0],
        "rooms": db.execute("SELECT DISTINCT stage, room FROM cell ORDER BY stage, room").fetchall(),
        "transitions": [
            {"from": (st, rm), "to": (nst, nrm), "first_branch": branch_id}
            for st, rm, nst, nrm, branch_id in db.execute("SELECT * FROM transition ORDER BY first_branch")
        ],
        "reachable_content_denominator": None,
        "comparison": "native sampled telemetry",
    }


def replay(db, config, run, branch_id):
    """Repeat an attempted branch and compare its archived samples and failure."""
    row = db.execute(
        "SELECT trace, failure, parent FROM branch WHERE id = ?", (branch_id,),
    ).fetchone()
    if row is None or row[0] is None:
        raise ValueError(f"branch {branch_id} has no archived attempt")
    path = path_actions(db, branch_id)
    expected = json.loads(row[0])
    expected_failure = json.loads(row[1]) if row[1] is not None else None
    prefix = None
    if row[2] is not None:
        prefix = json.loads(db.execute("SELECT trace FROM branch WHERE id = ?", (row[2],)).fetchone()[0])
    trace, failure = run(path, prefix)
    difference = divergence(expected, trace)
    return {
        "branch": branch_id, "journal": [config["actions"][action][1] for action in path],
        "frames": [state["frame"] for state in trace],
        "match": failure == expected_failure and difference is None,
        "first_difference": difference, "failure": failure, "expected_failure": expected_failure,
    }


def main():
    """Run or resume a bounded campaign, or reproduce one archived branch."""
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument("--db", type=Path, required=True)
    cli.add_argument("--exe", type=Path, default=gameplay.DEFAULT_WORK_ROOT / "run/oth2_vertical_slice_probe.exe")
    cli.add_argument("--bin", type=Path, default=gameplay.DEFAULT_RETAIL_DIR / "0TH2.BIN")
    cli.add_argument("--iso", type=Path, default=gameplay.DEFAULT_WORK_ROOT / "oth2_disc.iso")
    cli.add_argument("--budget", type=int, default=25, help="Maximum branches attempted in this invocation")
    cli.add_argument("--workers", type=int, default=2)
    cli.add_argument("--max-depth", type=int, default=2)
    cli.add_argument("--root-preset", choices=("sanctuary", "courtyard", "stage2", "stage3", "stage4", "room03"), default="sanctuary")
    cli.add_argument("--action-set", choices=sorted(ACTION_SETS), default="default")
    cli.add_argument("--ckpt-dir", type=Path, help="Optional directory to save/resume root and novel-cell checkpoints")
    cli.add_argument("--replay", type=int, metavar="BRANCH_ID")
    args = cli.parse_args()
    if min(args.budget, args.workers) < 1 or args.max_depth < 0:
        cli.error("budget and workers must be positive and max-depth nonnegative")
    if args.replay is not None and not args.db.is_file():
        cli.error("--replay requires an existing campaign database")
    inputs = tuple(path.resolve() for path in (args.exe, args.bin, args.iso))
    try:
        hashes = dict(zip(("probe", "bin", "disc"), map(gameplay.sha256_file, inputs)))
        if "MISSING" in hashes.values():
            raise ValueError("probe executable, 0TH2.BIN and disc image are required")
        scenarios = gameplay.build_default_scenarios()
        preset_map = {
            "sanctuary": (scenarios[0], 0),
            "courtyard": (scenarios[0], 2),
            "stage2": (scenarios[7], 0),
            "stage3": (scenarios[1], 1),
            "stage4": (scenarios[4], 1),
            "room03": (scenarios[8], 1),
        }
        route, target_idx = preset_map[args.root_preset]
        root_check = route["checks"][target_idx]
        root_steps = []
        frame = int(route["cli_args"][-1])
        for command in route["pipe_commands"]:
            if frame == root_check["frame"]:
                break
            if command.startswith("STEP "):
                frame += int(command.split()[1])
                root_steps.append(command)
            elif command.startswith("WARP "):
                root_steps.append(command)
            elif command.startswith("SAVE_FILE "):
                continue
            else:
                raise ValueError(f"unsupported root command: {command}")
        if frame != root_check["frame"]:
            raise ValueError("root preset is no longer at a STEP boundary")
        config = {
            "schema": 1, "hashes": hashes, "cli": route["cli_args"],
            "root_preset": args.root_preset,
            "root_steps": root_steps, "root_check": root_check,
            "actions": ACTION_SETS[args.action_set], "max_depth": args.max_depth,
        }
        with closing(sqlite3.connect(args.db)) as db:
            db.execute("PRAGMA foreign_keys = ON")
            init(db, config)

            def run(path, prefix, **kwargs):
                return sample(inputs, config, path, prefix, ckpt_dir=args.ckpt_dir, **kwargs)

            if args.replay is not None:
                result = replay(db, config, run, args.replay)
                print(json.dumps(result, indent=2))
                return 0 if result["match"] else 1
            completed = explore(db, config, run, args.budget, args.workers, ckpt_dir=args.ckpt_dir)
            result = report(db)
            result["attempted_this_run"] = completed
            print(json.dumps(result, indent=2))
            return 1 if result["failed"] else 0
    except (OSError, sqlite3.Error, ValueError) as exc:
        print(f"ACE-100: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
