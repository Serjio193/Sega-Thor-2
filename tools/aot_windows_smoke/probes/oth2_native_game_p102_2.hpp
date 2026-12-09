#pragma once
/**
 * @file oth2_native_game_p102_2.hpp
 * @brief Direct-call native overrides for P102 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06043FDE`, `0x0603CD30`, `0x0604F282`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p102_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06043FDE`.
/// @details Ticks timer at `r14 + 0x0080` when `ld32(r14 + 12) == 0`, transitions
///          state fields at `r14 + 76`/`r14 + 126`/`r14 + 0x0080` on expiry based on
///          `ld32(r14 + 0x00BC)` bit 31 and `ld16(r14 + 138)` bit 2, and when state
///          `ld16(r14 + 76) == 9` advances `r14 + 48` and spawns randomized effects.
inline void native_06043FDE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];

    if (ld32(r14 + 12u) == 0u) {
        const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
        if (timer < 0) {
            if ((ld32(r14 + 0x00BCu) & 0x80000000u) != 0u) {
                st16(r14 + 106u, 0u);
                st16(r14 + 126u, 12u);
                const uint16_t next_state = ((ld16(r14 + 138u) & 4u) != 0u) ? 9u : 6u;
                st16(r14 + 76u, next_state);
                st16(r14 + 0x0080u, 60u);
            } else {
                st16(r14 + 126u, 13u);
                const uint16_t next_state = ((ld16(r14 + 138u) & 4u) != 0u) ? 8u : 7u;
                st16(r14 + 76u, next_state);
                st16(r14 + 0x0080u, 90u);
            }
        }
    }

    if (ld16(r14 + 76u) != 9u) {
        return;
    }

    st32(r14 + 48u, ld32(r14 + 48u) + 0x00008000u);
    if ((ld16(P102_2_ADDR_06088B0A) & 6u) != 0u) {
        return;
    }

    // Push 100 as stack argument for 0x0601CC22 (kept across two 0x06009F44 calls).
    c.r[15] -= 4u;
    st32(c.r[15], 100u);
    native_jsr(c, 0x0604406Au, P102_2_FUNC_06009F44);

    const uint32_t arg_r6 = (c.r[0] & 15u) << 1;
    c.r[15] -= 4u;
    st32(c.r[15], arg_r6);
    native_jsr(c, 0x06044076u, P102_2_FUNC_06009F44);

    const uint32_t popped_r6 = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(p102_2_neg_scaled_offset(c.r[0]));
    c.r[6] = popped_r6;
    c.r[7] = 0x0200u;
    native_jsr(c, 0x0604408Au, P102_2_FUNC_0601CC22);
    c.r[15] += 4u;

    if ((ld16(P102_2_ADDR_06088B0A) & 3u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 65u;
        c.r[6] = 32u;
        native_tail_jmp(c, P102_2_FUNC_06013924);
    }
}

/// @brief Native override for `0x0603CD30`.
/// @details When `ld16(r14 + 0x0080) < 0`, initializes entity state and sub-object at
///          `r14 + 0x00D4`, calls setup helpers, and tail-calls `0x0601B6E2`. Otherwise
///          runs `0x0603D058` and integrates velocity into position when it returns 0.
inline void native_0603CD30(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r12 = ld32(r13 + 20u);

        c.r[4] = r14;
        c.r[5] = 1u;
        native_jsr(c, 0x0603CD4Eu, P102_2_FUNC_0600B1E6);

        st32(r13, ld32(r13) & 0xFFFBFFFEu);
        st32(r14 + 8u, 0u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 9u));
        st32(r14 + 48u, 0u);
        st32(r14 + 24u, ld32(r14 + 24u) + 0x00010000u);

        c.r[4] = r14;
        native_jsr(c, 0x0603CD70u, P102_2_FUNC_0600DEDC);

        const int32_t half_w = p102_2_div2_trunc(static_cast<int16_t>(ld16(r12 + 36u)));
        const int32_t r7_saved = static_cast<int16_t>(ld16(r12 + 24u)) + half_w;
        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(r7_saved));
        c.r[4] = r14;
        c.r[5] = r12;
        native_jsr(c, 0x0603CD8Cu, P102_2_FUNC_0601AA14);

        const uint32_t popped_r7 = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u))));
        c.r[6] = c.r[0];
        c.r[7] = popped_r7;
        native_jsr(c, 0x0603CD9Au, P102_2_FUNC_0601B44C);

        const int32_t r5_arg = static_cast<int16_t>(c.r[0]);
        const uint32_t r6_arg = (static_cast<uint32_t>(ld8(r14 + 97u)) << 12) + 0x00013600u;
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(r5_arg);
        c.r[6] = r6_arg;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 8u))));
        native_jsr(c, 0x0603CDBAu, P102_2_FUNC_0601B6EC);

        st32(r13 + 16u, ld32(r14 + 68u));
        c.r[4] = r14;
        c.r[5] = r12;
        native_jsr(c, 0x0603CDC8u, P102_2_FUNC_0601B488);

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = ld32(r14 + 64u);
        native_tail_jmp(c, P102_2_FUNC_0601B6E2);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603CDE6u, P102_2_FUNC_0603D058);
    if (c.r[0] == 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        st32(r14 + 52u, ld32(r14 + 52u) + ld32(r13 + 16u));
    }
}

/// @brief Native override for `0x0604F282`.
/// @details Initializes on negative `ld16(r14 + 0x0080)`, decrements timer each frame,
///          spawns final burst via `0x0601CB3E` on expiry, or runs periodic `0x0601CC22`
///          effects, wraps angle at `r13 + 6`, and tail-calls `0x0601C558`.
inline void native_0604F282(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
        st16(r13, 1u);
        st16(r14 + 0x0080u, 30u);
        return;
    }

    const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 33u;
        c.r[6] = 0x00FFu;
        native_jsr(c, 0x0604F2ECu, P102_2_FUNC_06013924);

        c.r[4] = r14;
        c.r[5] = 1u;
        native_jsr(c, 0x0604F2F4u, P102_2_FUNC_0601A7C0);

        const int32_t stack_arg = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))) * 3;
        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(stack_arg));
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = 0u;
        c.r[7] = 0u;
        native_jsr(c, 0x0604F30Cu, P102_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        return;
    }

    int32_t r3_val = 0;
    if ((ld16(P102_2_ADDR_06088B0A) & 1u) != 0u) {
        const int32_t r8 = p102_2_div2_trunc(static_cast<int16_t>(ld16(r14 + 88u)));
        native_jsr(c, 0x0604F32Cu, P102_2_FUNC_06009F44);
        r3_val = r8 - static_cast<int32_t>(c.r[0] & 56u);
    } else {
        const int32_t r8 = static_cast<int16_t>(ld16(r14 + 88u));
        native_jsr(c, 0x0604F33Cu, P102_2_FUNC_06009F44);
        r3_val = r8 + static_cast<int32_t>(c.r[0] & 56u);
    }

    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(r3_val));
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
    c.r[6] = 0u;
    c.r[7] = 0x08A0u;
    native_jsr(c, 0x0604F356u, P102_2_FUNC_0601CC22);
    c.r[15] += 4u;

    if (c.r[0] != 0u) {
        c.r[4] = c.r[0];
        c.r[5] = 51u;
        c.r[6] = 20u;
        native_jsr(c, 0x0604F366u, P102_2_FUNC_06013924);
    }

    const int16_t next_angle = p102_2_wrap_angle_180(static_cast<int16_t>(ld16(r13 + 6u)));
    st16(r13 + 6u, static_cast<uint16_t>(next_angle));

    c.r[4] = r13 + 12u;
    c.r[5] = 3u;
    native_jsr(c, 0x0604F388u, P102_2_FUNC_0601C638);

    c.r[4] = r13 + 12u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-1));
    native_jsr(c, 0x0604F392u, P102_2_FUNC_0601C594);

    c.r[4] = r13 + 12u;
    c.r[5] = 1u;
    native_tail_jmp(c, P102_2_FUNC_0601C558);
}

} // namespace thor::probe
