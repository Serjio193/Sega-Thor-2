#pragma once
/**
 * @file oth2_native_game_p98_3.hpp
 * @brief Direct-call native overrides for P98 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603DBBA`, `0x060397E2`, `0x0605E390`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p98_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603DBBA`.
inline void native_0603DBBA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if ((ld32(r13) & 8u) != 0u) {
        c.r[4] = r14; native_jsr(c, 0x0603DBCEu, P98_3_FUNC_0603DD08);
        st32(r13, ld32(r13) & static_cast<uint32_t>(-9));
        return;
    }
    if ((ld32(r13) & 1u) != 0u) {
        st32(r13, ld32(r13) & static_cast<uint32_t>(-2));
        c.r[4] = r14; native_jsr(c, 0x0603DBEAu, P98_3_FUNC_0603D73E);
        if (c.r[0] != 0u) {
            if (static_cast<int16_t>(ld16(r13 + 10u)) >= 3) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
                c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 2u;
                native_jsr(c, 0x0603DC06u, P98_3_FUNC_0601B5C6);
                st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
                c.r[4] = r14; native_jsr(c, 0x0603DC10u, P98_3_FUNC_0603DD08);
            } else {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P98_3_ADDR_060859A0;
                native_jsr(c, 0x0603DC1Eu, P98_3_FUNC_0601BF98);
            }
        } else {
            c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
            native_jsr(c, 0x0603DC2Cu, P98_3_FUNC_0600406C);
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            c.r[6] = 80u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u)));
            native_jsr(c, 0x0603DC3Eu, P98_3_FUNC_0601BBE8);
            st32(r13 + 20u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = ((ld32(r13) & 32u) != 0u) ? 2u : 6u;
                native_tail_jmp(c, P98_3_FUNC_0603C204);
                return;
            }
            if ((ld32(r14 + 0x00BCu) & 0x80000000u) == 0u) {
                native_jsr(c, 0x0603DC90u, P98_3_FUNC_06009F44);
                if ((c.r[0] & 15u) <= 3u) {
                    c.r[4] = r14; c.r[5] = 13u;
                    native_tail_jmp(c, P98_3_FUNC_0603C204);
                    return;
                }
            }
            native_jsr(c, 0x0603DCAEu, P98_3_FUNC_06009F44);
            if ((c.r[0] & 15u) <= 5u) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
                c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 2u;
                native_jsr(c, 0x0603DCC6u, P98_3_FUNC_0601B5C6);
                st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            }
            c.r[4] = r14; native_jsr(c, 0x0603DCD0u, P98_3_FUNC_0603DD08);
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(P98_3_ADDR_060859A0 + (idx << 2)));
}

/// @brief Native override for `0x060397E2`.
inline void native_060397E2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t bit0 = ld8(r13 + 4u) & 1u;
        if (static_cast<int16_t>(ld16(r14 + 76u)) != static_cast<int16_t>(bit0 + 18u)) {
            c.r[4] = r14; c.r[5] = bit0 + 18u;
            native_jsr(c, 0x06039826u, P98_3_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = ld32(r13);
        native_jsr(c, 0x0603982Eu, P98_3_FUNC_0601B488);
        st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
        native_jsr(c, 0x06039838u, P98_3_FUNC_0601B18C);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        const uint32_t r3 = ((ld8(r13 + 4u) & 1u) != 0u ? 0x5000u : 0u) + 0x00022000u;
        st32(r13 + 8u, r3);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
        c.r[6] = r3; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u)));
        native_tail_jmp(c, P98_3_FUNC_0601B6EC);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06039896u, P98_3_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x060398A0u, P98_3_FUNC_06038814);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(ld8(r14 + 97u)) >> 2) + 3u;
    native_jsr(c, 0x060398B4u, P98_3_FUNC_060380F0);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    const int32_t q = static_cast<int16_t>(ld16(r14 + 82u)) >> 2;
    if ((q == 1 || q == 7 || q == 4 || q == 10) && (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
        c.r[4] = r14; c.r[5] = (q == 1 || q == 7) ? 0u : 95u; c.r[6] = 30u;
        native_jsr(c, 0x060398F6u, P98_3_FUNC_06013924);
    }
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; native_jsr(c, 0x06039916u, P98_3_FUNC_060385F2);
    }
    c.r[4] = r14; c.r[5] = 1u;
    native_tail_jmp(c, P98_3_FUNC_0600E380);
}

/// @brief Native override for `0x0605E390`.
inline void native_0605E390(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[5] = 2u; native_jsr(c, 0x0605E3A2u, P98_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        const uint32_t tx = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + 16u)));
        const uint32_t sx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
        native_jsr(c, 0x0605E3B8u, P98_3_FUNC_06009F44);
        const int32_t dvx = (tx > (sx + (c.r[0] & 15u))) ? 0x0900 : -0x0900;
        st32(r14 + 64u, static_cast<uint32_t>(p98_3_clamp_vel_29000(static_cast<int32_t>(ld32(r14 + 64u)) + dvx)));
        const uint32_t ty = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + 20u)));
        const uint32_t sy = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
        native_jsr(c, 0x0605E3F6u, P98_3_FUNC_06009F44);
        const int32_t dvy = (ty > (sy + (c.r[0] & 15u))) ? 0x0700 : -0x0700;
        st32(r14 + 68u, static_cast<uint32_t>(p98_3_clamp_vel_29000(static_cast<int32_t>(ld32(r14 + 68u)) + dvy)));
    }
    if ((static_cast<int16_t>(ld16(P98_3_ADDR_06088B0A)) & 31) == 0) {
        const int8_t b92 = static_cast<int8_t>(ld8(r14 + 92u) + 1u);
        st8(r14 + 92u, (b92 > 3) ? 0u : static_cast<uint8_t>(b92));
    }
    c.r[4] = r14; c.r[5] = 6u;
    native_jsr(c, 0x0605E44Eu, P98_3_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(r14 + 0x008Au, 0u);
        st16(r14 + 126u, 3u);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        st32(r14 + 48u, 0u);
        st16(r14 + 128u, 20u);
        c.r[4] = r14;
        native_tail_jmp(c, P98_3_FUNC_0601A994);
        return;
    }
    const uint32_t f8 = ld32(r14 + 8u);
    if ((f8 & 128u) != 0u) {
        st32(r14 + 64u, static_cast<uint32_t>(-static_cast<int32_t>(ld32(r14 + 64u))));
    } else if ((f8 & 0x0100u) != 0u) {
        st32(r14 + 68u, static_cast<uint32_t>(-static_cast<int32_t>(ld32(r14 + 68u))));
    } else {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }
}

} // namespace thor::probe
