#!/usr/bin/env python3
"""Synthetic SH-2 fixture and SaturnKit AOT generation script."""

import hashlib
import json
from pathlib import Path
import re
import sys

from func_fixture import FUNC_GOLDEN_SHA256, build_func_fixture

BASELINE_GOLDEN_SHA256 = (
    "9bcdd28e8f4fd76b9103e25c29dd9248c49f4a8f0c4ee944bed04487b7a9add0"
)
REPEAT_GOLDEN_SHA256 = (
    "45ac1e355df603f6f7ee3a2e5ff4764e0b25b90a926ade2a6fe08b541d5e7c76"
)
WRAM_GOLDEN_SHA256 = (
    "6fb2eb43ab9df5752b555f7a1d400e404fcc8174796d00d9c7c0809fdc824a82"
)
FRAME_GOLDEN_SHA256 = (
    "c1e575cf5ff4dd41c2eee1986f6654147fcd1213f1573751908aca1a2ed53f5f"
)
WRAM_FRAME_GOLDEN_SHA256 = FRAME_GOLDEN_SHA256
POP_GOLDEN_SHA256 = (
    "30b2b8cb7aa4ddcb9bb7ddafc82ef7c55dda303a6ac7f66c674bccf866418053"
)


def build_baseline_fixture() -> bytes:
    buf = bytearray(64)
    # Caller at 0x06001000 (offset 0x00)
    buf[0x00:0x02] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x02:0x04] = bytes.fromhex("D104")  # mov.l @(4, PC), r1 -> 0x14
    buf[0x04:0x06] = bytes.fromhex("E20A")  # mov #10, r2
    buf[0x06:0x08] = bytes.fromhex("410B")  # jsr @r1
    buf[0x08:0x0A] = bytes.fromhex("E12A")  # mov #42, r1 (delay)
    buf[0x0A:0x0C] = bytes.fromhex("7005")  # add #5, r0
    buf[0x0C:0x0E] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x0E:0x10] = bytes.fromhex("000B")  # rts
    buf[0x10:0x12] = bytes.fromhex("0009")  # nop (delay)
    buf[0x12:0x14] = bytes.fromhex("0009")  # nop
    buf[0x14:0x18] = bytes.fromhex("06001020")  # literal pool: leaf address
    # Leaf at 0x06001020 (offset 0x20)
    buf[0x20:0x22] = bytes.fromhex("302C")  # add r2, r0
    buf[0x22:0x24] = bytes.fromhex("000B")  # rts
    buf[0x24:0x26] = bytes.fromhex("E363")  # mov #99, r3 (delay)
    buf[0x26:0x28] = bytes.fromhex("0009")  # nop
    return bytes(buf)


def build_repeat_fixture() -> bytes:
    buf = bytearray(64)
    # Caller at 0x06001000 (offset 0x00)
    buf[0x00:0x02] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x02:0x04] = bytes.fromhex("D105")  # mov.l @(5, PC), r1 -> 0x18
    buf[0x04:0x06] = bytes.fromhex("E20A")  # mov #10, r2
    buf[0x06:0x08] = bytes.fromhex("410B")  # jsr @r1
    buf[0x08:0x0A] = bytes.fromhex("E12A")  # mov #42, r1 (delay)
    buf[0x0A:0x0C] = bytes.fromhex("440B")  # jsr @r4 (repeated call)
    buf[0x0C:0x0E] = bytes.fromhex("0009")  # nop (delay)
    buf[0x0E:0x10] = bytes.fromhex("7005")  # add #5, r0
    buf[0x10:0x12] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x12:0x14] = bytes.fromhex("000B")  # rts
    buf[0x14:0x16] = bytes.fromhex("0009")  # nop (delay)
    buf[0x18:0x1C] = bytes.fromhex("06001020")  # literal pool: leaf address
    # Leaf at 0x06001020 (offset 0x20)
    buf[0x20:0x22] = bytes.fromhex("302C")  # add r2, r0
    buf[0x22:0x24] = bytes.fromhex("000B")  # rts
    buf[0x24:0x26] = bytes.fromhex("E363")  # mov #99, r3 (delay)
    # offset 0x26 remains 0x0000 (no padding)
    return bytes(buf)


def build_wram_fixture() -> bytes:
    buf = bytearray(64)
    # Caller at 0x06001000 (offset 0x00)
    buf[0x00:0x02] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x02:0x04] = bytes.fromhex("D105")  # mov.l @(5, PC), r1 -> 0x18
    buf[0x04:0x06] = bytes.fromhex("E20A")  # mov #10, r2
    buf[0x06:0x08] = bytes.fromhex("410B")  # jsr @r1
    buf[0x08:0x0A] = bytes.fromhex("E12A")  # mov #42, r1 (delay)
    buf[0x0A:0x0C] = bytes.fromhex("440B")  # jsr @r4
    buf[0x0C:0x0E] = bytes.fromhex("7005")  # add #5, r0 (delay)
    buf[0x0E:0x10] = bytes.fromhex("7F04")  # add #4, r15
    buf[0x10:0x12] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x12:0x14] = bytes.fromhex("000B")  # rts
    buf[0x14:0x16] = bytes.fromhex("0009")  # nop (delay)
    buf[0x18:0x1C] = bytes.fromhex("06001020")  # literal pool: leaf A address
    buf[0x1C:0x20] = bytes.fromhex("06001030")  # literal pool: subroutine B address
    # Leaf at 0x06001020 (offset 0x20)
    buf[0x20:0x22] = bytes.fromhex("302C")  # add r2, r0
    buf[0x22:0x24] = bytes.fromhex("000B")  # rts
    buf[0x24:0x26] = bytes.fromhex("E363")  # mov #99, r3 (delay)
    # Subroutine B at 0x06001030 (offset 0x30)
    buf[0x30:0x32] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x32:0x34] = bytes.fromhex("000B")  # rts
    buf[0x34:0x36] = bytes.fromhex("0009")  # nop (delay)
    return bytes(buf)


def build_frame_fixture() -> bytes:
    """Build the deterministic 64-byte synthetic multi-store frame fixture.

    Features a 2-word R14/PR push (0x2FE6, 0x4F22) at offset 0x30 (0x06001030),
    matching restore/RTS sequence (0x4F26, 0x6EF6, 0x000B, 0x0009) at offset 0x38
    (0x06001038), and a caller at offset 0x00 (0x06001000) exercising leaf call
    and frame lifecycle.
    """
    buf = bytearray(64)
    # Caller at 0x06001000 (offset 0x00)
    buf[0x00:0x02] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x02:0x04] = bytes.fromhex("D105")  # mov.l @(5, PC), r1 -> 0x18
    buf[0x04:0x06] = bytes.fromhex("E20A")  # mov #10, r2
    buf[0x06:0x08] = bytes.fromhex("410B")  # jsr @r1
    buf[0x08:0x0A] = bytes.fromhex("E12A")  # mov #42, r1 (delay)
    buf[0x0A:0x0C] = bytes.fromhex("440B")  # jsr @r4
    buf[0x0C:0x0E] = bytes.fromhex("7005")  # add #5, r0 (delay)
    buf[0x0E:0x10] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x10:0x12] = bytes.fromhex("6EF6")  # mov.l @r15+, r14
    buf[0x12:0x14] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x14:0x16] = bytes.fromhex("000B")  # rts
    buf[0x16:0x18] = bytes.fromhex("0009")  # nop (delay)
    buf[0x18:0x1C] = bytes.fromhex("06001020")  # literal pool: leaf A address
    buf[0x1C:0x20] = bytes.fromhex("06001030")  # literal pool: subroutine B address
    # Leaf at 0x06001020 (offset 0x20)
    buf[0x20:0x22] = bytes.fromhex("302C")  # add r2, r0
    buf[0x22:0x24] = bytes.fromhex("000B")  # rts
    buf[0x24:0x26] = bytes.fromhex("E363")  # mov #99, r3 (delay)
    # offset 0x26..0x30 remains 0x00
    # Subroutine B at 0x06001030 (offset 0x30): 2-word R14/PR push candidate block
    buf[0x30:0x32] = bytes.fromhex("2FE6")  # mov.l r14, @-r15 (0x2nm6)
    buf[0x32:0x34] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x34:0x36] = bytes.fromhex("000B")  # rts
    buf[0x36:0x38] = bytes.fromhex("0009")  # nop (delay)
    # Subroutine C at 0x06001038 (offset 0x38): matching restore/RTS sequence
    buf[0x38:0x3A] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x3A:0x3C] = bytes.fromhex("6EF6")  # mov.l @r15+, r14
    buf[0x3C:0x3E] = bytes.fromhex("000B")  # rts
    buf[0x3E:0x40] = bytes.fromhex("0009")  # nop (delay)
    return bytes(buf)


build_wram_frame_fixture = build_frame_fixture


def build_pop_fixture() -> bytes:
    """Build deterministic 64-byte synthetic push+pop round-trip fixture.

    Caller at 0x06001000 pushes exit PR, calls Leaf A (0x06001020), calls
    Push Frame B (0x06001030: MOV.L R14,@-R15; STS.L PR,@-R15; RTS; NOP),
    clobbers R14 = 0, drops B's saved PR (ADD #4, R15), and calls Pop Epilogue C
    (0x06001038: MOV.L @R15+,R14; LDS.L @R15+,PR; RTS; NOP) to restore R14 and
    return directly to caller's original exit PR (0xFFFFFFF0).
    """
    buf = bytearray(64)
    # Caller at 0x06001000 (offset 0x00)
    buf[0x00:0x02] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x02:0x04] = bytes.fromhex("D105")  # mov.l @(5, PC), r1 -> 0x18
    buf[0x04:0x06] = bytes.fromhex("E20A")  # mov #10, r2
    buf[0x06:0x08] = bytes.fromhex("410B")  # jsr @r1 (Leaf A)
    buf[0x08:0x0A] = bytes.fromhex("E12A")  # mov #42, r1 (delay)
    buf[0x0A:0x0C] = bytes.fromhex("440B")  # jsr @r4 (Push Frame B)
    buf[0x0C:0x0E] = bytes.fromhex("7005")  # add #5, r0 (delay)
    buf[0x0E:0x10] = bytes.fromhex("EE00")  # mov #0, r14 (clobber R14)
    buf[0x10:0x12] = bytes.fromhex("7F04")  # add #4, r15 (drop B's saved PR)
    buf[0x12:0x14] = bytes.fromhex("450B")  # jsr @r5 (Pop Epilogue C)
    buf[0x14:0x16] = bytes.fromhex("0009")  # nop (delay)
    buf[0x16:0x18] = bytes.fromhex("0009")  # nop (pad)
    buf[0x18:0x1C] = bytes.fromhex("06001020")  # literal pool: Leaf A
    buf[0x1C:0x20] = bytes.fromhex("06001030")  # literal pool: Push Frame B
    # Leaf A at 0x06001020 (offset 0x20)
    buf[0x20:0x22] = bytes.fromhex("302C")  # add r2, r0
    buf[0x22:0x24] = bytes.fromhex("000B")  # rts
    buf[0x24:0x26] = bytes.fromhex("E363")  # mov #99, r3 (delay)
    # Push Frame B at 0x06001030 (offset 0x30): K=2 stack push
    buf[0x30:0x32] = bytes.fromhex("2FE6")  # mov.l r14, @-r15
    buf[0x32:0x34] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x34:0x36] = bytes.fromhex("000B")  # rts
    buf[0x36:0x38] = bytes.fromhex("0009")  # nop (delay)
    # Pop Epilogue C at 0x06001038 (offset 0x38): K=2 stack pop
    buf[0x38:0x3A] = bytes.fromhex("6EF6")  # mov.l @r15+, r14
    buf[0x3A:0x3C] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x3C:0x3E] = bytes.fromhex("000B")  # rts
    buf[0x3E:0x40] = bytes.fromhex("0009")  # nop (delay)
    return bytes(buf)


def verify_digest(data: bytes, expected_sha: str, name: str) -> None:
    actual_sha = hashlib.sha256(data).hexdigest()
    if actual_sha != expected_sha:
        raise ValueError(
            f"Digest mismatch for {name}: expected {expected_sha}, got {actual_sha}"
        )


def emit_fixture_identity(
    out_dir: Path,
    fixture_bin: bytes,
    expected_sha: str | None = None,
) -> Path:
    """Emit deterministic synthetic metadata sidecar for fixture identity.

    This metadata represents synthetic fixture identity only and does not
    claim actual loader generation.
    """
    actual_sha = hashlib.sha256(fixture_bin).hexdigest()
    valid_shas = (
        (expected_sha,)
        if expected_sha is not None
        else (WRAM_GOLDEN_SHA256, FRAME_GOLDEN_SHA256, POP_GOLDEN_SHA256, FUNC_GOLDEN_SHA256)
    )
    if actual_sha not in valid_shas:
        raise ValueError(
            f"Digest mismatch for fixture identity: "
            f"expected one of {valid_shas}, got {actual_sha}"
        )
    identity = {
        "revision": actual_sha,
        "cpu": "master",
        "module": "synth",
        "generation": 0,
        "base_address": "0x06001000",
    }
    identity_path = out_dir / "fixture_identity.json"
    identity_path.write_text(json.dumps(identity, indent=2) + "\n", encoding="utf-8")
    return identity_path


def emit_frame_fixture_identity(out_dir: Path, fixture_bin: bytes) -> Path:
    return emit_fixture_identity(out_dir, fixture_bin, expected_sha=FRAME_GOLDEN_SHA256)


def generate_pipeline(
    out_dir: Path,
    fixture_bin: bytes,
    entry_points: str = "0x06001000,0x06001020",
    adapt_wram_store: bool = False,
    adapt_wram_load: bool = False,
    emit_identity: bool = False,
    extra_filenames: tuple[str, ...] = (),
) -> None:
    out_dir.mkdir(parents=True, exist_ok=True)
    bin_path = out_dir / "fixture.bin"
    bin_path.write_bytes(fixture_bin)

    if adapt_wram_store:
        (out_dir / "wram_fixture.bin").write_bytes(fixture_bin)
    for extra_name in extra_filenames:
        (out_dir / extra_name).write_bytes(fixture_bin)
    if emit_identity or adapt_wram_store or adapt_wram_load:
        emit_fixture_identity(out_dir, fixture_bin)

    generated_dir = out_dir / "generated"
    generated_dir.mkdir(parents=True, exist_ok=True)

    from saturnkit.recomp.__main__ import main as recomp_main

    spec = f"SYNTH={bin_path.as_posix()}@0x06001000+{entry_points}"
    recomp_main(["--out", str(generated_dir), spec])

    if adapt_wram_store or adapt_wram_load:
        cpp_file = generated_dir / "p_synth_000.cpp"
        if cpp_file.is_file():
            content = cpp_file.read_text(encoding="utf-8")
            needs_store = adapt_wram_store and ("st32(" in content)
            needs_load = adapt_wram_load and ("ld32(" in content)
            if needs_store or needs_load:
                include_match = re.search(
                    r"^(#include\s+[^\r\n]+)", content, flags=re.MULTILINE
                )
                adapted_content = content
                if include_match:
                    decls = []
                    if needs_store:
                        decls.append("void wram_runtime_store(uint32_t addr, uint32_t value);")
                    if needs_load:
                        decls.append("uint32_t wram_runtime_load(uint32_t addr);")
                    insert_pos = include_match.end()
                    adapted_content = (
                        adapted_content[:insert_pos]
                        + "\n\n"
                        + "\n".join(decls)
                        + adapted_content[insert_pos:]
                    )
                if needs_store:
                    adapted_content = re.sub(
                        r"\bst32\(", "::wram_runtime_store(", adapted_content
                    )
                if needs_load:
                    adapted_content = re.sub(
                        r"\bld32\(", "::wram_runtime_load(", adapted_content
                    )
                adapted_file = generated_dir / "p_synth_adapted.cpp"
                adapted_file.write_text(adapted_content, encoding="utf-8")

                extra_file = generated_dir / "extra_adapted.cpp"
                extra_file.write_text(
                    "// build.ps1 compatibility\n", encoding="utf-8"
                )


def main() -> None:
    if len(sys.argv) >= 2 and sys.argv[1] in ("--identity-only", "--emit-identity"):
        out_dir = (
            Path(sys.argv[2]).resolve() if len(sys.argv) >= 3 else Path("wram").resolve()
        )
        out_dir.mkdir(parents=True, exist_ok=True)
        wram_data = build_wram_fixture()
        verify_digest(wram_data, WRAM_GOLDEN_SHA256, "wram")
        (out_dir / "fixture.bin").write_bytes(wram_data)
        (out_dir / "wram_fixture.bin").write_bytes(wram_data)
        identity_path = emit_fixture_identity(out_dir, wram_data, WRAM_GOLDEN_SHA256)
        print(f"Emitted WRAM fixture identity to {identity_path}")
        return

    if len(sys.argv) >= 2 and sys.argv[1] in (
        "--frame-identity-only",
        "--emit-frame-identity",
    ):
        out_dir = (
            Path(sys.argv[2]).resolve()
            if len(sys.argv) >= 3
            else Path("wram_frame").resolve()
        )
        out_dir.mkdir(parents=True, exist_ok=True)
        frame_data = build_frame_fixture()
        verify_digest(frame_data, FRAME_GOLDEN_SHA256, "frame")
        (out_dir / "fixture.bin").write_bytes(frame_data)
        (out_dir / "frame_fixture.bin").write_bytes(frame_data)
        (out_dir / "wram_frame_fixture.bin").write_bytes(frame_data)
        identity_path = emit_frame_fixture_identity(out_dir, frame_data)
        print(f"Emitted frame fixture identity to {identity_path}")
        return

    if len(sys.argv) >= 3 and sys.argv[1] in ("--frame-only", "--generate-frame"):
        frame_dir = Path(sys.argv[2]).resolve()
        vendor_dir = (
            Path(sys.argv[3]).resolve()
            if len(sys.argv) >= 4
            else Path("vendor").resolve()
        )
        sys.path.insert(0, str(vendor_dir))
        frame_data = build_frame_fixture()
        verify_digest(frame_data, FRAME_GOLDEN_SHA256, "frame")
        generate_pipeline(
            frame_dir,
            frame_data,
            entry_points="0x06001000,0x06001020,0x06001030,0x06001038",
            adapt_wram_store=True,
            emit_identity=True,
            extra_filenames=("frame_fixture.bin", "wram_frame_fixture.bin"),
        )
        print(f"Generated frame fixture artifacts in {frame_dir}")
        return

    if len(sys.argv) >= 3 and sys.argv[1] in ("--func-only", "--generate-func"):
        func_dir = Path(sys.argv[2]).resolve()
        vendor_dir = Path(sys.argv[3]).resolve() if len(sys.argv) >= 4 else Path("vendor").resolve()
        sys.path.insert(0, str(vendor_dir))
        func_data = build_func_fixture()
        verify_digest(func_data, FUNC_GOLDEN_SHA256, "func")
        generate_pipeline(
            func_dir, func_data, entry_points="0x06001000,0x06001020",
            adapt_wram_store=True, adapt_wram_load=True, emit_identity=True,
            extra_filenames=("func_fixture.bin", "wram_func_fixture.bin"),
        )
        print(f"Generated func fixture artifacts in {func_dir}")
        return

    if len(sys.argv) >= 3 and sys.argv[1] in ("--pop-only", "--generate-pop"):
        pop_dir = Path(sys.argv[2]).resolve()
        vendor_dir = (
            Path(sys.argv[3]).resolve()
            if len(sys.argv) >= 4
            else Path("vendor").resolve()
        )
        sys.path.insert(0, str(vendor_dir))
        pop_data = build_pop_fixture()
        verify_digest(pop_data, POP_GOLDEN_SHA256, "pop")
        generate_pipeline(
            pop_dir,
            pop_data,
            entry_points="0x06001000,0x06001020,0x06001030,0x06001038",
            adapt_wram_store=True,
            adapt_wram_load=True,
            emit_identity=True,
            extra_filenames=("pop_fixture.bin", "wram_pop_fixture.bin"),
        )
        print(f"Generated pop fixture artifacts in {pop_dir}")
        return

    if len(sys.argv) < 4:
        sys.stderr.write(
            f"Usage: {sys.argv[0]} <baseline_dir> <repeat_dir> <vendor_dir> [wram_dir] [frame_dir] [pop_dir]\n"
            f"   or: {sys.argv[0]} --identity-only <wram_dir>\n"
            f"   or: {sys.argv[0]} --frame-identity-only <frame_dir>\n"
            f"   or: {sys.argv[0]} --frame-only <frame_dir> <vendor_dir>\n"
            f"   or: {sys.argv[0]} --pop-only <pop_dir> <vendor_dir>\n"
        )
        sys.exit(1)

    baseline_dir = Path(sys.argv[1]).resolve()
    repeat_dir = Path(sys.argv[2]).resolve()
    vendor_dir = Path(sys.argv[3]).resolve()
    wram_dir = (
        Path(sys.argv[4]).resolve()
        if len(sys.argv) >= 5
        else baseline_dir.parent / "wram"
    )
    frame_dir = (
        Path(sys.argv[5]).resolve()
        if len(sys.argv) >= 6
        else baseline_dir.parent / "wram_frame"
    )
    pop_dir = (
        Path(sys.argv[6]).resolve()
        if len(sys.argv) >= 7
        else baseline_dir.parent / "wram_pop"
    )

    baseline_data = build_baseline_fixture()
    repeat_data = build_repeat_fixture()
    wram_data = build_wram_fixture()
    frame_data = build_frame_fixture()
    pop_data = build_pop_fixture()

    verify_digest(baseline_data, BASELINE_GOLDEN_SHA256, "baseline")
    verify_digest(repeat_data, REPEAT_GOLDEN_SHA256, "repeat")
    verify_digest(wram_data, WRAM_GOLDEN_SHA256, "wram")
    verify_digest(frame_data, FRAME_GOLDEN_SHA256, "frame")
    verify_digest(pop_data, POP_GOLDEN_SHA256, "pop")

    sys.path.insert(0, str(vendor_dir))

    generate_pipeline(
        baseline_dir,
        baseline_data,
        entry_points="0x06001000,0x06001020",
        adapt_wram_store=False,
    )
    generate_pipeline(
        repeat_dir,
        repeat_data,
        entry_points="0x06001000,0x06001020",
        adapt_wram_store=False,
    )
    generate_pipeline(
        wram_dir,
        wram_data,
        entry_points="0x06001000,0x06001020,0x06001030",
        adapt_wram_store=True,
        emit_identity=True,
    )
    generate_pipeline(
        frame_dir,
        frame_data,
        entry_points="0x06001000,0x06001020,0x06001030,0x06001038",
        adapt_wram_store=True,
        emit_identity=True,
        extra_filenames=("frame_fixture.bin", "wram_frame_fixture.bin"),
    )
    generate_pipeline(
        pop_dir,
        pop_data,
        entry_points="0x06001000,0x06001020,0x06001030,0x06001038",
        adapt_wram_store=True,
        adapt_wram_load=True,
        emit_identity=True,
        extra_filenames=("pop_fixture.bin", "wram_pop_fixture.bin"),
    )


if __name__ == "__main__":
    main()
