#pragma once
/**
 * @file oth2_native_game_p87_4.hpp
 * @brief Direct-call native overrides for P87 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603269C`, `0x0606A56C`, `0x06042BF0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p87_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603269C`.
inline void native_0603269C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 13u;
        native_jsr(c, 0x060326B8u, P87_4_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        st32(r13 + 8u, 0x00014000u);
        return;
    }
    if (ld32(r13 + 8u) != 0u) {
        c.r[4] = ld32(r13 + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
        native_jsr(c, 0x060326D4u, P87_4_FUNC_06004076);
        c.r[4] = r14; c.r[5] = c.r[0];
        native_jsr(c, 0x060326DCu, P87_4_FUNC_0601980E);
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        st32(r13 + 8u, p87_4_dec_clamp0(ld32(r13 + 8u)));
    }
    if (ld16(r14 + 0x0080u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 1u;
        native_tail_jmp(c, P87_4_FUNC_0601A854);
    } else if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 128u, 60u);
    }
}

/// @brief Native override for `0x0606A56C`.
inline void native_0606A56C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A4u; c.r[6] = 32u;
        native_tail_jmp(c, P87_4_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
        native_jsr(c, 0x0606A5A4u, P87_4_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_jsr(c, 0x0606A5B0u, P87_4_FUNC_0601A7C0);
            c.r[4] = r14;
            native_tail_jmp(c, P87_4_FUNC_060699A4);
            return;
        }
        st8(r14 + 94u, 0x80u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_4_ADDR_06086428;
        native_jsr(c, 0x0606A5CAu, P87_4_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606A5DEu, P87_4_FUNC_0601A94A);
    c.r[4] = r14;
    native_jsr(c, 0x0606A5E4u, P87_4_FUNC_06018090);
    const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
    const uint32_t target = ld32(P87_4_ADDR_06086428 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06042BF0`.
inline void native_06042BF0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 40u;
        native_jsr(c, 0x06042C0Eu, P87_4_FUNC_0600B1E6);
        st8(r14 + 7u, (ld8(r14 + 7u) | 16u) & 0xDFu);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06042C22u, P87_4_FUNC_06041B44);
    if (c.r[0] != 0u) return;
    if (ld16(r14 + 82u) == 8u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 156u; c.r[6] = 30u;
        native_tail_jmp(c, P87_4_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
    st8(r3_ptr + 4u, ld8(r3_ptr + 4u) | 1u);
    if (ld8(r14 + 97u) > 5u) {
        c.r[4] = r14;
        native_jsr(c, 0x06042C8Cu, P87_4_FUNC_0604336E);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_4_ADDR_06085A70;
    native_tail_jmp(c, P87_4_FUNC_0601BF98);
}

} // namespace thor::probe
