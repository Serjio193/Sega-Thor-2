#pragma once
/**
 * @file oth2_native_game_p109_4.hpp
 * @brief Direct-call native overrides for P109 Packet-4 (`0x06031878`, `0x06033BF2`, `0x0604EC7C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06031878`, `0x06033BF2`, and `0x0604EC7C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p109_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06031878`.
/// @details Entry expects `r4` (entity pointer). Calls `0x06009F44(r4)` and dispatches on `r0 & 7`:
///          - `0..3`: tail-jumps to `0x06031042`, `0x06030C90`, or `0x0603111E` by `ld8(r4 + 97)`;
///          - `4`: conditionally calls `0x0601BF98(r4, 14, 0x060856EC)` and returns `1` (else `0`);
///          - `5..7`: conditionally calls `0x0601BF98(r4, 22, 0x060856EC)` and returns `1` (else `0`).
inline void native_06031878(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P109_4_ENTITY_EXT_OFFSET;

    c.r[4] = r14;
    native_jsr(c, 0x06031888u, P109_4_FUNC_06009F44);
    const uint32_t mode = c.r[0] & P109_4_MODE_MASK;

    const uint8_t val97 = ld8(r14 + 97u);
    if (mode <= 3u) {
        c.r[4] = r14;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, p109_4_select_tail_06031878(val97));
        return;
    }

    const uint8_t ext0 = ld8(r13);
    const int16_t val114 = static_cast<int16_t>(ld16(r14 + 114u));
    const int16_t val116 = static_cast<int16_t>(ld16(r14 + 116u));

    if (mode == 4u) {
        if (p109_4_should_call_0601bf98_case4(ext0, val97, val114, val116)) {
            c.r[4] = r14;
            c.r[5] = 14u;
            c.r[6] = P109_4_PARAM_060856EC;
            native_jsr(c, 0x0603192Au, P109_4_FUNC_0601BF98);
            c.r[0] = 1u;
        } else {
            c.r[0] = 0u;
        }
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (p109_4_should_call_0601bf98_case567(ext0, val97, val114, val116)) {
        c.r[4] = r14;
        c.r[5] = 22u;
        c.r[6] = P109_4_PARAM_060856EC;
        native_jsr(c, 0x06031968u, P109_4_FUNC_0601BF98);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06033BF2`.
/// @details Entry expects `r4` (entity pointer). Handles negative-timer initialization (`0x0600B1E6(r4, 4)`),
///          zero-timer step/countdown on `entity + 99`, or active-timer check via `0x060332C8(r4)` with
///          conditional tail-jumps to `0x0601BF98(r4, 11, 0x06085754)` or `0x06033850(r4)`.
inline void native_06033BF2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r11 = r14 + P109_4_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_4_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 4u;
        native_jsr(c, 0x06033C18u, P109_4_FUNC_0600B1E6);
        st8(r14 + 92u, 0u);
        st8(r14 + 95u, 1u);
        st8(r14 + 99u, static_cast<uint8_t>(p109_4_clamp_min1_i8(static_cast<int8_t>(ld8(r14 + 99u)))));
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | P109_4_FLAG7_OR_0X19));
        st32(r11, ld32(r14 + P109_4_ENTITY_REF_OFFSET));
    } else if (timer == 0) {
        const int8_t next99 = p109_4_dec_i8(static_cast<int8_t>(ld8(r14 + 99u)));
        st8(r14 + 99u, static_cast<uint8_t>(next99));
        if (next99 > 0) {
            st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
            st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
            if (static_cast<int16_t>(ld16(r14 + 82u)) >= 4) {
                st16(r14 + 82u, 4u);
                st16(r14 + 80u, 2u);
            }
        } else {
            st8(r14 + 99u, 0u);
            st16(r14 + 82u, 4u);
            st16(r14 + 80u, 1u);
            st16(r14 + P109_4_ENTITY_TIMER_OFFSET, 1u);
            if (static_cast<int16_t>(ld16(r14 + 114u)) > 0) {
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & P109_4_FLAG7_CLR_BIT4));
            }
            st16(r14 + P109_4_ENTITY_VEL_RESET_OFFSET, 0u);
        }
    } else {
        c.r[4] = r14;
        native_jsr(c, 0x06033CBCu, P109_4_FUNC_060332C8);
        if (c.r[0] == 0u && (ld8(r14 + 5u) & P109_4_FLAG5_BIT0) != 0u) {
            if (static_cast<int16_t>(ld16(r14 + 114u)) <= 0) {
                c.r[4] = r14;
                c.r[5] = 11u;
                c.r[6] = P109_4_PARAM_06085754;
                c.r[11] = saved_r11;
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, P109_4_FUNC_0601BF98);
                return;
            }
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st32(r11 + 12u, 0u);
            c.r[4] = r14;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P109_4_FUNC_06033850);
            return;
        }
    }

    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0604EC7C`.
/// @details Entry expects `r4` (entity pointer). Handles negative-timer initialization via `0x0600B1E6`,
///          otherwise runs `0x0604D94C`, `0x0604E968` (tailing `0x0601BF98(r4, 13, 0x06085DD4)` if non-zero),
///          and updates `ext + 20` countdown or angle/velocity tables before tailing `0x0604E908`.
inline void native_0604EC7C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P109_4_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(ld16(r14 + P109_4_ENTITY_TIMER_OFFSET)) < 0) {
        const int32_t arg5 = static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 64;
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(arg5);
        native_jsr(c, 0x0604EC9Au, P109_4_FUNC_0600B1E6);
        st8(r14 + 28u, static_cast<uint8_t>(ld8(r14 + 28u) | P109_4_FLAG28_BIT2));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604ECACu, P109_4_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604ECB4u, P109_4_FUNC_0604E968);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        c.r[5] = 13u;
        c.r[6] = P109_4_PARAM_06085DD4;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_4_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604ECF8u, P109_4_FUNC_0604EA34);

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
    c.r[6] = P109_4_PARAM_0604D520;
    native_jsr(c, 0x0604ED02u, P109_4_FUNC_0600E384);

    c.r[4] = r14;
    native_jsr(c, 0x0604ED06u, P109_4_FUNC_0604E734);

    const int16_t ext20 = p109_4_dec_i16(static_cast<int16_t>(ld16(r13 + 20u)));
    st16(r13 + 20u, static_cast<uint16_t>(ext20));
    if (ext20 <= 0) {
        c.r[4] = r14;
        c.r[5] = 12u;
        c.r[6] = P109_4_PARAM_06085DD4;
        native_jsr(c, 0x0604ED1Cu, P109_4_FUNC_0601BF98);
        st16(r14 + P109_4_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(p109_4_timer_from_val97(ld8(r14 + 97u))));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const uint8_t val97 = ld8(r14 + 97u);
    st32(r13 + 32u, p109_4_ext32_from_val97(val97));
    st32(r13 + 36u, p109_4_ext36_from_val97(val97));

    const int16_t wrapped_angle = p109_4_step_wrap_angle(
        static_cast<int16_t>(ld16(r13 + 16u)), static_cast<int8_t>(ld8(r13 + 1u)));
    st16(r13 + 16u, static_cast<uint16_t>(wrapped_angle));

    c.r[4] = r14;
    native_jsr(c, 0x0604ED7Au, P109_4_FUNC_0604E84C);

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
    c.r[6] = 64u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P109_4_FUNC_0604E908);
}

} // namespace thor::probe
