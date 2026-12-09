#pragma once
/**
 * @file oth2_native_game_p97_2.hpp
 * @brief Direct-call native overrides for P97 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603A232`, `0x06050EBC`, `0x0603D77C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p97_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603A232`.
inline void native_0603A232(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const int16_t w76 = static_cast<int16_t>(ld16(r14 + 76u));
        const uint32_t bit0 = ld8(r12 + 4u) & 1u;
        if (w76 != static_cast<int16_t>(bit0)) {
            const uint32_t s = (bit0 != 0u) ? 1u : 0u;
            uint32_t r5 = (w76 == static_cast<int16_t>(s + 8u)) ? 14u : 6u;
            r5 += s;
            c.r[4] = r14; c.r[5] = r5;
            native_jsr(c, 0x0603A2B4u, P97_2_FUNC_0600B1E6);
            st8(r14 + 7u, ld8(r14 + 7u) | 16u);
            c.r[4] = r14; c.r[5] = 49u; c.r[6] = 30u;
            native_tail_jmp(c, P97_2_FUNC_06013924);
            return;
        }
    } else {
        const int16_t w76 = static_cast<int16_t>(ld16(r14 + 76u));
        const uint32_t bit0 = ld8(r12 + 4u) & 1u;
        if (w76 == static_cast<int16_t>(bit0 + 6u)) {
            if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) == 0) return;
            c.r[4] = r14; c.r[5] = bit0 + 14u;
            native_tail_jmp(c, P97_2_FUNC_0600B1E6);
            return;
        }
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) == 0) return;
    }
    c.r[6] = P97_2_ADDR_0608585C;
    if ((ld8(r12 + 4u) & 128u) != 0u) {
        c.r[4] = r14; c.r[5] = 25u;
        native_tail_jmp(c, P97_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; c.r[5] = 0u;
    native_jsr(c, 0x0603A336u, P97_2_FUNC_0601BF98);
    st16(r14 + 128u, static_cast<uint16_t>(p97_2_countdown_b4(ld8(r14 + 97u))));
}

/// @brief Native override for `0x06050EBC`.
inline void native_06050EBC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r13 + 0x0080u)) < 0) {
        st8(r13 + 7u, ld8(r13 + 7u) | 17u);
        st8(r13 + 6u, ld8(r13 + 6u) | 64u);
        st8(r13 + 5u, ld8(r13 + 5u) | 8u);
        st32(r14 + 20u, 0u);
        st32(r14 + 16u, 0u);
        st16(r14 + 24u, 8u);
        st16(r14 + 26u, 88u);
        st16(r14 + 28u, 0u);
        st16(r14 + 32u, 0u);
        st16(r13 + 118u, 0u);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 24u)) > 0) {
        const int16_t w28 = static_cast<int16_t>(ld16(r14 + 28u) - 1u);
        st16(r14 + 28u, static_cast<uint16_t>(w28));
        if (w28 <= 0) {
            st16(r14 + 28u, 22u);
            c.r[4] = r13; native_jsr(c, 0x06050F18u, P97_2_FUNC_06050DB6);
        }
    } else {
        const uint32_t obj = ld32(r14 + 20u);
        if (static_cast<int16_t>(ld16(obj + 118u)) != 0) {
            c.r[4] = r13; native_jsr(c, 0x06050F2Au, P97_2_FUNC_06050DA2);
            c.r[4] = r13; c.r[5] = 16u; c.r[6] = P97_2_ADDR_06085E34;
            native_tail_jmp(c, P97_2_FUNC_0601BF98);
            return;
        }
        c.r[4] = r13; native_jsr(c, 0x06050F42u, P97_2_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r13;
        native_jsr(c, 0x06050F4Au, P97_2_FUNC_0601B488);
        c.r[4] = c.r[0]; c.r[5] = 18u;
        native_jsr(c, 0x06050F52u, P97_2_FUNC_0601B274);
        const int32_t s = static_cast<int16_t>(c.r[0]);
        c.r[4] = r13; c.r[5] = static_cast<uint32_t>(s); c.r[6] = 0x00024000u;
        native_jsr(c, 0x06050F60u, P97_2_FUNC_0601B6E2);
        st32(r13 + 56u, ld32(r13 + 56u) + ld32(r13 + 64u));
        st32(r13 + 60u, ld32(r13 + 60u) + ld32(r13 + 68u));
        c.r[4] = ld32(r14 + 20u);
        native_jsr(c, 0x06050F78u, P97_2_FUNC_06050FEC);
    }
    const uint32_t obj16 = ld32(r14 + 16u);
    if (obj16 != 0u && static_cast<int16_t>(ld16(obj16)) == 48 && static_cast<int16_t>(ld16(obj16 + 118u)) == 0) {
        const int16_t w32 = static_cast<int16_t>(ld16(r14 + 32u));
        if ((w32 & 127) == 0) {
            c.r[4] = r13; c.r[5] = ((w32 & 128) != 0) ? 110u : 111u; c.r[6] = 100u;
            native_jsr(c, 0x06050FB0u, P97_2_FUNC_06013924);
        }
    }
    st16(r14 + 32u, static_cast<uint16_t>(ld16(r14 + 32u) + 1u));
}

/// @brief Native override for `0x0603D77C`.
inline void native_0603D77C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if ((ld32(r13) & 8u) != 0u) {
        const uint32_t p = ld32(r13 + 20u);
        if (p != 0u && static_cast<int16_t>(ld16(p)) > 0) {
            c.r[4] = r14; native_jsr(c, 0x0603D7CCu, P97_2_FUNC_0603D8D4);
            st32(r13, ld32(r13) & static_cast<uint32_t>(-9));
        } else {
            c.r[4] = r14; c.r[5] = 5u;
            native_jsr(c, 0x0603D7A2u, P97_2_FUNC_0603C204);
        }
        if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) return;
        c.r[4] = r14; c.r[5] = 0x0086u; c.r[6] = 30u;
        native_tail_jmp(c, P97_2_FUNC_06013924);
        return;
    }
    if ((ld32(r13) & 1u) != 0u) {
        st32(r13, ld32(r13) & static_cast<uint32_t>(-2));
        c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
        native_jsr(c, 0x0603D808u, P97_2_FUNC_0600406C);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[6] = 100u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u)));
        native_jsr(c, 0x0603D81Au, P97_2_FUNC_0601BBE8);
        const uint32_t r12 = c.r[0];
        st32(r13 + 20u, r12);
        if (r12 == 0u) {
            c.r[4] = r14; c.r[5] = 3u;
            native_tail_jmp(c, P97_2_FUNC_0603C204);
            return;
        }
        c.r[4] = r14; native_jsr(c, 0x0603D826u, P97_2_FUNC_0603D73E);
        const int16_t w10 = static_cast<int16_t>(ld16(r13 + 10u));
        if (w10 >= 1 && w10 <= 2) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P97_2_ADDR_060859A0;
            native_jsr(c, 0x0603D840u, P97_2_FUNC_0601BF98);
        } else {
            c.r[4] = 104u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
            native_jsr(c, 0x0603D84Eu, P97_2_FUNC_0600406C);
            c.r[4] = r14; c.r[5] = r12; c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            native_jsr(c, 0x0603D85Cu, P97_2_FUNC_0601B1E8);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 134u; c.r[6] = 30u;
                native_jsr(c, 0x0603D86Cu, P97_2_FUNC_06013924);
                c.r[4] = r14; c.r[5] = 1u;
                native_tail_jmp(c, P97_2_FUNC_0603C204);
                return;
            }
            c.r[4] = r14; native_jsr(c, 0x0603D876u, P97_2_FUNC_0603D8D4);
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(P97_2_ADDR_060859A0 + (idx << 2)));
}

} // namespace thor::probe
