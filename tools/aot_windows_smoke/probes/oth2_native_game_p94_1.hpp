#pragma once
/**
 * @file oth2_native_game_p94_1.hpp
 * @brief Direct-call native overrides for P94 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06050400`, `0x0602F4F8`, `0x06063184`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p94_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06050400`.
inline void native_06050400(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x06050420u, P94_1_FUNC_0600B1E6);
        st8(r14 + 92u, ld8(r14 + 101u) ^ 2u);
        const int16_t w14 = static_cast<int16_t>(ld16(r13 + 14u));
        if (w14 <= p94_1_limit_3_sub_half(ld8(r14 + 97u))) {
            st16(r13 + 14u, static_cast<uint16_t>(w14 + 1));
        }
        c.r[4] = r14;
        native_tail_jmp(c, P94_1_FUNC_0601C0B4);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06050478u, P94_1_FUNC_0604FB34);
    if (c.r[0] != 0u) {
        return;
    }
    if (ld16(r14 + 0x0080u) == 0u) {
        st16(r14 + 82u, 0u);
        c.r[4] = r14;
        native_jsr(c, 0x06050494u, P94_1_FUNC_06018998);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            native_jsr(c, 0x060504A6u, P94_1_FUNC_06052984);
            st16(r14 + 80u, 2u);
        } else if (c.r[0] == 1u) {
            st16(r14 + 0x008Au, 0u);
            st16(r14 + 124u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 4u)) - 16));
            st16(r14 + 80u, 1u);
            st16(r14 + 128u, 1u);
        }
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r13 + 14u, 0u);
        c.r[4] = r14;
        native_tail_jmp(c, P94_1_FUNC_0604FD36);
    }
}

/// @brief Native override for `0x0602F4F8`.
inline void native_0602F4F8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 0u) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P94_1_ADDR_06085558 + idx));
        return;
    }
    switch (static_cast<int8_t>(b30)) {
        case 1:
            st8(r14 + 7u, ld8(r14 + 7u) & 187u);
            st16(r14 + 126u, 0u);
            st16(r14 + 76u, 0u);
            st16(r14 + 128u, 30u);
            st32(r5, 0x00016000u);
            break;
        case 2:
            st16(r14 + 126u, 2u);
            st16(r14 + 76u, 0u);
            break;
        case 3:
            st16(r14 + 126u, 3u);
            st16(r14 + 76u, 3u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 149u)));
            st8(r14 + 0x0095u, 0u);
            break;
        case 4:
            st16(r14 + 126u, 6u);
            st16(r14 + 76u, 6u);
            break;
        case 5:
            st16(r14 + 126u, 7u);
            st16(r14 + 76u, 0u);
            st16(r14 + 128u, 60u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 0x0095u)));
            st8(r14 + 0x0095u, 0u);
            break;
        case 6:
            st16(r14 + 126u, 5u);
            st16(r14 + 76u, 5u);
            break;
        case 7:
            st16(r14 + 126u, 10u);
            st16(r14 + 76u, 0u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 149u)));
            st8(r14 + 0x0095u, 0u);
            st8(r14 + 7u, ld8(r14 + 7u) | 1u);
            st8(r14 + 28u, ld8(r14 + 28u) | 16u);
            break;
        default:
            break;
    }
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06063184`.
inline void native_06063184(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 21u;
        native_jsr(c, 0x0606319Au, P94_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        st8(r14 + 6u, ld8(r14 + 6u) | 64u);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
        return;
    }
    const uint32_t r5 = (static_cast<int16_t>(ld16(r14 + 82u)) == 24 && (ld8(r14 + 5u) & 4u) != 0u) ? 1u : 0u;
    c.r[4] = r14; c.r[5] = r5;
    native_jsr(c, 0x060631C8u, P94_1_FUNC_06062DFE);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = 1u;
    native_jsr(c, 0x060631E8u, P94_1_FUNC_06019344);
    if (c.r[0] == 0u) {
        return;
    }
    const uint32_t child = c.r[0];
    const uint32_t p114 = child + 0x00D4u;
    c.r[0] = 0x0114u;
    c.r[1] = child;
    c.r[2] = r14;
    native_jsr(c, 0x060631FEu, P94_1_FUNC_0606DF28);
    st32(child + 0x00B4u, 0u);
    st16(child + 38u, 1u);
    st16(child + 40u, 1u);
    c.r[4] = child; c.r[5] = 16u;
    native_jsr(c, 0x06063216u, P94_1_FUNC_0601A920);
    c.r[4] = child;
    native_jsr(c, 0x0606321Cu, P94_1_FUNC_0600DEDC);
    st16(child + 0x008Au, 0u);
    st16(child + 124u, static_cast<uint16_t>(static_cast<int16_t>(ld16(p114 + 4u)) - 16));
    st16(child + 2u, 0x0100u);
    st32(child + 0x00D0u, P94_1_ADDR_060861BC);
    st16(child + 116u, 0x00A0u);
    st16(child + 114u, 0x00A0u);
    c.r[4] = child; c.r[5] = 19u; c.r[6] = P94_1_ADDR_06086130;
    native_tail_jmp(c, P94_1_FUNC_0601BF98);
}

} // namespace thor::probe
