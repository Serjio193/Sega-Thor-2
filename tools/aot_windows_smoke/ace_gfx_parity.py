#!/usr/bin/env python3
"""Frame-by-frame graphics comparison helpers for ACE-100 Mednafen parity."""

from __future__ import annotations

from pathlib import Path
import shutil
from typing import Any

from tools.aot_windows_smoke.compare_courtyard_gfx_mednafen import (
    diff_images,
    read_png_rgb,
    read_ppm_rgb,
    write_png_rgb,
)


def expand_pipe_commands_with_shots(
    journal: list[str],
    shot_dir: Path,
    gfx_step: int,
) -> tuple[list[str], list[int]]:
    """Expand STEP commands into sampled chunks with SHOT commands every gfx_step frames."""
    if gfx_step < 1:
        raise ValueError("gfx_step must be >= 1")
    cmds: list[str] = [f"SHOT {shot_dir / 'win_00000.ppm'}"]
    step_offsets = [0]
    offset = 0
    for cmd in journal:
        parts = cmd.split()
        if len(parts) != 3 or parts[0] != "STEP":
            raise ValueError(f"unsupported command: {cmd}")
        rem = int(parts[1])
        mask = parts[2]
        while rem > 0:
            chunk = min(gfx_step, rem)
            cmds.append(f"STEP {chunk} {mask}")
            rem -= chunk
            offset += chunk
            if offset % gfx_step == 0:
                cmds.append(f"SHOT {shot_dir / f'win_{offset:05d}.ppm'}")
                step_offsets.append(offset)
    return cmds, step_offsets


def compare_frame_captures(
    offsets: list[int],
    win_dir: Path,
    med_dir: Path,
    out_dir: Path,
    win_root_frame: int,
    med_root_frame: int,
    max_q5_world_diff: int = 0,
    keep_all: bool = False,
) -> dict[str, Any]:
    """Compare captured Windows PPM and Mednafen PNG frames, retaining divergent frames."""
    out_dir.mkdir(parents=True, exist_ok=True)
    frames: list[dict[str, Any]] = []
    first_gfx_div: dict[str, Any] | None = None
    diverged_count = 0

    for offset in offsets:
        win_ppm = win_dir / f"win_{offset:05d}.ppm"
        med_png = med_dir / f"med_{offset:05d}.png"
        if not win_ppm.is_file() or not med_png.is_file():
            diverged_count += 1
            entry: dict[str, Any] = {
                "offset": offset,
                "win_frame": win_root_frame + offset,
                "med_frame": med_root_frame + offset,
                "diverged": True,
                "error": "missing_frame",
            }
            frames.append(entry)
            if first_gfx_div is None:
                first_gfx_div = entry
            continue

        ww, wh, wrgb = read_ppm_rgb(win_ppm)
        mw, mh, mrgb = read_png_rgb(med_png)
        if (ww, wh) != (mw, mh):
            diverged_count += 1
            save_dir = out_dir / f"div_{offset:05d}"
            save_dir.mkdir(parents=True, exist_ok=True)
            win_out = save_dir / f"win_{offset:05d}.png"
            med_out = save_dir / f"med_{offset:05d}.png"
            write_png_rgb(win_out, ww, wh, wrgb)
            shutil.copy2(med_png, med_out)
            entry = {
                "offset": offset,
                "win_frame": win_root_frame + offset,
                "med_frame": med_root_frame + offset,
                "diverged": True,
                "error": f"size_mismatch:{ww}x{wh}!={mw}x{mh}",
                "saved_dir": str(save_dir),
            }
            frames.append(entry)
            if first_gfx_div is None:
                first_gfx_div = entry
            continue

        tmp_diff = out_dir / f"_tmp_diff_{offset:05d}.png"
        metrics = diff_images(wrgb, mrgb, ww, wh, tmp_diff)
        diverged = metrics["q5_world_diff_px"] > max_q5_world_diff
        entry = {
            "offset": offset,
            "win_frame": win_root_frame + offset,
            "med_frame": med_root_frame + offset,
            "diverged": diverged,
            **metrics,
        }
        if diverged or keep_all:
            if diverged:
                diverged_count += 1
            tag = "div" if diverged else "ok"
            save_dir = out_dir / f"{tag}_{offset:05d}"
            save_dir.mkdir(parents=True, exist_ok=True)
            write_png_rgb(save_dir / f"win_{offset:05d}.png", ww, wh, wrgb)
            shutil.copy2(med_png, save_dir / f"med_{offset:05d}.png")
            tmp_diff.replace(save_dir / f"diff_{offset:05d}.png")
            entry["saved_dir"] = str(save_dir)
        else:
            tmp_diff.unlink(missing_ok=True)

        frames.append(entry)
        if diverged and first_gfx_div is None:
            first_gfx_div = entry

    return {
        "gfx_checked_frames": len(offsets),
        "gfx_diverged_frames": diverged_count,
        "max_q5_world_diff": max_q5_world_diff,
        "first_gfx_divergence": first_gfx_div,
        "gfx_frames": frames,
    }
