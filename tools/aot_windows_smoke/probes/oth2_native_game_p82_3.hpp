#pragma once
/**
 * @file oth2_native_game_p82_3.hpp
 * @brief Direct-call native overrides for P82 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060686E6`, `0x06051D3E`, `0x06034C62`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p82_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x060686E6`.
inline void native_060686E6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06068704u, P82_3_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x06068708u, P82_3_FUNC_0606885A);
        c.r[4] = r14; c.r[5] = 92u; c.r[6] = 30u;
        native_tail_jmp(c, P82_3_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606871Cu, P82_3_FUNC_060687E6);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P82_3_ADDR_060863A8;
        native_tail_jmp(c, P82_3_FUNC_0601BF98);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
    native_jsr(c, 0x06068736u, P82_3_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_3_ADDR_060863A8;
        native_tail_jmp(c, P82_3_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P82_3_FUNC_0600E380);
    }
}

/// @brief Native override for `0x06051D3E`.
inline void native_06051D3E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 32u;
        native_jsr(c, 0x06051D56u, P82_3_FUNC_0600B1E6);
        st8(r14 + 5u, ld8(r14 + 5u) & 0xF7u);
        st8(r14 + 6u, ld8(r14 + 6u) & 0xBFu);
        st8(r14 + 7u, (ld8(r14 + 7u) & 0xE7u) | 4u);
        st8(r14 + 92u, 0u);
        c.r[4] = r14; c.r[5] = 167u; c.r[6] = 64u;
        native_tail_jmp(c, P82_3_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        const uint32_t r13 = r14 + 0x00D4u;
        if (ld8(r13 + 12u) == 0u) {
            native_jsr(c, 0x06051DB6u, P82_3_FUNC_06014BDC);
            st8(r13 + 12u, 1u);
        }
        c.r[4] = r14; c.r[5] = 28u; c.r[6] = P82_3_ADDR_06085E34;
        native_jsr(c, 0x06051DC4u, P82_3_FUNC_0601BF98);
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_3_FUNC_06051ABC;
    native_tail_jmp(c, P82_3_FUNC_0600E384);
}

/// @brief Native override for `0x06034C62`.
inline void native_06034C62(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 6u;
        native_jsr(c, 0x06034C7Au, P82_3_FUNC_0600B1E6);
        st8(r14 + 7u, (ld8(r14 + 7u) | 1u) & 0xFBu);
        c.r[4] = r14;
        native_tail_jmp(c, P82_3_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06034C96u, P82_3_FUNC_060341EC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x06034CA0u, P82_3_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st != 2u && st != 3u && st != 4u) return;
    c.r[4] = r14;
    c.r[5] = p82_3_map_action(st, ld32(r14 + 0x00BCu));
    c.r[6] = P82_3_ADDR_06085788;
    native_tail_jmp(c, P82_3_FUNC_0601BF98);
}

} // namespace thor::probe
