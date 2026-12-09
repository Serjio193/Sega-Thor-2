#!/usr/bin/env python3
"""
pipeline/tools/agent_runner.py — Autonomous agent loop.

Runs a continuous claim→execute→submit cycle using an AI backend.

Usage:
  python agent_runner.py --agent gem_01 --stage DECODE --backend gemini
  python agent_runner.py --agent gem_01 --stage ALL    --backend openai
  python agent_runner.py --agent gem_01 --backend cli   --cli-cmd "codex"
"""

import os
import sys
import json
import time
import argparse
import subprocess
import traceback
from pathlib import Path
from datetime import datetime, timezone

sys.path.insert(0, str(Path(__file__).parent))
from task_queue import TaskQueue
from prompt_builder import (
    build_stage_prompt, load_ownership_map, SYSTEM_PROMPT,
    PIPELINE_ROOT, PROJECT_ROOT,
)


# ── AI Backend Abstraction ───────────────────────────────

class GeminiBackend:
    def __init__(self, model="gemini-2.5-flash"):
        import google.generativeai as genai
        key = os.environ.get("GEMINI_API_KEY", "")
        if not key:
            raise ValueError("Set GEMINI_API_KEY")
        genai.configure(api_key=key)
        self.model_name = model

    def call(self, system_prompt, user_prompt):
        import google.generativeai as genai
        m = genai.GenerativeModel(
            self.model_name, system_instruction=system_prompt)
        return m.generate_content(user_prompt).text


class OpenAIBackend:
    def __init__(self, model="gpt-4o", base_url=None):
        from openai import OpenAI
        key = os.environ.get("OPENAI_API_KEY", "")
        if not key:
            raise ValueError("Set OPENAI_API_KEY")
        kw = {"api_key": key}
        if base_url:
            kw["base_url"] = base_url
        self.client = OpenAI(**kw)
        self.model = model

    def call(self, system_prompt, user_prompt):
        r = self.client.chat.completions.create(
            model=self.model,
            messages=[
                {"role": "system", "content": system_prompt},
                {"role": "user", "content": user_prompt},
            ],
            max_tokens=16384, temperature=0.1)
        return r.choices[0].message.content


class AnthropicBackend:
    def __init__(self, model="claude-sonnet-4-20250514"):
        from anthropic import Anthropic
        key = os.environ.get("ANTHROPIC_API_KEY", "")
        if not key:
            raise ValueError("Set ANTHROPIC_API_KEY")
        self.client = Anthropic(api_key=key)
        self.model = model

    def call(self, system_prompt, user_prompt):
        r = self.client.messages.create(
            model=self.model, max_tokens=16384,
            system=system_prompt,
            messages=[{"role": "user", "content": user_prompt}])
        return r.content[0].text


class CLIBackend:
    def __init__(self, cmd="codex --model o3 --quiet"):
        self.cmd = cmd

    def call(self, system_prompt, user_prompt):
        full = f"{system_prompt}\n\n{user_prompt}"
        proc = subprocess.run(
            self.cmd.split() + [full],
            capture_output=True, text=True, timeout=600,
            cwd=str(PROJECT_ROOT))
        if proc.returncode != 0:
            raise RuntimeError(f"CLI: {proc.stderr[:500]}")
        return proc.stdout


BACKENDS = {
    "gemini": GeminiBackend,
    "openai": OpenAIBackend,
    "anthropic": AnthropicBackend,
    "cli": CLIBackend,
}


# ── Task Processing ─────────────────────────────────────

def extract_json(text: str) -> dict:
    """Parse JSON from AI response, strip markdown."""
    text = text.strip()
    if text.startswith("```"):
        lines = text.split("\n")
        lines = lines[1:]
        if lines and lines[-1].strip() == "```":
            lines = lines[:-1]
        text = "\n".join(lines).strip()
    return json.loads(text)


def extract_code(text: str) -> str:
    """Strip markdown fences from code response."""
    text = text.strip()
    if text.startswith("```"):
        lines = text.split("\n")
        lines = lines[1:]
        if lines and lines[-1].strip() == "```":
            lines = lines[:-1]
        text = "\n".join(lines)
    return text


def save_artifact(stage: str, fid: str,
                  response: str) -> Path:
    """Save AI response as artifact. Returns path."""
    art_dir = PIPELINE_ROOT / "artifacts" / stage.lower() / fid
    art_dir.mkdir(parents=True, exist_ok=True)

    if stage == "DECODE":
        data = extract_json(response)
        if "error" in data:
            raise ValueError(data.get("error", "unknown"))
        out = art_dir / "structured.json"
        with open(out, "w") as f:
            json.dump(data, f, indent=2)
        return out

    elif stage == "DECOMPILE":
        out = art_dir / "pseudo_c.c"
        out.write_text(extract_code(response))
        return out

    elif stage == "TRANSLATE":
        out = art_dir / "native.cpp"
        out.write_text(extract_code(response))
        return out

    elif stage == "TEST":
        out = art_dir / "test.cpp"
        out.write_text(extract_code(response))
        return out

    raise ValueError(f"Unknown stage: {stage}")


def process_one(q, ai, agent_id, stage, own_map, dry):
    """Process one task. Returns 'done'|'fail'|'empty'."""
    task = q.claim_task(agent_id, stage)
    if not task:
        return "empty"

    tid = task["task_id"]
    fid = task["function"]
    print(f"[{agent_id}] CLAIMED {tid}")
    q.update_heartbeat(agent_id)

    try:
        prompt = build_stage_prompt(task, stage, own_map)
        if prompt is None:
            q.fail_task(agent_id, tid, "missing_input")
            print(f"  FAIL: missing input artifact")
            return "fail"

        if dry:
            q.fail_task(agent_id, tid, "dry_run")
            print(f"  DRY RUN")
            return "fail"

        response = ai.call(SYSTEM_PROMPT, prompt)
        q.update_heartbeat(agent_id)

        out = save_artifact(stage, fid, response)
        print(f"  → {out.name}")

        q.submit_task(agent_id, tid, auto_verified=True)
        print(f"  DONE ✓")
        return "done"

    except Exception as e:
        reason = f"{type(e).__name__}: {str(e)[:200]}"
        q.fail_task(agent_id, tid, reason)
        print(f"  FAIL: {reason}")
        if "--verbose" in sys.argv:
            traceback.print_exc()
        return "fail"


# ── Main Loop ────────────────────────────────────────────

def run_loop(args):
    q = TaskQueue(str(PIPELINE_ROOT))
    q.ensure_dirs()

    if args.backend == "cli":
        ai = CLIBackend(args.cli_cmd)
    elif args.backend == "gemini":
        ai = GeminiBackend(args.model or "gemini-2.5-flash")
    elif args.backend == "openai":
        ai = OpenAIBackend(args.model or "gpt-4o")
    elif args.backend == "anthropic":
        ai = AnthropicBackend(
            args.model or "claude-sonnet-4-20250514")
    else:
        print(f"Unknown backend: {args.backend}")
        return 1

    own_map = load_ownership_map()
    stages = (
        ["DECODE", "DECOMPILE", "TRANSLATE", "TEST"]
        if args.stage == "ALL" else [args.stage])

    done_n, fail_n, empty_streak = 0, 0, 0
    max_t = args.max_tasks or 999999

    print(f"\n{'='*55}")
    print(f"  THOR 2 AUTONOMOUS AGENT")
    print(f"  Agent:   {args.agent}")
    print(f"  Backend: {args.backend}"
          f" ({args.model or 'default'})")
    print(f"  Stages:  {', '.join(stages)}")
    print(f"  Max:     {max_t}")
    print(f"{'='*55}\n")

    while done_n + fail_n < max_t:
        q.update_heartbeat(args.agent)
        processed = False

        for stage in stages:
            r = process_one(
                q, ai, args.agent, stage,
                own_map, args.dry_run)
            if r in ("done", "fail"):
                if r == "done":
                    done_n += 1
                else:
                    fail_n += 1
                empty_streak = 0
                processed = True
                break

        if not processed:
            empty_streak += 1
            if empty_streak >= 3:
                print(f"\nNo tasks. Stopping.")
                break
            print(f"  (empty, waiting {args.pause}s...)")
            time.sleep(args.pause)

        if processed and args.pause > 0:
            time.sleep(min(args.pause, 2))

    print(f"\n{'='*55}")
    print(f"  RESULTS: {done_n} done, {fail_n} failed")
    print(f"{'='*55}")
    return 0


def main():
    p = argparse.ArgumentParser(
        description="Thor 2 Autonomous Agent Runner")
    p.add_argument("--agent", required=True)
    p.add_argument("--stage", default="ALL",
                   help="DECODE|DECOMPILE|TRANSLATE|TEST|ALL")
    p.add_argument("--backend", default="gemini",
                   choices=list(BACKENDS.keys()))
    p.add_argument("--model", default=None)
    p.add_argument("--cli-cmd",
                   default="codex --model o3 --quiet")
    p.add_argument("--max-tasks", type=int, default=0)
    p.add_argument("--pause", type=int, default=5)
    p.add_argument("--dry-run", action="store_true")
    p.add_argument("--verbose", action="store_true")
    args = p.parse_args()
    return run_loop(args)


if __name__ == "__main__":
    sys.exit(main())
