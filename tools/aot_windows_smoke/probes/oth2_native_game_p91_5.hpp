#pragma once
/**
 * @file oth2_native_game_p91_5.hpp
 * @brief Direct-call native overrides for P91 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060580CC`, `0x06053838`, `0x0603F934`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p91_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060580CC`.
inline void native_060580CC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const int8_t b30 = static_cast<int8_t>(ld8(r14 + 30u));
    if (b30 == 0) {
        const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
        const uint32_t target = ld32(P91_5_ADDR_06085F40 + static_cast<uint32_t>(idx * 4));
        c.r[4] = r14;
        native_tail_jmp(c, target);
        return;
    }
    const uint32_t r13 = r14 + 0x00D4u;
    const uint8_t b95 = ld8(r14 + 0x0095u);
    st8(r13 + 17u, b95);
    if (b95 != 0u) {
        st16(r13 + 34u, 1u);
        st8(r14 + 149u, 0u);
    }
    if (b30 == 1) {
        st8(r13 + 16u, ld8(r13 + 16u) | 1u);
        c.r[4] = r14;
        native_jsr(c, 0x06058112u, P91_5_FUNC_0601BCE4);
        st32(r13, c.r[0]);
        c.r[4] = r14; c.r[5] = 42u;
        native_jsr(c, 0x0605811Cu, P91_5_FUNC_0601D072);
        c.r[4] = r14;
        native_jsr(c, 0x06058120u, P91_5_FUNC_0605ABB8);
        st32(r13 + 4u, c.r[0]);
        st32(r13 + 8u, c.r[0]);
        st32(r14 + 0x00B0u, P91_5_FUNC_0605AA5C);
        st32(r14 + 0x00B4u, P91_5_FUNC_0605AB2E);
        st32(r13 + 12u, 0u);
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    native_jsr(c, 0x0605813Au, P91_5_FUNC_0601B1BA);
    st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
    st16(r13 + 24u, static_cast<uint16_t>(c.r[0]));
    st16(r13 + 28u, 0u);
    st16(r13 + 26u, 0u);
    st8(r13 + 30u, 0u);
    st8(r13 + 31u, 0u);
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P91_5_ADDR_06085F40;
    native_jsr(c, 0x06058156u, P91_5_FUNC_0601BF98);
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06053838`.
inline void native_06053838(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const int32_t b18 = static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 18u)));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(b18 * 5 + 39);
        native_tail_jmp(c, P91_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x0605388Au, P91_5_FUNC_06053AB8);
    c.r[4] = r14; native_jsr(c, 0x0605388Eu, P91_5_FUNC_06052C88);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P91_5_ADDR_06085EE0;
        native_tail_jmp(c, P91_5_FUNC_0601BF98);
        return;
    }
    const uint32_t b97 = static_cast<uint32_t>(ld8(r14 + 97u));
    c.r[4] = r14;
    c.r[5] = (b97 << 4) + 121u;
    c.r[6] = b97 + 49u;
    native_jsr(c, 0x060538E8u, P91_5_FUNC_06053350);
    c.r[4] = r14; c.r[5] = ld32(r13);
    native_jsr(c, 0x060538EEu, P91_5_FUNC_060537DE);
    c.r[4] = r14; c.r[5] = 39u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 12u))));
    native_jsr(c, 0x060538F8u, P91_5_FUNC_060532FC);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 18u))) + 19);
    native_tail_jmp(c, P91_5_FUNC_06052BD2);
}

/// @brief Native override for `0x0603F934`.
inline void native_0603F934(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x0603F950u, P91_5_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x0603F958u, P91_5_FUNC_0601CE06);
        st16(r14 + 0x0080u, static_cast<uint16_t>(p91_5_timer_46_minus_5x(ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603F996u, P91_5_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 16) {
        const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        st16(r14 + 80u, (dec > 0) ? 2u : 1u);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0603F9C8u, P91_5_FUNC_0601CE64);
        c.r[4] = r14; c.r[5] = ld32(d4_ptr + 4u);
        native_jsr(c, 0x0603F9D0u, P91_5_FUNC_0603F248);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P91_5_ADDR_060859F0;
        native_tail_jmp(c, P91_5_FUNC_0601BF98);
        return;
    }
    if (ld8(r14 + 97u) >= 6u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P91_5_FUNC_0603EB1C;
        native_jsr(c, 0x0603F9FAu, P91_5_FUNC_0600E384);
    }
    c.r[4] = r14; c.r[5] = 6u;
    native_tail_jmp(c, P91_5_FUNC_0600E380);
}

} // namespace thor::probe
