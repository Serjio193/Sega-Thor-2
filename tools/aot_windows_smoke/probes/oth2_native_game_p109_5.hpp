#pragma once
/**
 * @file oth2_native_game_p109_5.hpp
 * @brief Direct-call native overrides for P109 Packet-5 (`0x0602694C`, `0x0604EF94`, `0x06034F40`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602694C`, `0x0604EF94`, and `0x06034F40`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p109_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602694C`.
/// @details Entry expects `r4` (entity pointer). Calls `0x060266A0(r4)`; if non-zero, returns.
///          Otherwise computes distance via `0x0606BEAC` to `0x06088D14`, tail-jumps to
///          `0x060265CA` if `< 64` or `0x06026686` if `> 240`, tracks target pos in `ext+6/+8/+10`,
///          steers via `0x0601A28C` (with 5th arg on stack), updates `entity+56/+60`, and
///          tail-jumps to `0x060265A6`.
inline void native_0602694C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P109_5_ENTITY_EXT_OFFSET;
    const uint32_t r12 = P109_5_DATA_06088D14;

    c.r[4] = r14;
    native_jsr(c, 0x06026960u, P109_5_FUNC_060266A0);
    if (c.r[0] != 0u) {
        c.macl = saved_macl;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 16u))));
    native_jsr(c, 0x06026978u, P109_5_FUNC_0606BEAC);

    const uint32_t dist_raw = c.r[0];
    const int32_t dist = static_cast<int32_t>(static_cast<int16_t>(dist_raw));
    if (dist < P109_5_DIST_MIN) {
        c.r[4] = r14;
        c.r[5] = dist_raw;
        c.macl = saved_macl;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_5_FUNC_060265CA);
        return;
    }
    if (dist > P109_5_DIST_MAX) {
        c.r[4] = r14;
        c.r[5] = dist_raw;
        c.macl = saved_macl;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_5_FUNC_06026686);
        return;
    }

    const uint16_t ex = ld16(r14 + 16u);
    const uint16_t ey = ld16(r14 + 20u);
    if (ld16(r13 + 6u) == ex && ld16(r13 + 8u) == ey) {
        const int16_t t10 = static_cast<int16_t>(ld16(r13 + 10u));
        if (t10 == 0) {
            c.r[4] = r14;
            c.macl = saved_macl;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P109_5_FUNC_06026686);
            return;
        }
        st16(r13 + 10u, static_cast<uint16_t>(t10 - 1));
    } else {
        st16(r13 + 6u, ex);
        st16(r13 + 8u, ey);
        st16(r13 + 10u, 30u);
    }

    // Push 5th argument (0x0007FFFF) onto guest stack for 0x0601A28C.
    c.r[15] -= 4u;
    st32(c.r[15], P109_5_STEER_LIMIT);
    c.r[4] = r14;
    c.r[5] = r12;
    c.r[6] = ld32(r13);
    c.r[7] = P109_5_STEER_STEP;
    native_jsr(c, 0x060269EEu, P109_5_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(r13, c.r[0]);

    const int16_t t4 = static_cast<int16_t>(ld16(r13 + 4u));
    if (t4 == 0) {
        st16(r13 + 4u, 8u);
        c.r[4] = ld32(r13);
        native_jsr(c, 0x06026A02u, P109_5_FUNC_060193CC);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(r13 + 4u, static_cast<uint16_t>(t4 - 1));
    }

    c.r[4] = ld32(r13);
    native_jsr(c, 0x06026A16u, P109_5_FUNC_06077988);
    st32(r14 + 56u, static_cast<uint32_t>(p109_5_sign_extend_28(c.r[0])));

    c.r[4] = ld32(r13);
    native_jsr(c, 0x06026A2Au, P109_5_FUNC_06077948);
    st32(r14 + 60u, static_cast<uint32_t>(p109_5_scale_13_div_16(c.r[0])));

    c.r[4] = r14;
    c.macl = saved_macl;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P109_5_FUNC_060265A6);
}

/// @brief Native override for `0x0604EF94`.
/// @details Entry expects `r4` (entity pointer). Handles negative vs non-negative timer at
///          `entity + 0x0080`: updates anim/flags or decrements timer, tail-jumping to
///          `0x0601BF98` on expiry or `0x0604E908` when acquiring target.
inline void native_0604EF94(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P109_5_ENTITY_EXT_OFFSET;
    c.r[15] -= 4u; // Preserve 4-byte stack slot allocated at 0x0604EFA2.

    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_5_ENTITY_TIMER_OFFSET));
    if (timer < 0) {
        const int32_t anim = static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 64;
        const int32_t cur = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 76u)));
        if (anim != cur) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(anim);
            native_jsr(c, 0x0604EFC0u, P109_5_FUNC_0600B1E6);
        }
        st8(r14 + 28u, p109_5_flags28_set_bit2(ld8(r14 + 28u)));
        st32(r13 + 24u, 0u);
        st32(r13 + 28u, 0u);
        c.r[15] += 4u;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604EFD8u, P109_5_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        c.r[15] += 4u;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t next_timer = static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
    st16(r14 + P109_5_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
    if (next_timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 6u;
        c.r[6] = P109_5_DATA_06085DD4;
        c.r[15] += 4u;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_5_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
    c.r[6] = P109_5_DATA_0604D5D0;
    native_jsr(c, 0x0604F008u, P109_5_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) {
        const int16_t adj = p109_5_timer_adjust_from_byte(next_timer, ld8(r14 + 97u));
        st16(r14 + P109_5_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(adj));
        c.r[15] += 4u;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604F028u, P109_5_FUNC_0604E734);

    c.r[4] = r14;
    native_jsr(c, 0x0604F02Eu, P109_5_FUNC_0601BCE4);
    const uint32_t target = c.r[0];
    st32(r13 + 4u, target);
    st32(c.r[15], target);

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 20u))));
    native_jsr(c, 0x0604F04Au, P109_5_FUNC_0601B44C);

    st16(r13 + 16u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
    c.r[6] = 64u;
    c.r[15] += 4u;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P109_5_FUNC_0604E908);
}

/// @brief Native override for `0x06034F40`.
/// @details Entry expects `r4` (entity pointer). Dispatches negative-timer init to `0x06018AE0`,
///          timer==0 state machine via `0x060189E2`, or timer>0 hit/attack transitions via
///          `0x0601BF98` / `0x06034554`.
inline void native_06034F40(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_5_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 7u;
        native_jsr(c, 0x06034F5Eu, P109_5_FUNC_0600B1E6);

        st8(r14 + 7u, p109_5_flags7_set4_clr2(ld8(r14 + 7u)));
        st8(r14 + 92u, static_cast<uint8_t>(ld8(r14 + 101u) ^ P109_5_FLAG_BIT1));
        if (static_cast<int32_t>(ld32(r14 + 48u)) <= 0) {
            st32(r14 + 48u, P109_5_DEFAULT_SPEED);
        }

        c.r[4] = r14;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_5_FUNC_06018AE0);
        return;
    }

    if (timer == 0) {
        c.r[4] = r14;
        native_jsr(c, 0x06034FAAu, P109_5_FUNC_060189E2);
        const uint32_t res = c.r[0];
        if (res == 0u || res == 1u) {
            if (static_cast<int16_t>(ld16(r14 + 82u)) >= 4) {
                st16(r14 + 82u, 4u);
                st16(r14 + 80u, 2u);
            }
        } else if (res == 2u || res == 4u) {
            st16(r14 + P109_5_ENTITY_STATE8A_OFFSET, 0u);
            st16(r14 + 82u, 4u);
            st16(r14 + 80u, 1u);
            st16(r14 + P109_5_ENTITY_TIMER_OFFSET, 1u);
        } else if (res == 3u) {
            st16(r14 + P109_5_ENTITY_STATE8A_OFFSET, 0u);
            c.r[4] = r14;
            c.r[5] = 12u;
            c.r[6] = P109_5_DATA_06085788;
            native_jsr(c, 0x06034FF8u, P109_5_FUNC_0601BF98);
        }
    } else if ((ld8(r14 + 5u) & P109_5_FLAG_BIT0) != 0u) {
        st8(r14 + 7u, p109_5_flags7_clr4(ld8(r14 + 7u)));
        const int16_t val114 = static_cast<int16_t>(ld16(r14 + 114u));
        if ((ld32(r14 + P109_5_ENTITY_FLAGS_BC_OFFSET) & P109_5_MASK_BC_BIT29) != 0u) {
            if (val114 > 0) {
                c.r[4] = r14;
                c.r[10] = saved_r10;
                c.r[11] = saved_r11;
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, P109_5_FUNC_06034554);
                return;
            }
            c.r[4] = r14;
            c.r[5] = 11u;
            c.r[6] = P109_5_DATA_06085788;
            native_jsr(c, 0x06035068u, P109_5_FUNC_0601BF98);
        } else {
            c.r[4] = r14;
            c.r[5] = p109_5_select_r5_06034f40(val114);
            c.r[6] = P109_5_DATA_06085788;
            native_jsr(c, 0x06035068u, P109_5_FUNC_0601BF98);
        }
    }

    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
