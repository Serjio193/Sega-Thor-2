#pragma once
/**
 * @file oth2_native_game_p95_4.hpp
 * @brief Direct-call native overrides for P95 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06037384`, `0x0602F5DC`, `0x06020250`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p95_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06037384`.
inline void native_06037384(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t pD4 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 30u;
        native_jsr(c, 0x060373ACu, P95_4_FUNC_0600B1E6);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2;
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x060373C4u, P95_4_FUNC_0601B1BA);
        st16(pD4 + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int8_t>(ld8(r14 + 99u)) <= 0) {
            st8(r14 + 99u, 1u);
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060373D8u, P95_4_FUNC_06036B00);
    if (c.r[0] != 0u) { return; }
    if (ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x060373ECu, P95_4_FUNC_06018998);
        switch (c.r[0]) {
            case 0u:
                if (static_cast<int16_t>(ld16(r14 + 82u)) >= 8) {
                    st16(r14 + 82u, 8u);
                    st16(r14 + 80u, 2u);
                }
                return;
            case 1u:
                st16(r14 + 0x008Au, 0u);
                st16(r14 + 82u, 8u);
                st16(r14 + 80u, 1u);
                st16(r14 + 128u, 1u);
                return;
            case 2u:
                c.r[4] = r14; c.r[5] = 36u; c.r[6] = P95_4_ADDR_060857BC;
                native_tail_jmp(c, P95_4_FUNC_0601BF98);
                return;
            default:
                return;
        }
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 23u; c.r[6] = P95_4_ADDR_060857BC;
        native_jsr(c, 0x0603746Au, P95_4_FUNC_0601BF98);
        st16(r14 + 128u, static_cast<uint16_t>(32 - (static_cast<int32_t>(ld8(r14 + 97u)) << 2)));
    }
}

/// @brief Native override for `0x0602F5DC`.
inline void native_0602F5DC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 0u) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P95_4_ADDR_06085584 + idx));
        return;
    }
    switch (static_cast<int8_t>(b30)) {
        case 1:
            st8(r14 + 7u, ld8(r14 + 7u) & 187u);
            st16(r14 + 126u, 0u); st16(r14 + 76u, 0u); st16(r14 + 128u, 30u);
            st32(r5, 0x00010000u);
            break;
        case 2:
            st16(r14 + 126u, 2u); st16(r14 + 76u, 0u);
            break;
        case 3:
            st16(r14 + 126u, 3u); st16(r14 + 76u, 3u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 149u)));
            st8(r14 + 0x0095u, 0u);
            break;
        case 4:
            st16(r14 + 126u, 6u); st16(r14 + 76u, 6u);
            break;
        case 5:
            st16(r14 + 126u, 7u); st16(r14 + 76u, 0u); st16(r14 + 128u, 60u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 0x0095u)));
            st8(r14 + 0x0095u, 0u);
            break;
        case 6:
            st16(r14 + 126u, 5u); st16(r14 + 76u, 5u);
            break;
        case 7:
            st16(r14 + 126u, 10u); st16(r14 + 76u, 0u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 149u)));
            st8(r14 + 0x0095u, 0u);
            st8(r14 + 7u, ld8(r14 + 7u) | 1u);
            st8(r14 + 28u, ld8(r14 + 28u) | 16u);
            break;
        case 8:
            st16(r14 + 126u, 11u); st16(r14 + 76u, 8u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 149u)));
            st8(r14 + 0x0095u, 0u);
            break;
        default:
            break;
    }
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06020250`.
inline void native_06020250(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = 0x06088D14u;
    const uint32_t pD4 = r14 + 0x00D4u;
    const int16_t w76 = static_cast<int16_t>(ld16(r14 + 76u));
    if (w76 == 14) {
        c.r[4] = r14;
        native_jsr(c, 0x06020270u, P95_4_FUNC_0602036C);
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 13u;
            native_jsr(c, 0x0602027Eu, P95_4_FUNC_0600B1E6);
            st16(r14 + 128u, p95_4_timer_60x_plus_600(ld8(r14 + 97u)));
        }
        return;
    }
    if (w76 == 13) {
        c.r[4] = r14;
        native_jsr(c, 0x060202A0u, P95_4_FUNC_060203C0);
        const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t == 0 || (ld16(P95_4_ADDR_06096A30) & 0x0400u) != 0u) {
            c.r[4] = r14; c.r[5] = 15u;
            native_tail_jmp(c, P95_4_FUNC_0600B1E6);
        }
        return;
    }
    if (w76 == 15) {
        c.r[4] = r14;
        native_jsr(c, 0x060202D6u, P95_4_FUNC_0602036C);
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            if (ld8(r14 + 30u) == 0u) {
                native_jsr(c, 0x060202EAu, P95_4_FUNC_06018460);
                st8(r14 + 92u, static_cast<uint8_t>(ld16(pD4 + 14u)));
                st32(r14 + 52u, 0x00280000u);
                c.r[4] = r14;
                native_tail_jmp(c, P95_4_FUNC_0601F514);
                return;
            }
            c.r[4] = 5u; c.r[5] = ld16(r14 + 122u);
            native_jsr(c, 0x0602033Cu, P95_4_FUNC_060161CC);
            st16(r14, 0u);
        }
        return;
    }
    const int16_t y = static_cast<int16_t>(ld16(r14 + 24u));
    const int16_t py = static_cast<int16_t>(ld16(r13 + 24u));
    if (y > py) {
        st32(r14 + 52u, 0xFFFF0000u);
    } else if (y < py) {
        st32(r14 + 52u, 0x00010000u);
    }
}

} // namespace thor::probe
