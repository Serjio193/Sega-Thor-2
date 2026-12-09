#pragma once
/**
 * @file oth2_native_game_p101_5.hpp
 * @brief Direct-call native override for Batch P101 Packet-5 (`0x06007AB4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06007AB4` (delegates internal sprite builder `0x06007BF0` to `oth2_native_game_p78_2.hpp`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p101_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06007AB4` (entity update + sprite/VDP1 submission dispatcher).
inline void native_06007AB4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const int16_t state = static_cast<int16_t>(ld16(r14));

    // State 3: direct tail-jump to `0x06007BF0`.
    if (state == 3) {
        c.r[4] = r14;
        native_06007BF0(c);
        return;
    }

    // State 2: stitch deferred VDP1 command chain, emit sprite, reset pointers.
    if (state == 2) {
        constexpr uint32_t r11 = P101_5_ADDR_06093214;
        constexpr uint32_t r12 = P101_5_ADDR_0609320C;
        constexpr uint32_t r13 = P101_5_ADDR_06093210;
        const uint32_t head = ld32(r13);
        if (head != 0u) {
            const uint32_t p12 = ld32(r12);
            st16(p12 - 32u, ld16(p12 - 32u) | 0x1000u);
            st16(p12 - 30u, p101_5_vdp1_link_index(head, P101_5_ADDR_06097A70));
            const uint32_t p11 = ld32(r11);
            st16(p11 + 0u, ld16(p11 + 0u) | 0x1000u);
            st16(p11 + 2u, p101_5_vdp1_link_index(p12, P101_5_ADDR_06097A70));
        }
        c.r[4] = r14;
        native_06007BF0(c);
        st32(r12, ld32(P101_5_ADDR_0609650C));
        st32(r13, 0u);
        st32(r11, 0u);
        return;
    }

    // General entity update path.
    c.r[4] = r14;
    native_jsr(c, 0x06007B4Eu, P101_5_FUNC_06008E78);
    const uint32_t cb_b0 = ld32(r14 + 0x00B0u);
    if (cb_b0 != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06007B5Eu, cb_b0);
    }

    const int16_t cur_state = static_cast<int16_t>(ld16(r14));
    const int8_t flags_28 = static_cast<int8_t>(ld8(r14 + 28u));
    if (cur_state == 1) {
        const bool skip_pause =
            (static_cast<int16_t>(ld16(P101_5_ADDR_060917B0)) != 0 &&
             (static_cast<int16_t>(ld16(P101_5_ADDR_06088B0A)) & 1) == 0);
        if (!skip_pause && (flags_28 & 16) == 0) {
            const uint32_t player_base = P101_5_ADDR_06088D14;
            if (player_base + 0x0114u == r14) {
                if (ld32(P101_5_ADDR_0609BA88) != ld32(player_base + 0x0098u)) {
                    c.r[4] = r14;
                    native_06007BF0(c);
                }
            } else {
                c.r[4] = r14;
                native_06007BF0(c);
            }
        }
    } else {
        if ((flags_28 & 16) == 0 || static_cast<int8_t>(ld8(P101_5_ADDR_060917C2)) != 0) {
            c.r[4] = r14;
            native_06007BF0(c);
        }
    }

    const uint32_t cb_b4 = ld32(r14 + 0x00B4u);
    if (cb_b4 != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06007BC8u, cb_b4);
    }
    if (static_cast<int16_t>(ld16(r14)) == 11) {
        c.r[4] = r14;
        native_jsr(c, 0x06007BD4u, P101_5_FUNC_060094D8);
    }
    c.r[4] = r14;
    native_tail_jmp(c, P101_5_FUNC_06008FDC);
}

} // namespace thor::probe
