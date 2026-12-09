#pragma once
/**
 * @file oth2_native_game_p85_3.hpp
 * @brief Direct-call native overrides for P85 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06042306`, `0x06032F56`, `0x06058F40`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p85_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06042306`.
inline void native_06042306(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        c.r[5] = (ld8(r2_ptr + 4u) & 1u) + 32u;
        native_tail_jmp(c, P85_3_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06042338u, P85_3_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x06042340u, P85_3_FUNC_06041B44);
    if (c.r[0] != 0u) return;
    if (ld16(r14 + 82u) == 4u && (ld8(r14 + 5u) & 4u) != 0u) {
        st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    if (ld8(r14 + 97u) > 4u) {
        c.r[4] = r14;
        native_jsr(c, 0x06042372u, P85_3_FUNC_0604336E);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P85_3_ADDR_06085A70;
    native_tail_jmp(c, P85_3_FUNC_0601BF98);
}

/// @brief Native override for `0x06032F56`.
inline void native_06032F56(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 14u;
        native_jsr(c, 0x06032F72u, P85_3_FUNC_0600B1E6);
        st16(r13 + 24u, 13u);
        st16(r13 + 26u, 0u);
        st16(r14 + 128u, 16u);
        return;
    }
    if (ld16(r13 + 26u) == 0u) {
        if (ld16(r14 + 82u) != 8u) return;
        if (ld16(r14 + 0x0080u) == 0u) {
            if ((ld16(P85_3_ADDR_06088B0A) & 15u) == 0u) {
                c.r[4] = r14;
                native_jsr(c, 0x06032FCAu, P85_3_FUNC_06033004);
                if (c.r[0] == 0u) st16(r13 + 26u, 1u);
            }
        } else {
            st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) - 1u));
        }
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P85_3_ADDR_060856EC;
        native_tail_jmp(c, P85_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06058F40`.
inline void native_06058F40(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 13u;
        native_tail_jmp(c, P85_3_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06058F88u, P85_3_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P85_3_ADDR_06085F40;
        native_jsr(c, 0x06058F9Cu, P85_3_FUNC_0601BF98);
        st16(r3_ptr + 18u, p85_3_offset_10_minus(ld8(r14 + 97u)));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 4) {
        c.r[4] = r14;
        native_jsr(c, 0x06058FBAu, P85_3_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (ld16(r14 + 82u) == 0u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 30u;
        native_jsr(c, 0x06058FD6u, P85_3_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 0u;
    native_tail_jmp(c, P85_3_FUNC_0600E380);
}

} // namespace thor::probe
