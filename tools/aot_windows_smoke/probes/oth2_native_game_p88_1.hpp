#pragma once
/**
 * @file oth2_native_game_p88_1.hpp
 * @brief Direct-call native overrides for P88 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060690C4`, `0x06059AE2`, `0x060427D0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p88_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060690C4`.
inline void native_060690C4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        st8(r14 + 0x0090u, 0u);
        return;
    }
    const int16_t v88 = p88_1_dec12_clamp1(static_cast<int16_t>(ld16(r14 + 88u)));
    const int16_t v90 = p88_1_dec12_clamp1(static_cast<int16_t>(ld16(r14 + 90u)));
    st16(r14 + 88u, static_cast<uint16_t>(v88));
    st16(r14 + 90u, static_cast<uint16_t>(v90));
    if (v88 == 1 && v90 == 1) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 4u))));
        native_jsr(c, 0x0606912Au, P88_1_FUNC_06018250);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 3u : 0u;
        c.r[6] = P88_1_ADDR_060863D4;
        native_tail_jmp(c, P88_1_FUNC_0601BF98);
        return;
    }
    c.r[4] = 0x00018000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(v90));
    native_jsr(c, 0x0606914Cu, P88_1_FUNC_06004076);
    st32(r14 + 60u, ld32(r14 + 60u) + c.r[0]);
}

/// @brief Native override for `0x06059AE2`.
inline void native_06059AE2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 16u;
        native_tail_jmp(c, P88_1_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06059B30u, P88_1_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P88_1_ADDR_06085F40;
        native_jsr(c, 0x06059B44u, P88_1_FUNC_0601BF98);
        const int32_t val = 30 - static_cast<int32_t>(ld8(r14 + 97u));
        st16(d4_ptr + 18u, static_cast<uint16_t>(val));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 12) {
        c.r[4] = r14;
        native_jsr(c, 0x06059B62u, P88_1_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 12 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        native_jsr(c, 0x06059B7Eu, P88_1_FUNC_06013924);
        c.r[4] = r14;
        native_jsr(c, 0x06059B82u, P88_1_FUNC_06059928);
        if (c.r[0] != 0u) {
            c.r[4] = r14;
            native_jsr(c, 0x06059B8Au, P88_1_FUNC_060599E4);
        }
    }
    c.r[4] = r14; c.r[5] = 2u;
    native_tail_jmp(c, P88_1_FUNC_0600E380);
}

/// @brief Native override for `0x060427D0`.
inline void native_060427D0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(ld8(r13 + 4u)) & 1u) + 14u;
        c.r[4] = r14;
        native_jsr(c, 0x060427F4u, P88_1_FUNC_0600B1E6);
        st32(r13 + 8u, (static_cast<uint32_t>(ld8(r14 + 97u)) << 12) + 0x00018400u);
        c.r[4] = r14;
        native_tail_jmp(c, P88_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604281Au, P88_1_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x06042822u, P88_1_FUNC_060426DC);
    c.r[4] = r14;
    native_jsr(c, 0x0604282Cu, P88_1_FUNC_06018AFE);
    uint32_t param = 0u;
    switch (c.r[0]) {
        case 1u: param = 14u; break;
        case 2u:
        case 4u:
        case 6u: param = 15u; break;
        case 3u: param = 7u; break;
        default: return;
    }
    c.r[4] = r14; c.r[5] = param; c.r[6] = P88_1_ADDR_06085A70;
    native_jsr(c, 0x06042886u, P88_1_FUNC_0601BF98);
}

} // namespace thor::probe
