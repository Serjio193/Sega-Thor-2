#pragma once
/**
 * @file oth2_native_game_p87_5.hpp
 * @brief Direct-call native overrides for P87 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06054000`, `0x060328D0`, `0x0605059A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p87_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06054000`.
inline void native_06054000(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 80u;
        native_jsr(c, 0x0605401Cu, P87_5_FUNC_0600B1E6);
        st8(r14 + 92u, 0u);
        st16(r14 + 2u, 4u);
        st8(r14 + 95u, 3u);
        st8(r14 + 94u, 0x88u);
        c.r[4] = r14; c.r[5] = 45u;
        native_jsr(c, 0x0605403Au, P87_5_FUNC_06017010);
        st8(r14 + 6u, ld8(r14 + 6u) & 0xEFu);
        st8(r14 + 7u, 13u);
        st8(r13 + 19u, 0u);
        st16(r14 + 128u, 60u);
        return;
    }
    c.r[4] = r14; c.r[5] = ld32(r13);
    native_jsr(c, 0x06054058u, P87_5_FUNC_06053BFA);
    c.r[4] = r14;
    native_jsr(c, 0x0605405Cu, P87_5_FUNC_06053E78);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = ld32(r13);
    native_jsr(c, 0x06054066u, P87_5_FUNC_06053C10);
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P87_5_ADDR_06085EE0;
        native_jsr(c, 0x0605407Eu, P87_5_FUNC_0601BF98);
    }
    c.r[4] = r14; c.r[5] = 2u;
    native_tail_jmp(c, P87_5_FUNC_06052BD2);
}

/// @brief Native override for `0x060328D0`.
inline void native_060328D0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 19u;
        native_jsr(c, 0x060328F0u, P87_5_FUNC_0600B1E6);
        c.r[4] = r14;
        native_tail_jmp(c, P87_5_FUNC_06018AE0);
        return;
    }
    uint16_t r13 = 0u;
    c.r[4] = r14;
    native_jsr(c, 0x06032906u, P87_5_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 1u) {
        c.r[4] = ld32(r3_ptr + 12u);
        native_jsr(c, 0x0603292Au, P87_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_tail_jmp(c, P87_5_FUNC_0600E380);
        }
        return;
    }
    uint32_t r5 = c.r[4];
    if (st == 5u) r5 = 21u;
    else if (st == 2u || st == 4u) { r5 = 0u; r13 = 18u; }
    else if (st == 3u) r5 = 11u;
    c.r[4] = r14; c.r[5] = r5; c.r[6] = P87_5_ADDR_060856EC;
    native_jsr(c, 0x06032956u, P87_5_FUNC_0601BF98);
    st16(r14 + 0x0080u, r13);
}

/// @brief Native override for `0x0605059A`.
inline void native_0605059A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 9u;
        native_jsr(c, 0x060505B8u, P87_5_FUNC_0600B1E6);
        st16(r14 + 124u, static_cast<uint16_t>(ld16(r3_ptr + 4u) + 0xFFF0u));
        st16(r14 + 128u, p87_5_timer_40_minus_2x(ld8(r14 + 97u)));
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val > 0) return;
    uint32_t r5 = 11u;
    if (ld16(r14 + 114u) != 0u) {
        if (ld8(r14 + 97u) >= 4u) {
            native_jsr(c, 0x06050600u, P87_5_FUNC_06009F44);
            const uint32_t rng = c.r[0] & 15u;
            const uint32_t thresh = static_cast<uint32_t>(ld8(r14 + 97u)) + 2u;
            r5 = (rng <= thresh) ? 12u : 10u;
        } else {
            r5 = 10u;
        }
    }
    c.r[4] = r14; c.r[5] = r5; c.r[6] = P87_5_ADDR_06085E34;
    native_tail_jmp(c, P87_5_FUNC_0601BF98);
}

} // namespace thor::probe
