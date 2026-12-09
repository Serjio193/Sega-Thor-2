#pragma once
/**
 * @file oth2_native_game_p124_3.hpp
 * @brief Direct-call native overrides for Batch P124 Packet 3 (`0x06062A0E`, `0x060664C2`, `0x06016BBE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06062A0E`, `0x060664C2`, `0x06016BBE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p124_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06062A0E`.
/// @details
/// Saves `r14`, `r13`, and `pr`; allocates 12 bytes of stack frame for `r5`, `r6`, `r7`
/// (`+8`, `+4`, `+0`). Sets `r13 = r4` and `r14 = r4 + 0xD4`, calls `0x0600E384(r13, 0, 0x06061304, r7)`.
/// Returns `1` if `*(int16_t*)(r14 + 10) == r5` and `*(int16_t*)(r14 + 8) == 1`; otherwise
/// updates countdowns at `r14 + 22` / `r14 + 20` when `*(int16_t*)(r14 + 20) > 0`, or calls
/// `0x06062B32(r13)` and `0x06061A5A(r13)`, returning `0`.
inline void native_06062A0E(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = c.r[5];
    c.r[3] = P124_3_SUB_0600E384_ADDR;
    c.r[5] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = c.r[4];
    c.r[14] = P124_3_2A0E_OFFSET_D4;
    c.r[15] -= 12u;
    st16(c.r[15] + 8u, c.r[0]);
    c.r[14] += c.r[13];
    c.r[0] = c.r[6];
    st16(c.r[15] + 4u, c.r[0]);
    st16(c.r[15], c.r[7]);
    c.r[6] = P124_3_CB_06061304_ADDR;
    {
        const uint32_t target_e384 = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06062A30u, target_e384);
    }

    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 10u));
    c.r[3] = c.r[0];
    c.r[0] = p124_3_exts_w(ld16(c.r[15] + 8u));
    c.t = (c.r[3] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062A44;
    }
    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 8u));
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062A44;
    }
    c.r[0] = 1u; // Delay slot of bra 0x06062AAC
    goto L_06062AAC;

L_06062A44:
    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 20u));
    c.t = p124_3_is_gt(c.r[0], 0u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062A9C;
    }
    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 10u));
    c.r[3] = c.r[0];
    c.r[0] = p124_3_exts_w(ld16(c.r[15] + 4u));
    c.t = (c.r[3] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062AAA;
    }
    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 8u));
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062AAA;
    }
    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 22u));
    c.r[0] -= 1u;
    st16(c.r[14] + 22u, c.r[0]);
    c.r[0] = p124_3_exts_w(c.r[0]);
    c.t = p124_3_is_ge(c.r[0], 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06062A76;
    }
    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 20u));
    c.r[0] -= 1u;
    st16(c.r[14] + 20u, c.r[0]);
    c.r[0] = p124_3_exts_w(ld16(c.r[14] + 24u));
    st16(c.r[14] + 22u, c.r[0]);
    c.r[0] = p124_3_exts_w(ld16(c.r[15]));
    st16(c.r[14] + 10u, c.r[0]); // Delay slot of bra 0x06062AAA
    goto L_06062AAA;

L_06062A76:
    c.r[0] = 2u;
    st16(c.r[14] + 8u, c.r[0]); // Delay slot of bra 0x06062AAA
    goto L_06062AAA;

L_06062A9C:
    c.r[4] = c.r[13]; // Delay slot of bsr 0x06062B32
    SH2_POLL(c);
    native_jsr(c, 0x06062AA0u, P124_3_SUB_06062B32_ADDR);
    c.t = p124_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06062AAA;
    }
    c.r[3] = P124_3_SUB_06061A5A_ADDR;
    {
        const uint32_t target_1a5a = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06062AAAu, target_1a5a);
    }

L_06062AAA:
    c.r[0] = 0u;

L_06062AAC:
    c.r[15] += 12u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060664C2`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, and `pr`; sets `r14 = r4 + 0xD4` and stores `1` to
/// `*(int8_t*)(r14 + 10)`. Returns early if `*(r4 + 0xC8) == 0` or `*(int32_t*)(r14 + 12) >= 0xFFFB8000`.
/// Otherwise selects callback `0x06066406` or `0x0606645C`, computes `*(int16_t*)(r4 + 0x6C)`,
/// calls `0x0600E384`, and clears `*(int8_t*)(r14 + 10)` if `r0 <= 0`.
inline void native_060664C2(SH2Context& c) {
    using namespace thor::game;

    c.r[6] = 1u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[0] = c.r[6];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = P124_3_64C2_OFFSET_D4;
    c.r[14] += c.r[4];
    st8(c.r[14] + 10u, c.r[0]);
    c.r[0] = P124_3_64C2_OFFSET_C8;
    c.r[1] = ld32(c.r[0] + c.r[4]);
    c.t = p124_3_is_zero(c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06066562;
    }

    c.r[3] = P124_3_64C2_THRESH_HIGH;
    c.r[2] = ld32(c.r[14] + 12u);
    c.t = p124_3_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06066562;
    }

    c.r[5] = P124_3_64C2_THRESH_LOW;
    c.r[3] = ld32(c.r[14] + 12u);
    c.t = p124_3_is_gt(c.r[3], c.r[5]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] = 0u; // Delay slot of bt/s 0x0606653C
        if (k) {
            goto L_0606653C;
        }
    }

    c.r[1] = ld32(c.r[14] + 12u);
    c.r[1] = 0u - c.r[1];
    c.r[12] = P124_3_CB_06066406_ADDR;
    c.r[1] += c.r[5];
    c.r[5] = p124_3_shar_n(c.r[1], 12u, c.t);
    c.r[11] = c.r[13]; // Delay slot of bra 0x06066542
    goto L_06066542;

L_0606653C:
    c.r[12] = P124_3_CB_0606645C_ADDR;
    c.r[5] = c.r[13];
    c.r[11] = c.r[6];

L_06066542:
    c.r[0] = P124_3_64C2_OFFSET_70;
    c.r[2] = P124_3_64C2_BIAS_100;
    c.r[6] = c.r[12];
    c.r[3] = p124_3_exts_w(ld16(c.r[0] + c.r[4]));
    c.r[5] += c.r[2];
    c.r[3] >>= 8u;
    c.r[5] += c.r[3];
    c.r[3] = P124_3_SUB_0600E384_ADDR;
    c.r[0] = P124_3_64C2_OFFSET_6C;
    st16(c.r[0] + c.r[4], c.r[5]);
    {
        const uint32_t target_e384 = c.r[3];
        c.r[5] = c.r[11]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0606655Au, target_e384);
    }

    c.t = p124_3_is_gt(c.r[0], 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06066562;
    }
    c.r[0] = c.r[13];
    st8(c.r[14] + 10u, c.r[0]);

L_06066562:
    c.pr = ld32(c.r[15]);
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

/// @brief Native override for `0x06016BBE`.
/// @details
/// Saves `r14` and `pr`, allocates 16 bytes of stack frame for `r4`, `r5`, `r6`, `r7`, and
/// calls `0x060171B4`. If `0`, returns `0`. Otherwise initializes the entity via `0x06013D40`,
/// `0x0600DEDC`, `0x060182CA`, and `0x0601BE92`, writes `*(int16_t*)(r14 + 0x2A)`, and checks
/// `*(int32_t*)(r14 + 0x48) >= 0`: if negative, clears `*r14` and returns `0`; otherwise clears
/// `+0x40`/`+0x44`, sets `+48 = 0x000A0000` and `+0x76` from stack arg `@(26, r15)`, and returns `r14`.
inline void native_06016BBE(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = c.r[5];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    st16(c.r[15], c.r[4]);
    st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[6];
    st16(c.r[15] + 8u, c.r[0]);
    c.r[0] = c.r[7];
    st8(c.r[15] + 12u, c.r[0]);

    SH2_POLL(c);
    native_jsr(c, 0x06016BD6u, P124_3_SUB_060171B4_ADDR);

    c.t = p124_3_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[14] = c.r[0]; // Delay slot of bf/s 0x06016BE6
        if (k) {
            goto L_06016BE6;
        }
    }
    c.r[0] = c.r[14];
    c.r[15] += 16u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06016BE6:
    c.r[0] = p124_3_exts_b(ld8(c.r[15] + 12u));
    c.r[5] = p124_3_exts_w(ld16(c.r[15]));
    c.r[7] = c.r[0];
    c.r[3] = P124_3_SUB_06013D40_ADDR;
    c.r[0] = p124_3_exts_w(ld16(c.r[15] + 4u));
    c.r[6] = c.r[0];
    {
        const uint32_t target_3d40 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06016BF6u, target_3d40);
    }

    c.r[0] = p124_3_exts_w(ld16(c.r[15] + 8u));
    c.r[3] = P124_3_SUB_0600DEDC_ADDR;
    c.r[0] &= 0xFFFFu;
    c.r[0] <<= 16u;
    st32(c.r[14] + 24u, c.r[0]);
    {
        const uint32_t target_dedc = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06016C04u, target_dedc);
    }

    c.r[2] = P124_3_SUB_060182CA_ADDR;
    {
        const uint32_t target_82ca = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06016C0Au, target_82ca);
    }

    c.r[6] = 1u;
    c.r[4] = p124_3_exts_w(ld16(c.r[15]));
    c.r[6] &= c.r[0];
    c.r[3] = P124_3_SUB_0601BE92_ADDR;
    c.r[0] = p124_3_exts_w(ld16(c.r[15] + 4u));
    c.r[5] = c.r[0];
    {
        const uint32_t target_be92 = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x06016C1Au, target_be92);
    }

    c.r[1] = P124_3_16BBE_OFFSET_2A;
    c.r[1] += c.r[14];
    st16(c.r[1], c.r[0]);
    c.r[0] = P124_3_16BBE_OFFSET_48;
    c.r[3] = ld32(c.r[0] + c.r[14]);
    c.t = p124_3_is_ge(c.r[3], 0u) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = 0u; // Delay slot of bt/s 0x06016C36
        if (k) {
            goto L_06016C36;
        }
    }

    c.r[0] = 0u;
    st16(c.r[14], c.r[4]);
    c.r[15] += 16u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06016C36:
    c.r[0] = P124_3_16BBE_OFFSET_40;
    c.r[3] = P124_3_16BBE_VAL_000A0000;
    c.r[1] = P124_3_16BBE_OFFSET_76;
    st32(c.r[0] + c.r[14], c.r[4]);
    c.r[1] += c.r[14];
    c.r[0] = P124_3_16BBE_OFFSET_44;
    st32(c.r[0] + c.r[14], c.r[4]);
    st32(c.r[14] + 48u, c.r[3]);
    c.r[0] = p124_3_exts_w(ld16(c.r[15] + 26u));
    st16(c.r[1], c.r[0]);
    c.r[0] = c.r[14];
    c.r[15] += 16u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
