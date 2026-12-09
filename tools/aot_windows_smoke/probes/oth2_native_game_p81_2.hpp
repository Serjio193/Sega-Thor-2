#pragma once
/**
 * @file oth2_native_game_p81_2.hpp
 * @brief Direct-call native overrides for P81 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B3C0`, `0x06066984`, `0x060372F0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p81_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606B3C0`.
inline void native_0606B3C0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x0606B3D6u, P81_2_FUNC_0600B1E6);
        st8(r14 + 95u, 6u);
        c.r[4] = r14; c.r[5] = 0x00D8u; c.r[6] = 32u;
        native_tail_jmp(c, P81_2_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606B3EEu, P81_2_FUNC_0606B124);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P81_2_ADDR_06086470;
        native_tail_jmp(c, P81_2_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 48 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 58u; c.r[6] = 30u;
        native_jsr(c, 0x0606B41Eu, P81_2_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 0u;
    native_tail_jmp(c, P81_2_FUNC_0600E380);
}

/// @brief Native override for `0x06066984`.
inline void native_06066984(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        st8(r14 + 5u, ld8(r14 + 5u) & 0xF7u);
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x060669A0u, P81_2_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 0x94u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x060669AEu, P81_2_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 142u; c.r[6] = 30u;
        native_jsr(c, 0x060669BAu, P81_2_FUNC_06013924);
        c.r[4] = r14;
        native_tail_jmp(c, P81_2_FUNC_0606599E);
        return;
    }
    if (ld16(r14 + 120u) == 0u) {
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            if (ld32(P81_2_ADDR_06088AF8) == r14) {
                st16(P81_2_ADDR_06088AFC, 0u);
            }
            st16(r14, 0u);
        }
    } else {
        c.r[4] = r14;
        native_tail_jmp(c, P81_2_FUNC_06065610);
    }
}

/// @brief Native override for `0x060372F0`.
inline void native_060372F0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 28u;
        native_jsr(c, 0x06037306u, P81_2_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 0x80u);
        c.r[4] = r14;
        native_tail_jmp(c, P81_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06037338u, P81_2_FUNC_06036B00);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06037342u, P81_2_FUNC_06018AFE);
    const uint32_t m = c.r[0];
    if (m == 0u || m == 1u) {
        c.r[4] = r14; c.r[5] = 3u;
        native_tail_jmp(c, P81_2_FUNC_0600E380);
    } else {
        const int32_t p = p81_2_mode_param_372f0(m);
        if (p >= 0) {
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(p); c.r[6] = P81_2_ADDR_060857BC;
            native_tail_jmp(c, P81_2_FUNC_0601BF98);
        }
    }
}

} // namespace thor::probe
