#pragma once
/**
 * @file oth2_native_game_p94_3.hpp
 * @brief Direct-call native overrides for P94 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B15C`, `0x0602F7BC`, `0x06059786`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p94_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603B15C`.
inline void native_0603B15C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    constexpr uint32_t r13 = 0x00010000u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x0603B17Eu, P94_3_FUNC_0600B1E6);
        st32(r12, ld32(r12) & 0xFFFFFFFEu);
        st32(r14 + 8u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) | 9u);
        st32(r14 + 48u, 0u);
        st32(r14 + 24u, ld32(r14 + 24u) + r13);
        c.r[4] = r14;
        native_tail_jmp(c, P94_3_FUNC_0600DEDC);
        return;
    }
    const uint32_t f = ld32(r12) ^ r13;
    st32(r12, f);
    if ((f & r13) != 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        return;
    }
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P94_3_FUNC_0603B232;
    native_jsr(c, 0x0603B1BCu, P94_3_FUNC_0600E384);
    bool jump_9 = (static_cast<int32_t>(c.r[0]) > 0);
    if (!jump_9) {
        c.r[4] = r14; c.r[5] = 0x00F4u;
        native_jsr(c, 0x0603B1C8u, P94_3_FUNC_0600ED3C);
        const uint32_t obj = c.r[0];
        if (obj != 0u && (obj != ld32(r12 + 8u) || ld16(ld32(r12 + 8u)) != 87u)) {
            jump_9 = true;
        } else if ((ld32(r14 + 8u) & 0x1F80u) != 0u) {
            jump_9 = true;
        } else {
            c.r[4] = r14;
            native_jsr(c, 0x0603B1EAu, P94_3_FUNC_0601985E);
            jump_9 = (c.r[0] != 0u);
        }
    }
    if (jump_9) {
        if (ld8(r14 + 98u) != 0u) {
            st8(r14 + 98u, static_cast<uint8_t>(ld8(r14 + 98u) + 1u));
        }
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P94_3_ADDR_06085910;
        native_tail_jmp(c, P94_3_FUNC_0601BF98);
        return;
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x0602F7BC`.
inline void native_0602F7BC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 0u) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P94_3_ADDR_060855E8 + idx));
        return;
    }
    switch (static_cast<int8_t>(b30)) {
        case 1:
            st8(r14 + 7u, ld8(r14 + 7u) & 187u);
            st16(r14 + 126u, 0u);
            st16(r14 + 76u, 0u);
            st16(r14 + 128u, 30u);
            st32(r5, 0x00012000u);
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

/// @brief Native override for `0x06059786`.
inline void native_06059786(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 17u;
        native_jsr(c, 0x060597A2u, P94_3_FUNC_0600B1E6);
        st8(r13 + 16u, ld8(r13 + 16u) & 0xF7u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060597B4u, P94_3_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        if (ld8(r13 + 30u) >= 10u && (ld8(r13 + 16u) & 8u) == 0u) {
            st8(r13 + 30u, static_cast<uint8_t>(ld8(r13 + 30u) - 5u));
            st8(r13 + 16u, ld8(r13 + 16u) | 8u);
            return;
        }
        c.r[4] = r14; c.r[5] = 19u; c.r[6] = P94_3_ADDR_06085F40;
        native_tail_jmp(c, P94_3_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (p94_3_needs_check_5954a(w82)) {
        c.r[4] = r14;
        native_jsr(c, 0x0605982Eu, P94_3_FUNC_0605954A);
        if (c.r[0] != 0u) {
            return;
        }
    }
    const int16_t cur82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (cur82 == 0 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 30u;
        native_jsr(c, 0x0605984Au, P94_3_FUNC_06013924);
    } else if (cur82 == 32 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        native_jsr(c, 0x06059866u, P94_3_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 3u;
    native_tail_jmp(c, P94_3_FUNC_0600E380);
}

} // namespace thor::probe
