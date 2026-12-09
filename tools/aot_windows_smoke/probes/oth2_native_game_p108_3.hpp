#pragma once
/**
 * @file oth2_native_game_p108_3.hpp
 * @brief Direct-call native overrides for P108 Packet-3 (`0x06066574`, `0x06054CE4`, `0x0604DC08`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p108_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06066574`.
/// @details Checks signed 16-bit timer at `r4 + 0x0080`. If `< 0`, tail-jumps to `0x0606624C(r4, 0)`.
///          Otherwise decrements byte at `r4 + 98` (incrementing `r4 + 80` if non-zero, returning early
///          if decremented value != 0), then calls `0x06066298(r4)`: if non-zero, tail-jumps to
///          `0x0601BF98(r4, 1, 0x060862A4)`; else runs `0x060664C2`, `0x06066078`, `0x06066130`, and
///          tail-jumps to `0x06066062(r4)`.
inline void native_06066574(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + P108_3_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_3_FUNC_0606624C);
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 98u)) != 0) {
        const int32_t v80 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 80u))) + 1;
        st16(r14 + 80u, static_cast<uint16_t>(v80));
        const int8_t v98 = static_cast<int8_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 98u))) - 1);
        st8(r14 + 98u, static_cast<uint8_t>(v98));
        if (v98 != 0) {
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    native_jsr(c, 0x060665AEu, P108_3_FUNC_06066298);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[6] = P108_3_DATA_060862A4;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_3_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x060665C4u, P108_3_FUNC_060664C2);

    c.r[4] = r14;
    c.r[5] = P108_3_PARAM_3C00;
    c.r[6] = P108_3_DATA_0606656E;
    native_jsr(c, 0x060665CCu, P108_3_FUNC_06066078);

    c.r[4] = r14;
    c.r[5] = 6u;
    native_jsr(c, 0x060665D2u, P108_3_FUNC_06066130);

    c.r[4] = r14;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_3_FUNC_06066062);
}

/// @brief Native override for `0x06054CE4`.
/// @details Checks signed 16-bit timer at `r4 + 0x0080`. If `< 0`, calls `0x0600B1E6(r4, 4)`,
///          stores `0x0605540C` to `r4 + 0x00B0`, and tail-jumps to `0x06013924(r4, 0x00BF, 30)`.
///          Otherwise calls `0x06054A58(r4)`: if `0`, optionally calls `0x0601BF98(r4, 15, 0x06085EE0)`
///          when `(ld8(r4 + 5) & 1) != 0`, and tail-jumps to `0x060547F6(r4, 27)`.
inline void native_06054CE4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + P108_3_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 4u;
        native_jsr(c, 0x06054CFAu, P108_3_FUNC_0600B1E6);

        st32(r14 + P108_3_CALLBACK_OFFSET, P108_3_FUNC_0605540C);
        c.r[4] = r14;
        c.r[5] = P108_3_PARAM_00BF;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P108_3_FUNC_06013924);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06054D34u, P108_3_FUNC_06054A58);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = P108_3_DATA_06085EE0;
        native_jsr(c, 0x06054D48u, P108_3_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 27u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P108_3_FUNC_060547F6);
}

/// @brief Native override for `0x0604DC08`.
/// @details Checks signed 16-bit timer at `r4 + 0x0080`. If `< 0`, calls `0x0600B1E6(r4, int8(ld8(r4+0xD4)))`,
///          `0x0604F9EE(r4, 88)`, and sets `r4 + 0x0080 = 64 - 6 * ld8(r4 + 97)`.
///          Otherwise runs `0x0604D7C0`, `0x0604D1AC` (returning if non-zero), `0x0604D236`,
///          `0x0600E384(r4, int8(ld8(r4+0xD4)) + 20, 0x0604D4A8)`, decrements `r4 + 0x0080`,
///          and if `<= 0` tail-jumps to `0x0604D100(r4)`.
inline void native_0604DC08(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P108_3_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(ld16(r14 + P108_3_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
        native_jsr(c, 0x0604DC24u, P108_3_FUNC_0600B1E6);

        c.r[4] = r14;
        c.r[5] = 88u;
        native_jsr(c, 0x0604DC2Cu, P108_3_FUNC_0604F9EE);

        st16(r14 + P108_3_TIMER_OFFSET, p108_3_timer_64_minus_6(ld8(r14 + 97u)));
        restore_regs();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604DC48u, P108_3_FUNC_0604D7C0);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604DC50u, P108_3_FUNC_0604D1AC);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604DC58u, P108_3_FUNC_0604D236);

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 20);
    c.r[6] = P108_3_DATA_0604D4A8;
    native_jsr(c, 0x0604DC64u, P108_3_FUNC_0600E384);

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + P108_3_TIMER_OFFSET))) - 1);
    st16(r14 + P108_3_TIMER_OFFSET, static_cast<uint16_t>(timer));
    if (timer > 0) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    restore_regs();
    native_tail_jmp(c, P108_3_FUNC_0604D100);
}

} // namespace thor::probe
