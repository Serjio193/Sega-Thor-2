#pragma once
/**
 * @file oth2_native_game_p122_4.hpp
 * @brief Direct-call native overrides for Batch P122 Packet 4 (`0x0607F824`, `0x0602D990`, `0x06078268`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607F824`, `0x0602D990`, `0x06078268`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p122_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607F824`.
/// @details
/// Saves `r14`, `pr`, and reserves 4 bytes on stack. Validates that byte flags at
/// `*(0x06088648) + 24 + r5` and `*(0x06088648) + r5` are both `1` (else returns `-5`),
/// and that `*(uint32_t*)(*(0x06088648) + 0x360) == 0` (else returns `-1`).
/// Writes `3` (if `r4 == 0x00FFFFFF`) or `1` to `+0x360`, stores `int16_t(r4)`,
/// `int16_t(r5)`, and `r6` at `+0x364..+0x368`, calls `0x060802DC(r15)`, and returns `0`.
inline void native_0607F824(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[14] = P122_4_7F824_PTR_ADDR;

    c.r[0] = ld32(c.r[14]);
    c.r[0] += P122_4_7F824_OFFSET_FLAG24;
    c.r[0] = p122_4_exts_b(ld8(c.r[0] + c.r[5]));
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    bool valid = (c.t != 0u);
    if (valid) {
        c.r[0] = ld32(c.r[14]);
        c.r[0] = p122_4_exts_b(ld8(c.r[0] + c.r[5]));
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        valid = (c.t != 0u);
    }

    if (!valid) {
        c.r[0] = P122_4_7F824_ERR_INVALID;
    } else {
        c.r[2] = ld32(c.r[14]);
        c.r[0] = P122_4_7F824_OFFSET_STATE;
        c.r[0] = ld32(c.r[0] + c.r[2]);
        c.t = p122_4_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P122_4_7F824_ERR_BUSY;
        } else {
            c.r[3] = P122_4_7F824_SENTINEL_R4;
            c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[3] = ld32(c.r[14]);
                c.r[2] = 3u;
                c.r[0] = P122_4_7F824_OFFSET_STATE;
                st32(c.r[0] + c.r[3], c.r[2]);
            } else {
                c.r[2] = ld32(c.r[14]);
                c.r[3] = 1u;
                c.r[0] = P122_4_7F824_OFFSET_STATE;
                st32(c.r[0] + c.r[2], c.r[3]);
            }

            c.r[4] = p122_4_exts_w(c.r[4]);
            c.r[0] = P122_4_7F824_OFFSET_ARG0;
            c.r[5] = p122_4_exts_w(c.r[5]);
            c.r[3] = ld32(c.r[14]);
            st16(c.r[0] + c.r[3], c.r[4]);
            c.r[3] = ld32(c.r[14]);
            c.r[0] += 2u;
            st16(c.r[0] + c.r[3], c.r[5]);
            c.r[0] += 2u;
            c.r[3] = ld32(c.r[14]);
            st32(c.r[0] + c.r[3], c.r[6]);

            c.r[4] = c.r[15]; // Delay slot of bsr 0x060802DC
            SH2_POLL(c);
            native_jsr(c, 0x0607F890u, P122_4_7F824_SUB_060802DC_ADDR);
            c.r[0] = 0u;
        }
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0602D990`.
/// @details
/// Saves `r14` and `pr`, sets `r14 = r4` and pushes `r14 + 0xD4` onto stack.
/// Clears bit `0x10` of `*(r14 + 7)` if set, runs `0x0602D426`, `0x0602D1A4(r14)`,
/// `0x0602D724(r14)`, `0x0602D2EC(r14)` returning early if any is non-zero.
/// Samples `0x06009F44()`; if bit 0 is set, tail-calls `0x0602D0CC(r14)`.
/// Otherwise samples `0x06009F44() & 3` into `*(r14 + 0x5C)`, calls `0x0601980E(r14, 0x18000)`,
/// updates entity fields `+0x7E`, `+0x4C`, `+0x80`, and zeroes `*(*(r15))`.
inline void native_0602D990(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P122_4_2D990_OFFSET_D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[14];
    st32(c.r[15], c.r[3]);

    c.r[0] = p122_4_exts_b(ld8(c.r[14] + P122_4_2D990_OFFSET_FLAGS));
    c.t = ((c.r[0] & P122_4_2D990_FLAG_10) == 0u) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[14]; // Delay slot of bt/s 0x0602D9AC
        if (!k) {
            c.r[0] = p122_4_exts_b(ld8(c.r[14] + P122_4_2D990_OFFSET_FLAGS));
            c.r[0] &= P122_4_2D990_MASK_CLR_10;
            st8(c.r[14] + P122_4_2D990_OFFSET_FLAGS, c.r[0]);
        }
    }

    SH2_POLL(c);
    native_jsr(c, 0x0602D9B0u, P122_4_SUB_0602D426_ADDR);
    c.t = p122_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0602DA0E;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0602D1A4
    SH2_POLL(c);
    native_jsr(c, 0x0602D9B8u, P122_4_SUB_0602D1A4_ADDR);
    c.t = p122_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0602DA0E;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0602D724
    SH2_POLL(c);
    native_jsr(c, 0x0602D9C0u, P122_4_SUB_0602D724_ADDR);
    c.t = p122_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0602DA0E;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0602D2EC
    SH2_POLL(c);
    native_jsr(c, 0x0602D9C8u, P122_4_SUB_0602D2EC_ADDR);
    c.t = p122_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0602DA0E;
    }

    c.r[3] = P122_4_SUB_06009F44_ADDR;
    {
        const uint32_t x = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x0602D9D2u, x);
    }
    c.t = ((c.r[0] & 1u) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = c.r[14];
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of bra 0x0602D0CC
        c.r[15] += 4u;
        native_tail_jmp(c, P122_4_SUB_0602D0CC_ADDR);
        return;
    }

    c.r[3] = P122_4_SUB_06009F44_ADDR;
    {
        const uint32_t x = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x0602D9E6u, x);
    }
    c.r[0] &= 3u;
    c.r[5] = P122_4_2D990_ARG_R5;
    c.r[1] = P122_4_2D990_OFFSET_5C;
    c.r[3] = P122_4_SUB_0601980E_ADDR;
    c.r[1] += c.r[14];
    st8(c.r[1], c.r[0]);
    {
        const uint32_t x = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0602D9F6u, x);
    }
    c.r[2] = 1u;
    c.r[0] = P122_4_2D990_OFFSET_7E;
    c.r[3] = 2u;
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = P122_4_2D990_OFFSET_4C;
    c.r[2] = P122_4_2D990_VAL_168;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] += 52u;
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[3] = ld32(c.r[15]);
    c.r[2] = 0u;
    st16(c.r[3], c.r[2]);

L_0602DA0E:
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078268`.
/// @details
/// Saves `r14`, `pr`, reserves 8 bytes on stack, and spills `r5` at `*r15`.
/// When `r5 == 0`: checks `*(*0x06088504 + 0xA0)`; if non-zero calls `0x0607907E(-7)`,
/// otherwise calls `0x0607D0D0()` and returns `r0` if `>= 0` or calls `0x0607907E(r0)`.
/// When `r5 != 0`: calls `0x06078408()`; if `0` returns `*(*0x06088504 + 0xC0)`,
/// otherwise calls `0x0607862C(r0, 0, r15 + 4, 0)`, `0x0607CFA8(r14, *r15, *(r15 + 4))`,
/// `0x06078498(r14)`, and returns the saved `0x0607CFA8` result.
inline void native_06078268(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    st32(c.r[15], c.r[5]);
    c.t = p122_4_is_zero(c.r[0]) ? 1u : 0u;

    if (c.t != 0u) {
        c.r[3] = P122_4_78268_PTR_ADDR;
        c.r[0] = P122_4_78268_OFFSET_A0;
        c.r[3] = ld32(c.r[3]);
        c.r[0] = ld32(c.r[0] + c.r[3]);
        c.t = p122_4_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[4] = P122_4_78268_ERR_NEG7; // Delay slot of bsr 0x0607907E
            SH2_POLL(c);
            native_jsr(c, 0x06078286u, P122_4_SUB_0607907E_ADDR);
        } else {
            c.r[3] = P122_4_SUB_0607D0D0_ADDR;
            {
                const uint32_t x = c.r[3];
                SH2_POLL(c);
                native_jsr(c, 0x06078294u, x);
            }
            c.r[4] = c.r[0];
            c.t = p122_4_is_nonneg(c.r[4]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = c.r[4];
            } else {
                SH2_POLL(c);
                native_jsr(c, 0x0607829Eu, P122_4_SUB_0607907E_ADDR);
            }
        }
    } else {
        SH2_POLL(c);
        native_jsr(c, 0x060782CAu, P122_4_SUB_06078408_ADDR);
        c.r[14] = c.r[0];
        c.t = p122_4_is_zero(c.r[14]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = P122_4_78268_PTR_ADDR;
            c.r[1] = P122_4_78268_OFFSET_C0;
            c.r[0] = ld32(c.r[0]);
            c.r[0] = ld32(c.r[0] + c.r[1]);
        } else {
            c.r[7] = 0u;
            c.r[6] = c.r[15];
            c.r[5] = c.r[7];
            c.r[6] += 4u;
            c.r[4] = c.r[14]; // Delay slot of bsr 0x0607862C
            SH2_POLL(c);
            native_jsr(c, 0x060782ECu, P122_4_SUB_0607862C_ADDR);

            c.r[6] = ld32(c.r[15] + 4u);
            c.r[5] = ld32(c.r[15]);
            c.r[3] = P122_4_SUB_0607CFA8_ADDR;
            {
                const uint32_t x = c.r[3];
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                SH2_POLL(c);
                native_jsr(c, 0x060782F6u, x);
            }
            st32(c.r[15], c.r[0]);
            c.r[4] = c.r[14]; // Delay slot of bsr 0x06078498
            SH2_POLL(c);
            native_jsr(c, 0x060782FCu, P122_4_SUB_06078498_ADDR);
            c.r[0] = ld32(c.r[15]);
        }
    }

    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
