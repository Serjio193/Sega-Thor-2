#pragma once
/**
 * @file oth2_native_game_p83_3.hpp
 * @brief Direct-call native overrides for P83 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606A756`, `0x060504EC`, `0x06067AD0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p83_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606A756`.
inline void native_0606A756(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0606A76Eu, P83_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_tail_jmp(c, P83_3_FUNC_060180B8);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x0606A790u, P83_3_FUNC_0601A7C0);
    } else if (ld16(r14 + 82u) == 8u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
        native_jsr(c, 0x0606A7ACu, P83_3_FUNC_060181E4);
        st16(r14 + 0x008Au, 0u);
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) >= 12) {
        st8(r14 + 7u, ld8(r14 + 7u) | 1u);
        c.r[4] = r14;
        native_tail_jmp(c, P83_3_FUNC_060699A4);
    }
}

/// @brief Native override for `0x060504EC`.
inline void native_060504EC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 8u;
        native_jsr(c, 0x06050502u, P83_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        st8(r14 + 92u, p83_3_xor2(ld8(r14 + 101u)));
        if (static_cast<int32_t>(ld32(r14 + 48u)) <= 0) {
            st32(r14 + 48u, 0x0007C000u);
        }
        c.r[4] = r14;
        native_jsr(c, 0x06050526u, P83_3_FUNC_06018AE0);
        c.r[4] = r14;
        native_tail_jmp(c, P83_3_FUNC_0601C0B4);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06050536u, P83_3_FUNC_06052984);
    c.r[4] = r14;
    native_jsr(c, 0x0605053Au, P83_3_FUNC_060189E2);
    if (c.r[0] == 2u || c.r[0] == 4u) {
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P83_3_ADDR_06085E34;
        native_tail_jmp(c, P83_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06067AD0`.
inline void native_06067AD0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x06067AEEu, P83_3_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x06067AF2u, P83_3_FUNC_06067A0E);
        if (ld16(r13) == 0u) {
            c.r[4] = r14; c.r[5] = 91u; c.r[6] = 30u;
            native_tail_jmp(c, P83_3_FUNC_06013924);
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06067B0Eu, P83_3_FUNC_060677E0);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = (ld16(r13) != 0u) ? 4u : 6u;
        c.r[6] = P83_3_ADDR_06086300;
        native_tail_jmp(c, P83_3_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P83_3_FUNC_0600E380);
    }
}

} // namespace thor::probe
