#pragma once
/**
 * @file oth2_native_game_p93_1.hpp
 * @brief Direct-call native overrides for P93 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602E15C`, `0x0603237A`, `0x060260C4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p93_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602E15C`.
inline void native_0602E15C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t == 0) {
        if (ld16(r14 + 114u) == 0u) {
            st16(r14 + 126u, 10u);
            st16(r14 + 76u, 18u);
            st8(r14 + 92u, 0u);
            c.r[4] = r14; c.r[5] = 109u; c.r[6] = 32u;
            native_tail_jmp(c, P93_1_FUNC_06013924);
            return;
        }
        st16(r14 + 126u, 11u);
        st16(r14 + 76u, 7u);
        st8(r14 + 95u, 0u);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st8(r14 + 92u, static_cast<uint8_t>((ld8(r14 + 92u) + 1u) & 3u));
    }
    native_jsr(c, 0x0602E18Au, P93_1_FUNC_06009F44);
    const uint32_t rnd = c.r[0];
    const uint32_t dx = ((rnd & 0x80000000u) != 0u) ? 0x00010000u : 0xFFFF0000u;
    const uint32_t dy = ((rnd & 0x40000000u) != 0u) ? 0x0000DD70u : 0xFFFF2290u;
    st32(r14 + 56u, ld32(r14 + 56u) + dx);
    st32(r14 + 60u, ld32(r14 + 60u) + dy);
    c.r[4] = r14; c.r[5] = 1u;
    native_jsr(c, 0x0602E224u, P93_1_FUNC_0600E380);
    if ((ld16(P93_1_ADDR_06088B0A) & 15u) == 0u) {
        c.r[4] = r14; c.r[5] = 105u; c.r[6] = 32u;
        native_tail_jmp(c, P93_1_FUNC_06013924);
    }
}

/// @brief Native override for `0x0603237A`.
inline void native_0603237A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 7u;
        native_jsr(c, 0x0603239Au, P93_1_FUNC_0600B1E6);
        st8(r14 + 92u, ld8(r14 + 101u) ^ 2u);
        st8(r14 + 7u, ld8(r14 + 7u) & 247u);
        st8(r13, ld8(r13) & 253u);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) > 20) {
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P93_1_ADDR_060856EC;
            native_jsr(c, 0x06032426u, P93_1_FUNC_0601BF98);
            st16(r14 + 128u, p93_1_timer_30_sub_4x(ld8(r14 + 97u)));
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060323C8u, P93_1_FUNC_06018998);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(ld16(r14 + 82u)) == 20) {
                st16(r14 + 82u, 20u);
                st16(r14 + 80u, 2u);
            }
            return;
        case 1u:
            st16(r14 + 0x008Au, 0u);
            st16(r14 + 82u, 20u);
            st16(r14 + 80u, 1u);
            return;
        case 2u:
            st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P93_1_ADDR_060856EC;
            native_tail_jmp(c, P93_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x060260C4`.
inline void native_060260C4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t target = ld32(r13);
    const bool locked = (ld16(target) == 17u) &&
        (ld16(target + 16u) == ld16(r13 + 24u)) &&
        (ld16(target + 20u) == ld16(r13 + 26u));
    if (!locked) {
        native_jsr(c, 0x060260FEu, P93_1_FUNC_06018460);
        native_jsr(c, 0x06026104u, P93_1_FUNC_06009F44);
        st16(r13 + 38u, static_cast<uint16_t>((c.r[0] & 127u) + 0x0168u));
        c.r[4] = r14;
        native_tail_jmp(c, P93_1_FUNC_06024546);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 24u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 26u))));
    native_jsr(c, 0x06026128u, P93_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 20) {
        st16(r14 + 126u, 25u);
        st16(r14 + 76u, 16u);
        st16(r14 + 128u, 6u);
        return;
    }
    const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t == 0) {
        native_jsr(c, 0x06026170u, P93_1_FUNC_06018460);
        native_jsr(c, 0x06026176u, P93_1_FUNC_06009F44);
        st16(r13 + 38u, static_cast<uint16_t>((c.r[0] & 127u) + 0x0168u));
        c.r[4] = r14;
        native_tail_jmp(c, P93_1_FUNC_06024546);
        return;
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

} // namespace thor::probe
