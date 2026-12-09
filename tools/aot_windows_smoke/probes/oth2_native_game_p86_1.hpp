#pragma once
/**
 * @file oth2_native_game_p86_1.hpp
 * @brief Direct-call native overrides for P86 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06068A1A`, `0x0605987C`, `0x06039F5E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p86_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06068A1A`.
inline void native_06068A1A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06068A30u, P86_1_FUNC_0600B1E6);
        st8(r14 + 95u, 0u);
        st16(r14 + 118u, 22u);
        const int16_t w118 = static_cast<int16_t>(ld16(r14 + 118u));
        st16(r14 + 0x0080u, static_cast<uint16_t>(p86_1_div4_trunc(w118)));
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val > 0) return;
    c.r[4] = r14;
    c.r[5] = (ld16(r14 + 76u) == 1u) ? 0u : 1u;
    native_jsr(c, 0x06068A72u, P86_1_FUNC_0600B1E6);
    const int16_t r3_118 = static_cast<int16_t>(ld16(r14 + 118u) - 1u);
    st16(r14 + 118u, static_cast<uint16_t>(r3_118));
    if (r3_118 <= 0) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P86_1_ADDR_060863B8;
        native_tail_jmp(c, P86_1_FUNC_0601BF98);
        return;
    }
    st16(r14 + 0x0080u, static_cast<uint16_t>(p86_1_div4_trunc(r3_118)));
}

/// @brief Native override for `0x0605987C`.
inline void native_0605987C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 18u;
        native_tail_jmp(c, P86_1_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060598A6u, P86_1_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P86_1_ADDR_06085F40;
        native_jsr(c, 0x060598BAu, P86_1_FUNC_0601BF98);
        st16(r3_ptr + 18u, static_cast<uint16_t>(50 - static_cast<int32_t>(ld8(r14 + 97u))));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 12) {
        c.r[4] = r14;
        native_jsr(c, 0x060598F6u, P86_1_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (ld16(r14 + 82u) == 12u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        native_jsr(c, 0x06059912u, P86_1_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 4u;
    native_tail_jmp(c, P86_1_FUNC_0600E380);
}

/// @brief Native override for `0x06039F5E`.
inline void native_06039F5E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 128u)) < 0) {
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        c.r[5] = (ld8(r2_ptr + 4u) & 1u) + 46u;
        native_jsr(c, 0x06039F92u, P86_1_FUNC_0600B1E6);
        st32(r14 + 48u, 0u);
        st16(r14 + 0x008Au, 0u);
        st8(r14 + 5u, ld8(r14 + 5u) & 0xF7u);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        st16(r14 + 2u, ld16(r14 + 2u) & 0xF7FFu);
        c.r[4] = r14; c.r[5] = 0x00B4u; c.r[6] = 8u;
        native_tail_jmp(c, P86_1_FUNC_0601CE86);
        return;
    }
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = 3u;
    native_jsr(c, 0x06039FCAu, P86_1_FUNC_0601CF98);
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 114u, 1u);
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P86_1_FUNC_0601A7C0);
    }
}

} // namespace thor::probe
