#pragma once
/**
 * @file oth2_native_game_p93_2.hpp
 * @brief Direct-call native overrides for P93 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039B84`, `0x060536FE`, `0x06034100`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p93_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06039B84`.
inline void native_06039B84(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = ((ld8(r13 + 4u) & 1u) != 0u) ? 37u : 36u;
        native_jsr(c, 0x06039BD6u, P93_2_FUNC_0600B1E6);
        if (static_cast<int32_t>(ld32(r14 + 48u)) > 0) {
            st32(r14 + 48u, 0u);
        }
        st8(r14 + 7u, ld8(r14 + 7u) & 223u);
        st16(r14 + 0x008Au, 0u);
        st16(r14 + 106u, 0u);
        st8(r14 + 5u, ld8(r14 + 5u) & 247u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2;
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        native_jsr(c, 0x06039C06u, P93_2_FUNC_0601B1BA);
        st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06039C10u, P93_2_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int32_t>(ld32(r14 + 0x00BCu)) < 0) {
        c.r[4] = r14; c.r[5] = 22u; c.r[6] = P93_2_ADDR_0608585C;
        native_tail_jmp(c, P93_2_FUNC_0601BF98);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_tail_jmp(c, P93_2_FUNC_06038290);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 20) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x060536FE`.
inline void native_060536FE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r12 = ld32(r13);
        const int32_t b18 = static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 18u)));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(b18 * 5 + 41);
        native_jsr(c, 0x0605372Au, P93_2_FUNC_0600B1E6);
        st16(r13 + 28u, ld16(r12 + 16u));
        st16(r13 + 30u, ld16(r12 + 20u));
        const int32_t half = p93_2_half_trunc_zero(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 36u))));
        st16(r13 + 32u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 24u)) + half));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06053768u, P93_2_FUNC_06053AB8);
    c.r[4] = r14;
    native_jsr(c, 0x0605376Cu, P93_2_FUNC_06052C88);
    if (c.r[0] != 0u) {
        return;
    }
    const uint32_t b97 = ld8(r14 + 97u);
    c.r[4] = r14;
    c.r[5] = 0x0348u + (b97 << 4);
    c.r[6] = b97 + 83u;
    native_jsr(c, 0x0605378Au, P93_2_FUNC_06053350);
    c.r[4] = r14; c.r[5] = 0x0090u;
    native_jsr(c, 0x06053790u, P93_2_FUNC_0605320A);
    bool take_hit = (c.r[0] != 0u);
    if (!take_hit) {
        c.r[4] = r14;
        native_jsr(c, 0x06053798u, P93_2_FUNC_0605366A);
        take_hit = (c.r[0] != 0u);
    }
    if (take_hit) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P93_2_ADDR_06085EE0;
        native_tail_jmp(c, P93_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060537B4u, P93_2_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 41u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 12u))));
    native_jsr(c, 0x060537BEu, P93_2_FUNC_060532FC);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 18u))) + 19);
    native_tail_jmp(c, P93_2_FUNC_06052BD2);
}

/// @brief Native override for `0x06034100`.
inline void native_06034100(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = P93_2_ADDR_06085788;
    const int8_t b30 = static_cast<int8_t>(ld8(r14 + 30u));
    if (b30 == 0) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(r12 + idx));
        return;
    }
    const int32_t w88 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u)));
    st16(r13 + 20u, static_cast<uint16_t>(w88 - p93_2_half_trunc_zero(w88 - 256)));
    st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(ld8(r14 + 97u)) << 5) + 0x0100u));
    if (b30 == 3) {
        const int16_t w24 = static_cast<int16_t>(ld16(r14 + 24u));
        c.r[4] = r14;
        native_jsr(c, 0x06034156u, P93_2_FUNC_0600E1E4);
        if (static_cast<int16_t>(c.r[0]) == w24) {
            c.r[4] = r14; c.r[5] = 32u;
            native_jsr(c, 0x06034164u, P93_2_FUNC_0601BF08);
        }
        st32(r13 + 16u, 0u);
        st32(r13 + 8u, 0u);
        st32(r13 + 4u, 0u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x06034174u, P93_2_FUNC_0601B1BA);
        st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = r12;
        native_jsr(c, 0x06034182u, P93_2_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r12;
        native_jsr(c, 0x06034190u, P93_2_FUNC_0601BF98);
        st16(r14 + 0x0080u, (b30 == 1) ? 0x00B4u : 10u);
    }
    st8(r14 + 30u, 0u);
}

} // namespace thor::probe
