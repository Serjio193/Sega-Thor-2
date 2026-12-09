#pragma once
/**
 * @file oth2_native_game_p91_4.hpp
 * @brief Direct-call native overrides for P91 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060583FA`, `0x060438FA`, `0x0601E02C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p91_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060583FA`.
inline void native_060583FA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u));
    if (w80 < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06058410u, P91_4_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        st16(r14 + 128u, 60u);
        return;
    }
    if (static_cast<int8_t>(ld8(P91_4_ADDR_060917B6)) == 0) {
        uint32_t r5 = p91_4_gt1_flag(w80);
        if (w80 <= 1) {
            if (w80 != 0 && (ld8(r14 + 5u) & 1u) == 0u) return;
            st8(r14 + 6u, ld8(r14 + 6u) & 191u);
            st8(r14 + 5u, ld8(r14 + 5u) & 247u);
            r5 = 0u;
        }
        c.r[4] = r14; c.r[5] = r5; c.r[6] = P91_4_ADDR_06085F40;
        native_tail_jmp(c, P91_4_FUNC_0601BF98);
        return;
    }
    if (w80 > 1) {
        const int16_t dec = static_cast<int16_t>(w80 - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        if (dec == 1) {
            c.r[4] = r14; c.r[5] = 2u;
            native_tail_jmp(c, P91_4_FUNC_0600B1E6);
        }
        return;
    }
    if (w80 != 0 && (ld8(r14 + 5u) & 1u) != 0u) {
        st8(r14 + 6u, ld8(r14 + 6u) | 64u);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
    }
}

/// @brief Native override for `0x060438FA`.
inline void native_060438FA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t target_w = (static_cast<uint32_t>(ld8(r13 + 4u)) & 1u) + 2u;
        if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 76u)))) == target_w) {
            return;
        }
        c.r[4] = r14; c.r[5] = target_w;
        native_tail_jmp(c, P91_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06043950u, P91_4_FUNC_060417AC); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06043958u, P91_4_FUNC_060437CE); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06043962u, P91_4_FUNC_06041AA6); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0604396Cu, P91_4_FUNC_06041EDC); if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u && ld16(r13 + 6u) == ld16(r13 + 16u)) {
        c.r[4] = r14; native_jsr(c, 0x06043986u, P91_4_FUNC_06041B6A);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P91_4_ADDR_06085A70;
        native_tail_jmp(c, P91_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x060439A2u, P91_4_FUNC_060426BC);
    c.r[4] = r14; native_jsr(c, 0x060439A8u, P91_4_FUNC_060426DC);
    c.r[4] = r14; native_jsr(c, 0x060439AEu, P91_4_FUNC_06041F38);
    if (ld32(r13) == 0u) {
        c.r[4] = r14; native_jsr(c, 0x060439BAu, P91_4_FUNC_06041C00);
    }
}

/// @brief Native override for `0x0601E02C`.
inline void native_0601E02C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_tail_jmp(c, P91_4_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        native_jsr(c, 0x0601E06Cu, P91_4_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 8u; c.r[5] = 21u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P91_4_ADDR_06088D14 + 16u))));
        c.r[7] = 0x0120u;
        native_jsr(c, 0x0601E082u, P91_4_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00019999u;
        native_jsr(c, 0x0601E096u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0x00008888u; c.r[7] = 0x00011111u;
        native_jsr(c, 0x0601E0A2u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x00011111u; c.r[7] = 0x00019999u;
        native_jsr(c, 0x0601E0ACu, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0xFFFF7778u; c.r[7] = 0x00011111u;
        native_jsr(c, 0x0601E0B6u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 7u; c.r[6] = 0xFFFEEEEFu; c.r[7] = 0x00019999u;
        native_jsr(c, 0x0601E0C0u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 8u; c.r[6] = 0u; c.r[7] = 0x00019999u;
        native_jsr(c, 0x0601E0CAu, P91_4_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 2u; c.r[5] = 76u; c.r[6] = 96u; c.r[7] = 7u;
        native_jsr(c, 0x0601E0DAu, P91_4_FUNC_0600C8AE);
        c.r[4] = 2u; c.r[5] = 32u; c.r[6] = 96u; c.r[7] = 7u;
        native_tail_jmp(c, P91_4_FUNC_0600C8AE);
    }
}

} // namespace thor::probe
