#pragma once
/**
 * @file oth2_native_game_p83_5.hpp
 * @brief Direct-call native overrides for P83 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604D080`, `0x06036548`, `0x060695E0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p83_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604D080`.
inline void native_0604D080(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0) {
        const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
        const uint32_t target = ld32(P83_5_ADDR_06085DD4 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        native_tail_jmp(c, target);
        return;
    }
    st16(r13 + 8u, static_cast<uint16_t>(ld16(r14 + 124u) + 16u));
    const int8_t b92 = static_cast<int8_t>(ld8(r14 + 92u));
    uint8_t r3_b = static_cast<uint8_t>(b92);
    if (b92 > 7) {
        native_jsr(c, 0x0604D0B6u, P83_5_FUNC_06009F44);
        r3_b = static_cast<uint8_t>(c.r[0] & 7u);
    }
    st8(r13, r3_b);
    st8(r14 + 92u, 0u);
    c.r[4] = r14;
    native_jsr(c, 0x0604D0C6u, P83_5_FUNC_0604D47A);
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P83_5_ADDR_06085DD4;
    native_jsr(c, 0x0604D0D0u, P83_5_FUNC_0601BF98);
    c.r[4] = r14;
    native_jsr(c, 0x0604D0D6u, P83_5_FUNC_0601BCE4);
    st32(r13 + 4u, c.r[0]);
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06036548`.
inline void native_06036548(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 13u;
        native_tail_jmp(c, P83_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603656Eu, P83_5_FUNC_06036066);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x0603657Cu, P83_5_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 1u) {
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P83_5_FUNC_0600E380);
        return;
    }
    const uint32_t anim = p83_5_map_anim(st);
    if (anim == 0u) return;
    c.r[4] = r14; c.r[5] = anim; c.r[6] = P83_5_ADDR_060857BC;
    native_jsr(c, 0x060365C0u, P83_5_FUNC_0601BF98);
}

/// @brief Native override for `0x060695E0`.
inline void native_060695E0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r13 + 0x0080u)) < 0) {
        c.r[4] = r13;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 8u))) + 1);
        native_jsr(c, 0x06069600u, P83_5_FUNC_0600B1E6);
        st8(r14 + 7u, 10u);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 6u)) == 1) {
        c.r[4] = r13; c.r[5] = 53u; c.r[6] = 0u;
        native_jsr(c, 0x0606963Cu, P83_5_FUNC_0601BA12);
        if (c.r[0] != 0u) {
            st8(r14 + 7u, 10u);
            return;
        }
        const int8_t b7 = static_cast<int8_t>(ld8(r14 + 7u) - 1);
        st8(r14 + 7u, static_cast<uint8_t>(b7));
        if (b7 > 0) return;
    } else {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 4u))));
        native_jsr(c, 0x0606967Cu, P83_5_FUNC_06018250);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 4u))));
    native_jsr(c, 0x06069654u, P83_5_FUNC_06018208);
    c.r[4] = r13; c.r[5] = 0u; c.r[6] = P83_5_ADDR_060863E8;
    native_jsr(c, 0x0606965Eu, P83_5_FUNC_0601BF98);
    c.r[4] = r13; c.r[5] = 99u; c.r[6] = 32u;
    native_tail_jmp(c, P83_5_FUNC_06013924);
}

} // namespace thor::probe
