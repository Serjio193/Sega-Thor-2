#pragma once
/**
 * @file oth2_native_game_p84_4.hpp
 * @brief Direct-call native overrides for P84 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605BB52`, `0x0606B870`, `0x0603BD66`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p84_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605BB52`.
inline void native_0605BB52(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r4_ptr = r14 + 0x00D4u;
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val < 0) {
        st32(r14 + 48u, 0u);
        st32(r14 + 68u, 0u);
        st32(r14 + 64u, 0u);
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P84_4_FUNC_0605D4C8);
        return;
    }
    st16(r4_ptr + 32u, p84_4_dec_clamp0(ld16(r4_ptr + 32u)));
    const uint32_t r6 = ld32(r14 + 0x00C8u);
    if (r6 == P84_4_ADDR_06088D14 || r6 == P84_4_ADDR_06088D14 + 0x0114u) {
        st16(r14 + 76u, static_cast<uint16_t>(ld16(r4_ptr + 20u) + 30u));
        st16(r14 + 126u, 7u);
        c.r[4] = r14; c.r[5] = 74u; c.r[6] = 32u;
        native_jsr(c, 0x0605BBD6u, P84_4_FUNC_06013924);
    }
    if ((ld16(P84_4_ADDR_06088B0A) & 31u) == 0u) {
        c.r[4] = r14;
        native_tail_jmp(c, P84_4_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x0606B870`.
inline void native_0606B870(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x0606B88Cu, P84_4_FUNC_0600B1E6);
        st16(r14 + 0x0080u, ld16(r13));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606B898u, P84_4_FUNC_0606BA7E);
    if (c.r[0] != 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
    native_jsr(c, 0x0606B8A4u, P84_4_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P84_4_ADDR_06086494;
        native_tail_jmp(c, P84_4_FUNC_0601BF98);
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P84_4_ADDR_06086494;
        native_tail_jmp(c, P84_4_FUNC_0601BF98);
        return;
    }
    if (r3_val <= 40 && ld16(r14 + 76u) != 1u) {
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P84_4_FUNC_0600B1E6);
    }
}

/// @brief Native override for `0x0603BD66`.
inline void native_0603BD66(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r4_in = c.r[4];
    if (static_cast<int16_t>(ld16(r4_in + 0x0080u)) < 0) {
        st8(r4_in + 95u, 0u);
        st8(r4_in + 7u, ((ld8(r4_in + 7u) & 0xFEu) | 16u) & 0xF7u);
        return;
    }
    const uint32_t r1_12 = ld32(r4_in + 12u);
    if (r1_12 != 0u && ld32(r4_in + 0x00C8u) == 0u) {
        if (static_cast<int16_t>(ld16(r4_in + 82u)) >= 20) {
            st16(r4_in + 82u, 20u);
            st16(r4_in + 80u, 2u);
        }
        return;
    }
    if (r1_12 == 0u && static_cast<int32_t>(ld32(r4_in + 0x00BCu)) < 0) {
        c.r[4] = r4_in; c.r[5] = 6u; c.r[6] = P84_4_ADDR_06085938;
        native_tail_jmp(c, P84_4_FUNC_0601BF98);
        return;
    }
    if ((ld8(r4_in + 5u) & 1u) != 0u) {
        c.r[4] = r4_in; c.r[5] = 4u; c.r[6] = P84_4_ADDR_06085938;
        native_tail_jmp(c, P84_4_FUNC_0601BF98);
        return;
    }
    if (ld16(r4_in + 82u) == 20u) {
        st16(r4_in + 82u, 20u);
        st16(r4_in + 80u, 1u);
    }
}

} // namespace thor::probe
