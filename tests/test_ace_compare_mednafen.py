#!/usr/bin/env python3
"""Unit tests for ACE-100 Mednafen branch differential comparison helpers."""

from __future__ import annotations

from contextlib import closing
import json
import sqlite3
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

from tools.aot_windows_smoke import ace_compare_mednafen as cmp_med
from tools.aot_windows_smoke import ace_explore
from tools.aot_windows_smoke import ace_gfx_parity
from tools.aot_windows_smoke.compare_courtyard_gfx_mednafen import write_png_rgb


class AceCompareMednafenTests(unittest.TestCase):
    """Deterministic tests for pad decoding, sample alignment, and DB journal loading."""

    def test_decode_step_command(self) -> None:
        self.assertEqual(cmp_med.decode_step_command("STEP 10 7F"), (10, "RIGHT"))
        self.assertEqual(cmp_med.decode_step_command("STEP 200 DF"), (200, "DOWN"))
        self.assertEqual(cmp_med.decode_step_command("STEP 20 BF"), (20, "LEFT"))
        self.assertEqual(cmp_med.decode_step_command("STEP 20 EF"), (20, "UP"))
        self.assertEqual(cmp_med.decode_step_command("STEP 20 FD"), (20, "C"))
        self.assertEqual(cmp_med.decode_step_command("STEP 20 FF"), (20, None))
        with self.assertRaises(ValueError):
            cmp_med.decode_step_command("WARP 1 0")

    def test_compare_samples_event_aligned_and_divergence(self) -> None:
        win = [
            {"frame": 3600, "st": 6, "rm": 3, "x": 144, "y": 416, "hp": 100},
            {"frame": 3610, "st": 6, "rm": 3, "x": 158, "y": 416, "hp": 100},
            {"frame": 3810, "st": 0, "rm": 10, "x": 184, "y": 535, "hp": 100},
        ]
        med = [
            {"frame": 4000, "st": 6, "rm": 3, "x": 144, "y": 416, "hp": 100},
            {"frame": 4010, "st": 6, "rm": 3, "x": 162, "y": 416, "hp": 100},
            {"frame": 4210, "st": 0, "rm": 10, "x": 184, "y": 535, "hp": 100},
        ]
        res = cmp_med.compare_samples(win, med, px_tolerance=4)
        self.assertEqual(res["status"], "EVENT_ALIGNED_MATCH")
        self.assertEqual(res["first_exact_divergence"]["sample"], 1)
        self.assertIsNone(res["first_logic_divergence"])

        med_bad = [dict(med[0]), dict(med[1]), {"frame": 4210, "st": 6, "rm": 3, "x": 184, "y": 535, "hp": 100}]
        bad = cmp_med.compare_samples(win, med_bad, px_tolerance=4)
        self.assertEqual(bad["status"], "DIVERGENCE")
        self.assertEqual(bad["first_logic_divergence"]["sample"], 2)

    def test_load_branch_journal(self) -> None:
        with tempfile.TemporaryDirectory() as td:
            db_path = Path(td) / "frontier.sqlite"
            config = {"schema": 1, "actions": ace_explore.ACTIONS, "max_depth": 2}
            with closing(sqlite3.connect(db_path)) as db:
                ace_explore.init(db, config)
                db.execute("INSERT INTO branch(id, parent, depth, action) VALUES (2, 1, 1, 0)")
                db.execute("INSERT INTO branch(id, parent, depth, action) VALUES (9, 2, 2, 1)")
                db.commit()
            _, journal = cmp_med.load_branch_journal(db_path, 9)
            self.assertEqual(journal, ["STEP 10 7F", "STEP 200 DF"])

    def test_gfx_expand_and_retain_divergent_frames(self) -> None:
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            win_dir, med_dir, out_dir = root / "win", root / "med", root / "out"
            win_dir.mkdir()
            med_dir.mkdir()
            cmds, offsets = ace_gfx_parity.expand_pipe_commands_with_shots(["STEP 3 7F"], win_dir, gfx_step=2)
            self.assertEqual(offsets, [0, 2])
            self.assertEqual(cmds[0], f"SHOT {win_dir / 'win_00000.ppm'}")
            self.assertIn("STEP 2 7F", cmds)
            self.assertIn("STEP 1 7F", cmds)

            w, h = 4, 48
            rgb_match = bytes([16, 32, 48] * (w * h))
            rgb_diff = bytearray(rgb_match)
            # Perturb a world pixel (y=46 >= 45) by > 8 so q5_world_diff_px == 1.
            idx = (46 * w + 1) * 3
            rgb_diff[idx] = 128

            for off, m_rgb in ((0, rgb_match), (2, bytes(rgb_diff))):
                (win_dir / f"win_{off:05d}.ppm").write_bytes(f"P6\n{w} {h}\n255\n".encode("ascii") + rgb_match)
                write_png_rgb(med_dir / f"med_{off:05d}.png", w, h, m_rgb)

            res = ace_gfx_parity.compare_frame_captures(
                offsets, win_dir, med_dir, out_dir, 3600, 4000, max_q5_world_diff=0,
            )
            self.assertEqual(res["gfx_checked_frames"], 2)
            self.assertEqual(res["gfx_diverged_frames"], 1)
            self.assertEqual(res["first_gfx_divergence"]["offset"], 2)
            self.assertFalse((out_dir / "ok_00000").exists())
            self.assertTrue((out_dir / "div_00002" / "win_00002.png").is_file())
            self.assertTrue((out_dir / "div_00002" / "med_00002.png").is_file())
            self.assertTrue((out_dir / "div_00002" / "diff_00002.png").is_file())

    def test_encode_root_tail_ops_warp(self):
        root_steps = ["STEP 10 FD"] * 30 + ["STEP 10 7F", "STEP 200 DF", "WARP 4 0", "STEP 120 FF"]
        ops = cmp_med.encode_root_tail_ops(root_steps)
        self.assertEqual(
            ops,
            [("STEP", 10, "RIGHT"), ("STEP", 200, "DOWN"), ("WARP", "00", "40"), ("STEP", 360, None)],
        )

    def test_med_state_cli_flag_supported(self):
        self.assertIn("--med-state", Path("tools/aot_windows_smoke/ace_compare_mednafen.py").read_text(encoding="utf-8"))


if __name__ == "__main__":
    unittest.main()
