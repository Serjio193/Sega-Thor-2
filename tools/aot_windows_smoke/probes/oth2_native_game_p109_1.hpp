#pragma once
/**
 * @file oth2_native_game_p109_1.hpp
 * @brief Direct-call native overrides for P109 Packet-1 (`0x0605A7F6`, `0x06023728`, `0x06034904`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A7F6`, `0x06023728`, and `0x06034904`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p109_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605A7F6`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, calls
///          `0x0600B1E6(r4, 19)` and clears `entity + 92`. Otherwise calls `0x060581A4(r4)`;
///          if non-zero returns. If `entity + 5` bit 0 is set, calls `0x0601BF98(r4, 5, 0x06085F40)`
///          and stores `40 - ld8(r4 + 97)` to `ext + 18`. Else if `int16(ld16(r4 + 82)) == 8`
///          and `entity + 5` bit 2 is set, tail-jumps to `0x0605A406(r4)`.
inline void native_0605A7F6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P109_1_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(ld16(r14 + P109_1_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 19u;
        native_jsr(c, 0x0605A814u, P109_1_FUNC_0600B1E6);
        st8(r14 + 92u, 0u);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0605A852u, P109_1_FUNC_060581A4);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint8_t flags5 = ld8(r14 + 5u);
    if ((flags5 & P109_1_FLAG_BIT0) != 0u) {
        c.r[4] = r14;
        c.r[5] = 5u;
        c.r[6] = P109_1_DATA_06085F40;
        native_jsr(c, 0x0605A866u, P109_1_FUNC_0601BF98);
        const int16_t countdown = p109_1_ext_countdown_from_u8(ld8(r14 + 97u));
        st16(ext_ptr + 18u, static_cast<uint16_t>(countdown));
        c.r[14] = saved_r14;
        return;
    }

    if (p109_1_should_tail_0605a406(static_cast<int16_t>(ld16(r14 + 82u)), flags5)) {
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_1_FUNC_0605A406);
        return;
    }

    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06023728`.
/// @details Entry expects `r4` (entity pointer). When `int16(ld16(r4 + 82)) == 40`,
///          `ld8(r4 + 5)` bit 2 is set, and `int16(ld16(ld32(r4 + 0xD4 + 12))) == -1`,
///          initializes the child object via `0x06019386`, `0x06019A34`, `0x0600B204`,
///          writes child fields (`+30`, `+2`, `+24`, `+212`), sets `ext + 20 = 1`, and calls
///          `0x0600DEDC(child)` and `0x06013924(r4, 106, 32)`. Finally, if `ld8(r4 + 5)`
///          bit 0 is set, tail-jumps to `0x06022D84(r4)`.
inline void native_06023728(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r13 = c.r[4];
    const uint32_t r12 = r13 + P109_1_ENTITY_EXT_OFFSET;

    const int16_t state82 = static_cast<int16_t>(ld16(r13 + 82u));
    const uint8_t flags5 = ld8(r13 + 5u);
    if (state82 == 40 && (flags5 & P109_1_FLAG_BIT2) != 0u) {
        const uint32_t r14 = ld32(r12 + 12u);
        if (p109_1_should_spawn_06023728(state82, flags5, static_cast<int16_t>(ld16(r14)))) {
            c.r[4] = r13;
            c.r[5] = r14;
            native_jsr(c, 0x06023754u, P109_1_FUNC_06019386);

            c.r[4] = r14;
            c.r[5] = P109_1_PARAM_002EF300;
            c.r[6] = 0u;
            native_jsr(c, 0x0602375Eu, P109_1_FUNC_06019A34);

            c.r[4] = r14;
            c.r[5] = 8u;
            c.r[6] = 2u;
            native_jsr(c, 0x06023768u, P109_1_FUNC_0600B204);

            st8(r14 + 30u, 2u);
            st16(r14 + 2u, 128u);
            st32(r14 + 24u, ld32(r14 + 24u) + P109_1_POS_DELTA_00A00000);
            st32(r14 + 212u, P109_1_EXT_PARAM_005A0000);
            st16(r12 + 20u, 1u);

            c.r[4] = r14;
            native_jsr(c, 0x0602378Au, P109_1_FUNC_0600DEDC);

            c.r[4] = r13;
            c.r[5] = 106u;
            c.r[6] = 32u;
            native_jsr(c, 0x06023794u, P109_1_FUNC_06013924);
        }
    }

    if (p109_1_should_tail_06022d84(ld8(r13 + 5u))) {
        c.r[4] = r13;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_1_FUNC_06022D84);
        return;
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06034904`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, calls
///          `0x0600B1E6(r4, 1)` unless `int16(ld16(r4 + 76)) == 1`, and sets `0x05` on `ld8(r4 + 7)`.
///          Otherwise calls `0x060341EC(r4)`; if non-zero returns. Checks `ld32(r4 + 0x00BC)` bit 31
///          (tail-jumps to `0x0601BF98(r4, 12, 0x06085788)`) and bit 29 (if clear, tail-jumps to
///          `0x0601BF98(r4, 8, 0x06085788)`). Then runs `0x06034880(r4)` (and `0x060348D0(r4)` if
///          non-zero) and `0x0603481E(r4)`, integrates `(56, 60) += (64, 68)`, and if
///          `ld16(ext + 12) == ld16(ext + 14)` decrements `entity + 0x0080` and tail-jumps to
///          `0x06034554(r4)` when `<= 0`.
inline void native_06034904(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P109_1_ENTITY_EXT_OFFSET;

    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_1_ENTITY_TIMER_OFFSET));
    if (timer < 0) {
        if (static_cast<int16_t>(ld16(r14 + 76u)) != 1) {
            c.r[4] = r14;
            c.r[5] = 1u;
            native_jsr(c, 0x06034928u, P109_1_FUNC_0600B1E6);
        }
        st8(r14 + 7u, p109_1_flags7_set_0x05(ld8(r14 + 7u)));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06034934u, P109_1_FUNC_060341EC);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t state_bc = ld32(r14 + P109_1_ENTITY_STATE_OFFSET);
    if ((state_bc & P109_1_STATE_BIT31_MASK) != 0u) {
        c.r[4] = r14;
        c.r[5] = 12u;
        c.r[6] = P109_1_DATA_06085788;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_1_FUNC_0601BF98);
        return;
    }

    if ((ld32(r14 + P109_1_ENTITY_STATE_OFFSET) & P109_1_STATE_BIT29_MASK) == 0u) {
        c.r[4] = r14;
        c.r[5] = 8u;
        c.r[6] = P109_1_DATA_06085788;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_1_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603496Eu, P109_1_FUNC_06034880);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06034976u, P109_1_FUNC_060348D0);
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603497Au, P109_1_FUNC_0603481E);

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    if (static_cast<int16_t>(ld16(r13 + 12u)) == static_cast<int16_t>(ld16(r13 + 14u))) {
        const int16_t next_timer = p109_1_dec_timer_i16(static_cast<int16_t>(ld16(r14 + P109_1_ENTITY_TIMER_OFFSET)));
        st16(r14 + P109_1_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
        if (next_timer <= 0) {
            c.r[4] = r14;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P109_1_FUNC_06034554);
            return;
        }
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
