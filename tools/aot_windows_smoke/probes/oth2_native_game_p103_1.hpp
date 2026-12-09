#pragma once
/**
 * @file oth2_native_game_p103_1.hpp
 * @brief Direct-call native overrides for P103 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067AD6`, `0x0604387A`, `0x0603281E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p103_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06067AD6`.
/// @details Entry expects `r14` (entity pointer), `r0` (16-bit field offset), and saved
///          `r14` at `@r15` (pushed by caller before entering). Initializes on negative
///          `ld16(r14 + r0)`, or ticks `0x060677E0` and dispatches to `0x0600E380` /
///          `0x0601BF98` / `0x06013924`, popping `r14` on every exit.
inline void native_06067AD6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[14];
    const uint32_t r13_addr = r14 + 0x00D4u;
    const int16_t state_val = static_cast<int16_t>(ld16(r14 + c.r[0]));

    if (state_val < 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        native_jsr(c, 0x06067AEEu, P103_1_FUNC_0600B1E6);

        c.r[4] = r14;
        native_jsr(c, 0x06067AF2u, P103_1_FUNC_06067A0E);

        if (ld16(r13_addr) == 0u) {
            c.r[4] = r14;
            c.r[5] = 91u;
            c.r[6] = 30u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, P103_1_FUNC_06013924);
            return;
        }
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06067B0Eu, P103_1_FUNC_060677E0);
    if (c.r[0] != 0u) {
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    if ((ld8(r14 + 5u) & 1u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_1_FUNC_0600E380);
        return;
    }

    const uint32_t anim_id = p103_1_select_state_4_or_6(ld16(r13_addr));
    c.r[4] = r14;
    c.r[5] = anim_id;
    c.r[6] = P103_1_ADDR_06086300;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, P103_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0604387A`.
/// @details Entry expects `r13`, `r14`, `r3`, and caller-pushed `r13` (`@r15`) + `r14`
///          (`@(4,r15)`). Stores `r3` at `r13 + r14`, updates flags/timer bytes at `+4`/`+5`,
///          calls `0x0601B544`, writes `+18` and `+8` from `ld8(r13 + 97)`, restores `r13`/`r14`
///          from stack, and tail-calls `0x0601BF98`.
inline void native_0604387A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[13];
    const uint32_t r14 = c.r[14] + r13;

    st32(r14, c.r[3]);

    if ((ld8(r14 + 4u) & 32u) == 0u) {
        st8(r14 + 4u, static_cast<uint8_t>(ld8(r14 + 4u) & 0xEFu));
        native_jsr(c, 0x06043892u, P103_1_FUNC_06009F44);
        const uint8_t flags = ld8(r14 + 4u);
        st8(r14 + 4u, static_cast<uint8_t>(flags | (c.r[0] & 16u) | 32u));
        st8(r14 + 5u, 3u);
    } else {
        const int8_t countdown = static_cast<int8_t>(ld8(r14 + 5u) - 1u);
        st8(r14 + 5u, static_cast<uint8_t>(countdown));
        if (countdown <= 0) {
            st8(r14 + 4u, static_cast<uint8_t>(ld8(r14 + 4u) & 0xDFu));
        }
    }

    const int32_t step = ((ld8(r14 + 4u) & 16u) != 0u) ? -45 : 45;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(step);
    native_jsr(c, 0x060438CEu, P103_1_FUNC_0601B544);
    st16(r14 + 16u, static_cast<uint16_t>(c.r[0]));

    const uint8_t b97 = ld8(r13 + 97u);
    st16(r14 + 18u, p103_1_half_plus_six(b97));
    st32(r14 + 8u, p103_1_scaled_base_7d00(b97));

    c.r[4] = r13;
    c.r[5] = 27u;
    c.r[6] = P103_1_ADDR_06085A70;
    c.r[13] = ld32(c.r[15]);
    c.r[14] = ld32(c.r[15] + 4u);
    c.r[15] += 8u;
    native_tail_jmp(c, P103_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0603281E`.
/// @details Entry expects `r14`, `r3`, and caller-pushed `r14` at `@r15`. On negative
///          `ld16(r14 + 0x0080)`, initializes via `0x0600B1E6` and `0x06004076`, stores `r0`
///          at `r14 + 48`, pops `r14`, and tail-calls `0x06018AE0`. Otherwise polls
///          `0x06018AFE` and dispatches `0x0601BF98` for cases 1/2/3/5 before popping `r14`.
inline void native_0603281E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[14];
    const uint32_t sub_ptr = c.r[3] + r14;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 10u;
        native_jsr(c, 0x0603283Au, P103_1_FUNC_0600B1E6);

        c.r[4] = P103_1_VAL_00092000;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub_ptr + 6u))));
        native_jsr(c, 0x06032846u, P103_1_FUNC_06004076);
        st32(r14 + 48u, c.r[0]);

        c.r[4] = r14;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_1_FUNC_06018AE0);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06032862u, P103_1_FUNC_06018AFE);

    switch (c.r[0]) {
    case 1u:
    case 5u:
        c.r[4] = r14;
        c.r[5] = 13u;
        c.r[6] = P103_1_ADDR_060856EC;
        native_jsr(c, 0x0603289Cu, P103_1_FUNC_0601BF98);
        break;
    case 2u:
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P103_1_ADDR_060856EC;
        native_jsr(c, 0x0603288Cu, P103_1_FUNC_0601BF98);
        st16(r14 + 0x0080u, 18u);
        break;
    case 3u:
        c.r[4] = r14;
        c.r[5] = 11u;
        c.r[6] = P103_1_ADDR_060856EC;
        native_jsr(c, 0x0603289Cu, P103_1_FUNC_0601BF98);
        break;
    default:
        break;
    }

    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe
