#pragma once
/**
 * @file oth2_native_game_p113_4.hpp
 * @brief Direct-call native overrides for P113 Packet-4 (`0x0602C462`, `0x0604C862`, `0x06028D02`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602C462`, `0x0604C862`, and `0x06028D02`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p113_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602C462`.
/// @details Checks state==6 & substate82==0 fast path (tail-calling `0x06018AE0` if flag5 bit 2 is set),
/// otherwise calls `0x06018AFE` and dispatches on `r0` (0, 1, 2, 3, 5, 6).
inline void native_0602C462(SH2Context& c) {
    using namespace thor::game;

    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_pr = c.pr;
    c.r[14] = c.r[4];

    const int32_t state = p113_4_sext16(ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(state);
    c.t = (state == 6) ? 1u : 0u;

    bool use_slow_path = (c.t == 0u);
    if (!use_slow_path) {
        const int32_t substate = p113_4_sext16(ld16(c.r[14] + P113_4_SUBSTATE82_OFFSET));
        c.r[2] = static_cast<uint32_t>(substate);
        c.t = (substate == 0) ? 1u : 0u;
        if (c.t == 0u) {
            use_slow_path = true;
        }
    }

    if (!use_slow_path) {
        const uint32_t flags5 = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = flags5;
        c.t = ((flags5 & P113_4_FLAG5_BIT2) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            return;
        }
        c.r[4] = c.r[14];
        c.r[2] = P113_4_FN_06018AE0;
        c.r[3] = P113_4_VEL_000C0000;
        st32(c.r[14] + P113_4_VEL_OFFSET, c.r[3]);
        c.pr = saved_pr;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P113_4_FN_06018AE0);
        return;
    }

    c.r[3] = P113_4_FN_06018AFE;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0602C4AAu, P113_4_FN_06018AFE);

    switch (c.r[0]) {
        case 0u: {
            c.t = 1u;
            c.r[0] = P113_4_COUNTER80_OFFSET;
            c.r[2] = static_cast<uint32_t>(p113_4_sext16(ld16(c.r[14] + P113_4_COUNTER80_OFFSET)));
            c.r[2] += 1u;
            st16(c.r[14] + P113_4_COUNTER80_OFFSET, static_cast<uint16_t>(c.r[2]));
            break;
        }
        case 1u: {
            c.t = 1u;
            c.r[1] = 7u;
            c.r[0] = P113_4_STATE_OFFSET;
            st16(c.r[14] + P113_4_STATE_OFFSET, 7u);
            break;
        }
        case 2u: {
            c.t = 1u;
            c.r[2] = 8u;
            c.r[0] = P113_4_STATE_OFFSET;
            st16(c.r[14] + P113_4_STATE_OFFSET, 8u);
            break;
        }
        case 3u: {
            c.t = 1u;
            c.r[1] = 9u;
            c.r[0] = P113_4_ANIM126_OFFSET;
            st16(c.r[14] + P113_4_ANIM126_OFFSET, 9u);
            break;
        }
        case 5u: {
            c.t = 1u;
            c.pr = saved_pr;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            native_tail_jmp(c, P113_4_FN_0602BE78);
            return;
        }
        case 6u: {
            c.t = 1u;
            c.r[4] = 0u;
            st32(c.r[14] + P113_4_DATA64_OFFSET, 0u);
            c.r[3] = 8u;
            c.r[2] = 7u;
            st32(c.r[14] + P113_4_DATA68_OFFSET, 0u);
            st16(c.r[14] + P113_4_ANIM126_OFFSET, 8u);
            c.r[4] = c.r[14];
            c.r[3] = P113_4_FN_06018AE0;
            c.r[0] = P113_4_STATE_OFFSET;
            st16(c.r[14] + P113_4_STATE_OFFSET, 7u);
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P113_4_FN_06018AE0);
            return;
        }
        default: {
            c.t = 0u;
            break;
        }
    }

    c.pr = saved_pr;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0604C862`.
/// @details Calls `0x0600E380`, then if `substate82 == 36` and `flags5 & 4`, spawns projectiles via
/// `0x0604C914` and calls `0x06013924`. Finally, if `flags5 & 1`, transitions state to 1 and sets timers.
inline void native_0604C862(SH2Context& c) {
    using namespace thor::game;

    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_pr = c.pr;
    c.r[14] = c.r[4];
    const uint32_t child_ptr = c.r[14] + P113_4_CHILD_PTR_OFFSET;

    c.r[5] = 3u;
    c.r[4] = c.r[14];
    c.r[3] = P113_4_FN_0600E380;
    native_jsr(c, 0x0604C878u, P113_4_FN_0600E380);

    const int32_t substate = p113_4_sext16(ld16(c.r[14] + P113_4_SUBSTATE82_OFFSET));
    c.r[0] = static_cast<uint32_t>(substate);
    c.t = (substate == P113_4_SUBSTATE_TRIGGER) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t flags5 = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = flags5;
        c.t = ((flags5 & P113_4_FLAG5_BIT2) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            const int32_t m114 = p113_4_sext16(ld16(c.r[14] + P113_4_METRIC114_OFFSET));
            const int32_t m116 = p113_4_sext16(ld16(c.r[14] + P113_4_METRIC116_OFFSET));
            c.r[3] = static_cast<uint32_t>(m114);
            c.r[2] = static_cast<uint32_t>(m116 >> 2);
            c.t = p113_4_0604C862_is_high_tier(static_cast<int16_t>(m114), static_cast<int16_t>(m116)) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[6] = 20u;
                c.r[5] = static_cast<uint32_t>(p113_4_sext16(0xFF79u));
                c.r[4] = c.r[14];
                native_jsr(c, 0x0604C89Eu, P113_4_FN_0604C914);

                c.r[6] = 20u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-45));
                c.r[4] = c.r[14];
                native_jsr(c, 0x0604C8A6u, P113_4_FN_0604C914);
            } else {
                c.r[6] = 10u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-60));
                c.r[4] = c.r[14];
                native_jsr(c, 0x0604C8CCu, P113_4_FN_0604C914);

                c.r[6] = 10u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-120));
                c.r[4] = c.r[14];
                native_jsr(c, 0x0604C8D4u, P113_4_FN_0604C914);

                c.r[6] = 15u;
                c.r[5] = static_cast<uint32_t>(p113_4_sext16(0xFF6Au));
                c.r[4] = c.r[14];
                native_jsr(c, 0x0604C8DCu, P113_4_FN_0604C914);

                c.r[6] = 15u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-30));
                c.r[4] = c.r[14];
                native_jsr(c, 0x0604C8E4u, P113_4_FN_0604C914);
            }

            c.r[3] = P113_4_FN_06013924;
            c.r[6] = 32u;
            c.r[5] = 123u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x0604C8EEu, P113_4_FN_06013924);
        }
    }

    c.r[4] = 1u;
    const uint32_t flags5_end = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
    c.r[0] = flags5_end;
    c.t = ((c.r[4] & flags5_end) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        st16(c.r[14] + P113_4_ANIM126_OFFSET, 0u);
        st16(c.r[14] + P113_4_STATE_OFFSET, 1u);
        c.r[3] = P113_4_TIMER80_VAL;
        c.r[0] = P113_4_TIMER128_OFFSET;
        st16(c.r[14] + P113_4_TIMER128_OFFSET, P113_4_TIMER80_VAL);
        c.r[2] = child_ptr;
        c.r[0] = P113_4_CHILD_TIMER_VAL;
        st16(child_ptr + P113_4_CHILD_TIMER16_OFFSET, P113_4_CHILD_TIMER_VAL);
    }

    c.pr = saved_pr;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06028D02`.
/// @details Sequential state machine (11->10, 10->12 + copy pos & tail-call `0x060183D4`, 12->13, 13->0)
/// gated by `(flags5 & 1) != 0`.
inline void native_06028D02(SH2Context& c) {
    using namespace thor::game;

    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_pr = c.pr;
    c.r[14] = c.r[4];
    c.r[13] = P113_4_GLOBAL_REF_06088D14;

    const int32_t s11 = p113_4_sext16(ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s11);
    c.t = (s11 == 11) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 10u;
            c.r[0] = P113_4_STATE_OFFSET;
            st16(c.r[14] + P113_4_STATE_OFFSET, 10u);
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    const int32_t s10 = p113_4_sext16(ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s10);
    c.t = (s10 == 10) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            st16(c.r[14] + P113_4_STATE_OFFSET, 12u);
            st32(c.r[14] + P113_4_POS_X_OFFSET, ld32(c.r[13] + P113_4_POS_X_OFFSET));
            st32(c.r[14] + P113_4_POS_Y_OFFSET, ld32(c.r[13] + P113_4_POS_Y_OFFSET));
            c.r[2] = P113_4_FN_0600DF24;
            c.r[4] = c.r[14];
            native_jsr(c, 0x06028D44u, P113_4_FN_0600DF24);

            c.pr = saved_pr;
            c.r[6] = 0u;
            c.r[3] = P113_4_FN_060183D4;
            c.r[5] = c.r[13];
            c.r[13] = saved_r13;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            native_tail_jmp(c, P113_4_FN_060183D4);
            return;
        }
    }

    const int32_t s12 = p113_4_sext16(ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s12);
    c.t = (s12 == 12) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 13u;
            st16(c.r[14] + P113_4_STATE_OFFSET, 13u);
            c.r[0] = P113_4_FACING92_OFFSET;
            c.r[2] = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[13] + P113_4_FACING92_OFFSET)));
            st8(c.r[14] + P113_4_FACING92_OFFSET, static_cast<uint8_t>(c.r[2]));
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    const int32_t s13 = p113_4_sext16(ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s13);
    c.t = (s13 == 13) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            st16(c.r[14] + P113_4_STATE_OFFSET, 0u);
            c.r[2] = 14u;
            c.r[3] = P113_4_TIMER300_VAL;
            st16(c.r[14] + P113_4_ANIM126_OFFSET, 14u);
            st16(c.r[14] + P113_4_TIMER128_OFFSET, P113_4_TIMER300_VAL);
            c.r[0] = static_cast<uint32_t>(p113_4_sext8(ld8(c.r[14] + P113_4_FLAGS7_OFFSET)));
            c.r[0] &= P113_4_FLAG7_CLEAR_BIT0_MASK;
            st8(c.r[14] + P113_4_FLAGS7_OFFSET, static_cast<uint8_t>(c.r[0]));
        }
    }

    c.pr = saved_pr;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
