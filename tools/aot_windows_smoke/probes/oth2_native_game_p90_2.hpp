#pragma once
/**
 * @file oth2_native_game_p90_2.hpp
 * @brief Direct-call native overrides for P90 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604F47A`, `0x06041FC4`, `0x0606429A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p90_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604F47A`.
inline void native_0604F47A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 84u;
        native_jsr(c, 0x0604F496u, P90_2_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x0604F49Cu, P90_2_FUNC_0604D47A);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
        native_jsr(c, 0x0604F4A2u, P90_2_FUNC_0601B348);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = 0x0002F000u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 2u))));
        native_tail_jmp(c, P90_2_FUNC_0601B6EC);
        return;
    }
    const int8_t b98 = static_cast<int8_t>(ld8(r14 + 98u));
    if (b98 != 0) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st8(r14 + 98u, static_cast<uint8_t>(b98 - 1));
        return;
    }
    if (ld32(r14 + 12u) == 0u) {
        c.r[4] = r14; c.r[5] = 19u; c.r[6] = P90_2_ADDR_06085DD4;
        native_tail_jmp(c, P90_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; c.r[5] = 17u; c.r[6] = P90_2_FUNC_0604D66C;
    native_jsr(c, 0x0604F4ECu, P90_2_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) {
        c.r[4] = r14; c.r[5] = 22u; c.r[6] = P90_2_ADDR_06085DD4;
        native_tail_jmp(c, P90_2_FUNC_0601BF98);
        return;
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x06041FC4`.
inline void native_06041FC4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t target_w = (static_cast<uint32_t>(ld8(r13 + 4u)) & 1u) + 2u;
        if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 76u)))) == target_w) {
            return;
        }
        c.r[4] = r14; c.r[5] = target_w;
        native_tail_jmp(c, P90_2_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06041FFEu, P90_2_FUNC_060417AC); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06042008u, P90_2_FUNC_060437CE); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06042010u, P90_2_FUNC_06041AA6); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06042018u, P90_2_FUNC_06041EDC); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06042022u, P90_2_FUNC_0604336E); if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; native_jsr(c, 0x06042030u, P90_2_FUNC_06041B6A); if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_2_ADDR_06085A70;
        native_tail_jmp(c, P90_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x0604206Eu, P90_2_FUNC_06042698);
    c.r[4] = r14; native_jsr(c, 0x06042072u, P90_2_FUNC_060426BC);
    c.r[4] = r14; native_jsr(c, 0x06042076u, P90_2_FUNC_060426DC);
    c.r[4] = r14; native_jsr(c, 0x0604207Au, P90_2_FUNC_06041F38);
    if (ld32(r13) == 0u) {
        c.r[4] = r14; native_jsr(c, 0x06042084u, P90_2_FUNC_06041C00);
    }
}

/// @brief Native override for `0x0606429A`.
inline void native_0606429A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t orig_r4 = c.r[4];
    c.r[4] = 1u;
    native_jsr(c, 0x060642A6u, P90_2_FUNC_06019344);
    if (c.r[0] == 0u) return;
    const uint32_t r14 = c.r[0];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    c.r[2] = orig_r4;
    c.r[1] = r14;
    native_jsr(c, 0x060642BCu, P90_2_FUNC_0606DF28);
    st32(r14 + 0x00B4u, 0u);
    st16(r14 + 38u, 1u);
    st16(r14 + 40u, 1u);
    c.r[4] = r14; c.r[5] = 16u;
    native_jsr(c, 0x060642D4u, P90_2_FUNC_0601A920);
    c.r[4] = r14;
    native_jsr(c, 0x060642DAu, P90_2_FUNC_0600DEDC);
    st16(r14 + 0x008Au, 0u);
    const uint32_t w4 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 4u))));
    st16(r14 + 124u, static_cast<uint16_t>(w4 + 0x0000FFF0u));
    st16(r14 + 2u, 0x0100u);
    st32(r14 + 0x00D0u, P90_2_ADDR_060861CB);
    st8(r14 + 6u, ld8(r14 + 6u) & 239u);
    st8(r14 + 95u, 6u);
    native_jsr(c, 0x0606430Au, P90_2_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = p90_2_select_param(c.r[0], ld8(orig_r4 + 97u));
    c.r[6] = P90_2_ADDR_06086130;
    native_jsr(c, 0x0606432Cu, P90_2_FUNC_0601BF98);
    c.r[4] = r14; c.r[5] = 67u; c.r[6] = 30u;
    native_tail_jmp(c, P90_2_FUNC_06013924);
}

} // namespace thor::probe
