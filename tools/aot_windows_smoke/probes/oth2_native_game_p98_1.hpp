#pragma once
/**
 * @file oth2_native_game_p98_1.hpp
 * @brief Direct-call native overrides for P98 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060220D0`, `0x06039934`, `0x06037A74`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p98_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060220D0`.
inline void native_060220D0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    constexpr uint32_t r12 = 0x0100u;
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 7) {
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
            st16(r14 + 76u, 8u);
            st16(r14 + 128u, 0u);
            st16(r13 + 14u, 0u);
            st32(r13 + 16u, r12);
            return;
        }
        st16(r14 + 88u, static_cast<uint16_t>(ld16(r14 + 88u) + 6u));
        st16(r14 + 90u, static_cast<uint16_t>(ld16(r14 + 90u) + 6u));
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) != 8) return;
    c.r[4] = r14; c.r[5] = 3u;
    native_jsr(c, 0x0602211Eu, P98_1_FUNC_0600E380);
    if (static_cast<int16_t>(ld16(r14 + 88u)) != static_cast<int16_t>(r12)) {
        st16(r14 + 88u, static_cast<uint16_t>(ld16(r14 + 88u) - 1u));
        st16(r14 + 90u, static_cast<uint16_t>(ld16(r14 + 90u) - 1u));
    }
    const int32_t lim = (static_cast<int32_t>(ld8(r14 + 97u)) << 1) + 16;
    if (static_cast<int16_t>(ld16(r13 + 14u)) >= lim) {
        const uint16_t w80 = static_cast<uint16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, w80);
        if (static_cast<int16_t>(w80) != 0) return;
        st16(r14 + 88u, static_cast<uint16_t>(r12));
        st16(r14 + 90u, static_cast<uint16_t>(r12));
        st8(r14 + 92u, static_cast<uint8_t>(ld16(r13 + 6u)));
        c.r[4] = r14; native_jsr(c, 0x060221EAu, P98_1_FUNC_06021934);
        c.r[4] = r14;
        native_tail_jmp(c, P98_1_FUNC_06018460);
        return;
    }
    const uint16_t w80 = ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = 30u; native_jsr(c, 0x0602215Eu, P98_1_FUNC_0601936A);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) return;
    c.r[4] = r14; c.r[5] = spawned;
    native_jsr(c, 0x0602216Cu, P98_1_FUNC_06019386);
    c.r[4] = spawned; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 14u))); c.r[6] = ld32(r13 + 16u);
    native_jsr(c, 0x06022176u, P98_1_FUNC_06022204);
    c.r[4] = r14; c.r[5] = 42u; c.r[6] = 30u;
    native_jsr(c, 0x06022180u, P98_1_FUNC_06013924);
    st32(r13 + 16u, ld32(r13 + 16u) + 8u);
    const int16_t next14 = static_cast<int16_t>(ld16(r13 + 14u) + 1u);
    st16(r13 + 14u, static_cast<uint16_t>(next14));
    if (next14 >= lim) {
        st16(r14 + 128u, 40u);
    } else {
        st16(r14 + 0x0080u, 4u);
    }
}

/// @brief Native override for `0x06039934`.
inline void native_06039934(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t bit0 = ld8(r13 + 4u) & 1u;
        if (static_cast<int16_t>(ld16(r14 + 76u)) != static_cast<int16_t>(bit0 + 22u)) {
            c.r[4] = r14; c.r[5] = bit0 + 22u;
            native_jsr(c, 0x0603999Au, P98_1_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = ld32(r13);
        native_jsr(c, 0x060399A2u, P98_1_FUNC_0601B488);
        st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
        native_jsr(c, 0x060399ACu, P98_1_FUNC_0601B18C);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        const uint32_t r3 = ((ld8(r13 + 4u) & 1u) != 0u ? 0x6000u : 0u) + 0x00027000u;
        st32(r13 + 8u, r3);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
        c.r[6] = r3; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u)));
        native_tail_jmp(c, P98_1_FUNC_0601B6EC);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x060399E6u, P98_1_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x060399F0u, P98_1_FUNC_06038814);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(ld8(r14 + 97u)) >> 2) + 5u;
    native_jsr(c, 0x06039A04u, P98_1_FUNC_060380F0);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    const int32_t q = static_cast<int16_t>(ld16(r14 + 82u)) >> 2;
    if ((q == 0 || q == 6) && (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
        c.r[4] = r14; c.r[5] = (q == 0) ? 0u : 95u; c.r[6] = 30u;
        native_jsr(c, 0x06039A3Eu, P98_1_FUNC_06013924);
    }
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; native_jsr(c, 0x06039A5Eu, P98_1_FUNC_060385F2);
    }
    c.r[4] = r14; c.r[5] = 3u;
    native_tail_jmp(c, P98_1_FUNC_0600E380);
}

/// @brief Native override for `0x06037A74`.
inline void native_06037A74(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (static_cast<int8_t>(b30) != 0) {
        if ((b30 & 1u) != 0u) {
            st8(r13 + 4u, ld8(r13 + 4u) | 1u);
        } else {
            st16(r13 + 20u, 0x0140u);
        }
        const uint32_t r11 = b30 & 128u;
        st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(ld8(r14 + 97u)) << 5) + 0x0100u));
        st16(r13 + 6u, static_cast<uint16_t>(p98_1_half_delta_256(static_cast<int16_t>(ld16(r14 + 88u)))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x06037AFEu, P98_1_FUNC_0601B1BA);
        st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        uint32_t r12 = 0u;
        switch (ld8(r14 + 30u) & 126u) {
            case 2u:
                st32(r13 + 8u, ((ld8(r13 + 4u) & 1u) != 0u ? 0x2800u : 0u) + 0x00012000u);
                r12 = 9u;
                break;
            case 4u:
                r12 = 0u;
                if (r11 != 0u) st8(r13 + 4u, ld8(r13 + 4u) | 64u);
                break;
            case 6u:
                r12 = 40u;
                if (r11 != 0u) st8(r13 + 4u, ld8(r13 + 4u) | 64u);
                break;
            case 8u:
                r12 = 38u;
                if (r11 != 0u) st8(r13 + 4u, ld8(r13 + 4u) | 64u);
                break;
            case 10u:
                r12 = 26u;
                if (r11 != 0u) st8(r13 + 4u, ld8(r13 + 4u) | 64u);
                break;
            case 12u: r12 = 39u; break;
            case 14u: r12 = 37u; break;
            default: break;
        }
        c.r[4] = r14; c.r[5] = r12; c.r[6] = P98_1_ADDR_0608585C;
        native_jsr(c, 0x06037B92u, P98_1_FUNC_0601BF98);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = 2u; native_jsr(c, 0x06037BBAu, P98_1_FUNC_060181B2);
    if (c.r[0] != 0u) st8(r13 + 4u, ld8(r13 + 4u) | 128u);
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(P98_1_ADDR_0608585C + (idx << 2)));
}

} // namespace thor::probe
