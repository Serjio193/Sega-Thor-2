#pragma once
/**
 * @file oth2_native_game_p105_4.hpp
 * @brief Direct-call native override for P105 Packet 4 (`0x0605E4F4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605E4F4` (1325 insns total across this file and `p105_4b`/`p105_4c`).
 */

#include <cstdint>

#include "oth2_native_game_p105_4b.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605E4F4` (entity AI/state machine dispatcher).
/// @details Entry expects `r4` (entity pointer). Clears `r13 + 26`, handles active-state
///          guards (`0x060917B6`/`0x060917C0`, `0x06060DC2`, `0x06060E62`, `r13 + 14`
///          tail-jump to `0x06013924`, and `r13 + 38` decay), then dispatches states
///          `0..6` via `0x0605EECA`, `0x0605EEA4`, `0x0605E7EC`, `0x0605E91C`,
///          `0x0605ED94`, `0x0605EB7C`, and `0x0605E676`.
inline void native_0605E4F4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    st16(r13 + 26u, 0u);

    if (ld16(r13 + 24u) != 0u) {
        if (ld8(P105_4_ADDR_060917B6) != 0u || ld8(P105_4_ADDR_060917C0) != 0u) {
            if (static_cast<int16_t>(ld16(r13 + 24u)) == 4) {
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
                st16(r14 + 126u, 3u);
                st16(r14 + 76u, 14u);
                st8(r14 + 93u, 52u);
                st32(r14 + 48u, 0u);
                st16(r14 + 128u, 30u);
            } else {
                st16(r13 + 24u, 0u);
                st16(r13 + 28u, 0u);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            }
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }

        if (static_cast<int16_t>(ld16(r13 + 24u)) != 4) {
            c.r[4] = r14;
            native_jsr(c, 0x0605E560u, P105_4_FUNC_06060DC2);
            if (ld16(r13 + 26u) != 0u) {
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                return;
            }
        }

        if (ld16(r13 + 18u) != 0u) {
            c.r[4] = r14;
            native_jsr(c, 0x0605E576u, P105_4_FUNC_06060E62);
            const int16_t t20 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))) - 1);
            st16(r13 + 20u, static_cast<uint16_t>(t20));
            if (t20 < 0) {
                st16(r14 + 76u, 30u);
                st16(r14 + 126u, 10u);
                st16(r13 + 20u, 240u);
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                return;
            }
        }

        if (ld16(r13 + 26u) == 0u && static_cast<int16_t>(ld16(r13 + 14u)) > 0) {
            st16(r14 + 76u, 22u);
            st16(r14 + 126u, 0u);
            c.r[4] = r14;
            c.r[5] = 0x00AAu;
            c.r[6] = 32u;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P105_4_FUNC_06013924);
            return;
        }

        if ((ld16(P105_4_ADDR_06088B0A) & 31u) == 0u && ld16(r13 + 38u) != 0u) {
            st16(r13 + 38u, static_cast<uint16_t>(ld16(r13 + 38u) - 1u));
        }
    }

    if (ld16(r13 + 26u) == 0u) {
        const int16_t state = static_cast<int16_t>(ld16(r13 + 24u));
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        switch (state) {
            case 0: native_0605EECA(c); return;
            case 1: native_0605EEA4(c); return;
            case 2: native_0605E7EC(c); return;
            case 3: native_0605E91C(c); return;
            case 4: native_0605ED94(c); return;
            case 5: native_0605EB7C(c); return;
            case 6: native_0605E676(c); return;
            default: return;
        }
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
