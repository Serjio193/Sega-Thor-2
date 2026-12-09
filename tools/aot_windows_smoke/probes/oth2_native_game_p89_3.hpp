#pragma once
/**
 * @file oth2_native_game_p89_3.hpp
 * @brief Direct-call native overrides for P89 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069C24`, `0x0603CC6C`, `0x060400D4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p89_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06069C24`.
inline void native_06069C24(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 63u; c.r[6] = 32u;
        native_tail_jmp(c, P89_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 4u))));
        native_jsr(c, 0x06069C5Au, P89_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_jsr(c, 0x06069C66u, P89_3_FUNC_0601A7C0);
            c.r[4] = r14;
            native_tail_jmp(c, P89_3_FUNC_060699A4);
            return;
        }
        st8(r14 + 92u, 0u);
        st8(r14 + 94u, 0xBFu);
        c.r[4] = r14;
        native_jsr(c, 0x06069C82u, P89_3_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_3_ADDR_06086400;
        native_jsr(c, 0x06069C8Cu, P89_3_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06069CA0u, P89_3_FUNC_0601A94A);
    c.r[4] = r14;
    native_jsr(c, 0x06069CA6u, P89_3_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P89_3_ADDR_06086400 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x0603CC6C`.
inline void native_0603CC6C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        if (static_cast<int16_t>(ld16(r14 + 76u)) != 1) {
            c.r[4] = r14; c.r[5] = 1u;
            native_jsr(c, 0x0603CC8Eu, P89_3_FUNC_0600B1E6);
        }
        st32(r13, ld32(r13) & 0xFFFBFFFEu);
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        const int16_t next_w6 = p89_3_flip_angle_180(static_cast<int16_t>(ld16(r13 + 6u)));
        st16(r13 + 6u, static_cast<uint16_t>(next_w6));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(next_w6));
        c.r[6] = ld32(r13 + 12u);
        native_tail_jmp(c, P89_3_FUNC_0601B6E2);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603CCC8u, P89_3_FUNC_0601985E);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P89_3_FUNC_0601A7C0);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 0 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 32u;
        native_jsr(c, 0x0603CCF2u, P89_3_FUNC_06013924);
    }
    st32(r14 + 16u, ld32(r14 + 16u) + ld32(r14 + 64u));
    st32(r14 + 20u, ld32(r14 + 20u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x060400D4`.
inline void native_060400D4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 13u;
        native_jsr(c, 0x060400F2u, P89_3_FUNC_0600B1E6);
        const uint8_t b92 = static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u);
        st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        native_jsr(c, 0x06040108u, P89_3_FUNC_0601B1BA);
        st16(d4_ptr + 14u, static_cast<uint16_t>(c.r[0]));
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        st16(r14 + 118u, 0u);
        st32(r14 + 64u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 64u)) >> 1));
        st32(r14 + 68u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 68u)) >> 1));
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P89_3_FUNC_0601CE06);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 0x008Au, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) & 239u);
        c.r[4] = r14; c.r[5] = 15u; c.r[6] = P89_3_ADDR_060859F0;
        native_tail_jmp(c, P89_3_FUNC_0601BF98);
        return;
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

} // namespace thor::probe
