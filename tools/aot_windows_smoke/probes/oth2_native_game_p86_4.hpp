#pragma once
/**
 * @file oth2_native_game_p86_4.hpp
 * @brief Direct-call native overrides for P86 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601DBEC`, `0x06032818`, `0x0602EDEC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p86_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601DBEC`.
inline void native_0601DBEC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_jsr(c, 0x0601DC0Au, P86_4_FUNC_0600B70C);
        native_jsr(c, 0x0601DC10u, P86_4_FUNC_0600C97E);
        st8(P86_4_ADDR_06096A46, 0u);
    } else if (mode == 1u) {
        native_jsr(c, 0x0601DC1Eu, P86_4_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00011111u;
        native_jsr(c, 0x0601DC30u, P86_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x0000CCCCu;
        native_jsr(c, 0x0601DC3Cu, P86_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x0000CCCCu; c.r[7] = 0x0000CCCCu;
        native_jsr(c, 0x0601DC46u, P86_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0xFFFF3334u; c.r[7] = 0x0000CCCCu;
        native_jsr(c, 0x0601DC50u, P86_4_FUNC_0600C684);
    } else if (mode == 2u) {
        c.r[4] = 0u; c.r[5] = 36u; c.r[6] = 39u; c.r[7] = 0u;
        native_jsr(c, 0x0601DC60u, P86_4_FUNC_0600C8AE);
        c.r[4] = 0u; c.r[5] = 92u; c.r[6] = 39u; c.r[7] = 0u;
        native_tail_jmp(c, P86_4_FUNC_0600C8AE);
    }
}

/// @brief Native override for `0x06032818`.
inline void native_06032818(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 10u;
        native_jsr(c, 0x0603283Au, P86_4_FUNC_0600B1E6);
        c.r[4] = 0x00092000u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 6u))));
        native_jsr(c, 0x06032846u, P86_4_FUNC_06004076);
        st32(r14 + 48u, c.r[0]);
        c.r[4] = r14;
        native_tail_jmp(c, P86_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06032862u, P86_4_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 1u || st == 3u || st == 5u) {
        c.r[4] = r14; c.r[5] = p86_4_map_anim(st); c.r[6] = P86_4_ADDR_060856EC;
        native_jsr(c, 0x0603289Cu, P86_4_FUNC_0601BF98);
    } else if (st == 2u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P86_4_ADDR_060856EC;
        native_jsr(c, 0x0603288Cu, P86_4_FUNC_0601BF98);
        st16(r14 + 0x0080u, 18u);
    }
}

/// @brief Native override for `0x0602EDEC`.
inline void native_0602EDEC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    native_jsr(c, 0x0602EE00u, P86_4_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 2u) {
        if (ld16(r13) != 0u) {
            st32(r14 + 48u, 0x00080000u);
            c.r[4] = r14;
            native_jsr(c, 0x0602EE24u, P86_4_FUNC_06018AE0);
            st16(r13, 0u);
        } else {
            st16(r14 + 76u, 6u);
            st16(r14 + 78u, 6u);
            st16(r14 + 80u, 1u);
            st16(r14 + 82u, 4u);
        }
    } else if (st == 3u) {
        st16(r14 + 126u, 7u);
        st16(r14 + 76u, 23u);
    } else if (st == 5u) {
        st16(r14 + 126u, 11u);
        st16(r14 + 76u, 7u);
    } else if (st == 6u) {
        st32(r14 + 64u, 0u);
        st32(r14 + 68u, 0u);
        st16(r14 + 76u, 28u);
        c.r[4] = r14;
        native_tail_jmp(c, P86_4_FUNC_06018AE0);
    }
}

} // namespace thor::probe
