#pragma once
/**
 * @file oth2_native_game_p89_2.hpp
 * @brief Direct-call native overrides for P89 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069A0C`, `0x06065EF4`, `0x060366C2`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p89_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06069A0C`.
inline void native_06069A0C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A0u; c.r[6] = 32u;
        native_tail_jmp(c, P89_2_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 4u))));
        native_jsr(c, 0x06069A42u, P89_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_jsr(c, 0x06069A4Eu, P89_2_FUNC_0601A7C0);
            c.r[4] = r14;
            native_tail_jmp(c, P89_2_FUNC_060699A4);
            return;
        }
        st8(r14 + 92u, 0u);
        st8(r14 + 94u, 0xEFu);
        c.r[4] = r14;
        native_jsr(c, 0x06069A6Au, P89_2_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_2_ADDR_060863F8;
        native_jsr(c, 0x06069A74u, P89_2_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06069A88u, P89_2_FUNC_0601A94A);
    c.r[4] = r14;
    native_jsr(c, 0x06069A8Eu, P89_2_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P89_2_ADDR_060863F8 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06065EF4`.
inline void native_06065EF4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    if (static_cast<int16_t>(ld16(r13 + 0x0080u)) < 0) {
        uint32_t r10 = 4u;
        c.r[4] = r13; c.r[5] = 2u;
        native_jsr(c, 0x06065F18u, P89_2_FUNC_0600B1E6);
        c.r[4] = r13; c.r[5] = 32u; c.r[6] = 1u;
        native_jsr(c, 0x06065F22u, P89_2_FUNC_0601BA12);
        uint32_t r14 = c.r[0];
        while (r14 != 0u) {
            if (p89_2_matches_child(static_cast<int16_t>(ld16(r14)),
                                    static_cast<int16_t>(ld16(r14 + 126u)),
                                    static_cast<int8_t>(ld8(r14 + 98u)))) {
                c.r[4] = r14; c.r[5] = 3u; c.r[6] = P89_2_ADDR_06086290;
                native_jsr(c, 0x06065F46u, P89_2_FUNC_0601BF98);
                st16(r14 + 0x0080u, static_cast<uint16_t>(r10));
                r10 += 1u;
            }
            c.r[4] = r13; c.r[5] = 32u; c.r[6] = 1u;
            native_jsr(c, 0x06065F54u, P89_2_FUNC_0601BA3C);
            r14 = c.r[0];
            if (r14 != 0u) SH2_POLL(c);
        }
        st8(r13 + 7u, ld8(r13 + 7u) | 4u);
        c.r[4] = r13; c.r[5] = 14u;
        native_tail_jmp(c, P89_2_FUNC_060180B8);
        return;
    }
    if ((ld8(r13 + 5u) & 1u) != 0u) {
        c.r[4] = r13; c.r[5] = 0u; c.r[6] = P89_2_ADDR_06086290;
        native_jsr(c, 0x06065F84u, P89_2_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x060366C2`.
inline void native_060366C2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 15u;
        native_jsr(c, 0x060366E0u, P89_2_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        const uint8_t b92 = static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u);
        st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        native_jsr(c, 0x060366FEu, P89_2_FUNC_0601B1BA);
        st16(d4_ptr + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int32_t>(ld32(r14 + 48u)) < static_cast<int32_t>(0x0007D000u)) {
            st32(r14 + 48u, 0x0007D000u);
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06036730u, P89_2_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
        case 4u:
            st8(r14 + 99u, 0u);
            c.r[4] = r14; c.r[5] = 14u; c.r[6] = P89_2_ADDR_060857BC;
            native_tail_jmp(c, P89_2_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 36u; c.r[6] = P89_2_ADDR_060857BC;
            native_tail_jmp(c, P89_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
