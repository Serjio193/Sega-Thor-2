#pragma once
/**
 * @file oth2_native_game_p87_2.hpp
 * @brief Direct-call native overrides for P87 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A944`, `0x060652E4`, `0x06040404`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p87_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605A944`.
inline void native_0605A944(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 23u;
        native_jsr(c, 0x0605A960u, P87_2_FUNC_0600B1E6);
        st8(r14 + 92u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) | 29u);
        st16(r14 + 128u, 60u);
        return;
    }
    const uint16_t w80 = ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        const int16_t r3_val = static_cast<int16_t>(w80 - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
        if (r3_val != 0) return;
        if (static_cast<int8_t>(ld8(P87_2_ADDR_060917B6)) == 0) {
            c.r[4] = 0u;
            native_jsr(c, 0x0605A99Au, P87_2_FUNC_06005CB6);
            st32(r13 + 12u, 0x00010000u);
        } else {
            st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) + 1u));
        }
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 24u)) >= 0x0280) {
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P87_2_FUNC_0601A7C0);
        return;
    }
    const uint32_t r1_new = ld32(r13 + 12u) + 0x6000u;
    st32(r13 + 12u, r1_new);
    st32(r14 + 52u, ld32(r14 + 52u) + r1_new);
}

/// @brief Native override for `0x060652E4`.
inline void native_060652E4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = P87_2_ADDR_06088F3C;
    const uint16_t a0 = static_cast<uint16_t>(c.r[4] & 0xFFFFu);
    const uint32_t a1 = c.r[5];
    const uint32_t a2 = c.r[6];
    const uint32_t a3 = c.r[7];
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(a0)) + 5);
    native_jsr(c, 0x060652FEu, P87_2_FUNC_060146A0);
    st16(r14 + 122u, 0x0A80u);
    st16(r14 + 124u, 0x0200u);
    const int32_t off = p87_2_table_offset(a0);
    st32(r14 + 0x0098u, P87_2_ADDR_060B3D18 + ld16(P87_2_ADDR_060861FC + static_cast<uint32_t>(off)));
    c.r[4] = r14;
    native_jsr(c, 0x0606532Au, P87_2_FUNC_060147D4);
    st8(r14 + 30u, 1u);
    st32(r14 + 16u, a1);
    st32(r14 + 20u, a2);
    st32(r14 + 24u, a3);
    st16(r14 + 42u, ld16(r14 + 24u));
    c.r[4] = r14;
    native_jsr(c, 0x0606534Au, P87_2_FUNC_0600DEDC);
    if (ld16(r14) == 8u && (ld32(r14 + 0x00BCu) & 0x80000000u) != 0u) {
        st16(r14, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606536Cu, P87_2_FUNC_060078F4);
    c.r[4] = r14;
    native_tail_jmp(c, P87_2_FUNC_060138AC);
}

/// @brief Native override for `0x06040404`.
inline void native_06040404(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int8_t b30 = static_cast<int8_t>(ld8(r14 + 30u));
    if (b30 != 0) {
        st16(r13 + 2u, ld16(r14 + 0x00D6u));
        st32(r13 + 8u, 0u);
        st32(r13 + 4u, 0u);
        st8(r13, (b30 >= 2) ? 1u : 0xFFu);
        st16(r13 + 38u, ld16(r14 + 24u));
        c.r[4] = r14; c.r[5] = (b30 == 3) ? 10u : 0u; c.r[6] = P87_2_ADDR_06085A3C;
        native_jsr(c, 0x06040456u, P87_2_FUNC_0601BF98);
        c.r[4] = r14;
        native_jsr(c, 0x0604045Au, P87_2_FUNC_0604049A);
        st16(r13 + 26u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(ld8(r14 + 97u)) << 5) + 0x0100u));
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604047Eu, P87_2_FUNC_0601CDD0);
    const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
    const uint32_t target = ld32(P87_2_ADDR_06085A3C + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

} // namespace thor::probe
