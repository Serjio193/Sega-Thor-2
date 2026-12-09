"""Exercise the ACE-100 frontier and fail-closed Windows pipe validation."""

from contextlib import closing
from pathlib import Path
import sqlite3
import tempfile
import unittest
from unittest.mock import patch

from tools.aot_windows_smoke import ace_explore as ace


def state(frame, stage=6, room=3, x=144):
    """Build a minimal archived gameplay observation."""
    return {"frame": frame, "st": stage, "rm": room, "x": x, "y": 416, "hash": "0xAA"}


def simulated_run(path, prefix):
    """Model one successful transition and one failed branch from the same root."""
    trace = [state(3600)]
    for index, action in enumerate(path):
        if action == 1 and not index:
            return trace, {"kind": "probe_exit", "code": 1}
        trace.append(state(3610, x=160) if index == 0 else state(3810, stage=0, room=10))
    return trace, None


class FrontierTests(unittest.TestCase):
    def test_resume_and_replay(self):
        config = {"actions": ace.ACTIONS[:2], "max_depth": 2}
        with tempfile.TemporaryDirectory() as scratch:
            path = Path(scratch) / "run.sqlite"
            for budget in (2, 5):
                db = sqlite3.connect(path)
                try:
                    ace.init(db, config)
                    ace.explore(db, config, simulated_run, budget, 2)
                finally:
                    db.close()
            db = sqlite3.connect(path)
            try:
                summary = ace.report(db)
                self.assertEqual(summary["attempted"], 5)
                self.assertEqual(summary["failed"], 1)
                self.assertEqual(summary["pending"], 0)
                self.assertEqual(summary["cells"], 3)
                self.assertEqual(summary["transitions"], [
                    {"from": (6, 3), "to": (0, 10), "first_branch": 4},
                ])
                replay = ace.replay(db, config, simulated_run, 5)
                self.assertTrue(replay["match"])
                self.assertEqual(replay["journal"], ["STEP 10 7F", "STEP 200 DF"])
                failed_replay = ace.replay(db, config, simulated_run, 3)
                self.assertTrue(failed_replay["match"])
                self.assertEqual(failed_replay["failure"]["kind"], "probe_exit")
                with self.assertRaisesRegex(ValueError, "configuration"):
                    ace.init(db, {**config, "max_depth": 1})
            finally:
                db.close()

    def test_interrupted_batch_keeps_branch_pending(self):
        config = {"actions": ace.ACTIONS[:2], "max_depth": 2}

        def interrupted(path, prefix):
            raise RuntimeError("interrupted")

        with closing(sqlite3.connect(":memory:")) as db:
            ace.init(db, config)
            with self.assertRaisesRegex(RuntimeError, "interrupted"):
                ace.explore(db, config, interrupted, 1, 1)
            self.assertEqual(ace.report(db)["pending"], 1)
            self.assertEqual(ace.report(db)["attempted"], 0)
            self.assertEqual(ace.explore(db, config, simulated_run, 1, 1), 1)


class SampleTests(unittest.TestCase):
    def setUp(self):
        self.config = {
            "cli": ["--pipe", "3600"], "root_steps": [],
            "root_check": {"name": "root", "frame": 3600, "st": 6, "rm": 3},
            "actions": ace.ACTIONS,
        }
        root = (
            "PIPE_STATE f=3600 st=6 rm=3 x=144 y=416 hp=100 v1=3 nz=9 uniq=2 "
            "tvmd=0x8011 slots=2 peak=2 pc=0x06000000 sp=0x06001000 hash=0xAA"
        )
        lines = [root, root.replace("f=3600", "f=3610")]
        self.run = {
            "returncode": 0, "witness_error": None, "pipe_lines": lines,
            "states": ace.gameplay.parse_pipe_states("\n".join(lines)),
            "vslice_lines": ["VSLICE_BOOT stop=EXC:pipe_quit pc=0x06000000 vbout=3610 pad=0"],
        }

    def sample(self, **changes):
        with patch.object(ace.gameplay, "run_once", return_value={**self.run, **changes}):
            return ace.sample(("exe", "bin", "iso"), self.config, [0])

    def test_accepted_schedule(self):
        trace, failure = self.sample()
        self.assertIsNone(failure)
        self.assertEqual([item["frame"] for item in trace], [3600, 3610])

    def test_missing_duplicate_and_malformed_samples(self):
        lines = self.run["pipe_lines"]
        for corrupt, kind in (
            (lines[:1], "sample_sequence"),
            ([lines[0], *lines], "sample_sequence"),
            (lines[::-1], "sample_sequence"),
            ([*lines, "PIPE_ERR STACK_MISMATCH"], "invalid_pipe_response"),
        ):
            with self.subTest(corrupt=corrupt):
                self.assertEqual(self.sample(pipe_lines=corrupt)[1]["kind"], kind)

    def test_zero_exit_with_wrong_stop_is_rejected(self):
        stop = self.run["vslice_lines"][0].replace("pipe_quit", "frame_limit")
        self.assertEqual(self.sample(vslice_lines=[stop])[1]["kind"], "unexpected_probe_stop")

    def test_one_changed_sample_is_reported_even_after_reconvergence(self):
        left = [state(3600), state(3610), state(3810)]
        right = [{**item} for item in left]
        right[1]["hash"] = "0xBB"
        self.assertEqual(ace.divergence(left, right), {
            "sample": 1, "frame": 3610,
            "fields": {"hash": {"expected": "0xAA", "actual": "0xBB"}},
        })

    def test_find_ancestor_ckpt_selects_nearest_existing(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            ckpt_dir = root / "ckpts"
            ckpt_dir.mkdir()
            (ckpt_dir / "b_00001.ckpt").write_bytes(b"root")
            (ckpt_dir / "b_00009.ckpt").write_bytes(b"b9")
            with closing(sqlite3.connect(root / "f.sqlite")) as db:
                ace.init(db, self.config)
                db.execute("INSERT INTO branch(id, parent, depth, action) VALUES (2, 1, 1, 0)")
                db.execute("INSERT INTO branch(id, parent, depth, action) VALUES (9, 2, 2, 1)")
                db.execute("INSERT INTO branch(id, parent, depth, action) VALUES (15, 9, 3, 0)")
                db.commit()
                self.assertEqual(ace.find_ancestor_ckpt(db, ckpt_dir, 15), (2, (ckpt_dir / "b_00009.ckpt").resolve()))
                self.assertEqual(ace.find_ancestor_ckpt(db, ckpt_dir, 2), (0, (ckpt_dir / "b_00001.ckpt").resolve()))

    def test_pipe_game_telemetry_and_gameplay_novelty_priority(self):
        pipe_lines = [
            *self.run["pipe_lines"],
            "PIPE_GAME f=3600 mp=100 keys=0 spr=0x00 inv=0x11111111 flg=0x22222222",
            "PIPE_GAME f=3610 mp=95 keys=1 spr=0x01 inv=0x33333333 flg=0x44444444",
        ]
        parsed = ace.gameplay.parse_pipe_states("\n".join(pipe_lines))
        self.assertEqual(parsed[3610]["keys"], 1)
        self.assertEqual(parsed[3610]["mp"], 95)
        with closing(sqlite3.connect(":memory:")) as db:
            ace.init(db, self.config)
            ace.record(db, 1, 0, [parsed[3600]], None, 2, 6)
            ace.record(db, 2, 1, [parsed[3600], parsed[3610]], None, 2, 6)
            self.assertEqual(ace.report(db)["gameplay_states"], 2)

    def test_interact_action_set_available(self):
        self.assertIn("interact", ace.ACTION_SETS)
        self.assertEqual(len(ace.ACTION_SETS["interact"]), 6)
        self.assertEqual(ace.ACTION_SETS["interact"][-1][1], "STEP 15 F7")

    def test_non_root_stack_checkpoint_is_not_retained(self):
        with tempfile.TemporaryDirectory() as td:
            ckpt_dir = Path(td) / "ckpts"
            root_st = state(3600)
            root_st["pc"], root_st["sp"] = "0x0600AB72", "0x06002EBC"
            pause_st = state(3620)
            pause_st["pc"], pause_st["sp"] = "0x002E275A", "0x06002E94"
            with unittest.mock.patch.object(ace.gameplay, "run_once", return_value={
                "returncode": 0, "witness_error": None,
                "vslice_lines": ["VSLICE_BOOT stop=EXC:pipe_quit vbout=3620 "],
                "pipe_lines": [
                    "PIPE_STATE f=3600 st=6 rm=3 x=144 y=416 hp=100 v1=0 nz=1 uniq=1 tvmd=0x8011 slots=0 peak=0 pc=0x0600AB72 sp=0x06002EBC hash=0xAA",
                    "PIPE_STATE f=3620 st=6 rm=3 x=144 y=416 hp=100 v1=0 nz=1 uniq=1 tvmd=0x8011 slots=0 peak=0 pc=0x002E275A sp=0x06002E94 hash=0xBB",
                    f"PIPE_OK SAVE_FILE {(ckpt_dir / '.tmp_b_00007.ckpt').resolve()}",
                ],
                "states": {3600: root_st, 3620: pause_st},
            }):
                _, failure = ace.sample(
                    (Path("p"), Path("b"), Path("i")), self.config, [5],
                    ckpt_dir=ckpt_dir, branch_id=7, save_ckpt=True,
                )
            self.assertIsNone(failure)
            self.assertFalse((ckpt_dir / "b_00007.ckpt").exists())

    def test_courtyard_root_preset_check_exists(self):
        route = ace.gameplay.build_default_scenarios()[0]
        self.assertEqual(route["checks"][2]["frame"], 3810)
        self.assertEqual((route["checks"][2]["st"], route["checks"][2]["rm"]), (0, 10))

    def test_stage2_and_room03_presets_exist(self):
        scenarios = ace.gameplay.build_default_scenarios()
        self.assertEqual(scenarios[7]["id"], "route8_stage2_scroll_pickup")
        self.assertEqual((scenarios[7]["checks"][0]["st"], scenarios[7]["checks"][0]["rm"]), (2, 0))
        self.assertEqual(scenarios[8]["id"], "route9_room0_3_hazard_damage_hp_drop")
        self.assertEqual((scenarios[8]["checks"][1]["st"], scenarios[8]["checks"][1]["rm"]), (0, 3))

    def test_enemy_hp_telemetry_and_stage3_preset(self):
        parsed = ace.gameplay.parse_pipe_states(
            "PIPE_STATE f=4380 st=3 rm=0 x=184 y=448 hp=100 v1=0 nz=1 uniq=1 tvmd=0x8011 slots=0 peak=0 pc=0x0600AB72 sp=0x06002EBC hash=0xAA\n"
            "PIPE_GAME f=4380 mp=0 keys=0 spr=0x00 inv=0x12345678 flg=0x9ABCDEF0 en=7 ehp=390\n"
        )
        self.assertEqual(parsed[4380]["en"], 7)
        self.assertEqual(parsed[4380]["ehp"], 390)
        scenarios = ace.gameplay.build_default_scenarios()
        self.assertEqual(scenarios[1]["id"], "route2_stage2_to_stage3_transition")
        self.assertEqual((scenarios[1]["checks"][1]["st"], scenarios[1]["checks"][1]["rm"]), (3, 0))
        with closing(sqlite3.connect(":memory:")) as db:
            ace.init(db, self.config)
            ace.record(db, 1, 0, [state(4380, stage=3, room=0) | {"ehp": 390}], None, 2, 1)
            ace.record(db, 2, 1, [state(4380, stage=3, room=0) | {"ehp": 390}, state(4400, stage=3, room=0) | {"ehp": 330}], None, 2, 1)
            self.assertEqual(db.execute("SELECT count(*) FROM gameplay_state").fetchone()[0], 2)
            self.assertEqual(db.execute("SELECT priority FROM branch WHERE id = 3").fetchone()[0], 1)

    def test_combat_action_set_and_route17_stage4_scenario(self):
        self.assertIn("combat", ace.ACTION_SETS)
        self.assertEqual(ace.ACTION_SETS["combat"][4], ("sword", "STEP 10 FE"))
        scenarios = ace.gameplay.build_default_scenarios()
        self.assertEqual(scenarios[16]["id"], "route17_stage4_enemy_combat_hit")
        self.assertEqual(scenarios[16]["checks"][1]["ehp"], 576)
        self.assertEqual(scenarios[17]["id"], "route18_stage4_enemy_kill")
        self.assertEqual(scenarios[17]["checks"][1]["en"], 4)
        self.assertEqual(scenarios[17]["checks"][1]["ehp"], 540)
        self.assertEqual([s["id"] for s in scenarios[18:23]], [
            "route19_debug_max_y_button_keys",
            "route20_stage2_room1_enemies",
            "route21_stage3_room1_enemies",
            "route22_stage5_room1_cutscene_dialogue",
            "route23_stage1_room2_entry",
        ])
        self.assertEqual([s["id"] for s in scenarios[23:]], [
            "route24_stage2_compound_scroll_pause_combat",
            "route25_stage4_compound_kill_and_pause",
            "route26_debug_y_selector_and_stage2_r2",
        ])
        _, div = ace.gameplay.evaluate_checks(
            [{"name": "hit", "frame": 4735, "st": 4, "rm": 0, "en": 4, "ehp": 540, "ehp_max": 540}],
            {4735: {"st": 4, "rm": 0, "x": 319, "y": 344, "hp": 100, "en": 4, "ehp": 540, "hash": "0x1"}},
        )
        self.assertIsNone(div)


if __name__ == "__main__":
    unittest.main()
