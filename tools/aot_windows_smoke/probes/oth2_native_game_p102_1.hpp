#pragma once
/**
 * @file oth2_native_game_p102_1.hpp
 * @brief Direct-call native overrides for P102 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06062736`, `0x06048534`, `0x0604AEB2`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p102_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06062736`.
/// @details Manages a countdown timer at `r14 + 0x0080`: initializes on negative,
///          decrements and runs `0x060628E4` while positive, or triggers `0x0601A7C0`
///          and `0x0601CB3E` (tail-calling `0x06013924` on non-zero return) on expiry.
inline void native_06062736(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 30u;
        native_jsr(c, 0x0606274Cu, P102_1_FUNC_0600B1E6);
        st16(r14 + 114u, 0u);
        c.r[4] = r14;
        native_jsr(c, 0x06062756u, P102_1_FUNC_060627BE);
        st16(r14 + 0x0080u, 0x012Cu);
        return;
    }

    const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer > 0) {
        c.r[4] = r14;
        native_jsr(c, 0x060627AAu, P102_1_FUNC_060628E4);
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        }
        return;
    }

    c.r[4] = r14;
    c.r[5] = 1u;
    native_jsr(c, 0x06062774u, P102_1_FUNC_0601A7C0);

    const int16_t hp = static_cast<int16_t>(ld16(r14 + 88u));
    const int32_t stack_arg = p102_1_scale_7_div_4(hp);
    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(stack_arg));
    c.r[4] = r14;
    c.r[5] = 0u;
    c.r[6] = 0u;
    c.r[7] = 0u;
    native_jsr(c, 0x06062792u, P102_1_FUNC_0601CB3E);
    c.r[15] += 4u;

    const uint32_t spawned = c.r[0];
    if (spawned != 0u) {
        c.r[4] = spawned;
        c.r[5] = 33u;
        c.r[6] = 127u;
        native_tail_jmp(c, P102_1_FUNC_06013924);
    }
}

/// @brief Native override for `0x06048534`.
/// @details Updates entity timers at `r14 + 88`/`r14 + 90`, optionally spawns randomized
///          effects via `0x06009F44` and `0x0601CC22`, triggers `0x06013924`/`0x0601CB3E`
///          when `ld16(r14 + 0x0080) == 10`, and tail-calls `0x0601A854`.
inline void native_06048534(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + 88u)) > 50) {
        if ((ld16(P102_1_ADDR_06088B0A) & 9u) == 0u) {
            const int32_t t0 = static_cast<int16_t>(ld16(r14 + 0x0080u));
            const int32_t t1 = static_cast<int16_t>(ld16(r14 + 88u));
            const uint32_t arg0 = static_cast<uint32_t>(t0 + t1 - 50);
            c.r[15] -= 4u;
            st32(c.r[15], arg0);
            native_jsr(c, 0x0604855Eu, P102_1_FUNC_06009F44);

            const uint32_t arg1 = (c.r[0] & 15u) << 1;
            c.r[15] -= 4u;
            st32(c.r[15], arg1);
            native_jsr(c, 0x0604856Au, P102_1_FUNC_06009F44);

            const uint32_t popped_arg1 = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(p102_1_neg_scaled_offset(c.r[0]));
            c.r[6] = popped_arg1;
            c.r[7] = 0x0200u;
            native_jsr(c, 0x0604857Eu, P102_1_FUNC_0601CC22);
            c.r[15] += 4u;

            if ((ld16(P102_1_ADDR_06088B0A) & 3u) == 0u) {
                c.r[4] = r14;
                c.r[5] = 65u;
                c.r[6] = 32u;
                native_jsr(c, 0x06048592u, P102_1_FUNC_06013924);
            }
        }
        st16(r14 + 88u, static_cast<uint16_t>(ld16(r14 + 88u) - 1u));
        st16(r14 + 90u, static_cast<uint16_t>(ld16(r14 + 90u) - 1u));
    }

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) == 10) {
        c.r[4] = r14;
        c.r[5] = 31u;
        c.r[6] = 32u;
        native_jsr(c, 0x060485B4u, P102_1_FUNC_06013924);

        c.r[15] -= 4u;
        st32(c.r[15], 100u);
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[6] = 1u;
        c.r[7] = 1u;
        native_jsr(c, 0x060485C4u, P102_1_FUNC_0601CB3E);
        c.r[15] += 4u;
    }

    st32(r14 + 48u, ld32(r14 + 48u) + 0x0000B000u);
    c.r[4] = r14;
    c.r[5] = 2u;
    c.r[6] = 1u;
    native_tail_jmp(c, P102_1_FUNC_0601A854);
}

/// @brief Native override for `0x0604AEB2`.
/// @details Decrements `r14 + 0x0080`: when zero, resets state fields and tail-calls
///          `0x06013924`; otherwise updates sub-object at `r14 + 0x00D4`, spawns effects,
///          and ticks the secondary counter at `r13 + 28`/`r13 + 30`.
inline void native_0604AEB2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer == 0) {
        st16(r14 + 126u, 32u);
        st16(r14 + 76u, 75u);
        st32(r14 + 176u, 0u);
        st32(r14 + 180u, 0u);
        c.r[4] = r14;
        c.r[5] = 0x00C8u;
        c.r[6] = 34u;
        native_tail_jmp(c, P102_1_FUNC_06013924);
        return;
    }

    c.r[4] = ld32(r13 + 24u);
    c.r[5] = 4u;
    native_jsr(c, 0x0604AEFAu, P102_1_FUNC_0601C558);

    c.r[4] = ld32(r13 + 24u);
    c.r[5] = 1u;
    native_jsr(c, 0x0604AF02u, P102_1_FUNC_0601C594);

    if ((ld16(r14 + 0x0080u) & 15u) == 0u) {
        c.r[4] = ld32(r13 + 24u);
        c.r[5] = 8u;
        native_jsr(c, 0x0604AF12u, P102_1_FUNC_0601C638);
        if (static_cast<int16_t>(ld16(r13 + 32u)) < 0x234F) {
            st16(r13 + 32u, static_cast<uint16_t>(ld16(r13 + 32u) + 1u));
        }
    }

    c.r[15] -= 4u;
    st32(c.r[15], 0x00C0u);
    c.r[4] = r14;
    c.r[5] = 96u;
    c.r[6] = 0x0080u;
    c.r[7] = 0u;
    native_jsr(c, 0x0604AF34u, P102_1_FUNC_0601CB3E);
    c.r[15] += 4u;

    if ((ld16(r14 + 0x0080u) & 7u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 30u;
        c.r[6] = 32u;
        native_jsr(c, 0x0604AF48u, P102_1_FUNC_06013924);
    }

    if (ld16(r13 + 28u) != 0u) {
        const int16_t sub_timer = static_cast<int16_t>(ld16(r13 + 30u) - 1u);
        st16(r13 + 30u, static_cast<uint16_t>(sub_timer));
        if (sub_timer == 0) {
            c.r[4] = ld32(r13 + 24u);
            c.r[5] = 0u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(-45));
            native_jsr(c, 0x0604AF64u, P102_1_FUNC_0601C53A);
            st16(r13 + 28u, static_cast<uint16_t>(ld16(r13 + 28u) - 1u));
            st16(r13 + 30u, 22u);
        }
    }
}

} // namespace thor::probe
