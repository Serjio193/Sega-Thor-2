"""P157 SET07 native target addresses split out of native_game_targets_p103.py."""

NATIVE_GAME_TARGETS_P157 = [
    # P157: audited straight-line SET07 word-field accessors.
    0x060D879A, 0x060D87B8, 0x060DDE5A,
    # P157 packet 2: fixed-address SET07 word accessors.
    0x060DDE74, 0x060DDEA6, 0x060DDEB8,
    # P157 packet 3: ordered word copies and direct tail path.
    0x060DE042, 0x060DE070, 0x060DDE60,
    # P157 packet 4: audited SH-2 FFB0 register mask operations.
    0x060E5D50, 0x060E5EB0, 0x060E5EBC,
    # P157 packet 5: unique-PC SET07 guest record and table operations.
    0x060DF4DA, 0x060D8252, 0x060E2240,
    # P157 packet 6: unique-PC SET07 signed/unsigned DIV routines.
    0x060D93D4, 0x060D92B8, 0x060D9674,
    # P157 packet 7: unique-PC SET07 VDP1 TVMR/FBCR register updates.
    0x060D9DB4, 0x060DD79C,
    # P157 packet 8: unique-PC SET07 buffer loops with audited backedge polls.
    0x060D97C4, 0x060DB200, 0x060D95FC,
    # P157 packet 9: unique-PC SET07 halfword copy and width-specific fills.
    0x060DB968, 0x060D872A, 0x060D873C,
    # P157 packet 10: unique-PC SET07 dynamic scans, byte loops, and table init.
    0x060E30BA, 0x060E3052, 0x060D9630, 0x060D9AD0, 0x060DA698,
    # P157 packet 11: unique-PC SET07 HWRAM waits, table scan, lookup, and selector.
    0x060DB984, 0x060DD864, 0x060DEECA, 0x060DEFD4, 0x060E3A76,
    # P157 packet 12: unique-PC SR mask and guest-byte operation.
    0x060E48B4,
    # P157 packet 13: unique-PC SET07 guest-stack PR save/call/return wrapper.
    0x060DDAD8,
    # P157 packet 14: unique-PC SET07 packed HWRAM field selector.
    0x060E4A5C,
    # P157 packet 15: unique-PC SET07 small call/tail/stack wrappers.
    0x060E24D6, 0x060DDE88, 0x060D8F48, 0x060E0D8C, 0x060E0DA2,
    # P157 packet 16: unique-PC SET07 call/tail/stack-read wrappers.
    0x060DED1C, 0x060E2ABC, 0x060E1240, 0x060E125C, 0x060E1304,
    # P157 packet 17: unique-PC SET07 table-tail and call/loop wrappers.
    0x060E16FA, 0x060E45E2, 0x060DDD74, 0x060E3B52, 0x060E16DC,
    # P157 packet 18: unique-PC SET07 call/mask/field wrappers.
    0x060E1BF4, 0x060E2DA2, 0x060E4538, 0x060E3170, 0x060E57E0,
    # P157 packet 19: unique-PC SET07 table-tail and call wrappers.
    0x060E1734, 0x060E175C, 0x060E1714, 0x060D8D70, 0x060D8404,
    # P157 packet 20: unique-PC SET07 stack/counter/call wrappers.
    0x060E1D64, 0x060E1D92, 0x060DD8CC, 0x060DEA30, 0x060D912C,
    # P157 packet 21: unique-PC SET07 call/tail/work-RAM wrappers.
    0x060DE95C, 0x060E3952, 0x060E5234, 0x060D90B8, 0x060DF4A2,
    # P157 packet 22: unique-PC SET07 leaf/call/conditional-tail wrappers.
    0x060E220A, 0x060E5996, 0x060D9B10, 0x060DF008, 0x060E2A80,
    # P157 packet 23: unique-PC SET07 call/field wrappers.
    0x060E4B1C, 0x060E5818, 0x060E59D0, 0x060E2D18,
    # P157 packet 24: unique-PC SET07 call/tail wrappers.
    0x060E3488, 0x060E4B5C, 0x060E1784, 0x060DE98A, 0x060E1B30,
    # P157 packet 25: unique-PC SET07 call/field wrappers.
    0x060E2D66, 0x060DDA9C, 0x060DE4B2, 0x060E36BE, 0x060E58D8,
    # P157 packet 26: unique-PC SET07 leaf-loop/call/tail wrappers.
    0x060D973C, 0x060DE21E, 0x060DE474, 0x060E2CC6, 0x060E32BC,
    # P157 packet 27: unique-PC SET07 stack-packet wrappers.
    0x060E55E8, 0x060E5634, 0x060E5670, 0x060E584A, 0x060E5894,
    # P157 packet 28: unique-PC SET07 call/field wrappers.
    0x060DE4FA, 0x060E51E8, 0x060E127C, 0x060E12C0, 0x060E53B0,
    # P157 packet 29: unique-PC SET07 packet/call wrappers.
    0x060E54EC, 0x060E5BAE, 0x060E5D04, 0x060D90E4, 0x060DDC74,
    # P157 packet 30: unique-PC SET07 call/tail/loop wrappers.
    0x060E461C, 0x060D8E10, 0x060D9048, 0x060DDAE6, 0x060DDD94,
    # P157 packet 31: unique-PC SET07 packet/mul/call wrappers.
    0x060E5788, 0x060E5A0C, 0x060DBE40, 0x060E17CA, 0x060E2598,
    # P157 packet 32: unique-PC SET07 packet/call/tail wrappers.
    0x060E514C, 0x060E5BFC, 0x060DDC1C, 0x060DDDF4, 0x060DE270,
    # P157 packet 33: unique-PC SET07 call/field wrappers.
    0x060DF094, 0x060DF578, 0x060E32FE, 0x060E52F4, 0x060DEC56,
    # P157 packet 34: unique-PC SET07 call/tail/dispatch wrappers.
    0x060DECAA, 0x060E1E0C, 0x060E519C, 0x060E53F0, 0x060E5448,
    # P157 packet 35: unique-PC SET07 packet/float/call wrappers.
    0x060E5494, 0x060D9868, 0x060E2484, 0x060E34CE, 0x060DDBCC,
    # P157 packet 36: unique-PC SET07 call/loop wrappers.
    0x060DE2BE, 0x060DF040, 0x060DEB44, 0x060DEBFA, 0x060E3434,
    # P157 packet 37: unique-PC SET07 call/loop wrappers.
    0x060DEB9C, 0x060DED34, 0x060E0EFC, 0x060E33C6, 0x060DE544,
    # P157 packet 38: unique-PC SET07 call/tail/packet wrappers.
    0x060DE9C8, 0x060DF286, 0x060E1F40, 0x060E552C, 0x060E5590,
    # P157 packet 39: unique-PC SET07 packet/call/loop wrappers.
    0x060E5C4C, 0x060E5CAC, 0x060DEE68, 0x060E0E8C, 0x060E335E,
    # P157 packet 40: unique-PC SET07 packet/mul/call wrappers.
    0x060D8D94, 0x060E50F0, 0x060E571A, 0x060DF440, 0x060E5348,
    # P157 packet 41: unique-PC SET07 packet/call/tail wrappers.
    0x060E5916, 0x060DEA5A, 0x060E3548, 0x060E56B8, 0x060E5A5C,
    # P157 packet 42: unique-PC SET07 call/loop wrappers.
    0x060DBAF4, 0x060DE5A8, 0x060E1030, 0x060DF9E0, 0x060E1946,
    # P157 packet 43: unique-PC SET07 call/field wrappers.
    0x060DE8DE, 0x060DF944, 0x060E30E8, 0x060E5ACC, 0x060DEAD2,
    # P157 packet 44: unique-PC SET07 stream/DMA/validation wrappers.
    0x060E1320, 0x060E1B7C, 0x060E23FC, 0x060E3630,
    # P157 packet 45: unique-PC SET07 bitfield/retry/open/state wrappers.
    0x060D936C, 0x060E18C4, 0x060DE320, 0x060E26F2,
    # P157 packet 46: unique-PC SET07 float-to-int/stream/cmd wrappers.
    0x060E1AB8, 0x060E3708, 0x060E5B3C, 0x060D97DC,
    # P157 packet 47: unique-PC SET07 stream/seek/packet wrappers.
    0x060DE180, 0x060E24FC, 0x060E526C, 0x060DE3CC,
    # P157 packet 48: unique-PC SET07 stream/state/table wrappers.
    0x060E4568, 0x060E2074, 0x060DEDC4, 0x060DF39C,
    # P157 packet 49: unique-PC SET07 debug draw/digit/register sync wrappers.
    0x060D9216, 0x060D9194, 0x060DD158, 0x060D8FB6,
    # P157 packet 50: unique-PC SET07 stream/command/dir/register sync wrappers.
    0x060E29C4, 0x060DDCC8, 0x060E109E, 0x060DD2C4,
    # P157 packet 51: unique-PC SET07 CRAM copy/status/vtable/stream-alloc wrappers.
    0x060DB7E8, 0x060E25E2, 0x060E1E5E, 0x060E2BF0,
    # P157 packet 52: unique-PC SET07 register sync/mask & channel scan wrappers.
    0x060DCA28, 0x060DD07C, 0x060DD1E8, 0x060E3984,
    # P157 packet 53: unique-PC SET07 ring/plane/stream-open/hex-format wrappers.
    0x060E1C38, 0x060DB464, 0x060E2118, 0x060D8E58,
    # P157 packet 54: unique-PC SET07 plane scale/flush/delta & stream state wrappers.
    0x060DB6BC, 0x060DB8CE, 0x060DB56A, 0x060E22B6,
    # P157 packet 55: unique-PC SET07 ring read & plane rotation/basis matrix wrappers.
    0x060E2778, 0x060E0B90, 0x060E0A1C,
    # P157 packet 56: unique-PC SET07 VDP2 TVMD mode & register bitfield clear wrappers.
    0x060D9F8C, 0x060DD380,
    0x060DBB74, 0x060DD560,
    0x060DFA80, 0x060E1398,
    0x060DCB0C,
    0x060DBEE4,
    0x060DC464,
    0x060DA6E0,
]
