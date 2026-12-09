#pragma once
/**
 * @file oth2_native_game_p87_1.hpp
 * @brief Direct-call native overrides for P87 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060582E8`, `0x06061270`, `0x06040336`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p87_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060582E8`.
inline void native_060582E8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06058300u, P87_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 0xFEu);
        st16(r14 + 128u, 10u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06058330u, P87_1_FUNC_06058294);
    const int16_t r2_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r2_val));
    if (r2_val > 0) return;
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r13 + 17u)) != 0) {
        if (ld32(P87_1_ADDR_06088AF8) == r14) {
            st16(P87_1_ADDR_06088AFC, 0u);
        }
        c.r[4] = static_cast<uint32_t>(ld8(r13 + 17u));
        native_jsr(c, 0x06058362u, P87_1_FUNC_06005CB6);
        st8(r13 + 17u, 0u);
        st16(r13 + 34u, 0xFFFFu);
    }
    c.r[4] = r14;
    c.r[5] = ((ld8(r13 + 16u) & 1u) != 0u) ? 4u : 2u;
    c.r[6] = P87_1_ADDR_06085F40;
    native_tail_jmp(c, P87_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06061270`.
inline void native_06061270(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const int8_t b30 = static_cast<int8_t>(ld8(r14 + 30u));
    if (b30 != 0) {
        const uint32_t r4_ptr = r14 + 0x00D4u;
        st16(r4_ptr + 4u, static_cast<uint16_t>(ld16(r14 + 124u) + 16u));
        uint16_t w14 = 1u;
        if (b30 == 1) {
            st8(r14 + 94u, 0x88u);
            st16(r4_ptr + 26u, 0u);
            st16(r4_ptr + 30u, 0xFFFFu);
            st16(r4_ptr + 32u, 0u);
            w14 = 0u;
        }
        st16(r4_ptr + 14u, w14);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_1_ADDR_06086130;
        native_jsr(c, 0x060612BEu, P87_1_FUNC_0601BF98);
        st8(r14 + 30u, 0u);
        return;
    }
    if ((ld16(r14 + 2u) & 4u) != 0u && ld16(r14 + 114u) != 0u) {
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        native_jsr(c, 0x060612DEu, P87_1_FUNC_06061A6C);
        st16(r2_ptr + 28u, static_cast<uint16_t>(c.r[0]));
    }
    const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
    const uint32_t target = ld32(P87_1_ADDR_06086130 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06040336`.
inline void native_06040336(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        if (ld16(r14 + 76u) != 17u) {
            c.r[4] = r14; c.r[5] = 17u;
            native_jsr(c, 0x0604035Eu, P87_1_FUNC_0600B1E6);
        }
        const uint8_t b92 = p87_1_xor2(ld8(r14 + 101u));
        st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        native_jsr(c, 0x06040374u, P87_1_FUNC_0601B1BA);
        st16(r3_ptr + 14u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 0x008Au, 0u);
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P87_1_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06040392u, P87_1_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x060403A2u, P87_1_FUNC_0601CE64);
        c.r[4] = r14;
        native_tail_jmp(c, P87_1_FUNC_0603EECC);
    } else {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P87_1_FUNC_0603EB1C;
        native_tail_jmp(c, P87_1_FUNC_0600E384);
    }
}

} // namespace thor::probe
