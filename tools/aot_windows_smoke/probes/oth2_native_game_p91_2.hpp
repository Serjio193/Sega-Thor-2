#pragma once
/**
 * @file oth2_native_game_p91_2.hpp
 * @brief Direct-call native overrides for P91 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603971A`, `0x06038FE4`, `0x0603688E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p91_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603971A`.
inline void native_0603971A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t target_w = (static_cast<uint32_t>(ld8(r12 + 4u)) & 1u) + 22u;
        if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 76u)))) != target_w) {
            c.r[4] = r14; c.r[5] = target_w;
            native_jsr(c, 0x06039778u, P91_2_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = 137u; c.r[6] = 30u;
        native_jsr(c, 0x06039784u, P91_2_FUNC_06013924);
        st16(r14 + 0x0080u, static_cast<uint16_t>(p91_2_timer_34_sub(ld8(r14 + 97u), ld8(r12 + 4u))));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060397AAu, P91_2_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        c.r[4] = r14; c.r[5] = 17u; c.r[6] = P91_2_ADDR_0608585C;
        native_tail_jmp(c, P91_2_FUNC_0601BF98);
        return;
    }
    st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
}

/// @brief Native override for `0x06038FE4`.
inline void native_06038FE4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(ld8(d4_ptr + 4u)) & 1u) + 24u;
        c.r[4] = r14;
        native_jsr(c, 0x06039016u, P91_2_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 95u; c.r[6] = 30u;
        native_jsr(c, 0x06039020u, P91_2_FUNC_06013924);
        c.r[4] = r14;
        native_tail_jmp(c, P91_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06039036u, P91_2_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x06039044u, P91_2_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if ((ld8(r14 + 5u) & 2u) != 0u) {
                st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            }
            return;
        case 1u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P91_2_ADDR_0608585C;
            native_jsr(c, 0x0603907Eu, P91_2_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = P91_2_ADDR_0608585C;
            native_jsr(c, 0x0603907Eu, P91_2_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 22u; c.r[6] = P91_2_ADDR_0608585C;
            native_jsr(c, 0x0603908Au, P91_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0603688E`.
inline void native_0603688E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r11 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 19u;
        native_jsr(c, 0x060368ACu, P91_2_FUNC_0600B1E6);
        c.r[4] = r14;
        native_tail_jmp(c, P91_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060368C0u, P91_2_FUNC_06036066);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x060368CEu, P91_2_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(ld16(r14 + 82u)) != 4) return;
            [[fallthrough]];
        case 5u: {
            st16(r14 + 82u, 4u);
            st16(r14 + 80u, 2u);
            const uint32_t tgt = ld32(r11 + 4u);
            if (tgt == 0u) return;
            c.r[4] = r14; c.r[5] = tgt; c.r[6] = 0x00E7u;
            native_jsr(c, 0x06036912u, P91_2_FUNC_06019492);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 11u; c.r[6] = P91_2_ADDR_060857BC;
                native_jsr(c, 0x0603691Eu, P91_2_FUNC_0601BF98);
            }
            return;
        }
        case 1u:
            c.r[4] = r14; c.r[5] = 17u; c.r[6] = P91_2_ADDR_060857BC;
            native_jsr(c, 0x0603695Au, P91_2_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
        case 6u:
            c.r[4] = r14; c.r[5] = 18u; c.r[6] = P91_2_ADDR_060857BC;
            native_jsr(c, 0x0603695Au, P91_2_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 36u; c.r[6] = P91_2_ADDR_060857BC;
            native_jsr(c, 0x0603695Au, P91_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
