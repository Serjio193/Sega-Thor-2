#pragma once
/**
 * @file oth2_native_game_p120_4.hpp
 * @brief Direct-call native overrides for Batch P120 Packet 4 (`0x0607F74C`, `0x0601B5C6`, `0x06054094`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607F74C`, `0x0601B5C6`, `0x06054094`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p120_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607F74C`.
/// @details
/// Saves `r14` and `pr`, allocates 8 stack bytes, verifies both `r4` and `r5`
/// byte flags at `*0x06088648 + 24` are non-zero (else returns `-7`), checks
/// `*(*0x06088648 + 0x348) == 0` (else returns `-1`), writes `{1, r4, r5, r6, r7}`
/// at `+0x348..+0x358`, calls `0x060801AC(sp)`, and returns `0`.
inline void native_0607F74C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P120_4_F74C_STACK_FRAME_8;
    c.r[14] = P120_4_PTR_06088648;
    c.r[3] = ld32(c.r[14]);
    c.r[3] += P120_4_F74C_ARRAY_OFFSET_24;
    st32(c.r[15] + 4u, c.r[3]);
    c.r[3] += c.r[4];
    c.r[3] = static_cast<uint32_t>(p120_4_exts_b(ld8(c.r[3])));
    c.t = p120_4_is_zero(c.r[3]) ? 1u : 0u;
    bool err_minus_7 = (c.t != 0u);
    if (!err_minus_7) {
        c.r[3] = ld32(c.r[15] + 4u);
        c.r[3] += c.r[5];
        c.r[3] = static_cast<uint32_t>(p120_4_exts_b(ld8(c.r[3])));
        c.t = p120_4_is_zero(c.r[3]) ? 1u : 0u;
        err_minus_7 = (c.t != 0u);
    }

    if (err_minus_7) {
        c.r[0] = P120_4_F74C_ERR_MINUS_7;
        c.r[15] += P120_4_F74C_STACK_FRAME_8;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[3] = ld32(c.r[14]);
    c.r[0] = P120_4_F74C_SLOT_OFFSET_348;
    c.r[0] = ld32(c.r[0] + c.r[3]);
    c.t = p120_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_4_F74C_ERR_MINUS_1;
        c.r[15] += P120_4_F74C_STACK_FRAME_8;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[2] = 1u;
    c.r[0] = P120_4_F74C_SLOT_OFFSET_348;
    c.r[3] = ld32(c.r[14]);
    st32(c.r[0] + c.r[3], c.r[2]);
    c.r[0] += 4u;
    c.r[3] = ld32(c.r[14]);
    st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = ld32(c.r[14]);
    c.r[0] += 4u;
    st32(c.r[0] + c.r[3], c.r[5]);
    c.r[0] += 4u;
    c.r[3] = ld32(c.r[14]);
    st32(c.r[0] + c.r[3], c.r[6]);
    c.r[3] = ld32(c.r[14]);
    c.r[0] += 4u;
    st32(c.r[0] + c.r[3], c.r[7]);
    c.r[4] = c.r[15]; // Delay slot of bsr 0x060801AC
    SH2_POLL(c);
    native_jsr(c, 0x0607F7AEu, P120_4_SUB_060801AC_ADDR);

    c.r[0] = 0u;
    c.r[15] += P120_4_F74C_STACK_FRAME_8;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601B5C6`.
/// @details
/// Saves `r14`, `r13`, `r12`, `pr`, allocates 16 stack bytes (`r4`, `(int8_t)r5`,
/// `r6`, `r7`), calls `0x06009F44` with `r13 = 0`, selects initial candidate
/// direction `((int8_t)r5 +/- 1) & 3` based on `r0 & 1`, and probes `0x0601ACF8(r4, dir)`
/// across up to three candidate directions until `r6 <= r0 <= r7`, falling back to `r12`.
inline void native_0601B5C6(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = c.r[5];
    c.r[3] = P120_4_SUB_06009F44_ADDR;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P120_4_B5C6_STACK_FRAME_16;
    st32(c.r[15] + 4u, c.r[4]);
    st8(c.r[15] + 12u, static_cast<uint8_t>(c.r[0]));
    st32(c.r[15] + 8u, c.r[6]);
    st32(c.r[15], c.r[7]);
    c.r[0] = static_cast<uint32_t>(p120_4_exts_b(ld8(c.r[15] + 12u)));
    c.r[12] = c.r[0];
    c.r[13] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0601B5E4u, c.r[3]);

    c.t = p120_4_tst_zero(c.r[0], 1u) ? 1u : 0u;
    c.r[2] = P120_4_B5C6_DIR_MASK_3; // Delay slot of bt/s 0x0601B5F0
    if (c.t != 0u) {
        c.r[14] = c.r[12];
        c.r[14] -= 1u;
    } else {
        c.r[14] = c.r[12];
        c.r[14] += 1u; // Delay slot of bra 0x0601B5F4
    }
    c.r[14] &= c.r[2];

    while (true) {
        c.r[4] = ld32(c.r[15] + 4u);
        c.r[5] = c.r[14]; // Delay slot of bsr 0x0601ACF8
        SH2_POLL(c);
        native_jsr(c, 0x0601B5FCu, P120_4_SUB_0601ACF8_ADDR);

        c.r[2] = ld32(c.r[15]);
        c.r[4] = c.r[0];
        c.t = p120_4_cmp_gt(c.r[4], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[1] = ld32(c.r[15] + 8u);
            c.t = p120_4_cmp_ge(c.r[4], c.r[1]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = c.r[14];
                break;
            }
        }

        c.t = p120_4_is_nonneg(c.r[13]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = c.r[12];
            break;
        }

        c.t = p120_4_is_zero(c.r[13]) ? 1u : 0u;
        c.r[4] = P120_4_B5C6_DIR_FLIP_2; // Delay slot of bt/s 0x0601B620
        if (c.t != 0u) {
            c.r[14] ^= c.r[4];
            c.r[13] = 1u; // Delay slot of bra 0x0601B5F6
        } else {
            c.r[14] = c.r[12];
            c.r[14] ^= c.r[4];
            c.r[13] = P120_4_B5C6_STATE_MINUS_1; // Delay slot of bra 0x0601B5F6
        }
        SH2_POLL(c);
    }

    c.r[15] += P120_4_B5C6_STACK_FRAME_16;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06054094`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, `pr`. When bit 2 of `*(uint8_t*)(r4 + 5)`
/// is set, reads `r13 = r4 + 0xD4`, adjusts `*(int16_t*)(r13 + 12)` into `r12`,
/// calls `0x0601B394(r12)`, stores `(uint8_t)r0` at `*(r13 + 18)`, adds
/// `2 * (int8_t)r0` to `r5`, and updates `*(int16_t*)(r4 + 0x4E/0x4C)` if changed.
inline void native_06054094(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p120_4_exts_b(ld8(c.r[14] + P120_4_4094_FLAGS5_OFFSET)));
    c.t = p120_4_tst_zero(c.r[0], P120_4_4094_FLAGS5_BIT_4) ? 1u : 0u;
    c.r[11] = c.r[5]; // Delay slot of bt/s 0x060540F6
    if (c.t == 0u) {
        c.r[13] = P120_4_4094_SUB_OFFSET_D4;
        c.r[13] += c.r[14];
        c.r[0] = static_cast<uint32_t>(p120_4_exts_w(ld16(c.r[13] + P120_4_4094_ANGLE_14)));
        c.r[4] = c.r[0];
        c.r[3] = P120_4_4094_LIMIT_POS_150;
        c.t = p120_4_cmp_gt(c.r[4], c.r[3]) ? 1u : 0u;
        bool use_raw_angle = (c.t == 0u);
        if (!use_raw_angle) {
            c.r[1] = P120_4_4094_LIMIT_NEG_30;
            c.t = p120_4_cmp_gt(c.r[4], c.r[1]) ? 1u : 0u;
            use_raw_angle = (c.t != 0u);
        }

        if (use_raw_angle) {
            c.r[0] = static_cast<uint32_t>(p120_4_exts_w(ld16(c.r[13] + P120_4_4094_ANGLE_12)));
            c.r[12] = c.r[0];
        } else {
            c.r[4] = P120_4_4094_ANGLE_180;
            c.r[0] = static_cast<uint32_t>(p120_4_exts_w(ld16(c.r[13] + P120_4_4094_ANGLE_12)));
            c.r[12] = c.r[0];
            c.r[12] += c.r[4];
            c.t = p120_4_cmp_gt(c.r[12], c.r[4]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[2] = P120_4_4094_ANGLE_360;
                c.r[12] -= c.r[2]; // Delay slot of bra 0x060540D2
            }
        }

        c.r[3] = P120_4_SUB_0601B394_ADDR;
        c.r[4] = c.r[12]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060540D8u, c.r[3]);

        c.r[1] = P120_4_4094_OUT_BYTE_18;
        c.r[1] += c.r[13];
        st8(c.r[1], static_cast<uint8_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(p120_4_exts_b(c.r[0]));
        c.r[4] = p120_4_shll(c.r[4], c.t);
        c.r[11] += c.r[4];
        c.r[0] = P120_4_4094_FIELD_4C;
        c.r[2] = static_cast<uint32_t>(p120_4_exts_w(c.r[11]));
        c.r[3] = static_cast<uint32_t>(p120_4_exts_w(ld16(c.r[0] + c.r[14])));
        c.t = (c.r[3] == c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P120_4_4094_FIELD_4E;
            st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[11]));
            c.r[0] = P120_4_4094_FIELD_4C;
            st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[11]));
        }
    }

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

} // namespace thor::probe
