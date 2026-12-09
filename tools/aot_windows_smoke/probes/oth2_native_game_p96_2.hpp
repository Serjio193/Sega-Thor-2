#pragma once
/**
 * @file oth2_native_game_p96_2.hpp
 * @brief Direct-call native overrides for P96 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600FBBC`, `0x0604DC84`, `0x06020D60`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p96_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600FBBC`.
inline void native_0600FBBC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    st16(ld32(P96_2_ADDR_06094F48) + 16u, 0x03E8u);
    if (static_cast<int16_t>(ld16(P96_2_ADDR_06094F54)) < 0x0140) {
        native_jsr(c, 0x0600FBDCu, P96_2_FUNC_06005458);
        st16(P96_2_ADDR_06094F54, static_cast<uint16_t>(ld16(P96_2_ADDR_06094F54) + 2u));
    }
    if (ld32(r14 + 12u) == 0u && static_cast<int32_t>(ld32(r14 + 0x00BCu)) < 0) {
        st8(r14 + 6u, ld8(r14 + 6u) | 64u);
    }
    const uint16_t f3c = ld16(P96_2_ADDR_06094F3C);
    if (ld8(P96_2_ADDR_06088708) != 0u && (f3c & 16u) != 0u && (f3c & 0x1000u) != 0u) {
        st8(P96_2_ADDR_060917B6, 0u);
        st8(P96_2_ADDR_06088B0C, 0u);
        st8(r14 + 6u, ld8(r14 + 6u) & 191u);
        st16(ld32(P96_2_ADDR_06094F48) + 16u, 60u);
        st16(r14 + 114u, ld16(r14 + 116u));
        st16(r14 + 118u, ld16(r14 + 120u));
        const int32_t wep = static_cast<int32_t>(static_cast<int8_t>(ld8(P96_2_ADDR_060886F3)));
        c.r[4] = r14;
        c.r[5] = 12u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P96_2_ADDR_06083030 + static_cast<uint32_t>(wep << 1)))));
        native_jsr(c, 0x0600FC4Au, P96_2_FUNC_0600B204);
        c.r[4] = 0u; c.r[5] = 80u; c.r[6] = 80u; c.r[7] = 72u;
        native_tail_jmp(c, P96_2_FUNC_06004ECA);
        return;
    }
    const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t == 0 || (t < 0x00B4 && (ld16(P96_2_ADDR_06094F3E) & 112u) != 0u)) {
        c.r[4] = 4u;
        native_jsr(c, 0x0600FC82u, P96_2_FUNC_06014C9E);
        if (ld8(P96_2_ADDR_06096524) != 0u) {
            while (ld8(P96_2_ADDR_06096524) != 0u) {
                SH2_POLL(c);
            }
        } else {
            c.r[4] = 1u; c.r[5] = 1u;
            native_jsr(c, 0x0600FC9Eu, P96_2_FUNC_0600504C);
        }
        native_jsr(c, 0x0600FCA4u, P96_2_FUNC_06004AF0);
        st8(P96_2_ADDR_06096500, 0u);
        st8(P96_2_ADDR_06088B07, 1u);
    }
}

/// @brief Native override for `0x0604DC84`.
inline void native_0604DC84(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
        native_jsr(c, 0x0604DCA0u, P96_2_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 89u;
        native_jsr(c, 0x0604DCA8u, P96_2_FUNC_0604F9EE);
        st8(r13 + 1u, 0u);
        st8(r13 + 22u, 1u);
        st16(r14 + 128u, static_cast<uint16_t>(48 - (static_cast<int32_t>(ld8(r14 + 97u)) << 2)));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604DCC8u, P96_2_FUNC_0604D7C0);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x0604DCD0u, P96_2_FUNC_0604D1AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x0604DCD8u, P96_2_FUNC_0604D236);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 20);
    c.r[6] = P96_2_FUNC_0604D4A8;
    native_jsr(c, 0x0604DCE4u, P96_2_FUNC_0600E384);
    switch (static_cast<int8_t>(ld8(r13 + 1u))) {
        case 0: {
            const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
            st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t <= 0) {
                c.r[4] = r14; c.r[5] = 91u;
                native_jsr(c, 0x0604DD22u, P96_2_FUNC_0604F9EE);
                st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
            }
            return;
        }
        case 1:
            c.r[4] = r14;
            native_jsr(c, 0x0604DD30u, P96_2_FUNC_0604FA16);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 89u;
                native_jsr(c, 0x0604DD3Cu, P96_2_FUNC_0604F9EE);
                st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
            }
            return;
        case 2:
            c.r[4] = r14;
            native_jsr(c, 0x0604DD4Au, P96_2_FUNC_0604FA16);
            if (c.r[0] == 0u) { return; }
            c.r[4] = r14;
            native_jsr(c, 0x0604DD52u, P96_2_FUNC_0604DD9A);
            if (c.r[0] == 0u) {
                c.r[4] = r14; c.r[5] = 71u; c.r[6] = 64u;
                native_jsr(c, 0x0604DD60u, P96_2_FUNC_06013924);
                const int8_t b22 = static_cast<int8_t>(ld8(r13 + 22u) - 1u);
                st8(r13 + 22u, static_cast<uint8_t>(b22));
                if (b22 > 0) {
                    st16(r14 + 128u, p96_2_timer_24_sub_2x(ld8(r14 + 97u)));
                    st8(r13 + 1u, 0u);
                    return;
                }
            }
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P96_2_ADDR_06085DD4;
            native_tail_jmp(c, P96_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06020D60`.
inline void native_06020D60(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r9 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 8 && (ld8(r14 + 5u) & 4u) != 0u) {
        const uint32_t r12 = ld32(r9 + 20u);
        if (static_cast<int16_t>(ld16(r12)) == -1) {
            c.r[4] = r14; c.r[5] = r12;
            native_jsr(c, 0x06020D9Au, P96_2_FUNC_06019386);
            c.r[4] = r12; c.r[5] = P96_2_FUNC_002EFE8E; c.r[6] = 0u;
            native_jsr(c, 0x06020DA4u, P96_2_FUNC_06019A34);
            st8(r12 + 6u, ld8(r12 + 6u) & 251u);
            st16(r12 + 126u, 13u);
            st16(r12 + 76u, 1u);
            st8(r12 + 30u, 2u);
            st32(r12 + 0x00B0u, P96_2_FUNC_06021398);
            st32(r12 + 52u, 0x00300000u);
            st16(r12 + 0x0080u, 6u);
            const uint32_t r4 = r12 + 0x00D4u;
            st32(r4, 0x005A0000u);
            st16(r4 + 4u, 0u);  st16(r4 + 6u, 2u);
            st16(r4 + 14u, 3u); st16(r4 + 22u, 4u); st16(r4 + 30u, 5u);
            st16(r4 + 8u, 1u);  st16(r4 + 16u, 1u); st16(r4 + 24u, 1u); st16(r4 + 32u, 1u);
            st16(r4 + 10u, 0u); st16(r4 + 18u, 0u); st16(r4 + 26u, 0u); st16(r4 + 34u, 0u);
            uint32_t dst = P96_2_ADDR_060CBD18;
            for (int i = 0; i < 16; ++i) {
                const uint16_t x = ld16(r14 + 16u);
                const uint16_t y = ld16(r14 + 20u);
                const uint16_t z = static_cast<uint16_t>(ld16(r14 + 24u) + 48u);
                st16(dst, x);       st16(dst + 2u, y);  st16(dst + 4u, z);
                st16(dst + 6u, x);  st16(dst + 8u, y);  st16(dst + 10u, z);
                dst += 12u;
                SH2_POLL(c);
            }
        }
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st8(P96_2_ADDR_060917BE, 0u);
        st8(r14 + 92u, static_cast<uint8_t>(ld16(r9 + 14u)));
        c.r[4] = r14;
        native_tail_jmp(c, P96_2_FUNC_0601F514);
    }
}

} // namespace thor::probe
