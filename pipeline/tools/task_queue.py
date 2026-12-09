#!/usr/bin/env python3
"""
pipeline/tools/task_queue.py — Central task queue with atomic file locks.

Cross-platform (Windows/Linux). O_CREAT|O_EXCL guarantees no two agents
can claim the same task.

Usage:
  python task_queue.py claim DECODE --agent cursor_01
  python task_queue.py submit DECODE_sub_06004000 --agent cursor_01
  python task_queue.py fail DECODE_sub_06004000 --agent cursor_01 --reason "..."
  python task_queue.py heartbeat --agent cursor_01
  python task_queue.py cleanup
  python task_queue.py status
"""

import os
import sys
import json
import time
import uuid
import argparse
import subprocess
from pathlib import Path
from datetime import datetime, timezone

AUTO_STAGE_ORDER = ("GAMEPLAY", "VERIFY", "TEST", "TRANSLATE", "DECOMPILE", "DECODE", "REVIEW", "RESEARCH")


def atomic_create_lock(lock_path: str, lock_data: dict) -> bool:
    """Atomically create a lock file. Returns True if WE created it."""
    try:
        fd = os.open(lock_path, os.O_CREAT | os.O_EXCL | os.O_WRONLY, 0o644)
        os.write(fd, json.dumps(lock_data, indent=2).encode('utf-8'))
        os.close(fd)
        return True
    except (FileExistsError, OSError) as e:
        if isinstance(e, FileExistsError):
            return False
        if e.errno == 17 or getattr(e, 'winerror', 0) == 183:
            return False
        raise


class TaskQueue:
    """File-based task queue with atomic locking."""

    STALE_TIMEOUT = 1800  # 30 min
    MAX_RETRIES = 3

    def __init__(self, pipeline_dir: str = "pipeline"):
        self.root = Path(pipeline_dir)
        self.dirs = {
            s: self.root / "queue" / s
            for s in ("available", "claimed", "done",
                      "failed", "review", "blocked")
        }
        self.locks = self.root / "locks"
        self.heartbeats = self.root / "heartbeats"
        self.metrics = self.root / "metrics"
        self.agents_dir = self.root / "agents"

    def ensure_dirs(self):
        for d in self.dirs.values():
            d.mkdir(parents=True, exist_ok=True)
        for d in (self.locks, self.heartbeats, self.metrics,
                  self.agents_dir):
            d.mkdir(parents=True, exist_ok=True)

    # ── CLAIM ─────────────────────────────────────────────

    def claim_task(self, agent_id: str, stage: str) -> dict | None:
        """Atomically claim one task. stage='AUTO' or 'ALL' tries all stages in priority order."""
        if stage in ("AUTO", "ALL"):
            self.cleanup_stale()
            for st in AUTO_STAGE_ORDER:
                t = self.claim_task(agent_id, st)
                if t is not None:
                    return t
            return None

        avail = self.dirs["available"]
        prefix = f"{stage}_"

        # Collect candidates
        raw_candidates = [
            f for f in avail.iterdir()
            if f.suffix == '.json' and f.name.startswith(prefix)
        ]
        if not raw_candidates:
            return None

        # Sort by priority (0 is highest), then module (0TH2.BIN first), then name
        def sort_key(path):
            try:
                with open(path) as fh:
                    data = json.load(fh)
                prio = data.get("priority", 99)
                mod = 0 if data.get("module") == "0TH2.BIN" else 1
                return (prio, mod, path.name)
            except Exception:
                return (99, 1, path.name)

        candidates = sorted(raw_candidates, key=sort_key)

        now = time.time()
        now_iso = datetime.now(timezone.utc).isoformat()
        lock_id = str(uuid.uuid4())[:8]

        for task_path in candidates:
            lock_path = str(self.locks / (task_path.name + ".lock"))
            lock_data = {
                "agent_id": agent_id,
                "lock_id": lock_id,
                "claimed_at": now,
                "claimed_iso": now_iso,
            }

            if not atomic_create_lock(lock_path, lock_data):
                continue

            try:
                with open(task_path) as fh:
                    task = json.load(fh)

                if any(
                    event.get("event") == "STAGE_UNSUPPORTED" and event.get("agent_id") == agent_id
                    for event in task.get("history", [])
                ):
                    Path(lock_path).unlink()
                    continue

                task["state"] = "CLAIMED"
                task["claim"] = lock_data
                task.setdefault("history", []).append({
                    "event": "CLAIMED",
                    "agent_id": agent_id,
                    "timestamp": now_iso,
                })

                dest = self.dirs["claimed"] / task_path.name
                with open(dest, 'w') as fh:
                    json.dump(task, fh, indent=2)
                task_path.unlink()

                self.update_heartbeat(agent_id)
                return task

            except Exception:
                try:
                    os.remove(lock_path)
                except OSError:
                    pass
                raise

        return None

    # ── SUBMIT ────────────────────────────────────────────

    def submit_task(self, agent_id: str, task_id: str,
                    result: dict = None,
                    auto_verified: bool = False) -> bool:
        """Submit completed task. Moves to done/ or review/."""
        fname = f"{task_id}.json"
        claimed = self.dirs["claimed"] / fname
        if not claimed.exists():
            print(f"[ERROR] {task_id} not in claimed/")
            return False

        with open(claimed) as fh:
            task = json.load(fh)

        if task.get("claim", {}).get("agent_id") != agent_id:
            print(f"[ERROR] {agent_id} does not own {task_id}")
            return False

        if auto_verified and not self._verify_gate(task):
            return False

        now_iso = datetime.now(timezone.utc).isoformat()
        task["state"] = "DONE" if auto_verified else "SUBMITTED"
        task["result"] = result or {}
        task.setdefault("history", []).append({
            "event": "SUBMITTED",
            "agent_id": agent_id,
            "timestamp": now_iso,
            "auto_verified": auto_verified,
        })

        dest_key = "done" if auto_verified else "review"
        with open(self.dirs[dest_key] / fname, 'w') as fh:
            json.dump(task, fh, indent=2)
        claimed.unlink()

        lock = self.locks / (fname + ".lock")
        if lock.exists():
            lock.unlink()

        self._unblock_dependents(task)
        return True

    # ── FAIL ──────────────────────────────────────────────

    def fail_task(self, agent_id: str, task_id: str,
                  reason: str) -> bool:
        """Mark task failed. Move to failed/ to avoid blocking the queue."""
        fname = f"{task_id}.json"
        claimed = self.dirs["claimed"] / fname
        if not claimed.exists():
            return False

        with open(claimed) as fh:
            task = json.load(fh)

        unsupported_stage = (
            task.get("stage") in ("GAMEPLAY", "RESEARCH")
            and reason.casefold() == f"unknown_stage_{task['stage'].lower()}"
        ) or (
            task.get("scope", {}).get("kind") == "RECONCILED_FUNCTION"
            and reason.casefold() == "invalid_scope"
        )
        if unsupported_stage and (task.get("claim") or {}).get("agent_id") != agent_id:
            return False
        retries = task.get("retry_count", 0) + int(not unsupported_stage)
        task["retry_count"] = retries
        task["claim"] = None
        task["state"] = "AVAILABLE" if unsupported_stage else "FAILED"
        task.setdefault("history", []).append({
            "event": "STAGE_UNSUPPORTED" if unsupported_stage else "FAILED",
            "agent_id": agent_id,
            "timestamp": datetime.now(timezone.utc).isoformat(),
            "reason": reason,
            "retry": retries,
        })

        dest = self.dirs[task["state"].lower()]
        with open(dest / fname, 'w') as fh:
            json.dump(task, fh, indent=2)
        claimed.unlink()

        lock = self.locks / (fname + ".lock")
        if lock.exists():
            lock.unlink()
        return True

    # ── HEARTBEAT ─────────────────────────────────────────

    def update_heartbeat(self, agent_id: str):
        hb = {
            "agent_id": agent_id,
            "last_seen": time.time(),
            "last_seen_iso": datetime.now(timezone.utc).isoformat(),
            "pid": os.getpid(),
            "hostname": os.environ.get(
                "COMPUTERNAME",
                os.environ.get("HOSTNAME", "unknown")),
        }
        path = self.heartbeats / f"{agent_id}.heartbeat"
        with open(path, 'w') as fh:
            json.dump(hb, fh, indent=2)

    # ── CLEANUP ───────────────────────────────────────────

    def cleanup_stale(self, timeout: int = None) -> int:
        """Unlock tasks whose agent heartbeat expired."""
        if timeout is None:
            timeout = self.STALE_TIMEOUT
        now = time.time()
        freed = 0

        for f in list(self.dirs["claimed"].iterdir()):
            if f.suffix != '.json':
                continue
            with open(f) as fh:
                task = json.load(fh)

            aid = task.get("claim", {}).get("agent_id", "")
            hb_path = self.heartbeats / f"{aid}.heartbeat"
            stale = True
            if hb_path.exists():
                with open(hb_path) as fh:
                    hb = json.load(fh)
                if now - hb.get("last_seen", 0) < timeout:
                    stale = False

            if stale:
                task["state"] = "AVAILABLE"
                task["claim"] = None
                task.setdefault("history", []).append({
                    "event": "STALE_UNLOCK",
                    "agent_id": aid,
                    "timestamp": datetime.now(timezone.utc).isoformat(),
                })
                with open(self.dirs["available"] / f.name, 'w') as fh:
                    json.dump(task, fh, indent=2)
                f.unlink()
                lock = self.locks / (f.name + ".lock")
                if lock.exists():
                    lock.unlink()
                freed += 1
                print(f"  [STALE] {f.name} freed (agent: {aid})")
        return freed

    # ── STATUS ────────────────────────────────────────────

    def get_status(self) -> dict:
        counts = {}
        for name, d in self.dirs.items():
            counts[name] = sum(1 for f in d.iterdir()
                               if f.suffix == '.json')
        now = time.time()
        active = sum(
            1 for f in self.heartbeats.iterdir()
            if f.suffix == '.heartbeat'
            and now - json.load(open(f)).get("last_seen", 0) < 300
        )
        return {"counts": counts, "active_agents": active,
                "total_tasks": sum(counts.values())}

    # ── INTERNAL ──────────────────────────────────────────

    def _verify_gate(self, task: dict) -> bool:
        """Fail-closed artifact & differential gate before marking a task DONE."""
        stage = task.get("stage", "")
        fid = task.get("function", "")
        art = self.root / "artifacts"
        if stage == "RESEARCH":
            try:
                report = json.loads((art / "research" / fid / "report.json").read_text(encoding="utf-8"))
                items = report["items"]
                expected_ids = {item["id"] for item in task["scope"]["items"]}
                if (report["task_id"] != task["task_id"] or not isinstance(items, dict)
                        or not expected_ids or set(items) != expected_ids):
                    raise ValueError("report must cover every assigned item exactly once")
                for item_id, result in items.items():
                    if result["status"] not in ("supported", "blocked", "rejected"):
                        raise ValueError(f"{item_id}: invalid status")
                    if not isinstance(result["evidence"], str) or not result["evidence"].strip():
                        raise ValueError(f"{item_id}: missing evidence")
            except (OSError, KeyError, TypeError, ValueError) as exc:
                print(f"[GATE REJECTED] {fid}: {exc}")
                return False
            return True
        if stage == "GAMEPLAY":
            from gameplay_gate import verify_gameplay

            try:
                scope = task["scope"]
                verify_gameplay(
                    art / "gameplay" / fid, scope["input_event_count"], scope["bin_sha256"],
                    require_raw_runs=scope.get("require_raw_runs", False),
                )
            except (KeyError, ValueError) as exc:
                print(f"[GATE REJECTED] {fid}: {exc}")
                return False
            return True
        expected = {
            "DECODE": art / "decode" / fid / "structured.json",
            "DECOMPILE": art / "decompile" / fid / "pseudo_c.c",
            "TRANSLATE": art / "translate" / fid / "native.cpp",
            "TEST": art / "test" / fid / "test.cpp",
            "VERIFY": art / "verify" / fid / "report.json",
            "REVIEW": art / "review" / fid / "review.json",
        }.get(stage)
        if stage in ("TRANSLATE", "VERIFY"):
            vscript = self.root / "tools" / "verify_block.py"
            r = subprocess.run([sys.executable, str(vscript), fid],
                               capture_output=True, text=True)
            if r.returncode != 0:
                print(f"[GATE REJECTED] verify_block.py failed for {fid}:\n{r.stdout}{r.stderr}")
                return False
        if expected and not expected.exists():
            print(f"[GATE REJECTED] Missing required artifact: {expected}")
            return False
        return True

    def _is_done(self, task_id: str) -> bool:
        return (self.dirs["done"] / f"{task_id}.json").exists()

    def _unblock_dependents(self, task: dict):
        for dep_id in task.get("dependents", []):
            fname = f"{dep_id}.json"
            bp = self.dirs["blocked"] / fname
            if not bp.exists():
                continue
            with open(bp) as fh:
                dep = json.load(fh)
            if all(self._is_done(d) for d in dep.get("dependencies", [])):
                dep["state"] = "AVAILABLE"
                dep.setdefault("history", []).append({
                    "event": "UNBLOCKED",
                    "timestamp": datetime.now(timezone.utc).isoformat(),
                    "unblocked_by": task["task_id"],
                })
                with open(self.dirs["available"] / fname, 'w') as fh:
                    json.dump(dep, fh, indent=2)
                bp.unlink()


# ── CLI ───────────────────────────────────────────────────

def main():
    p = argparse.ArgumentParser(description="Thor 2 Task Queue")
    sub = p.add_subparsers(dest="cmd")

    c = sub.add_parser("claim")
    c.add_argument("stage")
    c.add_argument("--agent", required=True)

    s = sub.add_parser("submit")
    s.add_argument("task_id")
    s.add_argument("--agent", required=True)
    s.add_argument("--verified", action="store_true")

    f = sub.add_parser("fail")
    f.add_argument("task_id")
    f.add_argument("--agent", required=True)
    f.add_argument("--reason", required=True)

    h = sub.add_parser("heartbeat")
    h.add_argument("--agent", required=True)

    sub.add_parser("cleanup")
    sub.add_parser("status")

    args = p.parse_args()
    q = TaskQueue()
    q.ensure_dirs()

    if args.cmd == "claim":
        task = q.claim_task(args.agent, args.stage)
        if task:
            print(json.dumps(task, indent=2))
        else:
            print("NO_TASKS_AVAILABLE")
            sys.exit(1)
    elif args.cmd == "submit":
        ok = q.submit_task(args.agent, args.task_id,
                           auto_verified=args.verified)
        print("OK" if ok else "FAILED")
    elif args.cmd == "fail":
        ok = q.fail_task(args.agent, args.task_id, args.reason)
        print("OK" if ok else "FAILED")
    elif args.cmd == "heartbeat":
        q.update_heartbeat(args.agent)
        print("OK")
    elif args.cmd == "cleanup":
        print(f"Freed {q.cleanup_stale()} stale tasks")
    elif args.cmd == "status":
        print(json.dumps(q.get_status(), indent=2))
    else:
        p.print_help()


if __name__ == "__main__":
    main()
