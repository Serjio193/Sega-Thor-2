#pragma once
/**
 * @file oth2_native_game_p109_2.hpp
 * @brief Direct-call native overrides for P109 Packet 2 (`0x06033E2C`, `0x06034A70`, `0x06054E08`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06033E2C`, `0x06034A70`, and `0x06054E08`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p109_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06033E2C`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `< 0`, calls `0x0600B1E6(r4, 5)` unless `int16(ld16(r4 + 76)) == 5`, then
///          tail-jumps to `0x06033D80(r4)`. Otherwise calls `0x060332C8(r4)`; if `r0 != 0`
///          returns. Decrements `int16(ld16(r4 + 0x0080))`; if `<= 0`, tail-jumps to
///          `0x0601BF98(r4, 7, 0x06085754)`. Otherwise adds `+64 -> +56`, `+68 -> +60`,
///          `ext+12 -> +52` and tail-jumps to `0x0600E380(r4, 0)`.
inline void native_06033E2C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P109_2_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        if (static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_OFF_76)) != 5) {
            c.r[4] = r14;
            c.r[5] = 5u;
            native_jsr(c, 0x06033E52u, P109_2_FUNC_0600B1E6);
        }
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_2_FUNC_06033D80);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06033E60u, P109_2_FUNC_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const int16_t next_timer = p109_2_dec_timer_i16(
        static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_TIMER_OFFSET)));
    st16(r14 + P109_2_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
    if (next_timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 7u;
        c.r[6] = P109_2_PTR_06085754;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_2_FUNC_0601BF98);
        return;
    }

    st32(r14 + P109_2_ENTITY_OFF_56,
         ld32(r14 + P109_2_ENTITY_OFF_56) + ld32(r14 + P109_2_ENTITY_OFF_64));
    st32(r14 + P109_2_ENTITY_OFF_60,
         ld32(r14 + P109_2_ENTITY_OFF_60) + ld32(r14 + P109_2_ENTITY_OFF_68));
    st32(r14 + P109_2_ENTITY_OFF_52,
         ld32(r14 + P109_2_ENTITY_OFF_52) + ld32(ext_ptr + P109_2_EXT_OFF_12));

    c.r[4] = r14;
    c.r[5] = 0u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P109_2_FUNC_0600E380);
}

/// @brief Native override for `0x06034A70`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, calls
///          `0x0600B1E6(r4, 4)`, sets bit 0 and clears bit 2 on `ld8(r4 + 7)`, and tail-jumps
///          to `0x06018AE0(r4)`. Otherwise calls `0x060341EC(r4)`; if `r0 != 0` returns.
///          Calls `0x06018AFE(r4)` and dispatches on `r0`:
///          - `1`: tail-jump to `0x06034728(r4)`
///          - `2` or `4`: if `(ld32(r4 + 0x00BC) & 0x20000000) != 0`, calls
///            `0x0601BF98(r4, 7, 0x06085788)` and sets `ld16(r4 + 0x0080) = 30`; else calls
///            `0x0601BF98(r4, 8, 0x06085788)`
///          - `3`: calls `0x0601BF98(r4, 12, 0x06085788)`
inline void native_06034A70(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 4u;
        native_jsr(c, 0x06034A8Au, P109_2_FUNC_0600B1E6);

        st8(r14 + P109_2_ENTITY_FLAGS7_OFFSET,
            p109_2_flags7_set0_clear2(ld8(r14 + P109_2_ENTITY_FLAGS7_OFFSET)));

        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_2_FUNC_06018AE0);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06034AA8u, P109_2_FUNC_060341EC);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06034AB6u, P109_2_FUNC_06018AFE);
    const uint32_t mode = c.r[0];

    if (mode == 1u) {
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_2_FUNC_06034728);
        return;
    }

    if (mode == 2u || mode == 4u) {
        if (p109_2_has_bit29(ld32(r14 + P109_2_ENTITY_OFF_00BC))) {
            c.r[4] = r14;
            c.r[5] = 7u;
            c.r[6] = P109_2_PTR_06085788;
            native_jsr(c, 0x06034B0Au, P109_2_FUNC_0601BF98);
            st16(r14 + P109_2_ENTITY_TIMER_OFFSET, 30u);
        } else {
            c.r[4] = r14;
            c.r[5] = 8u;
            c.r[6] = P109_2_PTR_06085788;
            native_jsr(c, 0x06034B1Cu, P109_2_FUNC_0601BF98);
        }
    } else if (mode == 3u) {
        c.r[4] = r14;
        c.r[5] = 12u;
        c.r[6] = P109_2_PTR_06085788;
        native_jsr(c, 0x06034B28u, P109_2_FUNC_0601BF98);
    }

    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06054E08`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, initializes
///          via `0x0600B1E6(r4, 15)`, `0x06018158(0)`, stores `0x0605540C` at `+0x00B0`, calls
///          `0x06054ED0(r4)`, `0x06013924(r4, 0x00C0, 30)`, `0x06014BDC()`, sets `ld16(r4 + 0x0080) = 60`
///          and returns. Otherwise calls `0x06054A58(r4)` (returns if non-zero), then
///          `0x06054ED0(r4)`: if non-zero, calls `0x060548B8(r4)` and if `ld16(r4 + 82) == 60` and
///          `(ld8(r4 + 5) & 4) != 0` calls `0x0600B1E6(r4, 15)`, `0x06009F44()`, and
///          `0x06013924(r4, 0x00BF + (r0 & 1), 30)`. If `0x06054ED0(r4) == 0`, checks
///          `ld16(r4 + 82) == 88` (decrements `+0x0080` and sets `+80` to `2` or `1`), else if
///          `(ld8(r4 + 5) & 1) != 0` tail-jumps to `0x0601BF98(r4, 22, 0x06085EE0)`. Otherwise
///          tail-jumps to `0x060547F6(r4, 27)`.
inline void native_06054E08(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 15u;
        native_jsr(c, 0x06054E1Eu, P109_2_FUNC_0600B1E6);

        c.r[4] = 0u;
        native_jsr(c, 0x06054E24u, P109_2_FUNC_06018158);

        st32(r14 + P109_2_ENTITY_OFF_00B0, P109_2_PTR_0605540C);

        c.r[4] = r14;
        native_jsr(c, 0x06054E2Eu, P109_2_FUNC_06054ED0);

        c.r[4] = r14;
        c.r[5] = P109_2_VAL_00C0;
        c.r[6] = 30u;
        native_jsr(c, 0x06054E38u, P109_2_FUNC_06013924);

        native_jsr(c, 0x06054E3Eu, P109_2_FUNC_06014BDC);

        st16(r14 + P109_2_ENTITY_TIMER_OFFSET, 60u);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06054E4Cu, P109_2_FUNC_06054A58);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06054E54u, P109_2_FUNC_06054ED0);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06054E5Cu, P109_2_FUNC_060548B8);

        if (static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_OFF_82)) == 60 &&
            p109_2_has_flag_bit2(ld8(r14 + P109_2_ENTITY_FLAGS5_OFFSET))) {
            c.r[4] = r14;
            c.r[5] = 15u;
            native_jsr(c, 0x06054E72u, P109_2_FUNC_0600B1E6);

            native_jsr(c, 0x06054E78u, P109_2_FUNC_06009F44);

            c.r[4] = r14;
            c.r[5] = p109_2_r5_from_06009f44(c.r[0]);
            c.r[6] = 30u;
            native_jsr(c, 0x06054E86u, P109_2_FUNC_06013924);
        }
    } else if (static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_OFF_82)) == 88) {
        const int16_t next_timer = p109_2_dec_timer_i16(
            static_cast<int16_t>(ld16(r14 + P109_2_ENTITY_TIMER_OFFSET)));
        st16(r14 + P109_2_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
        st16(r14 + P109_2_ENTITY_OFF_80, p109_2_next_mode80_from_timer(next_timer));
    } else if (p109_2_has_flag_bit0(ld8(r14 + P109_2_ENTITY_FLAGS5_OFFSET))) {
        c.r[4] = r14;
        c.r[5] = 22u;
        c.r[6] = P109_2_PTR_06085EE0;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_2_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 27u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P109_2_FUNC_060547F6);
}

} // namespace thor::probe
