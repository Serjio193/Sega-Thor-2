#!/usr/bin/env python3
"""Default Windows AOT gameplay scenario definitions for run_gameplay_suite.py."""

from __future__ import annotations

import tempfile
from pathlib import Path
from typing import Any

from tools.aot_windows_smoke.gameplay_scenarios_ext import build_extended_scenarios


def overlay_room_scenario(route: int, stage: int, room: int, courtyard_inputs: list[str]) -> dict[str, Any]:
    """Cold boot to the courtyard, request a room through WARP and verify subsequent native execution."""
    module = f"SET{stage:02d}"
    return {
        "id": f"route{route}_{module.lower()}_room_{room}",
        "title": f"{module} live dispatch and stable room ({stage},{room})",
        "entry_method": f"cold_boot_courtyard_then_warp_{stage}_{room}",
        "initial_state": f"Courtyard (0,10) at f=3810, WARP {stage} {room}, then 300 neutral frames",
        "expected_result": f"First CRC-verified {module} entry after the warp, two matching room checkpoints in Run A and Run B",
        "required": True,
        "check_determinism": True,
        "cli_args": ["--press-start", "600", "--press-start", "760", "--pipe", "1800"],
        "pipe_commands": courtyard_inputs + [f"WARP {stage} {room}", "STEP 120 FF", "STEP 180 FF", "QUIT"],
        "checks": [
            {"name": "courtyard_before_warp", "frame": 3810, "st": 0, "rm": 10, "tvmd": "0x8011"},
            {"name": "target_room_visible", "frame": 3930, "st": stage, "rm": room, "tvmd": "0x8011", "nz_min": 80000},
            {"name": "target_room_after_180f", "frame": 4110, "st": stage, "rm": room, "tvmd": "0x8011"},
        ],
        "module_checks": [{"module": module, "min_frame": 3810, "max_frame": 3930}],
    }


def build_default_scenarios() -> list[dict[str, Any]]:
    """Return ordered, independently replayable Windows AOT gameplay scenarios."""
    dialogue_skip = []
    for _ in range(15):
        dialogue_skip.extend(["STEP 20 FD", "STEP 100 FF"])
    courtyard_inputs = dialogue_skip + ["STEP 10 7F", "STEP 200 DF"]
    return [
        {
            "id": "route1_sanctuary_to_courtyard_no_warp",
            "title": "Normal room transition Sanctuary (6,3) -> Courtyard (0,10) without --warp",
            "entry_method": "cold_boot_new_game_no_warp",
            "initial_state": "Cold boot 0TH2.BIN + Start@600 + Start@760 + 15x C-dialogue advance to f=3600 (st=6, rm=3, x=144, y=416, hp=100)",
            "expected_result": "Ali walks Right 10f (7F) -> Down 200f (DF) through Sanctuary doorway into Courtyard (st=0, rm=10, x=184, y=535, hp=100), tvmd=0x8011, nz>0, slots>0, Run A == Run B",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--press-start", "760", "--pipe", "1800"],
            "pipe_commands": dialogue_skip + ["STEP 10 7F", "STEP 200 DF", "QUIT"],
            "module_checks": [{"module": m} for m in ("0TH2", "TH2_LOW", "SET06", "SET00")],
            "checks": [
                {"name": "sanctuary_controllable_at_3600", "frame": 3600, "st": 6, "rm": 3, "x": 144, "y": 416, "tvmd": "0x8011"},
                {"name": "walk_right_around_table_at_3610", "frame": 3610, "st": 6, "rm": 3, "x_min": 150, "tvmd": "0x8011"},
                {"name": "courtyard_transition_at_3810", "frame": 3810, "st": 0, "rm": 10, "x": 184, "y": 535, "hp": 100, "tvmd": "0x8011", "nz_min": 60000, "slots_min": 1},
            ],
        },
        {
            "id": "route2_stage2_to_stage3_transition",
            "title": "Stage 2 (2,0) -> Stage 3 (3,0) overlay transition and combat-room execution",
            "entry_method": "cold_boot_then_warp_1_0_and_walk_2_0_to_3_0",
            "initial_state": "Courtyard (0,10) at f=3810 -> WARP 1 0 -> walk Right 60f, Down 60f, C 30f into (3,0)",
            "module_checks": [{"module": m, "min_frame": 3810} for m in ("SET02", "SET03")],
            "expected_result": "Transitions SET02 (2,0) -> SET03 (3,0), executes 300f in (3,0), tvmd=0x8011, slots>0, Run A == Run B",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--press-start", "760", "--pipe", "1800"],
            "pipe_commands": dialogue_skip + [
                "STEP 10 7F", "STEP 200 DF", "WARP 1 0",
                "STEP 120 FF", "STEP 60 7F", "STEP 60 DF", "STEP 30 FD", "STEP 300 FF", "QUIT",
            ],
            "checks": [
                {"name": "stage2_entry_at_3930", "frame": 3930, "st": 2, "rm": 0, "tvmd": "0x8011"},
                {"name": "stage3_room_at_4380", "frame": 4380, "st": 3, "rm": 0, "tvmd": "0x8011", "nz_min": 60000, "slots_min": 1},
            ],
        },
        {
            "id": "route3_pause_inventory_and_weapon_strike",
            "title": "Pause/Inventory UI round-trip and weapon strike in Courtyard (0,10)",
            "entry_method": "cold_boot_courtyard_no_warp",
            "initial_state": "Courtyard (0,10) at f=3810 (st=0, rm=10, x=184, y=535, hp=100); note: live item-pickup RAM offset is UNKNOWN so Pause/Inventory UI + weapon strike is verified",
            "expected_result": "Start (F7 15f) opens Pause/Inventory UI (pc=0x06014D78, nz>=55000, uniq=210), Start (F7 15f) closes back to Courtyard (pc=0x0600AB72, nz>=65000), C (FD 20f) swings weapon with SCSP slots>0",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--press-start", "760", "--pipe", "1800"],
            "pipe_commands": dialogue_skip + [
                "STEP 10 7F", "STEP 200 DF",
                "STEP 15 F7", "STEP 30 FF", "STEP 15 F7", "STEP 30 FF",
                "STEP 20 FD", "QUIT",
            ],
            "checks": [
                {"name": "pause_inventory_open_at_3825", "frame": 3825, "st": 0, "rm": 10, "hp": 100, "pc": "0x06014D78", "nz_min": 55000, "uniq": 201, "tvmd": "0x8011"},
                {"name": "pause_inventory_closed_at_3870", "frame": 3870, "st": 0, "rm": 10, "hp": 100, "pc": "0x0600AB72", "nz_min": 65000, "tvmd": "0x8011"},
                {"name": "weapon_strike_at_3920", "frame": 3920, "st": 0, "rm": 10, "hp": 100, "pc": "0x0600AB72", "tvmd": "0x8011", "slots_min": 1},
            ],
        },
        overlay_room_scenario(4, 1, 1, courtyard_inputs),
        overlay_room_scenario(5, 4, 0, courtyard_inputs),
        overlay_room_scenario(6, 5, 2, courtyard_inputs),
        {
            "id": "route7_debug_selector_6_15_to_set07",
            "title": "Select (6,15) in the game's debug menu and enter SET07.BIN",
            "entry_method": "cold_boot_guest_debug_selector_no_warp",
            "initial_state": "Enable the retail debug selector with pad input during New Game, then open it from Sanctuary (6,3)",
            "expected_result": "The (6,15) menu selection invokes SET07.BIN at 0x060D8000 and reaches its display loop",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--pipe", "760"],
            "pipe_commands": ["STEP 24 77 EF", "STEP 1016 FF"] + dialogue_skip
            + ["STEP 10 FF", "STEP 5 FF B7", "STEP 10 FF"]
            + ["STEP 5 BF", "STEP 5 FF"] * 4
            + ["STEP 5 F9", "STEP 10 FF", "STEP 30 FF", "STEP 120 FF", "QUIT"],
            "checks": [
                {"name": "debug_selector_open", "frame": 3615, "st": 6, "rm": 3, "pc": "0x002E3B5A"},
                {"name": "debug_selector_before_confirm", "frame": 3665, "st": 6, "rm": 3, "pc": "0x002E3C70"},
                {"name": "set07_startup", "frame": 3670, "pc": "0x060D80AA", "tvmd": "0x0000"},
                {"name": "set07_display_loop", "frame": 3830, "pc": "0x060D80F6", "tvmd": "0x8000", "nz": 421},
            ],
            "module_checks": [{"module": "SET07", "pc": "0x060D8000", "min_frame": 3665, "max_frame": 3670}],
        },
        {
            "id": "route8_stage2_scroll_pickup",
            "title": "Pick up Scroll of the Fire Blade in Stage 2 (2,0) and verify WRAM inventory diff",
            "entry_method": "cold_boot_courtyard_then_warp_2_0_pickup",
            "initial_state": "Courtyard (0,10) at f=3810 -> WARP 2 0 -> settle 120f at (184,448) -> walk Down 15f onto scroll",
            "expected_result": "Picks up Scroll of the Fire Blade (0x060886F7: 0->1, 0x06088690: 0->0x10), dismisses 2-page dialogue, hp=100 (0x06088D86=1600), Run A == Run B",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--press-start", "760", "--pipe", "1800"],
            "pipe_commands": courtyard_inputs + [
                "WARP 2 0", "STEP 120 FF",
                f"SAVE_FILE {Path(tempfile.gettempdir()) / 'thor2_route8_pre.ckpt'}",
                "STEP 15 DF", "STEP 60 FF",
                "STEP 20 FD", "STEP 60 FF", "STEP 20 FD", "STEP 60 FF",
                f"SAVE_FILE {Path(tempfile.gettempdir()) / 'thor2_route8_post.ckpt'}",
                "QUIT",
            ],
            "checks": [
                {"name": "stage2_entry_before_pickup", "frame": 3930, "st": 2, "rm": 0, "x": 184, "y": 448, "hp": 100, "tvmd": "0x8011"},
                {"name": "scroll_pickup_dialogue", "frame": 4005, "st": 2, "rm": 0, "hp": 100, "pc": "0x06006E90", "tvmd": "0x8011"},
                {"name": "scroll_pickup_dialogue_closed", "frame": 4165, "st": 2, "rm": 0, "hp": 100, "pc": "0x0600AB72", "tvmd": "0x8011"},
            ],
            "module_checks": [{"module": "SET02", "min_frame": 3810, "max_frame": 3930}],
            "ckpt_mem_checks": [
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route8_pre.ckpt"), "addr": 0x060886F7, "size": 1, "expected": 0},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route8_pre.ckpt"), "addr": 0x06088690, "size": 1, "expected": 0},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route8_post.ckpt"), "addr": 0x060886F7, "size": 1, "expected": 1},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route8_post.ckpt"), "addr": 0x06088690, "size": 1, "expected": 0x10},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route8_post.ckpt"), "addr": 0x06088D86, "size": 2, "expected": 1600},
            ],
        },
        {
            "id": "route9_room0_3_hazard_damage_hp_drop",
            "title": "Take real plant-hazard damage in Room (0,3) and verify HP WRAM drop (100 -> 80)",
            "entry_method": "cold_boot_courtyard_then_warp_0_3_hazard",
            "initial_state": "Courtyard (0,10) at f=3810 (hp=100, 0x06088D86=1600) -> WARP 0 3 -> 120f + 40f Up",
            "expected_result": "Ali takes two hazard hits in Room (0,3) (hp 100 -> 90 -> 80, 0x06088D86: 1600 -> 1280, MaxHP 0x06088D88=1600 unchanged), Run A == Run B",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--press-start", "760", "--pipe", "1800"],
            "pipe_commands": courtyard_inputs + [
                f"SAVE_FILE {Path(tempfile.gettempdir()) / 'thor2_route9_pre.ckpt'}",
                "WARP 0 3", "STEP 120 FF", "STEP 40 EF",
                f"SAVE_FILE {Path(tempfile.gettempdir()) / 'thor2_route9_post.ckpt'}",
                "QUIT",
            ],
            "checks": [
                {"name": "courtyard_full_hp", "frame": 3810, "st": 0, "rm": 10, "hp": 100, "tvmd": "0x8011"},
                {"name": "room0_3_first_hit", "frame": 3930, "st": 0, "rm": 3, "hp": 90, "tvmd": "0x8011"},
                {"name": "room0_3_second_hit", "frame": 3970, "st": 0, "rm": 3, "hp": 80, "tvmd": "0x8011"},
            ],
            "module_checks": [{"module": "SET00"}],
            "ckpt_mem_checks": [
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route9_pre.ckpt"), "addr": 0x06088D86, "size": 2, "expected": 1600},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route9_post.ckpt"), "addr": 0x06088D86, "size": 2, "expected": 1280},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route9_post.ckpt"), "addr": 0x06088D88, "size": 2, "expected": 1600},
            ],
        },
        {
            "id": "route10_courtyard_jump_and_combat_combo",
            "title": "Walk around barrel, jump (B), and perform weapon strike (C) in Courtyard (0,10)",
            "entry_method": "cold_boot_courtyard_no_warp",
            "initial_state": "Courtyard (0,10) at f=3810 (x=184, y=535, hp=100) -> Right 25f -> Down 20f -> B 10f -> neutral 10f -> C 15f",
            "expected_result": "Ali moves to x=234, executes jump + weapon combo with SCSP SFX (slots>=10, peak>0), hp=100, Run A == Run B",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--press-start", "760", "--pipe", "1800"],
            "pipe_commands": courtyard_inputs + [
                "STEP 25 7F", "STEP 20 DF", "STEP 10 FE", "STEP 10 FF", "STEP 15 FD", "STEP 20 FF", "QUIT",
            ],
            "checks": [
                {"name": "courtyard_start", "frame": 3810, "st": 0, "rm": 10, "x": 184, "y": 535, "hp": 100},
                {"name": "walk_around_barrel", "frame": 3855, "st": 0, "rm": 10, "x": 234, "hp": 100},
                {"name": "jump_and_strike_sfx", "frame": 3910, "st": 0, "rm": 10, "x": 234, "hp": 100, "slots_min": 10, "tvmd": "0x8011"},
            ],
            "module_checks": [{"module": "SET00"}],
        },
        {
            "id": "route11_debug_max_init_and_courtyard_verify",
            "title": "Trigger f_06009CA8 debug-max init (Right+Start+Z) and verify HP=300 & inventory WRAM",
            "entry_method": "cold_boot_debug_max_init_no_warp",
            "initial_state": "Cold boot + Right+Start+Z (77 EF) at f=760 -> 15x C-dialogue -> Courtyard (0,10) at f=3810",
            "expected_result": "f_06009CA8 sets level=100 (hp=300, 0x06088D86=4800), keys=99 (0x060886F4=99), gems=10 (0x060886F6=10), consumables=7 (0x060886FC=7), debug_flag=1 (0x06088708=1), Run A == Run B",
            "required": True,
            "check_determinism": True,
            "cli_args": ["--press-start", "600", "--pipe", "760"],
            "pipe_commands": ["STEP 24 77 EF", "STEP 1016 FF"] + courtyard_inputs + [
                f"SAVE_FILE {Path(tempfile.gettempdir()) / 'thor2_route11_post.ckpt'}",
                "QUIT",
            ],
            "checks": [
                {"name": "courtyard_debug_max_hp300", "frame": 3810, "st": 0, "rm": 10, "x": 184, "y": 535, "hp": 300, "tvmd": "0x8011"},
            ],
            "module_checks": [{"module": "SET00"}],
            "ckpt_mem_checks": [
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route11_post.ckpt"), "addr": 0x06088D86, "size": 2, "expected": 4800},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route11_post.ckpt"), "addr": 0x060886F4, "size": 1, "expected": 99},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route11_post.ckpt"), "addr": 0x060886F6, "size": 1, "expected": 10},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route11_post.ckpt"), "addr": 0x060886FC, "size": 1, "expected": 7},
                {"path": str(Path(tempfile.gettempdir()) / "thor2_route11_post.ckpt"), "addr": 0x06088708, "size": 1, "expected": 1},
            ],
        },
    ] + build_extended_scenarios(courtyard_inputs)
