#pragma once
/**
 * @file oth2_native_game_p86_2.hpp
 * @brief Direct-call native overrides for P86 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060694EC`, `0x0607B708`, `0x06042892`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p86_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x060694EC`.
inline void native_060694EC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    const int8_t b30 = static_cast<int8_t>(ld8(r14 + 30u));
    if (b30 == 0) {
        const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
        const uint32_t target = ld32(P86_2_ADDR_060863E8 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        native_tail_jmp(c, target);
        return;
    }
    st8(r14 + 92u, 0u);
    st32(r12, 0u);
    const uint16_t val8 = (b30 == 1) ? 0u : 2u;
    const int32_t r11 = (b30 == 1) ? 14 : 3;
    st16(r12 + 8u, val8);
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(-r11);
    native_jsr(c, 0x0606952Cu, P86_2_FUNC_0601A920);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 4u))));
    native_jsr(c, 0x06069534u, P86_2_FUNC_06018250);
    c.r[4] = r14; c.r[5] = (c.r[0] != 0u) ? 1u : 0u; c.r[6] = P86_2_ADDR_060863E8;
    native_jsr(c, 0x0606954Au, P86_2_FUNC_0601BF98);
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x0607B708`.
inline void native_0607B708(SH2Context& c) {
    using namespace thor::game;
    const uint32_t a0 = c.r[4];
    const uint32_t a1 = c.r[5];
    const uint32_t r14 = c.r[6];
    const uint32_t r13 = c.r[7];
    native_jsr(c, 0x0607B71Cu, P86_2_FUNC_06075B42);
    const bool is_32bit = (c.r[0] == 2u);
    c.r[4] = a0;
    native_jsr(c, is_32bit ? 0x0607B728u : 0x0607B75Eu, P86_2_FUNC_06080B78);
    const uint32_t addr = p86_2_cram_addr(c.r[0], a1, is_32bit);
    if (r14 == 1u) {
        if (is_32bit) st32(addr, ld32(r13));
        else st16(addr, ld16(r13));
    } else {
        c.r[4] = addr;
        c.r[5] = r13;
        c.r[6] = is_32bit ? (r14 << 2) : (r14 << 1);
        native_tail_jmp(c, P86_2_FUNC_06075618);
    }
}

/// @brief Native override for `0x06042892`.
inline void native_06042892(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = (ld8(r3_ptr + 4u) & 1u) + 16u;
        native_jsr(c, 0x060428BAu, P86_2_FUNC_0600B1E6);
        c.r[4] = r14;
        native_tail_jmp(c, P86_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060428CCu, P86_2_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x060428D4u, P86_2_FUNC_060426DC);
    c.r[4] = r14;
    native_jsr(c, 0x060428DAu, P86_2_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 5u) {
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P86_2_FUNC_0600E380);
    } else if (st == 2u || st == 4u || st == 6u) {
        c.r[4] = r14; c.r[5] = 15u; c.r[6] = P86_2_ADDR_06085A70;
        native_tail_jmp(c, P86_2_FUNC_0601BF98);
    } else if (st == 3u) {
        c.r[4] = r14; c.r[5] = 7u; c.r[6] = P86_2_ADDR_06085A70;
        native_tail_jmp(c, P86_2_FUNC_0601BF98);
    }
}

} // namespace thor::probe
