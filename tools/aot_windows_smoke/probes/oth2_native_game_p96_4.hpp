#pragma once
/**
 * @file oth2_native_game_p96_4.hpp
 * @brief Direct-call native overrides for P96 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060638D6`, `0x06041538`, `0x06034B32`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p96_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060638D6`.
inline void native_060638D6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x060638EEu, P96_4_FUNC_06063772);
        native_jsr(c, 0x060638F4u, P96_4_FUNC_06009F44);
        st16(r13 + 10u, static_cast<uint16_t>((c.r[0] & 7u) + 32u));
        st16(r13 + 8u, (ld8(r14 + 97u) >= 7u) ? 1u : 0u);
        st16(r14 + 88u, 0x00A0u);
        st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14; c.r[5] = 126u; c.r[6] = 30u;
        native_tail_jmp(c, P96_4_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06063926u, P96_4_FUNC_060637A8);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = 0x0100u;
    native_jsr(c, 0x06063934u, P96_4_FUNC_060648F2);
    int32_t w10 = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 10u)));
    if (ld16(r14 + 120u) != 0u) {
        w10 = -w10;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
    c.r[5] = static_cast<uint32_t>(w10 >> 3);
    native_jsr(c, 0x06063954u, P96_4_FUNC_0601B544);
    st16(r13 + 6u, static_cast<uint16_t>(p96_4_wrap_angle_180(static_cast<int16_t>(c.r[0]))));
    const int16_t cur10 = static_cast<int16_t>(ld16(r13 + 10u));
    if (cur10 > 8) {
        st16(r13 + 10u, static_cast<uint16_t>(cur10 - 1));
    } else if (ld16(r13 + 8u) != 0u) {
        native_jsr(c, 0x060639B0u, P96_4_FUNC_06009F44);
        st16(r13 + 10u, static_cast<uint16_t>((c.r[0] & 31u) + 48u));
        st16(r13 + 8u, 0u);
        st16(r14 + 120u, (ld16(r14 + 120u) == 0u) ? 1u : 0u);
    }
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
    c.r[6] = 0x0002C000u;
    native_jsr(c, 0x060639D4u, P96_4_FUNC_0601B6E2);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 38u; c.r[6] = 0x00010000u;
    native_tail_jmp(c, P96_4_FUNC_0606472E);
}

/// @brief Native override for `0x06041538`.
inline void native_06041538(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    uint32_t r13 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 != 0u) {
        st32(r13, 0u);
        st8(r13 + 4u, 0u);
        st8(r14 + 94u, 0xC0u);
        if ((b30 & 1u) != 0u) {
            st8(r13 + 4u, ld8(r13 + 4u) | 1u);
        } else {
            st16(r13 + 26u, 0x0140u);
        }
        native_jsr(c, 0x06041576u, P96_4_FUNC_06041654);
        st16(r13 + 20u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x06041580u, P96_4_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        st16(r13 + 16u, static_cast<uint16_t>(c.r[0]));
        st16(r13 + 30u, 0u);
        const uint32_t b97 = ld8(r14 + 97u);
        st16(r14 + 108u, static_cast<uint16_t>((b97 << 5) + 0x0100u));
        uint32_t r5 = 0u;
        switch (static_cast<int8_t>(b30) & -2) {
            case 2:
                st16(r13 + 18u, static_cast<uint16_t>((b97 >> 2) + 2u));
                st32(r13 + 8u, (b97 << 12) + 0x0000A500u);
                r5 = 1u;
                break;
            case 4: r5 = 9u; break;
            case 6: r5 = 10u; break;
            case 8: r5 = 11u; break;
            default: r5 = 0u; break;
        }
        c.r[4] = r14; c.r[5] = r5; c.r[6] = P96_4_ADDR_06085A70;
        native_jsr(c, 0x060415F2u, P96_4_FUNC_0601BF98);
        st8(r14 + 30u, 0u);
        return;
    }
    if ((ld8(r13 + 4u) & 8u) != 0u && ld16(r13 + 32u) != 0u) {
        const int16_t w32 = static_cast<int16_t>(ld16(r13 + 32u) - 1u);
        st16(r13 + 32u, static_cast<uint16_t>(w32));
        if (w32 == 0) {
            st16(r14 + 0x008Au, 0u);
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
    c.r[4] = r14;
    native_tail_jmp(c, ld32(P96_4_ADDR_06085A70 + idx));
}

/// @brief Native override for `0x06034B32`.
inline void native_06034B32(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 5u;
        native_jsr(c, 0x06034B52u, P96_4_FUNC_0600B1E6);
        st8(r14 + 7u, (ld8(r14 + 7u) | 1u) & 251u);
        st32(r13 + 8u, ld32(r13 + 4u));
        c.r[4] = r14;
        native_tail_jmp(c, P96_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06034B76u, P96_4_FUNC_060341EC);
    if (c.r[0] != 0u) { return; }
    const uint32_t r11 = P96_4_ADDR_06085788;
    const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t <= 0) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = r11;
        native_jsr(c, 0x06034B94u, P96_4_FUNC_0601BF98);
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        return;
    }
    if (static_cast<int32_t>(ld32(r13 + 4u)) < static_cast<int32_t>(ld32(r13 + 8u) + 0x00024000u)) {
        st32(r13 + 4u, ld32(r13 + 4u) + 0x2000u);
    }
    native_jsr(c, 0x06034BC4u, P96_4_FUNC_0603481E);
    c.r[4] = r14;
    native_jsr(c, 0x06034BC8u, P96_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: case 1u:
            c.r[4] = r14; c.r[5] = 0u;
            native_jsr(c, 0x06034BEAu, P96_4_FUNC_0600E380);
            st32(r14 + 48u, ld32(r14 + 48u) + 0x0000C000u);
            return;
        case 2u: case 4u:
            if ((ld32(r14 + 0x00BCu) & 0x20000000u) != 0u) {
                c.r[4] = r14; c.r[5] = 7u; c.r[6] = r11;
                native_jsr(c, 0x06034C32u, P96_4_FUNC_0601BF98);
                st16(r14 + 128u, static_cast<uint16_t>(30 - static_cast<int32_t>(ld8(r14 + 97u))));
            } else {
                c.r[4] = r14; c.r[5] = 8u; c.r[6] = r11;
                native_jsr(c, 0x06034C4Au, P96_4_FUNC_0601BF98);
            }
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = r11;
            native_jsr(c, 0x06034C56u, P96_4_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
