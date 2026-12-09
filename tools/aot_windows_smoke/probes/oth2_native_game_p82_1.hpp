#pragma once
/**
 * @file oth2_native_game_p82_1.hpp
 * @brief Direct-call native overrides for P82 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06068DE4`, `0x06042922`, `0x06069048`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p82_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06068DE4`.
inline void native_06068DE4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0) {
        const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
        const uint32_t target = ld32(P82_1_ADDR_060863D4 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        native_tail_jmp(c, target);
        return;
    }
    st8(r14 + 92u, 0u);
    const uint32_t r4_val = ld32(r13);
    st16(r13, 0u);
    st16(r13 + 2u, static_cast<uint16_t>(r4_val));
    uint32_t val6 = 0u;
    if (ld32(r14 + 12u) == 0u) {
        c.r[4] = r14; c.r[5] = 50u;
        native_jsr(c, 0x06068E16u, P82_1_FUNC_0601BF08);
    } else {
        val6 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u))));
    }
    st16(r13 + 6u, static_cast<uint16_t>(val6));
    st16(r13 + 8u, ld16(r14 + 16u));
    st16(r13 + 10u, ld16(r14 + 20u));
    st16(r13 + 12u, ld16(r14 + 90u));
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_1_ADDR_060863D4;
    native_jsr(c, 0x06068E36u, P82_1_FUNC_0601BF98);
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06042922`.
inline void native_06042922(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r5 = (ld8(r3_ptr + 4u) & 1u) + 18u;
        c.r[4] = r14; c.r[5] = r5;
        native_jsr(c, 0x0604294Au, P82_1_FUNC_0600B1E6);
        st8(P82_1_ADDR_06088B0F, 4u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604297Eu, P82_1_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x06042986u, P82_1_FUNC_060437CE);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x0604298Eu, P82_1_FUNC_06041AA6);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    if (ld8(r14 + 97u) > 3u) {
        c.r[4] = r14;
        native_jsr(c, 0x060429A8u, P82_1_FUNC_0604336E);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_1_ADDR_06085A70;
    native_tail_jmp(c, P82_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06069048`.
inline void native_06069048(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06069066u, P82_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 8u);
        st8(r14 + 0x0090u, 0u);
        st32(r14 + 48u, 0u);
        c.r[4] = 0u;
        native_jsr(c, 0x06069078u, P82_1_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = p82_1_scaled_anim_slot(c.r[0]);
        c.r[6] = 30u;
        native_tail_jmp(c, P82_1_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
    native_jsr(c, 0x060690A4u, P82_1_FUNC_06018250);
    c.r[4] = r14;
    c.r[5] = (c.r[0] != 0u) ? 3u : 0u;
    c.r[6] = P82_1_ADDR_060863D4;
    native_tail_jmp(c, P82_1_FUNC_0601BF98);
}

} // namespace thor::probe
