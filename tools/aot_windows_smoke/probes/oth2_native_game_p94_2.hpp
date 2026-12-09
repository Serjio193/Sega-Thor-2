#pragma once
/**
 * @file oth2_native_game_p94_2.hpp
 * @brief Direct-call native overrides for P94 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039A7C`, `0x0602F6D8`, `0x060365CA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p94_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06039A7C`.
inline void native_06039A7C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = ((ld8(r12 + 4u) & 1u) != 0u) ? 37u : 36u;
        native_jsr(c, 0x06039ADEu, P94_2_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 223u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2;
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        native_jsr(c, 0x06039AF6u, P94_2_FUNC_0601B1BA);
        st16(r12 + 12u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06039B00u, P94_2_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    if (ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06039B12u, P94_2_FUNC_06018998);
        switch (c.r[0]) {
            case 0u:
                if (static_cast<int16_t>(ld16(r14 + 82u)) == 20) {
                    st16(r14 + 82u, 20u);
                    st16(r14 + 80u, 2u);
                }
                return;
            case 1u:
                st16(r14 + 0x008Au, 0u);
                st16(r14 + 82u, 20u);
                st16(r14 + 128u, 1u);
                st16(r14 + 80u, 1u);
                return;
            case 2u:
                st16(r14 + 0x008Au, 0u);
                c.r[4] = r14; c.r[5] = 22u; c.r[6] = P94_2_ADDR_0608585C;
                native_tail_jmp(c, P94_2_FUNC_0601BF98);
                return;
            default:
                return;
        }
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_tail_jmp(c, P94_2_FUNC_06038290);
    }
}

/// @brief Native override for `0x0602F6D8`.
inline void native_0602F6D8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 0u) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P94_2_ADDR_060855BC + idx));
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

/// @brief Native override for `0x060365CA`.
inline void native_060365CA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t pD4 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 14u;
        native_jsr(c, 0x060365F2u, P94_2_FUNC_0600B1E6);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2;
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0603660Au, P94_2_FUNC_0601B1BA);
        st16(pD4 + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int8_t>(ld8(r14 + 99u)) <= 0) {
            st8(r14 + 99u, 1u);
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603663Cu, P94_2_FUNC_06036066);
    if (c.r[0] != 0u) {
        return;
    }
    if (ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06036650u, P94_2_FUNC_06018998);
        switch (c.r[0]) {
            case 0u:
                st16(r14 + 82u, 0u);
                st16(r14 + 80u, 2u);
                return;
            case 1u:
                st16(r14 + 0x008Au, 0u);
                st16(r14 + 82u, 0u);
                st16(r14 + 80u, 1u);
                st16(r14 + 128u, 1u);
                return;
            case 2u:
                c.r[4] = r14; c.r[5] = 36u; c.r[6] = P94_2_ADDR_060857BC;
                native_tail_jmp(c, P94_2_FUNC_0601BF98);
                return;
            default:
                return;
        }
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P94_2_ADDR_060857BC;
        native_jsr(c, 0x060366A4u, P94_2_FUNC_0601BF98);
        st16(r14 + 128u, p94_2_timer_14_sub_2x(ld8(r14 + 97u)));
    }
}

} // namespace thor::probe
