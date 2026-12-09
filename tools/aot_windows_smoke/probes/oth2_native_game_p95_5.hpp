#pragma once
/**
 * @file oth2_native_game_p95_5.hpp
 * @brief Direct-call native overrides for P95 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603C6D6`, `0x0603A388`, `0x0602F8A0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p95_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603C6D6`.
inline void native_0603C6D6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x0603C6F2u, P95_5_FUNC_0600B1E6);
        st32(r13, (ld32(r13) & 0xFFFFFFFEu) | 128u);
        if (static_cast<int8_t>(ld8(r14 + 99u)) <= 0) {
            st8(r14 + 99u, 1u);
        }
        st32(r14 + 48u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) | 24u);
        if ((ld32(r13) & 0x00080000u) != 0u) {
            if ((ld32(r13) & 0x00040000u) == 0u) {
                st8(r14 + 7u, ld8(r14 + 7u) | 1u);
            }
            st32(r13, ld32(r13) & 0xFFF7FFFFu);
        }
        return;
    }
    if (ld32(r14 + 12u) == 0u && static_cast<int32_t>(ld32(r14 + 0x00BCu)) < 0) {
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P95_5_ADDR_060859A0;
        native_tail_jmp(c, P95_5_FUNC_0601BF98);
        return;
    }
    const int8_t c99 = static_cast<int8_t>(ld8(r14 + 99u) - 1u);
    st8(r14 + 99u, static_cast<uint8_t>(c99));
    if (c99 == 0) {
        if (static_cast<int16_t>(ld16(r14 + 114u)) <= 0) {
            c.r[4] = r14; c.r[5] = 8u; c.r[6] = P95_5_ADDR_060859A0;
            native_tail_jmp(c, P95_5_FUNC_0601BF98);
            return;
        }
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st8(r14 + 7u, ld8(r14 + 7u) & 239u);
        st16(r14 + 0x008Au, 0u);
        st32(r13, (ld32(r13) | 0x00100003u) & 0xFFFFFF7Fu);
        return;
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
    }
}

/// @brief Native override for `0x0603A388`.
inline void native_0603A388(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = (ld8(r12 + 4u) & 1u) + 38u;
        native_tail_jmp(c, P95_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603A3C6u, P95_5_FUNC_06037C6E);
    if (c.r[0] != 0u) { return; }
    if (ld16(r14 + 0x0080u) == 0u) {
        if ((ld32(r14 + 64u) | ld32(r14 + 68u)) == 0u) {
            st16(r14 + 0x0080u, 1u);
            return;
        }
        const uint32_t r13 = static_cast<uint32_t>(p95_5_compute_scale_r13(ld8(r14 + 97u), ld8(r12 + 4u)));
        c.r[4] = ld32(r14 + 64u); c.r[5] = r13;
        native_jsr(c, 0x0603A40Eu, P95_5_FUNC_0603A356);
        st32(r14 + 64u, c.r[0]);
        c.r[4] = ld32(r14 + 68u); c.r[5] = r13;
        native_jsr(c, 0x0603A41Cu, P95_5_FUNC_0603A356);
        st32(r14 + 68u, c.r[0]);
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        if (static_cast<int16_t>(ld16(r14 + 82u)) == 20) {
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        }
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P95_5_ADDR_0608585C;
        native_jsr(c, 0x0603A458u, P95_5_FUNC_0601BF98);
        st16(r14 + 128u, static_cast<uint16_t>(3 - (static_cast<int32_t>(ld8(r14 + 97u)) >> 1)));
    }
}

/// @brief Native override for `0x0602F8A0`.
inline void native_0602F8A0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 0u) {
        if (ld8(r14 + 98u) != 0u) {
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            const int8_t dec = static_cast<int8_t>(ld8(r14 + 98u) - 1u);
            st8(r14 + 98u, static_cast<uint8_t>(dec));
            if (dec != 0) {
                return;
            }
        }
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P95_5_ADDR_06085614 + idx));
        return;
    }
    switch (static_cast<int8_t>(b30)) {
        case 1:
            st8(r14 + 7u, ld8(r14 + 7u) & 187u);
            st16(r14 + 126u, 0u); st16(r14 + 76u, 0u); st16(r14 + 128u, 30u);
            st32(r5, 0x00008000u);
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
        default:
            break;
    }
    st8(r14 + 30u, 0u);
}

} // namespace thor::probe
