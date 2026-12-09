#pragma once
/**
 * @file oth2_native_game_p91_3.hpp
 * @brief Direct-call native overrides for P91 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039C6A`, `0x0603F880`, `0x06063CC4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p91_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06039C6A`.
inline void native_06039C6A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(ld8(r13 + 4u)) & 1u) + 40u;
        c.r[4] = r14;
        native_jsr(c, 0x06039C94u, P91_3_FUNC_0600B1E6);
        st8(r14 + 7u, (ld8(r14 + 7u) | 16u) & 215u);
        const uint8_t b92 = static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u);
        st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        native_jsr(c, 0x06039CB2u, P91_3_FUNC_0601B1BA);
        st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06039CDCu, P91_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
            if ((ld8(r14 + 5u) & 2u) != 0u) {
                st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            }
            return;
        case 2u:
        case 4u:
            st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 20u; c.r[6] = P91_3_ADDR_0608585C;
            native_tail_jmp(c, P91_3_FUNC_0601BF98);
            return;
        case 3u:
            st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 22u; c.r[6] = P91_3_ADDR_0608585C;
            native_tail_jmp(c, P91_3_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0603F880`.
inline void native_0603F880(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0603F89Cu, P91_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x0603F8A4u, P91_3_FUNC_0601CE06);
        st16(r14 + 0x0080u, static_cast<uint16_t>(p91_3_timer_32_minus_4x(ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603F8B8u, P91_3_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 16) {
        const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        st16(r14 + 80u, (dec > 0) ? 2u : 1u);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0603F8EAu, P91_3_FUNC_0601CE64);
        c.r[4] = r14; c.r[5] = ld32(d4_ptr + 4u);
        native_jsr(c, 0x0603F8F2u, P91_3_FUNC_0603F248);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P91_3_ADDR_060859F0;
        native_tail_jmp(c, P91_3_FUNC_0601BF98);
        return;
    }
    if (ld8(r14 + 97u) >= 6u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P91_3_FUNC_0603EB1C;
        native_jsr(c, 0x0603F91Cu, P91_3_FUNC_0600E384);
    }
    c.r[4] = r14; c.r[5] = 5u;
    native_tail_jmp(c, P91_3_FUNC_0600E380);
}

/// @brief Native override for `0x06063CC4`.
inline void native_06063CC4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x06063CDAu, P91_3_FUNC_06063772);
        st16(r13 + 10u, static_cast<uint16_t>(static_cast<uint32_t>(ld8(r14 + 97u)) + 28u));
        c.r[4] = r14;
        native_jsr(c, 0x06063CEAu, P91_3_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r14;
        native_jsr(c, 0x06063CF2u, P91_3_FUNC_0601B488);
        st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 88u, 0x00A0u);
        st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14; c.r[5] = 126u; c.r[6] = 30u;
        native_tail_jmp(c, P91_3_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06063D12u, P91_3_FUNC_060637A8);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = 0x0100u;
    native_jsr(c, 0x06063D1Eu, P91_3_FUNC_060648F2);
    const int32_t w10 = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 10u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 8u))));
    c.r[6] = static_cast<uint32_t>(w10 >> 2);
    native_jsr(c, 0x06063D32u, P91_3_FUNC_0601B4C8);
    st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
    if (static_cast<int16_t>(ld16(r13 + 10u)) > 4) {
        st16(r13 + 10u, static_cast<uint16_t>(ld16(r13 + 10u) - 1u));
    }
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
    c.r[6] = 0x0002C000u;
    native_jsr(c, 0x06063D4Eu, P91_3_FUNC_0601B6E2);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 42u; c.r[6] = 0x00010000u;
    native_tail_jmp(c, P91_3_FUNC_0606472E);
}

} // namespace thor::probe
