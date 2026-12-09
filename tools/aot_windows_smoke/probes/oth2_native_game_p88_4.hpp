#pragma once
/**
 * @file oth2_native_game_p88_4.hpp
 * @brief Direct-call native overrides for P88 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603BAC6`, `0x0601EB0C`, `0x06038992`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p88_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603BAC6`.
inline void native_0603BAC6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x0603BADCu, P88_4_FUNC_0603B5B4);
        const int32_t b12 = static_cast<int32_t>(static_cast<int8_t>(ld8(r13_ptr + 12u)));
        if (static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 76u))) == b12) return;
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(b12);
        native_tail_jmp(c, P88_4_FUNC_0600B1E6);
        return;
    }
    st32(r14 + 48u, 0u);
    c.r[4] = r14; c.r[5] = 0x00BAu; c.r[6] = 0x0082u;
    native_jsr(c, 0x0603BB04u, P88_4_FUNC_0603B5C8);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 8u; c.r[6] = P88_4_ADDR_06085938;
        native_jsr(c, 0x0603BB12u, P88_4_FUNC_0601BF98);
    } else {
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P88_4_ADDR_06085938;
            native_jsr(c, 0x0603BB5Au, P88_4_FUNC_0601BF98);
        }
    }
    c.r[4] = P88_4_ADDR_06088D14;
    native_jsr(c, 0x0603BB62u, P88_4_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = P88_4_ADDR_06088E28;
        native_jsr(c, 0x0603BB6Eu, P88_4_FUNC_060193A6);
        if (c.r[0] == 0u) return;
    }
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13_ptr + 12u))));
    native_tail_jmp(c, P88_4_FUNC_0600E380);
}

/// @brief Native override for `0x0601EB0C`.
inline void native_0601EB0C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_tail_jmp(c, P88_4_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        c.r[4] = 3u; c.r[5] = 0x022Bu; c.r[6] = 0x00C0u; c.r[7] = 0x0228u;
        native_tail_jmp(c, P88_4_FUNC_0600C592);
        return;
    }
    if (mode != 2u) return;

    uint32_t ptr = P88_4_ADDR_06089278;
    for (int32_t rem = 43; rem > 0; --rem) {
        if (static_cast<int16_t>(ld16(ptr)) == 46 &&
            static_cast<int16_t>(ld16(ptr + 126u)) == 4 &&
            (ld16(P88_4_ADDR_06088B0A) & 31u) == 0u) {
            c.r[4] = 110u; c.r[5] = 32u; c.r[6] = 127u; c.r[7] = 64u;
            native_jsr(c, 0x0601EB5Eu, P88_4_FUNC_06014CA2);
            break;
        }
        ptr += 0x0114u;
        if (rem > 1) SH2_POLL(c);
    }

    ptr = P88_4_ADDR_06089278;
    for (int32_t rem = 43; rem > 0; --rem) {
        if (static_cast<int16_t>(ld16(ptr)) == 46 &&
            static_cast<int8_t>(ld8(ptr + 30u)) == 0 &&
            static_cast<int16_t>(ld16(ptr + 114u)) != 0) {
            st32(P88_4_ADDR_06088AF8, ptr);
            st16(P88_4_ADDR_06088AFC, 120u);
            return;
        }
        ptr += 0x0114u;
        if (rem > 1) SH2_POLL(c);
    }
}

/// @brief Native override for `0x06038992`.
inline void native_06038992(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 128u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(ld8(d4_ptr + 4u)) & 1u) + 4u;
        c.r[4] = r14;
        native_jsr(c, 0x060389C4u, P88_4_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 239u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060389D0u, P88_4_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x060389D8u, P88_4_FUNC_06038814);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 > 0) return;
        c.r[4] = r14;
        native_tail_jmp(c, P88_4_FUNC_06038290);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (p88_4_is_state_4_or_28(w82) && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 94u; c.r[6] = 30u;
        native_tail_jmp(c, P88_4_FUNC_06013924);
    }
}

} // namespace thor::probe
