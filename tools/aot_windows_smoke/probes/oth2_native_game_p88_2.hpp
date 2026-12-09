#pragma once
/**
 * @file oth2_native_game_p88_2.hpp
 * @brief Direct-call native overrides for P88 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` & `TH2.LOW`).
 * Covers: `0x002EBE8C`, `0x0606A7D4`, `0x0606BAF4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p88_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x002EBE8C` (`TH2_LOW`).
inline void native_002EBE8C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x002EBEAAu, P88_2_FUNC_0600B1E6);
        st8(r14 + 95u, 6u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_tail_jmp(c, P88_2_FUNC_060180B8);
        return;
    }
    const uint16_t w4 = ld16(d4_ptr + 4u);
    if (w4 != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
        native_jsr(c, 0x002EBED6u, P88_2_FUNC_06018250);
        if (c.r[0] == 0u) {
            st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P88_2_ADDR_002FDB54;
            native_tail_jmp(c, P88_2_FUNC_0601BF98);
            return;
        }
    }
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u));
    if (w80 > 0) {
        const int16_t dec = static_cast<int16_t>(w80 - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        if (dec == 0) st16(r14 + 0x008Au, 0u);
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P88_2_FUNC_0600E380);
    }
}

/// @brief Native override for `0x0606A7D4`.
inline void native_0606A7D4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 78u; c.r[6] = 32u;
        native_tail_jmp(c, P88_2_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 4u))));
        native_jsr(c, 0x0606A80Au, P88_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_jsr(c, 0x0606A816u, P88_2_FUNC_0601A7C0);
            c.r[4] = r14;
            native_tail_jmp(c, P88_2_FUNC_060699A4);
            return;
        }
        st8(r14 + 92u, 0u);
        st8(r14 + 94u, 0xDFu);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P88_2_ADDR_06086434;
        native_jsr(c, 0x0606A836u, P88_2_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606A84Au, P88_2_FUNC_0601A94A);
    c.r[4] = r14;
    native_jsr(c, 0x0606A850u, P88_2_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P88_2_ADDR_06086434 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x0606BAF4`.
inline void native_0606BAF4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 4u))));
        native_jsr(c, 0x0606BB14u, P88_2_FUNC_06018250);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 1u : 0u;
        c.r[6] = P88_2_ADDR_060864A4;
        native_jsr(c, 0x0606BB28u, P88_2_FUNC_0601BF98);
        const uint8_t f92 = ld8(r14 + 92u);
        c.r[4] = p88_2_axis_param(f92);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
        native_jsr(c, ((f92 & 1u) != 0u) ? 0x0606BB3Au : 0x0606BB50u, P88_2_FUNC_0600406C);
        st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = ((f92 & 1u) != 0u) ? 6u : 14u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
        native_jsr(c, 0x0606BB60u, P88_2_FUNC_0600406C);
        st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));
        st8(r14 + 30u, 0u);
        return;
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P88_2_ADDR_060864A4 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

} // namespace thor::probe
