#pragma once
/**
 * @file oth2_native_game_p83_2.hpp
 * @brief Direct-call native overrides for P83 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067914`, `0x0604F522`, `0x0606742C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p83_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06067914`.
inline void native_06067914(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        st16(r4_ptr, ld16(r14 + 76u));
        c.r[4] = r14; c.r[5] = 5u;
        native_jsr(c, 0x06067936u, P83_2_FUNC_0600B1E6);
        st8(r14 + 95u, 3u);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x0606794Au, P83_2_FUNC_060180B8);
        st16(r14 + 128u, 60u);
        return;
    }
    const int16_t r2_val = p83_2_dec_timer(ld16(r14 + 0x0080u));
    st16(r14 + 0x0080u, static_cast<uint16_t>(r2_val));
    if (r2_val <= 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P83_2_ADDR_06086300;
        native_tail_jmp(c, P83_2_FUNC_0601BF98);
        return;
    }
    const uint32_t old_w = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r4_ptr))));
    st16(r4_ptr, ld16(r14 + 76u));
    c.r[4] = r14; c.r[5] = old_w;
    native_tail_jmp(c, P83_2_FUNC_0600B1E6);
}

/// @brief Native override for `0x0604F522`.
inline void native_0604F522(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 85u;
        native_tail_jmp(c, P83_2_FUNC_0600B1E6);
        return;
    }
    const int8_t b98 = static_cast<int8_t>(ld8(r14 + 98u));
    if (b98 != 0) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st8(r14 + 98u, static_cast<uint8_t>(b98 - 1));
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0604F5A0u, P83_2_FUNC_0601BCE4);
        st32(r3_ptr + 4u, c.r[0]);
        c.r[4] = r14; c.r[5] = 20u; c.r[6] = P83_2_ADDR_06085DD4;
        native_tail_jmp(c, P83_2_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 18u;
        native_tail_jmp(c, P83_2_FUNC_0600E380);
    }
}

/// @brief Native override for `0x0606742C`.
inline void native_0606742C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0606744Au, P83_2_FUNC_0600B1E6);
        st8(r14 + 95u, 1u);
        st8(r14 + 94u, 123u);
        st8(r14 + 7u, 7u);
        c.r[4] = r14;
        native_jsr(c, 0x060674A2u, P83_2_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 30u;
        native_tail_jmp(c, P83_2_FUNC_06017010);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06067458u, P83_2_FUNC_06067260);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 0x01BFu;
    native_jsr(c, 0x06067464u, P83_2_FUNC_0600ED3C);
    if (c.r[0] == 0u) return;
    st32(r3_ptr, c.r[0]);
    c.r[4] = r14; c.r[5] = 5u; c.r[6] = P83_2_ADDR_060862E0;
    native_tail_jmp(c, P83_2_FUNC_0601BF98);
}

} // namespace thor::probe
