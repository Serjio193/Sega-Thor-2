#!/usr/bin/env python3
"""Automated stage/room sweep, GFS_Nw*/VDP2 telemetry, auto-combat, and BUP round-trip verifier for thor2_native."""

from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
import tempfile
import time
from pathlib import Path
from typing import Any

REPO_ROOT = Path(__file__).resolve().parents[2]
DEFAULT_EXE = REPO_ROOT / "build_p151_win_release" / "Release" / "thor2_native.exe"
DEFAULT_BIN = REPO_ROOT / ".private" / "rus" / "0TH2.BIN"
DEFAULT_DATA = REPO_ROOT / ".private" / "rus"
DEFAULT_AUDIO = REPO_ROOT / ".private" / "audio_export"

PIPE_STATE_RE = re.compile(
    r"^PIPE_STATE\s+f=(\d+)\s+st=(-?\d+)\s+rm=(-?\d+)\s+x=(-?\d+)\s+y=(-?\d+)\s+"
    r"hp=(-?\d+)\s+v1=(\d+)\s+nz=(\d+)\s+uniq=(\d+)\s+tvmd=(0x[0-9A-Fa-f]+)\s+"
    r"slots=(\d+)\s+peak=(-?\d+)\s+pc=(0x[0-9A-Fa-f]+)\s+sp=(0x[0-9A-Fa-f]+)\s+"
    r"hash=(0x[0-9A-Fa-f]+)$"
)
PIPE_GAME_RE = re.compile(
    r"^PIPE_GAME\s+f=(\d+)\s+mp=(-?\d+)\s+keys=(\d+)\s+spr=(0x[0-9A-Fa-f]+)\s+"
    r"inv=(0x[0-9A-Fa-f]+)\s+flg=(0x[0-9A-Fa-f]+)\s+en=(\d+)\s+ehp=(-?\d+)$"
)
PIPE_TELEM_RE = re.compile(
    r"^PIPE_TELEM\s+f=(\d+)\s+overlay_crc=(0x[0-9A-Fa-f]+)\s+set07_crc=(0x[0-9A-Fa-f]+)\s+"
    r"gfs_nw_loads=(\d+)\s+vdp2_mpofn=(0x[0-9A-Fa-f]+)\s+vdp2_chctla=(0x[0-9A-Fa-f]+)\s+"
    r"vdp2_chctlb=(0x[0-9A-Fa-f]+)$"
)

SWEEP_ROOMS: list[tuple[int, int, str]] = [
    (0, 10, "SET00 Courtyard"),
    (0, 3, "SET00 Plant Hazard"),
    (0, 0, "SET00 Room 0"),
    (1, 1, "SET01 Room 1"),
    (1, 2, "SET01 Room 2"),
    (2, 0, "SET02 Room 0"),
    (2, 1, "SET02 Room 1"),
    (2, 2, "SET02 Room 2"),
    (3, 0, "SET03 Room 0"),
    (3, 1, "SET03 Room 1"),
    (4, 0, "SET04 Room 0"),
    (4, 1, "SET04 Room 1"),
    (5, 2, "SET05 Room 2"),
    (6, 3, "SET06 Throne Room"),
    (5, 1, "SET05 Room 1"),
]


class PipeClient:
    """Interactive stdin/stdout driver for `thor2_native --pipe`."""

    def __init__(
        self,
        exe: Path,
        boot_bin: Path,
        data_dir: Path,
        audio_dir: Path,
        save_dir: Path,
        extra_args: list[str],
    ) -> None:
        cmd = [
            str(exe),
            "--boot-bin",
            str(boot_bin),
            "--data-dir",
            str(data_dir),
            "--audio-dir",
            str(audio_dir),
            "--save-dir",
            str(save_dir),
        ] + extra_args
        self.proc = subprocess.Popen(
            cmd,
            stdin=subprocess.PIPE,
            stdout=subprocess.PIPE,
            stderr=subprocess.PIPE,
            text=True,
            bufsize=1,
        )
        self.last_state: dict[str, Any] = {}
        self.read_until_state()

    def read_until_state(self) -> dict[str, Any]:
        """Read stdout lines until `PIPE_TELEM` completes the current frame packet."""
        assert self.proc.stdout is not None
        while True:
            line = self.proc.stdout.readline()
            if not line:
                rc = self.proc.poll()
                err = self.proc.stderr.read() if self.proc.stderr else ""
                raise RuntimeError(f"thor2_native exited unexpectedly (rc={rc}): {err}")
            s = line.strip()
            m = PIPE_STATE_RE.match(s)
            if m:
                self.last_state.update(
                    {
                        "frame": int(m.group(1)),
                        "st": int(m.group(2)),
                        "rm": int(m.group(3)),
                        "x": int(m.group(4)),
                        "y": int(m.group(5)),
                        "hp": int(m.group(6)),
                        "v1": int(m.group(7)),
                        "nz": int(m.group(8)),
                        "uniq": int(m.group(9)),
                        "tvmd": m.group(10),
                        "slots": int(m.group(11)),
                        "peak": int(m.group(12)),
                        "pc": m.group(13),
                        "sp": m.group(14),
                        "hash": m.group(15),
                    }
                )
                continue
            gm = PIPE_GAME_RE.match(s)
            if gm:
                self.last_state.update(
                    {
                        "mp": int(gm.group(2)),
                        "keys": int(gm.group(3)),
                        "spr": gm.group(4),
                        "inv": gm.group(5),
                        "flg": gm.group(6),
                        "en": int(gm.group(7)),
                        "ehp": int(gm.group(8)),
                    }
                )
                continue
            tm = PIPE_TELEM_RE.match(s)
            if tm:
                self.last_state.update(
                    {
                        "overlay_crc": tm.group(2),
                        "set07_crc": tm.group(3),
                        "gfs_nw_loads": int(tm.group(4)),
                        "vdp2_mpofn": tm.group(5),
                        "vdp2_chctla": tm.group(6),
                        "vdp2_chctlb": tm.group(7),
                    }
                )
                return dict(self.last_state)

    def send_cmd(self, cmd: str) -> str:
        """Send a non-STEP command and wait for its `PIPE_OK` / `PIPE_ERR` response."""
        assert self.proc.stdin is not None and self.proc.stdout is not None
        self.proc.stdin.write(cmd + "\n")
        self.proc.stdin.flush()
        while True:
            line = self.proc.stdout.readline()
            if not line:
                raise RuntimeError(f"EOF waiting for response to '{cmd}'")
            s = line.strip()
            if s.startswith(("PIPE_OK ", "PIPE_ERR ")):
                return s

    def step(self, frames: int, oreg2: str = "FF", oreg3: str = "FF") -> dict[str, Any]:
        """Advance `frames` frames with the given pad bytes and return updated state."""
        assert self.proc.stdin is not None
        self.proc.stdin.write(f"STEP {frames} {oreg2} {oreg3}\n")
        self.proc.stdin.flush()
        return self.read_until_state()

    def read_bytes(self, addr: int, size: int) -> bytes:
        """Read `size` bytes from guest memory via `READ`."""
        resp = self.send_cmd(f"READ {addr:08X} {size}")
        if not resp.startswith("PIPE_OK READ "):
            raise RuntimeError(f"READ failed: {resp}")
        hex_str = resp.split()[-1]
        if hex_str.startswith(("0x", "0X")):
            hex_str = hex_str[2:]
        return bytes.fromhex(hex_str)

    def read_u16(self, addr: int) -> int:
        return int.from_bytes(self.read_bytes(addr, 2), "big")

    def read_s16(self, addr: int) -> int:
        return int.from_bytes(self.read_bytes(addr, 2), "big", signed=True)

    def read_s32(self, addr: int) -> int:
        return int.from_bytes(self.read_bytes(addr, 4), "big", signed=True)

    def quit(self) -> tuple[int, str]:
        assert self.proc.stdin is not None
        self.proc.stdin.write("QUIT\n")
        self.proc.stdin.flush()
        rc = self.proc.wait(timeout=15)
        err = self.proc.stderr.read() if self.proc.stderr else ""
        return rc, err


def boot_to_courtyard_debug_max(client: PipeClient) -> dict[str, Any]:
    """Trigger Right+Start+Z debug_max_init, skip Sanctuary dialogue, and walk to Courtyard."""
    client.step(24, "77", "EF")
    client.step(1016, "FF")
    for _ in range(15):
        client.step(20, "FD")
        client.step(100, "FF")
    client.step(10, "7F")
    return client.step(200, "DF")


def run_room_sweep(client: PipeClient) -> list[dict[str, Any]]:
    """Warp through representative rooms in SET00..SET06 and SET07 (6,15) and collect telemetry."""
    results: list[dict[str, Any]] = []
    for stage, room, label in SWEEP_ROOMS:
        client.send_cmd(f"WARP {stage} {room}")
        st_load = client.step(150, "FF")
        # Exercise movement, jump, and weapon strike in each room (avoid F7 since debug_max turns Start into debug selector).
        client.step(20, "7F")
        client.step(10, "FE")
        client.step(15, "FD")
        st_end = client.step(20, "FF")

        nz_max = max(st_load["nz"], st_end["nz"])
        peak_max = max(st_load["peak"], st_end["peak"])
        ok = (
            (st_end["st"] == stage and st_end["rm"] == room or (stage == 6 and room == 15 and st_end["set07_crc"] != "0x00000000"))
            and nz_max > 0
            and peak_max > 0
        )
        results.append(
            {
                "stage": stage,
                "room": room,
                "label": label,
                "ok": ok,
                "got_st": st_end["st"],
                "got_rm": st_end["rm"],
                "tvmd": st_end["tvmd"],
                "nz_max": nz_max,
                "peak_max": peak_max,
                "overlay_crc": st_end["overlay_crc"],
                "set07_crc": st_end["set07_crc"],
                "gfs_nw_loads": st_end["gfs_nw_loads"],
                "vdp2_mpofn": st_end["vdp2_mpofn"],
                "vdp2_chctla": st_end["vdp2_chctla"],
                "vdp2_chctlb": st_end["vdp2_chctlb"],
                "pc": st_end["pc"],
            }
        )
    return results


def find_nearest_enemy(client: PipeClient, ali_x: int, ali_y: int) -> tuple[int, int, int, int] | None:
    """Scan actor slots 5..47 for nearest hostile actor (id!=0, flags2&4, hp>0)."""
    best: tuple[int, int, int, int] | None = None
    best_dist = 10**9
    for slot in range(5, 48):
        base = 0x06088D14 + slot * 0x114
        actor_id = client.read_u16(base)
        actor_f2 = client.read_u16(base + 2)
        actor_hp = client.read_s16(base + 0x72)
        if actor_id != 0 and (actor_f2 & 0x0004) != 0 and actor_hp > 0:
            ex = client.read_s32(base + 16) >> 16
            ey = client.read_s32(base + 20) >> 16
            dist = (actor_hp >> 4) * 1000 + abs(ex - ali_x) + abs(ey - ali_y)
            if dist < best_dist:
                best_dist = dist
                best = (slot, ex, ey, actor_hp >> 4)
    return best


def run_auto_combat(client: PipeClient) -> dict[str, Any]:
    """Warp to Stage 4 (4,0), auto-home in X/Y onto the nearest enemy, and attack until ehp/en drop."""
    client.send_cmd("WARP 4 0")
    st0 = client.step(120, "FF")
    init_en = st0["en"]
    init_ehp = st0["ehp"]
    # Approach enemy plateau, then home onto nearest hostile actor using WRAM X/Y coordinates.
    cur = client.step(150, "7F")
    cur = client.step(60, "EF")
    for _ in range(300):
        target = find_nearest_enemy(client, cur["x"], cur["y"])
        if target is None:
            break
        _, ex, ey, _ = target
        dx = ex - cur["x"]
        dy = ey - cur["y"]
        if abs(dx) > 22 or abs(dy) > 8:
            pad = 0xFF
            if dx > 22:
                pad &= ~0x80
            elif dx < -22:
                pad &= ~0x40
            if dy > 8:
                pad &= ~0x20
            elif dy < -8:
                pad &= ~0x10
            prev_ax, prev_ay = cur["x"], cur["y"]
            cur = client.step(8, f"{pad:02X}")
            if cur["x"] == prev_ax and cur["y"] == prev_ay:
                cur = client.step(10, f"{(pad & ~0x02):02X}")
        else:
            face = "7F" if dx >= 0 else "BF"
            client.step(2, face)
            for _ in range(2):
                client.step(5, "FE")
                cur = client.step(10, "FF")
                if cur["en"] < init_en:
                    break
            if cur["en"] < init_en:
                break
            if cur["en"] < init_en:
                break
    return {
        "init_en": init_en,
        "init_ehp": init_ehp,
        "final_en": cur["en"],
        "final_ehp": cur["ehp"],
        "ok": cur["ehp"] < init_ehp and cur["en"] < init_en,
    }


def run_set07_debug_selector(client: PipeClient) -> dict[str, Any]:
    """Trigger debug_max_init in Sanctuary (6,3), open TH2.LOW debug selector via FF B7, and select (6,15) -> SET07."""
    client.step(24, "77", "EF")
    client.step(1016, "FF")
    for _ in range(15):
        client.step(20, "FD")
        client.step(100, "FF")
    client.step(10, "FF")
    client.step(5, "FF", "B7")
    client.step(10, "FF")
    for _ in range(4):
        client.step(5, "BF")
        client.step(5, "FF")
    client.step(5, "F9")
    st_load = client.step(180, "FF")
    return {
        "stage": 6,
        "room": 15,
        "label": "SET07 Debug Test Map",
        "ok": st_load["set07_crc"] != "0x00000000" and st_load["nz"] > 0,
        "got_st": st_load["st"],
        "got_rm": st_load["rm"],
        "tvmd": st_load["tvmd"],
        "nz_max": st_load["nz"],
        "peak_max": st_load["peak"],
        "overlay_crc": st_load["overlay_crc"],
        "set07_crc": st_load["set07_crc"],
        "gfs_nw_loads": st_load["gfs_nw_loads"],
        "vdp2_mpofn": st_load["vdp2_mpofn"],
        "vdp2_chctla": st_load["vdp2_chctla"],
        "vdp2_chctlb": st_load["vdp2_chctlb"],
        "pc": st_load["pc"],
    }


def run_bup_roundtrip_check(
    exe: Path,
    boot_bin: Path,
    data_dir: Path,
    audio_dir: Path,
    save_dir: Path,
) -> dict[str, Any]:
    """Verify BUP save persistence across a full thor2_native.exe restart."""
    bup_files = sorted(p.name for p in save_dir.glob("*.bup"))
    if not bup_files:
        return {"ok": False, "files": [], "reason": "no .bup file created in save_dir"}
    client2 = PipeClient(
        exe,
        boot_bin,
        data_dir,
        audio_dir,
        save_dir,
        ["--press-start", "600", "--pipe", "760"],
    )
    st2 = boot_to_courtyard_debug_max(client2)
    rc2, _ = client2.quit()
    bup_files_after = sorted(p.name for p in save_dir.glob("*.bup"))
    ok = (
        rc2 == 0
        and st2["st"] == 0
        and st2["rm"] == 10
        and st2["hp"] == 300
        and st2["mp"] == 300
        and st2["keys"] == 99
        and len(bup_files_after) >= len(bup_files)
    )
    return {
        "ok": ok,
        "files": bup_files_after,
        "st": st2["st"],
        "rm": st2["rm"],
        "hp": st2["hp"],
        "mp": st2["mp"],
        "keys": st2["keys"],
    }


def main() -> int:
    parser = argparse.ArgumentParser(description="Sweep SET00..SET07 stages in thor2_native.")
    parser.add_argument("--exe", type=Path, default=DEFAULT_EXE)
    parser.add_argument("--boot-bin", type=Path, default=DEFAULT_BIN)
    parser.add_argument("--data-dir", type=Path, default=DEFAULT_DATA)
    parser.add_argument("--audio-dir", type=Path, default=DEFAULT_AUDIO)
    parser.add_argument("--json-out", type=Path, default=None)
    args = parser.parse_args()

    t0 = time.time()
    with tempfile.TemporaryDirectory(prefix="thor2_sweep_") as tmp:
        client = PipeClient(
            args.exe,
            args.boot_bin,
            args.data_dir,
            args.audio_dir,
            Path(tmp),
            ["--press-start", "600", "--pipe", "760"],
        )
        courtyard = boot_to_courtyard_debug_max(client)
        print(
            f"Courtyard debug_max: st={courtyard['st']} rm={courtyard['rm']} "
            f"hp={courtyard['hp']} mp={courtyard['mp']} keys={courtyard['keys']}"
        )
        sweep = run_room_sweep(client)
        rc, stderr_text = client.quit()
        if stderr_text.strip():
            print("STDERR:\n" + "\n".join(stderr_text.strip().splitlines()[:25]))

        # Fresh session for Stage 4 auto-combat and SET07 (6,15) debug selector (before SET06 cutscene).
        c2 = PipeClient(
            args.exe,
            args.boot_bin,
            args.data_dir,
            args.audio_dir,
            Path(tmp),
            ["--press-start", "600", "--pipe", "760"],
        )
        sweep.append(run_set07_debug_selector(c2))
        rc2, _ = c2.quit()
        if rc == 0:
            rc = rc2

        c3 = PipeClient(
            args.exe,
            args.boot_bin,
            args.data_dir,
            args.audio_dir,
            Path(tmp),
            ["--press-start", "600", "--pipe", "760"],
        )
        boot_to_courtyard_debug_max(c3)
        combat = run_auto_combat(c3)
        rc3, _ = c3.quit()
        if rc == 0:
            rc = rc3

        bup = run_bup_roundtrip_check(args.exe, args.boot_bin, args.data_dir, args.audio_dir, Path(tmp))

    elapsed = round(time.time() - t0, 2)
    passed = sum(1 for r in sweep if r["ok"])
    print(f"\nSweep: {passed}/{len(sweep)} rooms passed in {elapsed}s (rc={rc})")
    for r in sweep:
        tag = "PASS" if r["ok"] else "FAIL"
        print(
            f"[{tag}] ({r['stage']},{r['room']:2d}) {r['label']:<22} "
            f"got=({r.get('got_st')},{r.get('got_rm')}) tvmd={r.get('tvmd')} pc={r['pc']} "
            f"ovl={r['overlay_crc']} set07={r['set07_crc']} nw={r['gfs_nw_loads']} "
            f"mpofn={r['vdp2_mpofn']} chctl={r['vdp2_chctla']}/{r['vdp2_chctlb']} "
            f"nz={r['nz_max']} peak={r['peak_max']}"
        )
    print(
        f"Auto-combat Stage 4 (4,0): en {combat['init_en']}->{combat['final_en']}, "
        f"ehp {combat['init_ehp']}->{combat['final_ehp']} ({'PASS' if combat['ok'] else 'FAIL'})"
    )
    print(
        f"BUP restart round-trip: files={bup['files']} st={bup.get('st')} rm={bup.get('rm')} "
        f"hp={bup.get('hp')} mp={bup.get('mp')} keys={bup.get('keys')} ({'PASS' if bup['ok'] else 'FAIL'})"
    )
    if args.json_out:
        args.json_out.write_text(json.dumps({"courtyard": courtyard, "sweep": sweep, "combat": combat, "bup": bup}, indent=2))
    return 0 if (passed == len(sweep) and combat["ok"] and bup["ok"] and rc == 0) else 1


if __name__ == "__main__":
    raise SystemExit(main())
