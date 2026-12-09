#!/usr/bin/env python3
"""Deterministic 64-byte synthetic multi-block function fixture (Step 2)."""

FUNC_GOLDEN_SHA256 = (
    "d45d7e94073b44b0e8bfb9680ccefcf8b2a4800f5b43305cb4ecfed18d1e1d51"
)


def build_func_fixture() -> bytes:
    """Build 64-byte synthetic multi-block function fixture.

    Caller at 0x06001000 calls multi-block function at 0x06001020:
      Block 1 (0x06001020, 8B): prologue + loop init -> sequential fallthrough
      Block 2 (0x06001028, 8B): ADD R14,R0; MOV.L R0,@R4; DT R14; BF 0x06001028
      Block 3 (0x06001030, 8B): epilogue -> MOV.L @R15+,R14; LDS.L @R15+,PR; RTS; NOP
    """
    buf = bytearray(64)
    # Caller at 0x06001000
    buf[0x00:0x02] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x02:0x04] = bytes.fromhex("D103")  # mov.l @(3, PC), r1 -> 0x10
    buf[0x04:0x06] = bytes.fromhex("D403")  # mov.l @(3, PC), r4 -> 0x14
    buf[0x06:0x08] = bytes.fromhex("410B")  # jsr @r1
    buf[0x08:0x0A] = bytes.fromhex("E000")  # mov #0, r0 (delay)
    buf[0x0A:0x0C] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x0C:0x0E] = bytes.fromhex("000B")  # rts
    buf[0x0E:0x10] = bytes.fromhex("0009")  # nop (delay)
    buf[0x10:0x14] = bytes.fromhex("06001020")  # literal: func entry
    buf[0x14:0x18] = bytes.fromhex("06001F00")  # literal: WRAM output ptr
    # Block 1 at 0x06001020 (fallthrough to 0x06001028)
    buf[0x20:0x22] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x22:0x24] = bytes.fromhex("2FE6")  # mov.l r14, @-r15
    buf[0x24:0x26] = bytes.fromhex("EE03")  # mov #3, r14
    buf[0x26:0x28] = bytes.fromhex("E000")  # mov #0, r0
    # Block 2 at 0x06001028 (BF loop with general WRAM write)
    buf[0x28:0x2A] = bytes.fromhex("30EC")  # add r14, r0
    buf[0x2A:0x2C] = bytes.fromhex("2402")  # mov.l r0, @r4
    buf[0x2C:0x2E] = bytes.fromhex("4E10")  # dt r14
    buf[0x2E:0x30] = bytes.fromhex("8BFB")  # bf 0x06001028
    # Block 3 at 0x06001030 (epilogue)
    buf[0x30:0x32] = bytes.fromhex("6EF6")  # mov.l @r15+, r14
    buf[0x32:0x34] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x34:0x36] = bytes.fromhex("000B")  # rts
    buf[0x36:0x38] = bytes.fromhex("0009")  # nop (delay)
    return bytes(buf)
