#pragma once
/**
 * @file oth2_native_game_p94_4.hpp
 * @brief Direct-call native overrides for P94 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603DD4A`, `0x0602FB80`, `0x06037780`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p94_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603DD4A`.
inline void native_0603DD4A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    constexpr uint32_t r12 = 0x00020000u;
    if ((ld32(r14) & 8u) != 0u) {
        st8(r13 + 7u, ld8(r13 + 7u) & 239u);
        st32(r14, ld32(r14) & 0xFFFDFFFFu);
        c.r[4] = r13;
        native_jsr(c, 0x0603DD72u, P94_4_FUNC_0603DE4C);
        st32(r14, ld32(r14) & 0xFFFFFFF7u);
    } else {
        if ((ld32(r14) & r12) == 0u) {
            c.r[4] = 56u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 8u))));
            native_jsr(c, 0x0603DDBAu, P94_4_FUNC_0600406C);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            c.r[4] = r13;
            c.r[6] = 110u;
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 6u))));
            native_jsr(c, 0x0603DDCCu, P94_4_FUNC_0601BBE8);
            st32(r14 + 20u, c.r[0]);
            if (c.r[0] != 0u) {
                st32(r14, ld32(r14) | r12);
            }
        }
        if ((ld32(r14) & 1u) != 0u) {
            st32(r14, ld32(r14) & 0xFFFFFFFEu);
            bool fire = false;
            if ((ld32(r14) & 0x0400u) != 0u) {
                st32(r14, ld32(r14) & 0xFFFFFBFFu);
                fire = true;
            } else {
                c.r[4] = r13;
                native_jsr(c, 0x0603DE12u, P94_4_FUNC_0603D73E);
                if (c.r[0] != 0u) {
                    fire = true;
                } else if ((ld32(r14) & r12) != 0u) {
                    c.r[4] = r13;
                    native_jsr(c, 0x0603DE20u, P94_4_FUNC_0603DEC4);
                    fire = (c.r[0] == 0u);
                } else {
                    c.r[4] = r13;
                    native_jsr(c, 0x0603DE2Eu, P94_4_FUNC_0601BCE4);
                    st32(r14 + 20u, c.r[0]);
                    c.r[4] = r13;
                    native_jsr(c, 0x0603DE34u, P94_4_FUNC_0603DE4C);
                }
            }
            if (fire) {
                c.r[4] = r13; c.r[5] = 0x0003E000u;
                native_jsr(c, 0x0603DE00u, P94_4_FUNC_0603C274);
                c.r[4] = r13; c.r[5] = 14u; c.r[6] = P94_4_ADDR_060859A0;
                native_jsr(c, 0x0603DE0Au, P94_4_FUNC_0601BF98);
            }
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 126u)))) << 2;
    c.r[4] = r13;
    native_tail_jmp(c, ld32(P94_4_ADDR_060859A0 + idx));
}

/// @brief Native override for `0x0602FB80`.
inline void native_0602FB80(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 0u) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P94_4_ADDR_060856A0 + idx));
        return;
    }
    switch (static_cast<int8_t>(b30)) {
        case 1:
            st8(r14 + 7u, ld8(r14 + 7u) & 187u);
            st16(r14 + 126u, 0u);
            st16(r14 + 76u, 0u);
            st16(r14 + 128u, 30u);
            st32(r5, 0x00014000u);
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
            st16(r14 + 126u, 5u);
            st16(r14 + 76u, 5u);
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

/// @brief Native override for `0x06037780`.
inline void native_06037780(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 36u;
        native_jsr(c, 0x0603779Cu, P94_4_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 144u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2;
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x060377B6u, P94_4_FUNC_0601B1BA);
        st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14;
        native_jsr(c, 0x060377BEu, P94_4_FUNC_06018AE0);
        if (static_cast<int32_t>(ld32(r14 + 48u)) < 0x00089000) {
            st32(r14 + 48u, 0x00089000u);
        }
        st32(r13 + 16u, ld32(r14 + 48u));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060377D4u, P94_4_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
        case 1u:
        case 5u:
            st32(r13 + 16u, ld32(r14 + 48u));
            return;
        case 2u:
        case 4u:
        case 6u:
            native_jsr(c, 0x06037800u, P94_4_FUNC_06009F44);
            if ((c.r[0] & 7u) != 0u) {
                const int32_t bounce = -(static_cast<int32_t>(ld32(r13 + 16u)) >> 1);
                st32(r14 + 48u, static_cast<uint32_t>(bounce));
                if (bounce > 0x2000) {
                    st32(r13 + 16u, static_cast<uint32_t>(bounce));
                    c.r[4] = r14;
                    native_tail_jmp(c, P94_4_FUNC_06018AE0);
                    return;
                }
                st32(r14 + 48u, 0u);
                r13 = p94_4_select_32_or_37(static_cast<int16_t>(ld16(r14 + 114u)));
            } else {
                st16(r14 + 114u, ld16(r14 + 116u));
                r13 = 35u;
            }
            break;
        case 3u:
            r13 = 36u;
            break;
        default:
            break;
    }
    c.r[4] = r14; c.r[5] = r13; c.r[6] = P94_4_ADDR_060857BC;
    native_tail_jmp(c, P94_4_FUNC_0601BF98);
}

} // namespace thor::probe
