#pragma once
/**
 * @file oth2_native_game_p121_1.hpp
 * @brief Direct-call native overrides for Batch P121 Packet 1 (`0x06041B6A`, `0x0606EC54`, `0x060734BC`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06041B6A`, `0x0606EC54`, `0x060734BC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p121_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06041B6A`.
/// @details
/// Saves `r14`, `r13`, and `pr`, sets `r14 = r4` and `r13 = r14 + 0xD4`.
/// Calls `0x060429C4`, `0x0604336E(r14)`, and `0x06041C00(r14)`, returning `1` if any
/// returns non-zero. Otherwise checks `*(int16_t*)(r13 + 28)`: if `>= 0`, decrements it
/// and returns `0`; if `< 0`, optionally checks `0x06009F44() & 0xF` against
/// `*(uint8_t*)(r14 + 0x61) + 4` when `(ld8(r13 + 4) & 0x20) != 0`, dispatches
/// `0x06041CF0(r14)` or `0x06043870(r14)`, and returns `1`.
inline void native_06041B6A(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = P121_1_41B6A_OFFSET_D4;

    c.r[13] += c.r[14]; // Delay slot of bsr 0x060429C4
    SH2_POLL(c);
    native_jsr(c, 0x06041B78u, P121_1_SUB_060429C4_ADDR);

    c.t = p121_1_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
    } else {
        c.r[3] = P121_1_SUB_0604336E_ADDR;
        const uint32_t target_336e = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06041B86u, target_336e);

        c.t = p121_1_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = 1u;
        } else {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x06041C00
            SH2_POLL(c);
            native_jsr(c, 0x06041B92u, P121_1_SUB_06041C00_ADDR);

            c.t = p121_1_is_zero(c.r[0]) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = 1u;
            } else {
                c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 28u)));
                c.t = p121_1_is_nonneg(c.r[0]) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 28u)));
                    c.r[0] -= 1u;
                    st16(c.r[13] + 28u, c.r[0]);
                    c.r[0] = 0u;
                } else {
                    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[13] + 4u)));
                    c.r[0] &= 0xFFu;
                    c.t = ((c.r[0] & P121_1_41B6A_FLAG_20) == 0u) ? 1u : 0u;
                    bool call_1cf0 = (c.t != 0u);
                    if (!call_1cf0) {
                        c.r[3] = P121_1_SUB_06009F44_ADDR;
                        const uint32_t target_9f44 = c.r[3];
                        SH2_POLL(c);
                        native_jsr(c, 0x06041BAEu, target_9f44);

                        c.r[0] &= 0xFu;
                        c.r[2] = P121_1_41B6A_OFFSET_61;
                        c.r[2] += c.r[14];
                        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
                        c.r[2] &= 0xFFu;
                        c.r[2] += 4u;
                        c.t = p121_1_is_hs(c.r[0], c.r[2]) ? 1u : 0u;
                        call_1cf0 = (c.t != 0u);
                    }

                    if (call_1cf0) {
                        c.r[4] = c.r[14]; // Delay slot of bsr 0x06041CF0
                        SH2_POLL(c);
                        native_jsr(c, 0x06041BC2u, P121_1_SUB_06041CF0_ADDR);
                    } else {
                        c.r[2] = P121_1_SUB_06043870_ADDR;
                        const uint32_t target_3870 = c.r[2];
                        c.r[4] = c.r[14]; // Delay slot of jsr @r2
                        SH2_POLL(c);
                        native_jsr(c, 0x06041BCCu, target_3870);
                    }
                    c.r[0] = 1u;
                }
            }
        }
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606EC54`.
/// @details
/// Saves `r1`, `r3`, `r4`, `r5`, `r6`. Unpacks bitfield width/offset from `r1`,
/// builds mask in `r5`/`r6`, shifts `r0 & r5` into position, merges with `*r2`,
/// writes back to `*r2`, and restores registers.
inline void native_0606EC54(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[1]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);
    c.r[3] = p121_1_swap_b(c.r[1]);
    c.r[1] &= 0xFFu;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[3] &= 0xFFu;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[4] = c.r[1];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[6]);
    c.r[5] = 0u;
    c.r[6] = 0xFFFFFFFFu;

    for (;;) {
        c.t = (c.r[5] >> 31) & 1u;
        c.r[5] <<= 1u;
        c.t = (c.r[6] >> 31) & 1u;
        c.r[6] <<= 1u;
        c.r[4] -= 1u;
        c.r[5] += 1u;
        c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            break;
        }
        c.t = (c.r[5] >> 31) & 1u;
        c.r[5] <<= 1u;
        c.t = (c.r[6] >> 31) & 1u;
        c.r[6] <<= 1u;
        c.r[4] -= 1u;
        c.r[5] += 1u;
        c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            break;
        }
        SH2_POLL(c);
    }

    c.r[0] &= c.r[5];
    c.r[4] = P121_1_6EC54_BITS_32;
    c.r[4] -= c.r[1];
    c.r[4] -= c.r[3];
    c.r[5] = c.r[0];
    c.t = p121_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        for (;;) {
            c.t = (c.r[6] >> 31) & 1u;
            c.r[6] <<= 1u;
            c.t = (c.r[5] >> 31) & 1u;
            c.r[5] <<= 1u;
            c.r[4] -= 1u;
            c.r[6] += 1u;
            c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
            if (c.t == 0u) {
                break;
            }
            c.t = (c.r[6] >> 31) & 1u;
            c.r[6] <<= 1u;
            c.t = (c.r[5] >> 31) & 1u;
            c.r[5] <<= 1u;
            c.r[4] -= 1u;
            c.r[6] += 1u;
            c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
            if (c.t == 0u) {
                break;
            }
            SH2_POLL(c);
        }
    }

    c.r[4] = ld32(c.r[2]);
    c.r[6] &= c.r[4];
    c.r[5] |= c.r[6];
    st32(c.r[2], c.r[5]);

    c.r[6] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[5] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[1] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060734BC`.
/// @details
/// Pushes `r5` (expects `r3`/`r4` already pushed by caller), compares 32-bit words
/// from `r0` and `r1` using `cmp/str` for NUL detection and `cmp/eq` for equality,
/// falls back to byte-by-byte comparison on NUL word, returns `r3 - r4` in `r0`,
/// and pops `r5`, `r4`, `r3`.
inline void native_060734BC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[3] = ld32(c.r[0]);
    c.r[0] += 4u;
    c.r[4] = ld32(c.r[1]);
    c.r[1] += 4u;
    c.r[5] = 0u;

    for (;;) {
        c.t = p121_1_cmp_str(c.r[5], c.r[4]) ? 1u : 0u;
        if (c.t != 0u) {
            goto L_060734F6;
        }
        c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
        if (c.t == 0u) {
            goto L_06073522;
        }

        for (int i = 0; i < 3; ++i) {
            c.r[4] = ld32(c.r[1]);
            c.r[1] += 4u;
            c.r[3] = ld32(c.r[0]);
            c.r[0] += 4u;
            c.t = p121_1_cmp_str(c.r[5], c.r[4]) ? 1u : 0u;
            const bool k = (c.t != 0u);
            c.t = (c.r[4] == c.r[3]) ? 1u : 0u; // Delay slot of bt/s 0x060734F6
            if (k) {
                goto L_060734F6;
            }
            if (c.t == 0u) {
                goto L_06073522;
            }
        }

        c.r[3] = ld32(c.r[0]);
        c.r[0] += 4u;
        c.r[4] = ld32(c.r[1]); // Delay slot of bra 0x060734C4
        c.r[1] += 4u;
        SH2_POLL(c);
    }

L_060734F6:
    c.r[1] -= 4u;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
    c.r[1] += 1u;
    c.r[0] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0])));
    c.r[0] += 1u;
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06073522;
    }
    c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06073522;
    }

    for (int i = 0; i < 2; ++i) {
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
        c.r[1] += 1u;
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0])));
        c.r[0] += 1u;
        c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
        if (c.t != 0u) {
            goto L_06073522;
        }
        c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
        if (c.t == 0u) {
            goto L_06073522;
        }
    }

    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0])));
    c.r[0] += 1u;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
    c.r[1] += 1u;

L_06073522:
    c.r[0] = c.r[3];
    c.r[5] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] -= c.r[4];
    c.r[4] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
