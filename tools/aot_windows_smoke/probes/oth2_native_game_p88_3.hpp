#pragma once
/**
 * @file oth2_native_game_p88_3.hpp
 * @brief Direct-call native overrides for P88 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603A9D8`, `0x0601E1BC`, `0x0602C3A4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p88_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603A9D8`.
inline void native_0603A9D8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t flags = ld32(r13);
    if ((flags & 8u) != 0u) {
        st8(r14 + 6u, ld8(r14 + 6u) | 64u);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        const uint32_t next_flags = p88_3_clear_d4_bits(flags);
        st32(r13, next_flags);
        if ((next_flags & 0x4000u) != 0u) {
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P88_3_ADDR_06085910;
            native_jsr(c, 0x0603AA62u, P88_3_FUNC_0601BF98);
            st32(r13, ld32(r13) | 16u);
        }
        return;
    }
    if ((flags & 4u) != 0u) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 6u))));
        native_tail_jmp(c, P88_3_FUNC_0603A7C2);
        return;
    }
    if ((flags & 16u) != 0u) {
        const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
        const uint32_t target = ld32(P88_3_ADDR_06085910 + static_cast<uint32_t>(idx * 4));
        c.r[4] = r14;
        native_tail_jmp(c, target);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603AA4Au, P88_3_FUNC_0601BCE4);
    c.r[5] = c.r[0]; c.r[4] = r14; c.r[6] = 110u;
    native_jsr(c, 0x0603AA54u, P88_3_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P88_3_ADDR_06085910;
        native_jsr(c, 0x0603AA62u, P88_3_FUNC_0601BF98);
        st32(r13, ld32(r13) | 16u);
    }
}

/// @brief Native override for `0x0601E1BC`.
inline void native_0601E1BC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_tail_jmp(c, P88_3_FUNC_0600B70C);
        return;
    }
    if (mode != 1u) return;
    native_jsr(c, 0x0601E1E2u, P88_3_FUNC_0600C380);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
        if (static_cast<int16_t>(ld16(P88_3_ADDR_06096A48)) == 21 &&
            static_cast<int8_t>(ld8(P88_3_ADDR_06088D14 + 0x0093u)) == 3) {
            st16(P88_3_ADDR_06096A50, 0x03D8u);
        }
        return;
    }
    c.r[4] = 9u; c.r[5] = 29u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P88_3_ADDR_06088D14 + 16u))));
    c.r[7] = 0x0120u;
    native_jsr(c, 0x0601E212u, P88_3_FUNC_0600C592);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;

    c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00019999u;
    native_jsr(c, 0x0601E226u, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0x00011111u; c.r[7] = 0x00019999u;
    native_jsr(c, 0x0601E230u, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 9u; c.r[6] = 0u; c.r[7] = 0x00019999u;
    native_jsr(c, 0x0601E23Au, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0u; c.r[7] = 0x00008888u;
    native_jsr(c, 0x0601E244u, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 7u; c.r[6] = 0u; c.r[7] = 0x00011111u;
    native_jsr(c, 0x0601E24Eu, P88_3_FUNC_0600C684);
}

/// @brief Native override for `0x0602C3A4`.
inline void native_0602C3A4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    native_jsr(c, 0x0602C3B0u, P88_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
            st16(r14 + 0x008Au, 0u);
            if (static_cast<int16_t>(ld16(r14 + 114u)) != 0) {
                st16(r14 + 76u, 5u);
                return;
            }
            st16(r14 + 126u, 5u);
            st16(r14 + 76u, 4u);
            st16(r14 + 128u, 100u);
            st8(r14 + 7u, ld8(r14 + 7u) | 65u);
            c.r[4] = r14;
            native_tail_jmp(c, P88_3_FUNC_0602A884);
            return;
        case 3u:
            st16(r14 + 126u, 9u);
            return;
        case 5u:
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            c.r[4] = r14;
            native_tail_jmp(c, P88_3_FUNC_0602BE78);
            return;
        case 6u:
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r14 + 126u, 8u);
            st16(r14 + 76u, 7u);
            c.r[4] = r14;
            native_tail_jmp(c, P88_3_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
