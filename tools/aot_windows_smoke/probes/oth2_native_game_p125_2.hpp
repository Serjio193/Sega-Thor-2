#pragma once
/**
 * @file oth2_native_game_p125_2.hpp
 * @brief Direct-call native overrides for P125 packet 2.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Guest entries: `0x0602D840`, `0x06047C20`, and `0x0600E158`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p125_0th2_2.hpp"

namespace thor::probe {

/// @brief Evaluate whether a guest entity satisfies a movement-state comparison.
/// @details Inputs are `r4`/`r5`; output is a boolean in `r0`. Reads signed 16-bit fields at
/// offsets `0x0C` and `0x18`, calls `0x060182CA`, and preserves `r11..r13` and `pr`.
inline void native_0602D840(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[11] = P125_2_2D840_OFFSET_D4;

    c.r[0] = p125_2_exts_w(ld16(c.r[13] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_2_exts_w(ld16(c.r[13] + 12u));
    c.r[3] -= c.r[0];
    c.r[0] = p125_2_exts_w(ld16(c.r[12] + 24u));
    c.r[0] += P125_2_2D840_DELTA_40;
    c.t = p125_2_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    {
        const bool take = c.t != 0u;
        c.r[11] += c.r[12]; // Delay slot of bt/s: compute entity field address either way.
        if (take) goto L_0602D864;
    }
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D864:
    c.r[3] = P125_2_SUB_060182CA_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3.
        SH2_POLL(c);
        native_jsr(c, 0x0602D86Au, target);
    }
    c.r[4] = c.r[0];
    c.r[0] = p125_2_exts_w(ld16(c.r[11] + 24u));
    c.r[1] = p125_2_exts_w(c.r[4]);
    c.t = c.r[0] == c.r[1] ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = 1u; goto L_0602D8C2; }

    c.r[0] = p125_2_exts_w(ld16(c.r[11] + 24u));
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D892;
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8A6;
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8B6;
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8A6;
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8B6;
    goto L_0602D8C0;

L_0602D892:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
    c.r[0] = p125_2_exts_w(ld16(c.r[12] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_2_exts_w(ld16(c.r[13] + 24u));
    c.t = p125_2_is_gt(c.r[3], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D8A6:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8B2;
    c.r[0] = c.r[1];
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
L_0602D8B2:
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D8B6:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D8C0:
    c.r[0] = 1u;
L_0602D8C2:
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Advance an entity's state and animation counters.
/// @details Input entity pointer is `r4`. Updates guest fields at `+0x08`, `+0x08`, `+0x5C`,
/// or `+0x08`/`+0x5C` according to helper results; also calls five SH-2 routines. Retains `r14`,
/// `r13`, `pr`, and `macl`; signed shifts update `T` exactly as SH-2 `shar` does.
inline void native_06047C20(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[13] = c.r[4];
    c.r[14] = P125_2_47C20_OFFSET_D4 + c.r[13];
    c.r[15] -= 4u; st32(c.r[15], c.macl);
    c.r[3] = P125_2_SUB_0601A4C6_ADDR;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[5] = P125_2_47C20_ARG_2;
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13];
        SH2_POLL(c);
        native_jsr(c, 0x06047C3Au, target);
    }
    c.r[5] = c.r[0];
    c.t = p125_2_is_zero(c.r[5]) ? 1u : 0u;
    if (c.t != 0u) goto L_06047C52;
    c.r[2] = P125_2_SUB_0601A28C_ADDR;
    c.r[3] = 0u;
    c.r[15] -= 4u; st32(c.r[15], c.r[3]);
    c.r[7] = ld32(c.r[15] + 4u);
    c.r[6] = ld32(c.r[14]);
    {
        const uint32_t target = c.r[2];
        c.r[4] = c.r[13];
        SH2_POLL(c);
        native_jsr(c, 0x06047C4Eu, target);
    }
    c.r[15] += 4u;
    st32(c.r[14], c.r[0]);

L_06047C52:
    c.r[3] = P125_2_SUB_06077988_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = ld32(c.r[14]);
        SH2_POLL(c);
        native_jsr(c, 0x06047C58u, target);
    }
    c.r[3] = c.r[0];
    c.r[0] <<= 2u;
    c.r[0] += c.r[3];
    c.r[0] <<= 2u;
    c.r[3] = P125_2_SUB_06077948_ADDR;
    c.r[1] = P125_2_47C20_ARG_64;
    c.r[0] <<= 2u;
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.r[1] += c.r[13];
    st32(c.r[1], c.r[0]);
    {
        const uint32_t target = c.r[3];
        c.r[4] = ld32(c.r[14]);
        SH2_POLL(c);
        native_jsr(c, 0x06047C76u, target);
    }
    c.r[2] = P125_2_47C20_ARG_69;
    c.macl = c.r[0] * c.r[2];
    c.r[1] = 0x44u;
    c.r[0] = c.macl;
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.r[1] += c.r[13];
    st32(c.r[1], c.r[0]);
    c.r[0] = p125_2_exts_w(ld16(c.r[14] + P125_2_47C20_OFFSET_08));
    c.r[0] -= 1u;
    st16(c.r[14] + P125_2_47C20_OFFSET_08, c.r[0]);
    c.r[0] = p125_2_exts_w(c.r[0]);
    c.t = p125_2_is_pz(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_06047CA6;
    c.r[1] = P125_2_SUB_060193CC_ADDR;
    {
        const uint32_t target = c.r[1];
        c.r[4] = ld32(c.r[14]);
        SH2_POLL(c);
        native_jsr(c, 0x06047C9Cu, target);
    }
    c.r[1] = P125_2_47C20_OFFSET_5C + c.r[13];
    st8(c.r[1], c.r[0]);
    c.r[0] = P125_2_47C20_TICK_RESET;
    st16(c.r[14] + P125_2_47C20_OFFSET_08, c.r[0]);

L_06047CA6:
    c.r[15] += 4u;
    c.macl = ld32(c.r[15]); c.r[15] += 4u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Compute an entity's bounded movement delta from a velocity bit table.
/// @details Inputs are entity `r4`, signed scale/index `r5`, and signed selector `r6`.
/// Stores the table bit at `entity+0xB8`; calls `0x0600E1F8` when the signed value exceeds
/// `0x1E0`. The loop accumulates fixed-point steps from `0x06082388` and polls on its back edge.
inline void native_0600E158(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[6] = p125_2_exts_w(c.r[6]);
    c.r[3] = P125_2_0E158_MASK_FFF8;
    c.r[5] = p125_2_exts_w(c.r[5]);
    c.r[0] = P125_2_0E158_TABLE_0609BAA0_ADDR;
    c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[6] &= c.r[3];
    c.r[6] <<= 2u; c.r[6] <<= 2u; c.r[6] <<= 2u;
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.r[5] <<= 2u;
    c.r[6] += c.r[5];
    c.r[2] = ld32(c.r[0] + c.r[6]);
    c.r[0] = P125_2_0E158_OFFSET_B8;
    st32(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p125_2_exts_w(ld16(c.r[14] + 24u));
    c.r[2] = P125_2_0E158_LIMIT_1E0;
    c.t = p125_2_is_gt(c.r[0], c.r[2]) ? 1u : 0u;
    {
        const bool branch_to_calc = c.t == 0u;
        c.r[7] = 0u; // Delay slot of bf/s 0x0600E19C.
        if (branch_to_calc) goto L_0600E19C;
    }
    c.r[0] = P125_2_0E158_OFFSET_B8;
    {
        const uint32_t target = P125_2_SUB_0600E1F8_ADDR;
        c.r[4] = ld32(c.r[0] + c.r[14]); // Delay slot of bsr.
        SH2_POLL(c);
        native_jsr(c, 0x0600E18Eu, target);
    }
    c.r[4] = p125_2_exts_w(c.r[0]);
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[4] <<= 16u;
    c.r[0] = ld32(c.r[14] + 24u);
    c.r[0] -= c.r[4];
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
    return;

L_0600E19C:
    c.r[3] = P125_2_0E158_MASK_000FFFFF;
    c.r[0] = P125_2_0E158_OFFSET_B8;
    c.r[2] = P125_2_0E158_MASK_00080000;
    c.r[5] = ld32(c.r[0] + c.r[14]);
    c.r[5] &= c.r[3];
    c.t = c.r[5] >= c.r[2] ? 1u : 0u;
    if (c.t == 0u) goto L_0600E1AE;
    c.r[0] = P125_2_0E158_MASK_FFF00000;
    c.r[5] |= c.r[0];
L_0600E1AE:
    c.r[0] = ld32(c.r[14] + 24u);
    c.r[6] = P125_2_0E158_ONE_MEGABIT;
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.r[4] = c.r[0];
    c.r[0] = P125_2_0E158_TABLE_06082388_ADDR;
    c.r[4] <<= 2u;
    c.r[4] = ld32(c.r[0] + c.r[4]);
    c.t = c.r[4] & 1u; c.r[4] >>= 1u; // Delay slot of bra 0x0600E1D0.

L_0600E1D0:
    c.t = p125_2_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_0600E1C6;
    }
    goto L_0600E1D4;

L_0600E1C6:
    c.r[2] = c.r[5];
    c.t = (c.r[2] & c.r[4]) == 0u ? 1u : 0u;
    if (c.t == 0u) goto L_0600E1D4;
    c.t = c.r[4] & 1u; c.r[4] >>= 1u;
    c.r[7] += c.r[6];
    goto L_0600E1D0;

L_0600E1D4:
    c.r[3] = P125_2_0E158_MASK_000FFFFF;
    c.r[2] = ld32(c.r[14] + 24u);
    c.r[2] &= c.r[3];
    c.r[7] += c.r[2];
    c.r[0] = c.r[7];
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

} // namespace thor::probe
