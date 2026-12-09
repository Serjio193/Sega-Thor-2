#pragma once
/**
 * @file oth2_native_game_p108_5.hpp
 * @brief Direct-call native overrides for Batch P108 Packet 5.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06054B26`, `0x0606B5DA`, `0x0605390C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p108_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06054B26` (entity state handler).
/// @details Entry expects `r4` (entity pointer). Initializes fields and calls
///          `0x0600B1E6`/`0x06017010` when `int16(ld16(r4 + 0x0080)) < 0`; otherwise
///          runs sub-checks `0x06054A58`, `0x06054834`, `0x060548B8`, optionally
///          calls `0x0601BF98`, and tail-jumps to `0x060547F6(r4, 27)`.
inline void native_06054B26(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P108_5_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(ld16(r14 + P108_5_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 0u;
        native_jsr(c, 0x06054B42u, P108_5_FUNC_0600B1E6);

        st8(r14 + 7u, 0x84u);
        st8(r14 + 95u, 3u);
        st8(r14 + 94u, 0xFFu);
        st8(r14 + 92u, 0u);
        st16(r13 + 8u, 0u);
        st16(r13 + 6u, 0x0E10u);
        st16(r13 + 34u, 100u);
        st16(r13 + 36u, 0x00C8u);

        c.r[4] = r14;
        c.r[5] = 52u;
        native_jsr(c, 0x06054B74u, P108_5_FUNC_06017010);

        st8(r14 + 103u, 1u);
        restore_regs();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06054B80u, P108_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06054B88u, P108_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06054B90u, P108_5_FUNC_060548B8);

    if (static_cast<int16_t>(ld16(r13 + 8u)) >= 4) {
        c.r[4] = r14;
        c.r[5] = 18u;
        c.r[6] = P108_5_TBL_06085EE0;
        native_jsr(c, 0x06054BA2u, P108_5_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 27u;
    restore_regs();
    native_tail_jmp(c, P108_5_FUNC_060547F6);
}

/// @brief Native override for `0x0606B5DA` (entity state handler).
/// @details Entry expects `r4` (entity pointer). Tail-jumps to `0x0600B1E6(r4, 1)`
///          when `int16(ld16(r4 + 0x0080)) < 0`; otherwise dispatches via
///          `0x0606B4F8`, flag bit 0 at `r4 + 5`, and `0x06018250(int16(ld16(ext + 4)))`.
inline void native_0606B5DA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];

    auto restore_regs = [&]() {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(ld16(r14 + P108_5_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 1u;
        restore_regs();
        native_tail_jmp(c, P108_5_FUNC_0600B1E6);
        return;
    }

    const uint32_t r13 = r14 + P108_5_ENTITY_EXT_OFFSET;
    c.r[4] = r14;
    native_jsr(c, 0x0606B618u, P108_5_FUNC_0606B4F8);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[6] = P108_5_TBL_06086484;
        native_jsr(c, 0x0606B62Cu, P108_5_FUNC_0601BF98);

        c.r[4] = r14;
        c.r[5] = 76u;
        c.r[6] = 30u;
        restore_regs();
        native_tail_jmp(c, P108_5_FUNC_06013924);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
    native_jsr(c, 0x0606B644u, P108_5_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[5] = 3u;
        restore_regs();
        native_tail_jmp(c, P108_5_FUNC_0606B59E);
        return;
    }

    const uint8_t next_timer = p108_5_dec_i8(ld8(r13 + 6u));
    st8(r13 + 6u, next_timer);
    if (static_cast<int8_t>(next_timer) <= 0) {
        c.r[4] = r14;
        c.r[5] = 86u;
        c.r[6] = 30u;
        native_jsr(c, 0x0606B66Au, P108_5_FUNC_06013924);
        st8(r13 + 6u, 12u);
    }

    restore_regs();
}

/// @brief Native override for `0x0605390C` (entity state handler).
/// @details Entry expects `r4` (entity pointer). When `int16(ld16(r4 + 0x0080)) < 0`,
///          calls `0x0600B1E6(r4, 40 + 5 * int8(ld8(ext + 18)))`, `0x06013924(r4, 138, 60)`,
///          and sets `r4 + 0x0080` to `108 - 7 * uint8(ld8(r4 + 97))`. Otherwise
///          calls `0x06053AB8` and `0x06052C88`, decrements `r4 + 0x0080`, and
///          tail-jumps to `0x0601BF98` or `0x060538BE`.
inline void native_0605390C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t ext = r14 + P108_5_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(ld16(r14 + P108_5_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = p108_5_anim_id_40_plus_5(static_cast<int8_t>(ld8(ext + 18u)));
        native_jsr(c, 0x06053936u, P108_5_FUNC_0600B1E6);

        c.r[4] = r14;
        c.r[5] = 138u;
        c.r[6] = 60u;
        native_jsr(c, 0x06053942u, P108_5_FUNC_06013924);

        st16(r14 + P108_5_ENTITY_TIMER_OFFSET, p108_5_timer_108_minus_7(ld8(r14 + 97u)));
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0605395Eu, P108_5_FUNC_06053AB8);

    c.r[4] = r14;
    native_jsr(c, 0x06053962u, P108_5_FUNC_06052C88);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint16_t next_timer = p108_5_dec_i16(ld16(r14 + P108_5_ENTITY_TIMER_OFFSET));
    st16(r14 + P108_5_ENTITY_TIMER_OFFSET, next_timer);

    if (static_cast<int16_t>(next_timer) <= 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = P108_5_TBL_06085EE0;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_5_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 40u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_5_FUNC_060538BE);
}

} // namespace thor::probe
