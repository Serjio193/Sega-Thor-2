#pragma once
/**
 * @file oth2_native_game_p90_3.hpp
 * @brief Direct-call native overrides for P90 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06058804`, `0x06069E3C`, `0x060665E0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p90_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06058804`.
inline void native_06058804(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 9u;
        native_jsr(c, 0x0605881Eu, P90_3_FUNC_0600B1E6);
        const uint8_t b92 = static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u);
        st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        native_jsr(c, 0x06058830u, P90_3_FUNC_0601B1BA);
        st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
        st8(r14 + 7u, (ld8(r14 + 7u) | 16u) & 247u);
        st8(r13 + 20u, 0u);
        if (static_cast<int32_t>(ld32(r14 + 48u)) <= 0) {
            st32(r14 + 48u, 0x0009B000u);
        }
        c.r[4] = r14;
        native_tail_jmp(c, P90_3_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06058860u, P90_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
        case 3u:
        case 4u:
            st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 8u; c.r[6] = P90_3_ADDR_06085F40;
            native_tail_jmp(c, P90_3_FUNC_0601BF98);
            return;
        case 6u:
            c.r[4] = r14;
            native_tail_jmp(c, P90_3_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06069E3C`.
inline void native_06069E3C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14;
        c.r[5] = p90_3_sfx_63_or_54(ld8(r14 + 102u));
        c.r[6] = 32u;
        native_tail_jmp(c, P90_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 4u))));
        native_jsr(c, 0x06069E86u, P90_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            st16(r14, 0u);
            c.r[4] = r14;
            native_tail_jmp(c, P90_3_FUNC_060699A4);
            return;
        }
        st8(r14 + 92u, 0u);
        st8(r14 + 94u, 0xF9u);
        c.r[4] = r14;
        native_jsr(c, 0x06069EA8u, P90_3_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_3_ADDR_06086408;
        native_jsr(c, 0x06069EB2u, P90_3_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06069EC4u, P90_3_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P90_3_ADDR_06086408 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x060665E0`.
inline void native_060665E0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A9u; c.r[6] = 32u;
        native_tail_jmp(c, P90_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        st8(r14 + 92u, 0u);
        st8(r13 + 6u, ld8(r14 + 30u));
        c.r[4] = r14;
        native_jsr(c, 0x06066644u, P90_3_FUNC_060655F0);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
        native_jsr(c, 0x0606664Cu, P90_3_FUNC_06018250);
        if (c.r[0] != 0u) st16(r14 + 120u, 0u);
        st8(r14 + 94u, 0xEFu);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
        st8(r13 + 10u, 0u);
        st32(r13 + 12u, 0u); st32(r13 + 16u, 0u); st32(r13 + 20u, 0u);
        st32(r13 + 24u, ld32(r14 + 16u));
        st32(r13 + 28u, ld32(r14 + 20u));
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_3_ADDR_060862AC;
        native_jsr(c, 0x0606667Cu, P90_3_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606668Eu, P90_3_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P90_3_ADDR_060862AC + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

} // namespace thor::probe
