#pragma once
/**
 * @file oth2_native_game_p108_2.hpp
 * @brief Direct-call native overrides for P108 Packet 2 (`0x06066F2C`, `0x06033B8C`, `0x0603403A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06066F2C`, `0x06033B8C`, `0x0603403A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p108_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06066F2C`.
/// @details Entry expects `r4` (entity pointer). Initializes via `0x0600B1E6(r4, 1)` and
///          tail-jumps to `0x06066F04` when `int16(ld16(r4 + 0x0080)) < 0`. Otherwise runs
///          `0x06066BA4(r4)`; when it returns 0 and `(ld8(r4 + 5) & 1) != 0`, optionally
///          checks `0x0601BFD4(r4, ld32(r4 + 0x00D4))` if non-zero, then tail-jumps to
///          `0x0601BF98(r4, 5, 0x060862B8)`.
inline void native_06066F2C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P108_2_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(ld16(r14 + P108_2_TIMER_80_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 1u;
        native_jsr(c, 0x06066F4Au, P108_2_FUNC_0600B1E6);
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_2_FUNC_06066F04);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06066F58u, P108_2_FUNC_06066BA4);
    if (c.r[0] != 0u || (ld8(r14 + 5u) & 1u) == 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t arg = ld32(ext_ptr);
    if (arg != 0u) {
        c.r[4] = r14;
        c.r[5] = arg;
        native_jsr(c, 0x06066F74u, P108_2_FUNC_0601BFD4);
        if (c.r[0] != 0u) {
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    c.r[5] = 5u;
    c.r[6] = P108_2_TBL_060862B8;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_2_FUNC_0601BF98);
}

/// @brief Native override for `0x06033B8C`.
/// @details Entry expects `r4` (entity pointer). Tail-jumps to `0x0600B1E6(r4, 2)` when
///          `int16(ld16(r4 + 0x0080)) < 0`. Otherwise runs `0x060332C8(r4)`; if 0, checks
///          `ld32(r4 + 8) & 0x00040000` to either call `0x06033778(r4)` + `0x0601BF98(r4, 0, 0x06085754)`
///          or run `0x06033880(r4)`, accumulate velocities (`r4+56 += r4+64`, `r4+60 += r4+68`),
///          and tail-jump to `0x06033AC8(r4)`.
inline void native_06033B8C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + P108_2_TIMER_80_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_2_FUNC_0600B1E6);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06033BAAu, P108_2_FUNC_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((ld32(r14 + 8u) & P108_2_FLAG_BIT18) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06033BBAu, P108_2_FUNC_06033778);
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P108_2_TBL_06085754;
        native_jsr(c, 0x06033BC4u, P108_2_FUNC_0601BF98);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06033BCCu, P108_2_FUNC_06033880);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_2_FUNC_06033AC8);
}

/// @brief Native override for `0x0603403A`.
/// @details Entry expects `r4` (entity pointer). When `int16(ld16(r4 + 0x0080)) < 0`,
///          calls `0x0600B1E6(r4, 9)` and sets `ld16(r4 + 0x0080) = 15 - 2 * ld8(r4 + 97)`.
///          Otherwise runs `0x060332C8(r4)`; if 0, decrements `ld16(r4 + 0x00D4 + 16)` and,
///          when `(ld8(r4 + 5) & 1) != 0`, decrements `ld16(r4 + 0x0080)`: if `> 0` writes
///          `2` to `r4 + 80`, otherwise tail-jumps to `0x06033850(r4)`.
inline void native_0603403A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P108_2_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(ld16(r14 + P108_2_TIMER_80_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 9u;
        native_jsr(c, 0x06034058u, P108_2_FUNC_0600B1E6);
        st16(r14 + P108_2_TIMER_80_OFFSET, p108_2_cooldown_15_minus_2(ld8(r14 + 97u)));
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603406Eu, P108_2_FUNC_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    st16(ext_ptr + 16u, static_cast<uint16_t>(ld16(ext_ptr + 16u) - 1u));
    if ((ld8(r14 + 5u) & 1u) == 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const int16_t timer = p108_2_dec_i16_wrap(ld16(r14 + P108_2_TIMER_80_OFFSET));
    st16(r14 + P108_2_TIMER_80_OFFSET, static_cast<uint16_t>(timer));
    if (timer > 0) {
        st16(r14 + 80u, 2u);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_2_FUNC_06033850);
}

} // namespace thor::probe
