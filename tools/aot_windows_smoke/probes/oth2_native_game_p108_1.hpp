#pragma once
/**
 * @file oth2_native_game_p108_1.hpp
 * @brief Direct-call native overrides for P108 Packet-1 (`0x060230E4`, `0x0606788C`, `0x0603886E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060230E4`, `0x0606788C`, and `0x0603886E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p108_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060230E4`.
/// @details Entry expects `r4` (entity pointer). Calls `0x0600E380(r4, 1)`; if bit 0 of
///          `ld8(r4 + 5)` is set, tail-jumps to `0x06022D84(r4)`; otherwise returns.
inline void native_060230E4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    c.r[4] = r14;
    c.r[5] = 1u;
    native_jsr(c, 0x060230F0u, P108_1_FUNC_0600E380);

    if (p108_1_should_tail_06022d84(ld8(r14 + 5u))) {
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_1_FUNC_06022D84);
        return;
    }

    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0606788C`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `>= 0`, tail-jumps to `0x060676F4(r4)`. Otherwise calls `0x0600B1E6(r4, 0)`,
///          updates entity fields (`+95`, `+94`, `+7`, `+114 <- +116`, `+103`), calls
///          `0x060180C8(r4)`, and tail-jumps to `0x06017010(r4, 10)`.
inline void native_0606788C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + P108_1_ENTITY_TIMER_OFFSET)) >= 0) {
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_1_FUNC_060676F4);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 0u;
    native_jsr(c, 0x060678A2u, P108_1_FUNC_0600B1E6);

    st8(r14 + 95u, 3u);
    st8(r14 + 94u, 1u);
    st8(r14 + 7u, p108_1_flags7_clear0_set2(ld8(r14 + 7u)));
    st16(r14 + 114u, ld16(r14 + 116u));
    st8(r14 + 103u, 1u);

    c.r[4] = r14;
    native_jsr(c, 0x060678E2u, P108_1_FUNC_060180C8);

    c.r[4] = r14;
    c.r[5] = 10u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_1_FUNC_06017010);
}

/// @brief Native override for `0x0603886E`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, calls
///          `0x0600B1E6(r4, ld8(r4 + 0x00D4 + 4) & 1)` and sets `0x11` on `ld8(r4 + 7)`.
///          Otherwise, if `(ld32(r4 + 8) & 3) != 0`, decrements `int16(ld16(r4 + 0x0080))`
///          and, when it reaches `<= 0`, clears bit 0 of `ld8(r4 + 7)` and tail-jumps to
///          `0x06038214(r4)`.
inline void native_0603886E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P108_1_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(ld16(r14 + P108_1_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = p108_1_ext4_arg(ld8(ext_ptr + 4u));
        native_jsr(c, 0x0603889Eu, P108_1_FUNC_0600B1E6);
        st8(r14 + 7u, p108_1_flags7_set_0x11(ld8(r14 + 7u)));
        c.r[14] = saved_r14;
        return;
    }

    if ((ld32(r14 + 8u) & P108_1_FRAME_TICK_MASK) != 0u) {
        const int16_t next_timer = p108_1_dec_timer_i16(timer);
        st16(r14 + P108_1_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
        if (next_timer <= 0) {
            st8(r14 + 7u, p108_1_flags7_clear_bit0(ld8(r14 + 7u)));
            c.r[4] = r14;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P108_1_FUNC_06038214);
            return;
        }
    }

    c.r[14] = saved_r14;
}

} // namespace thor::probe
