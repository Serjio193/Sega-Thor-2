#pragma once
/**
 * @file oth2_native_game_p84_3.hpp
 * @brief Direct-call native overrides for P84 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FE7C`, `0x0606A1E2`, `0x0603321C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p84_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603FE7C`.
inline void native_0603FE7C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 10u;
        native_jsr(c, 0x0603FE98u, P84_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P84_3_FUNC_0601CE06);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 12u; c.r[6] = P84_3_ADDR_060859F0;
        native_jsr(c, 0x0603FED8u, P84_3_FUNC_0601BF98);
        st16(r14 + 16u, ld16(r13 + 28u));
        st16(r14 + 20u, ld16(r13 + 30u));
        const uint16_t w32 = ld16(r13 + 32u);
        st16(r14 + 24u, w32);
        st16(r14 + 42u, w32);
        c.r[4] = r14;
        native_tail_jmp(c, P84_3_FUNC_0600DEDC);
        return;
    }
    if (ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P84_3_FUNC_0603EB1C;
        native_tail_jmp(c, P84_3_FUNC_0600E384);
    }
}

/// @brief Native override for `0x0606A1E2`.
inline void native_0606A1E2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 128u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x0606A1FEu, P84_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        if (static_cast<int8_t>(ld8(r14 + 99u)) <= 0) {
            st8(r14 + 99u, 1u);
        }
        return;
    }
    if (ld16(r14 + 0x0080u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0606A21Eu, P84_3_FUNC_0606A0EA);
        if (c.r[0] != 0u) return;
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P84_3_ADDR_06086410;
            native_tail_jmp(c, P84_3_FUNC_0601BF98);
        }
        return;
    }
    const int8_t b99 = static_cast<int8_t>(ld8(r14 + 99u) - 1);
    st8(r14 + 99u, static_cast<uint8_t>(b99));
    if (b99 > 0) {
        st16(r14 + 80u, 2u);
    } else {
        st8(r14 + 99u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
        st16(r14 + 0x0080u, 1u);
    }
}

/// @brief Native override for `0x0603321C`.
inline void native_0603321C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r4_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0) {
        if (static_cast<int16_t>(ld16(r4_ptr + 16u)) < 0x00F0) {
            st16(r4_ptr + 16u, static_cast<uint16_t>(ld16(r4_ptr + 16u) + 1u));
        }
        const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
        const uint32_t target = ld32(P84_3_ADDR_06085754 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        native_tail_jmp(c, target);
        return;
    }
    st8(r14 + 92u, 0u);
    st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(ld8(r14 + 97u)) << 5) + 0x0100u));
    const int16_t r5 = static_cast<int16_t>(ld16(r14 + 88u));
    st16(r4_ptr + 4u, static_cast<uint16_t>(p84_3_step_offset(r5)));
    st32(r4_ptr, 0u);
    st8(r14 + 7u, ld8(r14 + 7u) | 8u);
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P84_3_ADDR_06085754;
    native_jsr(c, 0x06033272u, P84_3_FUNC_0601BF98);
    st8(r14 + 30u, 0u);
}

} // namespace thor::probe
