#pragma once
/**
 * @file oth2_native_game_p86_5.hpp
 * @brief Direct-call native overrides for P86 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603C42E`, `0x06035426`, `0x0604CDD2`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p86_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603C42E`.
inline void native_0603C42E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        if (ld16(r14 + 76u) != 1u) {
            c.r[4] = r14; c.r[5] = 1u;
            native_jsr(c, 0x0603C452u, P86_5_FUNC_0600B1E6);
        }
        st32(r13, p86_5_clear_flags(ld32(r13)));
        st8(r14 + 7u, ld8(r14 + 7u) | 9u);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
        c.r[6] = ld32(r13 + 12u);
        native_tail_jmp(c, P86_5_FUNC_0601B6E2);
        return;
    }
    if (ld16(r14 + 82u) == 0u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 32u;
        native_jsr(c, 0x0603C48Au, P86_5_FUNC_06013924);
    }
    const int16_t r2_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r2_val));
    if (r2_val <= 0) {
        st32(r13, ld32(r13) | 3u);
    } else {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x06035426`.
inline void native_06035426(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        st8(r14 + 6u, ld8(r14 + 6u) | 64u);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        return;
    }
    const uint16_t st = ld16(r14 + 0x0080u);
    if (st == 0u) {
        c.r[4] = r14; c.r[5] = 200u; c.r[6] = 0x00B4u; c.r[7] = 0u;
        native_jsr(c, 0x06035482u, P86_5_FUNC_0601BBE8);
        if (c.r[0] != 0u) st16(r14 + 0x0080u, 1u);
    } else if (st == 1u) {
        st8(r14 + 6u, ld8(r14 + 6u) & 0xBFu);
        st8(r14 + 5u, ld8(r14 + 5u) & 0xF7u);
        st8(r14 + 7u, ld8(r14 + 7u) & 0xFEu);
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x060354AAu, P86_5_FUNC_0600B1E6);
        st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) + 1u));
    } else if (st == 2u && (ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P86_5_ADDR_060857BC;
        native_tail_jmp(c, P86_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0604CDD2`.
inline void native_0604CDD2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r12 = r13 + 0x00D4u;
    c.r[5] = 0u;
    native_jsr(c, 0x0604CDE6u, P86_5_FUNC_0600E380);
    st16(r13 + 0x0080u, static_cast<uint16_t>(ld16(r13 + 0x0080u) - 1u));
    if (ld16(r13 + 0x0080u) == 50u) {
        const uint32_t r14 = ld32(r12 + 8u);
        if (static_cast<int16_t>(ld16(r14)) == -1) {
            c.r[4] = r13; c.r[5] = r14;
            native_jsr(c, 0x0604CE04u, P86_5_FUNC_06019386);
            st8(r14 + 30u, 4u);
            st16(r14 + 38u, 16u);
            st16(r14 + 40u, 12u);
            st8(r14 + 6u, ld8(r14 + 6u) | 8u);
            st16(r14 + 0x008Au, 0u);
            st8(r14 + 95u, 0u);
            c.r[4] = r14; c.r[5] = 29u; c.r[6] = 72u;
            native_jsr(c, 0x0604CE30u, P86_5_FUNC_0600B204);
            st8(r14 + 7u, ld8(r14 + 7u) | 17u);
            c.r[4] = r13; c.r[5] = 124u; c.r[6] = 32u;
            native_jsr(c, 0x0604CE40u, P86_5_FUNC_06013924);
        }
    }
    if (ld16(r13 + 0x0080u) == 0u) {
        st16(r12 + 20u, 0x0168u);
        c.r[4] = r13;
        native_tail_jmp(c, P86_5_FUNC_0604A658);
    }
}

} // namespace thor::probe
