#pragma once
/**
 * @file oth2_native_game_p88_5.hpp
 * @brief Direct-call native overrides for P88 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06050A7C`, `0x06039098`, `0x060421CC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p88_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06050A7C`.
inline void native_06050A7C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 14u;
        native_jsr(c, 0x06050A90u, P88_5_FUNC_0600B1E6);
        st32(r14 + 48u, 0x0008B000u);
        c.r[4] = r14;
        native_tail_jmp(c, P88_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06050AA4u, P88_5_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: {
            const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
            const int16_t w128 = static_cast<int16_t>(ld16(r14 + 128u));
            if (w82 == p88_5_expected_w82(w128)) st16(r14 + 80u, 2u);
            return;
        }
        case 1u:
            st16(r14 + 128u, 1u);
            st16(r14 + 82u, 4u);
            st16(r14 + 80u, 1u);
            return;
        case 2u:
        case 4u:
        case 6u:
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            c.r[4] = r14;
            c.r[5] = (static_cast<int16_t>(ld16(r14 + 114u)) != 0) ? 6u : 11u;
            c.r[6] = P88_5_ADDR_06085E34;
            native_tail_jmp(c, P88_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06039098`.
inline void native_06039098(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(ld8(d4_ptr + 4u)) & 1u) + 28u;
        c.r[4] = r14;
        native_jsr(c, 0x060390C6u, P88_5_FUNC_0600B1E6);
        c.r[4] = r14;
        native_tail_jmp(c, P88_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060390F8u, P88_5_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x06039102u, P88_5_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if ((ld8(r14 + 5u) & 2u) != 0u) {
                st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            }
            return;
        case 2u:
        case 4u:
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = P88_5_ADDR_0608585C;
            native_tail_jmp(c, P88_5_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 22u; c.r[6] = P88_5_ADDR_0608585C;
            native_tail_jmp(c, P88_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x060421CC`.
inline void native_060421CC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(ld8(r14 + 0x00D4u + 4u)) & 1u) + 28u;
        c.r[4] = r14;
        native_jsr(c, 0x060421F2u, P88_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        if (static_cast<int32_t>(ld32(r14 + 48u)) < static_cast<int32_t>(0x0006C000u)) {
            st32(r14 + 48u, 0x0006C000u);
        }
        c.r[4] = r14;
        native_tail_jmp(c, P88_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06042214u, P88_5_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
        case 1u:
            if ((ld8(r14 + 5u) & 2u) != 0u) st16(r14 + 80u, 2u);
            return;
        case 2u:
        case 4u:
            st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 4u; c.r[6] = P88_5_ADDR_06085A70;
            native_tail_jmp(c, P88_5_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 7u; c.r[6] = P88_5_ADDR_06085A70;
            native_tail_jmp(c, P88_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
