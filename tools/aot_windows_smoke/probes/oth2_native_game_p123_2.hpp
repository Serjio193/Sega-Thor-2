#pragma once
/**
 * @file oth2_native_game_p123_2.hpp
 * @brief Direct-call native overrides for Batch P123 Packet 2 (`0x06080684`, `0x06015250`, `0x0601A61A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06080684`, `0x06015250`, `0x0601A61A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p123_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06080684`.
/// @details
/// Clears/initializes the struct pointed to by `*(0x06088648)`.
/// Loops `i = 0..22` zeroing byte offsets `i` and `24 + i`, then initializes
/// 32-bit fields at `+48..+60`, `+76..+88`, `+0x304..+0x35C`, and `+0x1DC..+0x1E0`.
inline void native_06080684(SH2Context& c) {
    using namespace thor::game;

    c.r[7] = P123_2_80684_LOOP_COUNT;
    c.r[5] = P123_2_PTR_06088648_ADDR;
    c.r[4] = 0u;
    c.r[6] = c.r[4];

L_0608068C:
    c.r[0] = ld32(c.r[5]);
    c.r[2] = p123_2_exts_b(c.r[4]);
    st8(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = ld32(c.r[5]);
    c.r[3] = c.r[0];
    c.r[3] += 24u;
    c.r[3] += c.r[6];
    c.r[6] += 1u;
    st8(c.r[3], c.r[2]);
    c.t = p123_2_is_ge(c.r[6], c.r[7]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_0608068C;
    }

    c.r[2] = ld32(c.r[5]);
    st32(c.r[2] + 48u, c.r[4]);
    c.r[6] = 0xFFFFFFFFu;
    c.r[3] = ld32(c.r[5]);
    st32(c.r[3] + 52u, c.r[6]);
    c.r[2] = ld32(c.r[5]);
    st32(c.r[2] + 56u, c.r[6]);
    c.r[3] = ld32(c.r[5]);
    st32(c.r[3] + 60u, c.r[4]);

    c.r[2] = ld32(c.r[5]);
    c.r[0] = 0x4Cu;
    st32(c.r[0] + c.r[2], c.r[4]);
    c.r[3] = ld32(c.r[5]);
    c.r[0] = 0x50u;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = ld32(c.r[5]);
    c.r[0] = 0x54u;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = ld32(c.r[5]);
    c.r[0] = 0x58u;
    st32(c.r[0] + c.r[3], c.r[4]);

    c.r[3] = ld32(c.r[5]);
    c.r[0] = P123_2_80684_OFFSET_304;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = ld32(c.r[5]);
    c.r[0] += 8u;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = ld32(c.r[5]);
    c.r[0] += 28u;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = ld32(c.r[5]);
    c.r[0] += 16u;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = ld32(c.r[5]);
    c.r[0] += 16u;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[0] += 24u;
    c.r[3] = ld32(c.r[5]);
    st32(c.r[0] + c.r[3], c.r[4]);

    c.r[3] = ld32(c.r[5]);
    c.r[0] = P123_2_80684_OFFSET_1DC;
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[0] += 4u;
    c.r[3] = ld32(c.r[5]);
    st32(c.r[0] + c.r[3], c.r[4]); // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x06015250`.
/// @details
/// Saves `r14`, `r13`, and `pr`. If `(uint16_t)r4 < 0xDC`, builds a 3-command buffer
/// in `0x06083C84` using two bytes from `0x06082944 + ((int16_t)r4 << 1)`, calls
/// `0x06014A34(0x06083C84, 3)`, and if `r0 == 1` spins down `0x200` steps writing
/// to `0x06096504` before retrying; otherwise writes `-1` to `0x060964F8`.
inline void native_06015250(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[3] = p123_2_extu_w(c.r[4]);
    c.r[2] = P123_2_15250_MAX_INDEX;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.t = p123_2_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_060152C2;
    }

    c.r[7] = p123_2_exts_w(c.r[4]);
    c.r[3] = P123_2_TBL_06082944_ADDR;
    c.r[2] = 2u;
    c.r[13] = P123_2_15250_SPIN_INIT;
    c.t = (c.r[7] >> 31) & 1u;
    c.r[7] <<= 1;
    c.r[14] = P123_2_BUF_06083C84_ADDR;
    c.r[4] = 0u;
    c.r[7] += c.r[3];
    c.r[6] = c.r[14];
    c.r[5] = c.r[14];
    c.r[0] = c.r[4];
    st8(c.r[5], c.r[2]);
    c.r[2] = 5u;
    st8(c.r[5] + 2u, c.r[0]);
    c.r[5] += 16u;
    st8(c.r[5], c.r[2]);
    c.r[2] = 1u;
    st8(c.r[5] + 2u, c.r[0]);
    c.r[0] = 0x7Fu;
    st8(c.r[5] + 3u, c.r[0]);
    c.r[0] = c.r[4];
    st8(c.r[5] + 4u, c.r[0]);
    c.r[5] = c.r[6];
    c.r[5] += 32u;
    st8(c.r[5], c.r[2]);
    st8(c.r[5] + 2u, c.r[0]);
    c.r[0] = p123_2_exts_b(ld8(c.r[7]));
    c.r[7] += 1u;
    st8(c.r[5] + 3u, c.r[0]);
    c.r[0] = p123_2_exts_b(ld8(c.r[7]));
    st8(c.r[5] + 4u, c.r[0]);
    c.r[0] = c.r[4];
    st8(c.r[5] + 5u, c.r[0]); // Delay slot of bra 0x060152B2
    goto L_060152B2;

L_060152A0:
    c.r[4] = c.r[13];

L_060152A2:
    c.r[3] = P123_2_VAR_06096504_ADDR;
    st32(c.r[3], c.r[4]);
    c.r[4] -= 1u;
    c.r[2] = c.r[3];
    st32(c.r[2], c.r[4]);
    c.r[4] -= 1u;
    c.t = p123_2_is_gt(c.r[4], 0u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_060152A2;
    }

L_060152B2:
    c.r[5] = c.r[14];
    c.r[4] = 3u; // Delay slot of bsr 0x06014A34
    SH2_POLL(c);
    native_jsr(c, 0x060152B8u, P123_2_SUB_06014A34_ADDR);

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_060152A0;
    }

    c.r[2] = P123_2_VAR_060964F8_ADDR;
    c.r[3] = 0xFFFFFFFFu;
    st32(c.r[2], c.r[3]);

L_060152C2:
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601A61A`.
/// @details
/// Saves `r14..r8` and `pr`. Iterates 16-byte entity descriptors starting at `r4` (`r13`).
/// For each entry, allocates an entity via `0x060138C0()`, initializes it via
/// `0x060146A0(ent, 27)` and `0x060147D4(ent, 0x002C2ED0)`, populates fields from
/// the descriptor, and calls `0x060138AC(ent)` and `0x06008228(ent)`. Advances `r13 += 16`
/// and loops while `*(int8_t*)r13 == 0`. Returns `1` on allocation failure, else `0`.
inline void native_0601A61A(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[8] = P123_2_SUB_060138AC_ADDR;
    c.r[9] = P123_2_SUB_060147D4_ADDR;
    c.r[10] = P123_2_SUB_060138C0_ADDR;
    c.r[11] = P123_2_PARAM_002C2ED0;
    c.r[12] = P123_2_1A61A_VAL_4880;

L_0601A636:
    {
        const uint32_t target_38c0 = c.r[10];
        SH2_POLL(c);
        native_jsr(c, 0x0601A63Au, target_38c0);
    }

    c.t = p123_2_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[14] = c.r[0]; // Delay slot of bf/s 0x0601A65C
        if (k) {
            goto L_0601A65C;
        }
    }

    c.r[0] = 1u; // Delay slot of bra 0x0601A6A8
    goto L_0601A6A8;

L_0601A65C:
    c.r[3] = P123_2_SUB_060146A0_ADDR;
    c.r[5] = 0x1Bu;
    {
        const uint32_t target_46a0 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0601A664u, target_46a0);
    }

    c.r[0] = 0x7Au;
    c.r[5] = c.r[11];
    st16(c.r[0] + c.r[14], c.r[12]);
    {
        const uint32_t target_47d4 = c.r[9];
        c.r[4] = c.r[14]; // Delay slot of jsr @r9
        SH2_POLL(c);
        native_jsr(c, 0x0601A66Eu, target_47d4);
    }

    c.r[1] = 0x1Eu;
    c.r[4] = P123_2_1A61A_OFFSET_D4;
    c.r[2] = 0x7Cu;
    c.r[0] = p123_2_exts_b(ld8(c.r[13] + 1u));
    c.r[1] += c.r[14];
    st8(c.r[1], c.r[0]);
    c.r[2] += c.r[14];
    c.r[0] = p123_2_exts_w(ld16(c.r[13] + 4u));
    c.r[4] += c.r[14];
    st16(c.r[2], c.r[0]);
    c.r[3] = ld32(c.r[13] + 8u);
    st32(c.r[4] + 4u, c.r[3]);
    st32(c.r[4], c.r[3]);
    c.r[0] = p123_2_exts_w(ld16(c.r[13] + 12u));
    st16(c.r[4] + 8u, c.r[0]);
    c.r[0] = p123_2_exts_w(ld16(c.r[13] + 2u));
    st16(c.r[4] + 10u, c.r[0]);
    c.r[0] = p123_2_exts_w(ld16(c.r[13] + 14u));
    st16(c.r[4] + 12u, c.r[0]);

    {
        const uint32_t target_38ac = c.r[8];
        c.r[4] = c.r[14]; // Delay slot of jsr @r8
        SH2_POLL(c);
        native_jsr(c, 0x0601A698u, target_38ac);
    }

    c.r[3] = P123_2_SUB_06008228_ADDR;
    {
        const uint32_t target_8228 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0601A69Eu, target_8228);
    }

    c.r[3] = p123_2_exts_b(ld8(c.r[13]));
    c.t = p123_2_is_zero(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] += P123_2_1A61A_DESC_STRIDE; // Delay slot of bt/s 0x0601A636
        if (k) {
            SH2_POLL(c);
            goto L_0601A636;
        }
    }

    c.r[0] = 0u;

L_0601A6A8:
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
