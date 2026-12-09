#!/usr/bin/env python3
"""Compare an ACE-100 SQLite branch against Mednafen from the Sanctuary root."""

from __future__ import annotations

import argparse
from contextlib import closing
import json
from pathlib import Path
import shutil
import sqlite3
import subprocess
import sys
import tempfile
from typing import Any

ROOT = Path(__file__).resolve().parents[2]
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

from tools.aot_windows_smoke import ace_explore
from tools.aot_windows_smoke import ace_gfx_parity
from tools.aot_windows_smoke import run_gameplay_suite as gameplay
from tools.aot_windows_smoke.compare_route1_mednafen import to_wsl

# Active-low Saturn standard pad byte-1 bitmask -> MednafenBot button names.
PAD_BITS = (
    (0x80, "RIGHT"),
    (0x40, "LEFT"),
    (0x20, "DOWN"),
    (0x10, "UP"),
    (0x08, "START"),
    (0x04, "A"),
    (0x02, "C"),
    (0x01, "B"),
)
MEDNAFEN_ROOT_FRAME = 4000
WINDOWS_ROOT_FRAME = 3600


def decode_step_command(command: str) -> tuple[int, str | None]:
    """Parse 'STEP <frames> <hex_mask>' into (frames, Mednafen button string or None)."""
    parts = command.split()
    if len(parts) != 3 or parts[0] != "STEP":
        raise ValueError(f"unsupported command: {command}")
    frames = int(parts[1])
    if frames < 1:
        raise ValueError(f"frame count must be positive: {command}")
    mask = int(parts[2], 16)
    pressed = [name for bit, name in PAD_BITS if (mask & bit) == 0]
    return frames, " ".join(pressed) if pressed else None


def encode_root_tail_ops(root_steps: list[str]) -> list[tuple[Any, ...]]:
    """Translate post-dialogue root_steps (WARP/STEP) into Mednafen replay ops."""
    ops: list[tuple[Any, ...]] = []
    after_warp = False
    for cmd in root_steps[30:]:
        parts = cmd.split()
        if parts[0] == "WARP" and len(parts) >= 3:
            st, rm = int(parts[1]), int(parts[2])
            packed = (st << 4) | (rm & 0xF)
            ops.append(("WARP", f"{(packed >> 8) & 0xFF:02X}", f"{packed & 0xFF:02X}"))
            after_warp = True
        elif parts[0] == "STEP":
            n, btn = decode_step_command(cmd)
            if after_warp and btn is None and n < 360:
                n = 360  # Mednafen needs 360f for real CD-ROM overlay/room load after WARP.
            ops.append(("STEP", n, btn))
            after_warp = False
    return ops


def compare_samples(
    win_samples: list[dict[str, Any]],
    med_samples: list[dict[str, Any]],
    px_tolerance: int = 4,
) -> dict[str, Any]:
    """Compare action-boundary samples from Windows AOT and Mednafen."""
    rows: list[dict[str, Any]] = []
    first_exact_div: dict[str, Any] | None = None
    first_logic_div: dict[str, Any] | None = None

    for idx, (we, me) in enumerate(zip(win_samples, med_samples)):
        room_match = (we["st"] == me["st"]) and (we["rm"] == me["rm"])
        hp_match = we["hp"] == me["hp"]
        dx = we["x"] - me["x"]
        dy = we["y"] - me["y"]
        xy_match = (dx == 0) and (dy == 0)
        xy_tolerant = (abs(dx) <= px_tolerance) and (abs(dy) <= px_tolerance)
        exact = room_match and hp_match and xy_match
        event_ok = room_match and hp_match and xy_tolerant

        row = {
            "sample": idx,
            "win": {k: we[k] for k in ("frame", "st", "rm", "x", "y", "hp")},
            "med": {k: me[k] for k in ("frame", "st", "rm", "x", "y", "hp")},
            "room_match": room_match,
            "hp_match": hp_match,
            "xy_match": xy_match,
            "dx": dx,
            "dy": dy,
            "event_aligned_match": event_ok,
        }
        rows.append(row)
        if not exact and first_exact_div is None:
            first_exact_div = {"sample": idx, "win": row["win"], "med": row["med"], "dx": dx, "dy": dy}
        if not event_ok and first_logic_div is None:
            first_logic_div = {"sample": idx, "win": row["win"], "med": row["med"], "dx": dx, "dy": dy}

    if len(win_samples) != len(med_samples) and first_exact_div is None:
        first_exact_div = {"win_count": len(win_samples), "med_count": len(med_samples)}
    if len(win_samples) != len(med_samples) and first_logic_div is None:
        first_logic_div = {"win_count": len(win_samples), "med_count": len(med_samples)}

    if first_exact_div is None:
        status = "EXACT_MATCH"
    elif first_logic_div is None:
        status = "EVENT_ALIGNED_MATCH"
    else:
        status = "DIVERGENCE"

    return {
        "status": status,
        "boot_frame_offset": (
            (med_samples[0]["frame"] - win_samples[0]["frame"])
            if (win_samples and med_samples)
            else (MEDNAFEN_ROOT_FRAME - WINDOWS_ROOT_FRAME)
        ),
        "px_tolerance": px_tolerance,
        "samples": rows,
        "first_exact_divergence": first_exact_div,
        "first_logic_divergence": first_logic_div,
    }


def run_mednafen_journal(
    cue: Path,
    bios: Path,
    steps: list[tuple[int, str | None]],
    work_dir: Path,
    gfx_dir: Path | None = None,
    gfx_step: int = 1,
    courtyard_root: bool = False,
    root_tail_ops: list[tuple[Any, ...]] | None = None,
    med_state: Path | None = None,
    med_start_frame: int = 4210,
) -> list[dict[str, Any]]:
    """Run root-relative steps in WSL MednafenBot from the Sanctuary root (frame 4000)."""
    home, ipc = work_dir / "home", work_dir / "ipc"
    (home / "firmware").mkdir(parents=True, exist_ok=True)
    (home / "sav").mkdir(parents=True, exist_ok=True)
    ipc.mkdir(parents=True, exist_ok=True)
    shutil.copy2(bios, home / "firmware" / "mpr-17933.bin")
    shutil.copy2(bios, home / "mpr-17933.bin")
    (home / "mednafen.cfg").write_text(
        "ss.bios_na_eu mpr-17933.bin\nss.region_autodetect 1\nss.region_default jp\nvideo.frameskip 0\n",
        newline="\n",
    )
    out_json = to_wsl(ipc / "med_out.json")
    steps_json = json.dumps(steps)
    if root_tail_ops is None and courtyard_root:
        root_tail_ops = [("STEP", 10, "RIGHT"), ("STEP", 200, "DOWN")]
    med_state_wsl = to_wsl(med_state.resolve()) if med_state is not None else ""
    if med_state is not None and med_start_frame == 4210 and root_tail_ops and root_tail_ops[:2] == [("STEP", 10, "RIGHT"), ("STEP", 200, "DOWN")]:
        root_tail_ops = root_tail_ops[2:]
    root_ops_json = json.dumps(root_tail_ops or [])
    med_gfx_wsl = to_wsl(gfx_dir) if gfx_dir is not None else ""
    py = work_dir / "run_med.py"
    py.write_text(
        f"""import json, os, shutil, sys
sys.path.insert(0, '/mnt/e/Github/SaturnAutoRE/mednafen')
from mednafen_bot import MednafenBot

bot = MednafenBot(ipc_dir='{to_wsl(ipc)}', cue_path='{to_wsl(cue)}', show=False, sound=False, home_dir='{to_wsl(home)}')
assert bot.start(timeout=45), "Mednafen failed to start"
bot.send_and_wait("deterministic", "ok deterministic", timeout=10)
tmp_gfx = f"/tmp/ace_med_gfx_{{os.getpid()}}" if '{med_gfx_wsl}' else ""
if tmp_gfx:
    os.makedirs(tmp_gfx, exist_ok=True)

def step_btn(cur_f, n, btn):
    if btn:
        bot.send_and_wait(f"input {{btn}}", "ok input", timeout=10)
    nxt = cur_f + n
    bot.send_and_wait(f"run_to_frame {{nxt}}", f"done run_to_frame frame={{nxt}}", timeout=120)
    if btn:
        bot.send_and_wait("input_clear", "ok input_clear", timeout=10)
    return nxt

def snap_gfx(offset):
    if not tmp_gfx:
        return
    p = f"{{tmp_gfx}}/med_{{offset:05d}}.png"
    bot.send(f"screenshot {{p}}")
    bot.wait_ack("done", timeout=5)

def read_state(frame):
    bot.send("dump_mem 06096A48 8")
    st_rm = bot.wait_ack("06096A48", timeout=10).splitlines()[1].split()[:6]
    bot.send("dump_mem 06088D24 8")
    xy = bot.wait_ack("06088D24", timeout=10).splitlines()[1].split()[:8]
    bot.send("dump_mem 06088D86 2")
    hp_b = bot.wait_ack("06088D86", timeout=10).splitlines()[1].split()[:2]
    return {{
        "frame": frame,
        "st": int(st_rm[2] + st_rm[3], 16),
        "rm": int(st_rm[4] + st_rm[5], 16),
        "x": int("".join(xy[0:4]), 16) >> 16,
        "y": int("".join(xy[4:8]), 16) >> 16,
        "hp": int("".join(hp_b), 16) >> 4,
    }}

if '{med_state_wsl}':
    bot.send_and_wait('load_state {med_state_wsl}', 'ok load_state', timeout=15)
    f = {med_start_frame}
else:
    f = 0
    f = step_btn(f, 1250, None)
    f = step_btn(f, 20, "START")
    f = step_btn(f, 110, None)
    f = step_btn(f, 20, "START")
    f = step_btn(f, 800, None)
    for _ in range(15):
        f = step_btn(f, 20, "C")
        f = step_btn(f, 100, None)
for op in json.loads('{root_ops_json}'):
    if op[0] == "WARP":
        bot.send_and_wait(f"poke 06096A48 {{op[1]}} {{op[2]}}", "ok poke", timeout=10)
        bot.send_and_wait("poke 060886EC FF FF", "ok poke", timeout=10)
        bot.send_and_wait("poke 06088B0D 01", "ok poke", timeout=10)
    elif op[0] == "STEP":
        f = step_btn(f, op[1], op[2])

samples = [read_state(f)]
offset = 0
snap_gfx(offset)
gfx_step = {gfx_step}
for n, btn in json.loads('{steps_json}'):
    if not tmp_gfx:
        f = step_btn(f, n, btn)
        samples.append(read_state(f))
        continue
    if btn:
        bot.send_and_wait(f"input {{btn}}", "ok input", timeout=10)
    rem = n
    while rem > 0:
        chunk = min(gfx_step, rem)
        f += chunk
        bot.send_and_wait(f"run_to_frame {{f}}", f"done run_to_frame frame={{f}}", timeout=120)
        rem -= chunk
        offset += chunk
        if offset % gfx_step == 0:
            snap_gfx(offset)
    if btn:
        bot.send_and_wait("input_clear", "ok input_clear", timeout=10)
    samples.append(read_state(f))

bot.send("quit")
if tmp_gfx:
    for fn in os.listdir(tmp_gfx):
        shutil.copy2(os.path.join(tmp_gfx, fn), os.path.join('{med_gfx_wsl}', fn))
    shutil.rmtree(tmp_gfx, ignore_errors=True)
with open('{out_json}', 'w') as out_f:
    json.dump({{"samples": samples}}, out_f, indent=2)
""",
        newline="\n",
    )
    timeout_s = 1200 if gfx_dir is not None else 240
    res = subprocess.run(["wsl", "python3", to_wsl(py)], capture_output=True, text=True, timeout=timeout_s)
    if res.returncode != 0:
        raise RuntimeError(f"Mednafen run failed:\n{res.stderr}\n{res.stdout}")
    return json.loads((ipc / "med_out.json").read_text(encoding="utf-8"))["samples"]


def load_branch_journal(db_path: Path, branch_id: int) -> tuple[dict[str, Any], list[str]]:
    """Load campaign config and root-relative STEP commands for one branch."""
    with closing(sqlite3.connect(db_path)) as db:
        row = db.execute("SELECT config FROM campaign WHERE id = 1").fetchone()
        if row is None:
            raise ValueError("campaign config missing")
        config = json.loads(row[0])
        actions = ace_explore.path_actions(db, branch_id)
        journal = [config["actions"][action][1] for action in actions]
    return config, journal


def main() -> int:
    """Compare one ACE-100 branch between Windows AOT and Mednafen."""
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument("--db", type=Path, required=True)
    cli.add_argument("--branch", type=int, required=True)
    cli.add_argument("--exe", type=Path, default=gameplay.DEFAULT_WORK_ROOT / "run/oth2_vertical_slice_probe.exe")
    cli.add_argument("--bin", type=Path, default=gameplay.DEFAULT_RETAIL_DIR / "0TH2.BIN")
    cli.add_argument("--med-state", type=Path, help="Optional Mednafen .mc0 save state for fast synchronized start")
    cli.add_argument("--med-start-frame", type=int, default=4210, help="Frame index of --med-state (4210=courtyard, 4000=sanctuary)")
    cli.add_argument("--iso", type=Path, default=gameplay.DEFAULT_WORK_ROOT / "oth2_disc.iso")
    cli.add_argument("--cue", type=Path, default=ROOT / "The_Story_of_Thor_2_[RUS]_(NTSC).cue")
    cli.add_argument("--bios", type=Path, default=ROOT / "mpr-17933.bin")
    cli.add_argument("--px-tolerance", type=int, default=4)
    cli.add_argument("--gfx-dir", type=Path, help="Enable frame-by-frame graphics parity and save divergent frames here")
    cli.add_argument("--gfx-step", type=int, default=1, help="Capture screenshot every N frames (default: 1)")
    cli.add_argument("--max-q5-world-diff", type=int, default=0, help="Max 5-bit world pixel diff before saving frame")
    cli.add_argument("--keep-all-frames", action="store_true", help="Also retain matching frames under --gfx-dir")
    cli.add_argument("--out", type=Path)
    args = cli.parse_args()

    if not args.db.is_file():
        cli.error(f"missing database: {args.db}")
    for path in (args.exe, args.bin, args.iso, args.cue, args.bios):
        if not path.is_file():
            print(f"ACE-100 Mednafen compare: missing {path}", file=sys.stderr)
            return 2

    config, journal = load_branch_journal(args.db, args.branch)
    root_tail_ops = encode_root_tail_ops(config.get("root_steps", []))
    steps = [decode_step_command(cmd) for cmd in journal]
    inputs = (args.exe.resolve(), args.bin.resolve(), args.iso.resolve())
    action_ids = []
    cmd_to_id = {cmd: idx for idx, (_, cmd) in enumerate(config["actions"])}
    for cmd in journal:
        action_ids.append(cmd_to_id[cmd])

    with tempfile.TemporaryDirectory(prefix=f"ace_med_b{args.branch}_") as td:
        tmp_dir = Path(td)
        if args.gfx_dir is not None:
            win_shots = tmp_dir / "win_shots"
            med_shots = tmp_dir / "med_shots"
            win_shots.mkdir()
            med_shots.mkdir()
            shot_cmds, offsets = ace_gfx_parity.expand_pipe_commands_with_shots(journal, win_shots, args.gfx_step)
            win_run = gameplay.run_once(*inputs, config["cli"], config["root_steps"] + shot_cmds + ["QUIT"])
            if win_run["returncode"] != 0:
                print(json.dumps({"branch": args.branch, "status": "WINDOWS_FAIL", "code": win_run["returncode"]}, indent=2))
                return 1
            boundary_frames = [int(config["cli"][-1])]
            for cmd in config["root_steps"] + journal:
                if cmd.startswith("STEP "):
                    boundary_frames.append(boundary_frames[-1] + int(cmd.split()[1]))
            root_step_count = sum(1 for c in config["root_steps"] if c.startswith("STEP "))
            win_trace = [win_run["states"][f] for f in boundary_frames[root_step_count:]]
            med_samples = run_mednafen_journal(
                args.cue, args.bios, steps, tmp_dir, gfx_dir=med_shots, gfx_step=args.gfx_step,
                root_tail_ops=root_tail_ops, med_state=args.med_state, med_start_frame=args.med_start_frame,
            )
            gfx_report = ace_gfx_parity.compare_frame_captures(
                offsets, win_shots, med_shots, args.gfx_dir,
                ace_explore.WINDOWS_ROOT_FRAME if hasattr(ace_explore, "WINDOWS_ROOT_FRAME") else WINDOWS_ROOT_FRAME,
                MEDNAFEN_ROOT_FRAME,
                max_q5_world_diff=args.max_q5_world_diff,
                keep_all=args.keep_all_frames,
            )
        else:
            win_trace, win_fail = ace_explore.sample(inputs, config, action_ids)
            if win_fail is not None:
                print(json.dumps({"branch": args.branch, "status": "WINDOWS_FAIL", "failure": win_fail}, indent=2))
                return 1
            med_samples = run_mednafen_journal(
                args.cue, args.bios, steps, tmp_dir,
                root_tail_ops=root_tail_ops, med_state=args.med_state, med_start_frame=args.med_start_frame,
            )
            gfx_report = None

    comparison = compare_samples(win_trace, med_samples, px_tolerance=args.px_tolerance)
    report: dict[str, Any] = {
        "branch": args.branch,
        "journal": journal,
        **comparison,
    }
    if gfx_report is not None:
        report["gfx"] = gfx_report
        if gfx_report["gfx_diverged_frames"] > 0 and report["status"] != "DIVERGENCE":
            report["status"] = "GFX_DIVERGENCE"
    if args.out is not None:
        args.out.parent.mkdir(parents=True, exist_ok=True)
        args.out.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(report, indent=2))
    return 0 if report["status"] in ("EXACT_MATCH", "EVENT_ALIGNED_MATCH") else 1


if __name__ == "__main__":
    raise SystemExit(main())
