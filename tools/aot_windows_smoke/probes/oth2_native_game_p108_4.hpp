#pragma once
/**
 * @file oth2_native_game_p108_4.hpp
 * @brief Direct-call native overrides for P108 Packet-4 (`0x06050C0E`, `0x06033B08`, `0x060674AE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p108_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06050C0E`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x80)) < 0`, sets
///          status flag bits at `r4 + 7` (`|= 17`), `r4 + 6` (`|= 64`), `r4 + 5` (`|= 8`),
///          initializes `r4 + 0x80` to `105 - 8 * ld8(r4 + 97)`, and returns.
///          Otherwise decrements `int16(ld16(r4 + 0x80))`; if still `> 0`, returns;
///          else calls `0x06050DA2(r4)` and `0x060510A8(r4)` and tail-jumps to `0x0604FDA8(r4)`.
inline void native_06050C0E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    const int16_t timer = static_cast<int16_t>(ld16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET));
    if (timer < 0) {
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 17u));
        st8(r14 + 6u, static_cast<uint8_t>(ld8(r14 + 6u) | 64u));
        st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) | 8u));
        st16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET, p108_4_timer_from_byte97(ld8(r14 + 97u)));
        c.r[14] = saved_r14;
        return;
    }

    const int16_t next_timer = p108_4_decrement_i16(timer);
    st16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
    if (next_timer > 0) {
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06050C7Eu, P108_4_SUB_06050DA2);
    c.r[4] = r14;
    native_jsr(c, 0x06050C82u, P108_4_SUB_060510A8);

    c.r[4] = r14;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_4_TAIL_0604FDA8);
}

/// @brief Native override for `0x06033B08`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x80)) < 0`, calls
///          `0x0600B1E6(r4, 3)`, stores `0x0000E800` at `(r4 + 0xD4) + 12`, and returns.
///          Otherwise calls `0x060332C8(r4)`; if non-zero, returns. If `(ld8(r4 + 5) & 1) != 0`,
///          calls `0x0601BF98(r4, 3, 0x06085754)`. Then integrates `(56, 60)` += `(64, 68)`
///          and tail-jumps to `0x06033AC8(r4)`.
inline void native_06033B08(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext = r14 + P108_4_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(ld16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        native_jsr(c, 0x06033B26u, P108_4_SUB_0600B1E6);
        st32(ext + 12u, P108_4_CONST_0000E800);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06033B34u, P108_4_SUB_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = P108_4_TBL_06085754;
        native_jsr(c, 0x06033B48u, P108_4_SUB_0601BF98);
    }

    st32(r14 + 56u, p108_4_add_u32(ld32(r14 + 56u), ld32(r14 + 64u)));
    st32(r14 + 60u, p108_4_add_u32(ld32(r14 + 60u), ld32(r14 + 68u)));

    c.r[4] = r14;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_4_TAIL_06033AC8);
}

/// @brief Native override for `0x060674AE`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x80)) < 0`, calls
///          `0x0600B1E6(r4, 3)` and tail-jumps to `0x06067486(r4)`. Otherwise calls
///          `0x06067260(r4)`; if zero and `(ld8(r4 + 5) & 1) != 0`, optionally validates
///          `ld32(r4 + 0xD4)` via `0x0601BFD4(r4, val)`, and if zero tail-jumps to
///          `0x0601BF98(r4, 4, 0x060862E0)`.
inline void native_060674AE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext = r14 + P108_4_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(ld16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        native_jsr(c, 0x060674CCu, P108_4_SUB_0600B1E6);
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_4_TAIL_06067486);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x060674DAu, P108_4_SUB_06067260);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((ld8(r14 + 5u) & 1u) == 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t ext_val = ld32(ext);
    if (ext_val != 0u) {
        c.r[4] = r14;
        c.r[5] = ext_val;
        native_jsr(c, 0x060674F6u, P108_4_SUB_0601BFD4);
        if (c.r[0] != 0u) {
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    c.r[5] = 4u;
    c.r[6] = P108_4_TBL_060862E0;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_4_SUB_0601BF98);
}

} // namespace thor::probe
