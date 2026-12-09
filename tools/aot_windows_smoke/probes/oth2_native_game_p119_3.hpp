#pragma once
/**
 * @file oth2_native_game_p119_3.hpp
 * @brief Direct-call native overrides for Batch P119 Packet 3 (`0x06058D1A`, `0x0607FE38`, `0x0601B274`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06058D1A`, `0x0607FE38`, `0x0601B274`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p119_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06058D1A`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, `pr`, computes `r13 = r4 + 0xD4`, calls
/// `0x0601AA98(r4, *r13)`. Branches on `(int16_t)r0` against `130` and `65` (or falls
/// back to `0x060593E0`), then calls `0x0601BF98(r4, r11, 0x06085F40)`, writes
/// `(uint16_t)r12` to `*(r13 + 18)`, and returns `1`.
inline void native_06058D1A(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[3] = P119_3_SUB_0601AA98_ADDR;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = P119_3_8D1A_STRUCT_OFFSET_D4;
    c.r[13] += c.r[14];
    c.r[5] = ld32(c.r[13]); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06058D30u, c.r[3]);

    c.r[2] = P119_3_8D1A_THRESH_130;
    c.r[4] = static_cast<uint32_t>(p119_3_exts_w(c.r[0]));
    c.t = p119_3_cmp_gt(c.r[4], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[11] = P119_3_8D1A_VAL_11;
        c.r[12] = P119_3_8D1A_VAL_30; // Delay slot of bra 0x06058D5E
    } else {
        c.r[3] = P119_3_8D1A_THRESH_65;
        c.t = p119_3_cmp_gt(c.r[4], c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[11] = P119_3_8D1A_VAL_15;
            c.r[12] = P119_3_8D1A_VAL_40; // Delay slot of bra 0x06058D5E
        } else {
            c.r[5] = ld32(c.r[13]);
            c.r[4] = c.r[14]; // Delay slot of bsr 0x060593E0
            SH2_POLL(c);
            native_jsr(c, 0x06058D50u, P119_3_SUB_060593E0_ADDR);
            c.t = p119_3_is_zero(c.r[0]) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = 1u; // Delay slot of bra 0x06058D6E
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
                return;
            }
            c.r[4] = P119_3_8D1A_VAL_16;
            c.r[11] = c.r[4];
            c.r[12] = c.r[4];
        }
    }

    c.r[5] = c.r[11];
    c.r[3] = P119_3_SUB_0601BF98_ADDR;
    c.r[6] = P119_3_PTR_06085F40;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06058D68u, c.r[3]);

    c.r[0] = c.r[12];
    st16(c.r[13] + P119_3_8D1A_STORE_OFFSET_18, static_cast<uint16_t>(c.r[0]));
    c.r[0] = 1u;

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

/// @brief Native override for `0x0607FE38`.
/// @details
/// Saves `r14`, `pr`, and `r4` on stack. Drives the state field at
/// `*(*0x06088648 + 0x304)` through states `1 -> 2 -> 0` via `0x06081360`,
/// `0x060806FE`, and `0x06080654`, returning the resulting state in `r0`.
inline void native_0607FE38(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[14] = P119_3_PTR_06088648;
    st32(c.r[15], c.r[4]);

    c.r[0] = ld32(c.r[14]);
    c.r[1] = P119_3_FE38_STATE_OFFSET_304;
    c.r[0] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = ld32(c.r[14]);
        c.r[0] = P119_3_FE38_ARG_OFFSET_308;
        c.r[3] = P119_3_SUB_06081360_ADDR;
        c.r[4] = ld32(c.r[0] + c.r[4]); // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607FE56u, c.r[3]);

        c.r[4] = c.r[0];
        c.r[2] = ld32(c.r[15]);
        c.r[3] = ld32(c.r[2]);
        c.r[3] += 1u;
        c.t = p119_3_is_zero(c.r[4]) ? 1u : 0u;
        st32(c.r[2], c.r[3]); // Delay slot of bf/s 0x0607FE6C
        if (c.t != 0u) {
            c.r[3] = ld32(c.r[14]);
            c.r[2] = 2u;
            c.r[0] = P119_3_FE38_STATE_OFFSET_304;
            st32(c.r[0] + c.r[3], c.r[2]);
        }
        SH2_POLL(c);
        native_jsr(c, 0x0607FE70u, P119_3_SUB_060806FE_ADDR);
    }

    c.r[0] = ld32(c.r[14]);
    c.r[1] = P119_3_FE38_STATE_OFFSET_304;
    c.r[0] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = P119_3_FE38_ARG_64; // Delay slot of bsr 0x06080654
        SH2_POLL(c);
        native_jsr(c, 0x0607FE7Eu, P119_3_SUB_06080654_ADDR);

        c.t = p119_3_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = ld32(c.r[14]);
            c.r[2] = 0u;
            c.r[0] = P119_3_FE38_STATE_OFFSET_304;
            st32(c.r[0] + c.r[3], c.r[2]);
        }
    }

    c.r[0] = ld32(c.r[14]);
    c.r[1] = P119_3_FE38_STATE_OFFSET_304;
    c.r[0] = ld32(c.r[0] + c.r[1]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601B274`.
/// @details
/// Saves `r14`, `pr`, `macl`, and `(int16_t)r5` on stack. Calls `0x06009F44(r4)`,
/// scales `(uint16_t)r0` by `2 * (int16_t)r5 >> 16`, adjusts by `r5` (or `r5 - 1`
/// when negative), adds to `r14`, and wraps the signed 16-bit angle into `(-180, 180]`.
inline void native_0601B274(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    c.r[3] = P119_3_SUB_06009F44_ADDR;
    st16(c.r[15], static_cast<uint16_t>(c.r[5]));
    c.r[14] = c.r[4]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0601B284u, c.r[3]);

    c.r[2] = P119_3_B274_MASK_FFFF;
    c.r[0] &= c.r[2];
    c.r[3] = static_cast<uint32_t>(p119_3_exts_w(ld16(c.r[15])));
    c.t = (c.r[3] >> 31) & 1u;
    c.r[3] <<= 1u;
    c.macl = c.r[0] * c.r[3];
    c.r[5] = static_cast<uint32_t>(p119_3_exts_w(ld16(c.r[15])));
    c.r[0] = c.macl;
    c.r[0] >>= 16u;
    c.r[4] = static_cast<uint32_t>(p119_3_exts_w(c.r[0]));
    c.t = p119_3_cmp_ge(c.r[4], c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = c.r[5];
    } else {
        c.r[3] = c.r[5];
        c.r[3] -= 1u;
    }

    c.r[4] -= c.r[3];
    c.r[5] = P119_3_B274_ANGLE_360;
    c.r[14] += c.r[4];
    c.r[4] = P119_3_B274_ANGLE_NEG_180;
    goto L_0601B2BA;

L_0601B2AE:
    c.r[2] = static_cast<uint32_t>(p119_3_exts_w(c.r[14]));
    c.t = p119_3_cmp_gt(c.r[2], c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[14] -= c.r[5];
    } else {
        c.r[14] += c.r[5];
    }

L_0601B2BA:
    c.r[6] = static_cast<uint32_t>(p119_3_exts_w(c.r[14]));
    c.t = p119_3_cmp_gt(c.r[6], c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_0601B2AE;
    }
    c.r[2] = P119_3_B274_ANGLE_POS_180;
    c.t = p119_3_cmp_gt(c.r[6], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0601B2AE;
    }

    c.r[0] = c.r[14];
    c.r[15] += 4u;
    c.macl = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
