#!/usr/bin/env python3
"""Verify M68K Sound RAM vector table in WSL Mednafen and SCSP slot/PCM telemetry in Windows AOT."""

from __future__ import annotations

import json
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.aot_windows_smoke.compare_courtyard_gfx_mednafen import to_wsl

EXPECTED_M68K_VECTORS = "0000A0000000100000001A3200001A3C"


def check_mednafen_sound_ram(cue: Path, bios: Path) -> dict[str, object]:
    """Read M68K Sound RAM vector table (0x25A00000) and command mailbox (0x25A00700) in WSL Mednafen."""
    with tempfile.TemporaryDirectory(prefix="med_aud_par_") as td:
        tdp = Path(td)
        home, ipc = tdp / "home", tdp / "ipc"
        (home / "firmware").mkdir(parents=True)
        (home / "sav").mkdir(parents=True)
        ipc.mkdir(parents=True)
        shutil.copy2(bios, home / "firmware" / "mpr-17933.bin")
        shutil.copy2(bios, home / "mpr-17933.bin")
        (home / "mednafen.cfg").write_text(
            "ss.bios_na_eu mpr-17933.bin\nss.region_autodetect 1\nss.region_default jp\nvideo.frameskip 0\n",
            newline="\n",
        )
        out_json = to_wsl(ipc / "out.json")
        py = tdp / "run.py"
        py.write_text(
            f"""import json, sys
sys.path.insert(0, '/mnt/e/Github/SaturnAutoRE/mednafen')
from mednafen_bot import MednafenBot
bot = MednafenBot(ipc_dir='{to_wsl(ipc)}', cue_path='{to_wsl(cue)}', show=False, sound=False, home_dir='{to_wsl(home)}')
assert bot.start(timeout=45)
bot.send_and_wait('deterministic', 'ok deterministic', timeout=10)
bot.send_and_wait('run_to_frame 1250', 'done run_to_frame frame=1250', timeout=120)
bot.send('dump_mem 25A00000 16')
vec = ''.join(bot.wait_ack('25A00000', timeout=10).splitlines()[1].split()[:16])
bot.send('dump_mem 25A00700 16')
mbox = ''.join(bot.wait_ack('25A00700', timeout=10).splitlines()[1].split()[:16])
bot.send('quit')
json.dump({{'m68k_vectors': vec, 'mailbox_0700': mbox}}, open('{out_json}', 'w'))
""",
            newline="\n",
        )
        r = subprocess.run(["wsl", "python3", to_wsl(py)], capture_output=True, text=True, timeout=180)
        if r.returncode != 0:
            raise RuntimeError(f"Mednafen audio check failed:\n{r.stderr}\n{r.stdout}")
        return json.loads((ipc / "out.json").read_text(encoding="utf-8"))


def main() -> int:
    report_p = REPO_ROOT / "pipeline" / "artifacts" / "gameplay" / "aot_windows_suite" / "report.json"
    suite = json.loads(report_p.read_text(encoding="utf-8"))
    audio_routes: dict[str, dict[str, int]] = {}
    for sc in suite.get("scenarios", []):
        sid = sc["id"]
        if sid in (
            "route1_sanctuary_to_courtyard_no_warp",
            "route2_stage2_to_stage3_transition",
            "route3_pause_inventory_and_weapon_strike",
            "route10_courtyard_jump_and_combat_combo",
        ):
            cps = sc.get("checkpoints", {})
            max_slots = max(int(v.get("slots", 0)) for v in cps.values())
            max_peak = max(int(v.get("peak", 0)) for v in cps.values())
            assert max_slots >= 1 and max_peak > 0, f"{sid} missing live SCSP audio: slots={max_slots} peak={max_peak}"
            audio_routes[sid] = {"max_slots": max_slots, "max_peak": max_peak}

    med = check_mednafen_sound_ram(
        REPO_ROOT / "The_Story_of_Thor_2_[RUS]_(NTSC).cue",
        REPO_ROOT / "mpr-17933.bin",
    )
    assert med["m68k_vectors"] == EXPECTED_M68K_VECTORS, f"Unexpected M68K vectors: {med}"
    out = {
        "status": "PASS",
        "mednafen": med,
        "windows_scsp_routes": audio_routes,
    }
    out_p = REPO_ROOT / "pipeline" / "artifacts" / "gameplay" / "aot_windows_suite" / "audio_parity.json"
    out_p.write_text(json.dumps(out, indent=2) + "\n", encoding="utf-8")
    print(f"AUDIO_PARITY_PASS: vectors={med['m68k_vectors']} routes={audio_routes}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
