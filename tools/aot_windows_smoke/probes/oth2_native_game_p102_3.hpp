#pragma once
/**
 * @file oth2_native_game_p102_3.hpp
 * @brief Direct-call native overrides for P102 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06048CD0`, `0x06062FFC`, `0x060639FE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p102_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06048CD0`.
/// @details Transitions entity state from 33 to 58 when bit 0 of `r14 + 5` is set,
///          allocates and populates an 8-pair (16-slot) descriptor table at `r13 + 24`,
///          then ticks the countdown at `r14 + 0x0080` while state == 58.
inline void native_06048CD0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r14 + 76u)) == 33 && (ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 76u, 58u);
        st32(r14 + 176u, P102_3_FUNC_06048DE6);
        st32(r14 + 180u, P102_3_FUNC_06048E44);
        c.r[4] = r14;
        native_jsr(c, 0x06048D00u, P102_3_FUNC_060138C0);

        uint32_t r4 = c.r[0];
        if (r4 != 0u) {
            int32_t r5 = static_cast<int16_t>(0xFF4Du); // -179
            int32_t r1 = 16;
            st16(r4, 0xFFFEu);
            r4 += 2u;
            st32(r13 + 24u, r4);
            do {
                r1 -= 2;
                st16(r4, 0u);
                r4 += 2u;
                st16(r4, 90u);
                r4 += 2u;
                st16(r4, static_cast<uint16_t>(r5));
                r4 += 2u;
                r5 += 22;
                st16(r4, 0u);
                r4 += 2u;
                st16(r4, 90u);
                r4 += 2u;
                st16(r4, static_cast<uint16_t>(r5));
                r4 += 2u;
                r5 += 22;
                SH2_POLL(c);
            } while (r1 != 0);
            st16(r4, 0xFFFFu);
            st16(r14 + 0x0080u, 120u);
        }
        c.r[4] = r4;
        native_jsr(c, 0x06048D4Au, P102_3_FUNC_06014C64);
    }

    if (static_cast<int16_t>(ld16(r14 + 76u)) != 58) {
        return;
    }

    const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[15] -= 4u;
        st32(c.r[15], 0x0300u);
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = 0u;
        c.r[7] = 0u;
        native_jsr(c, 0x06048DBCu, P102_3_FUNC_0601CB3E);
        c.r[15] += 4u;

        c.r[4] = r14;
        c.r[5] = 33u;
        c.r[6] = 32u;
        native_jsr(c, 0x06048DC8u, P102_3_FUNC_06013924);

        st16(ld32(r13 + 24u) - 2u, 0u);
        c.r[4] = r14;
        c.r[5] = 0u;
        native_tail_jmp(c, P102_3_FUNC_0601A7C0);
        return;
    }

    c.r[4] = ld32(r13 + 24u);
    c.r[5] = 4u;
    native_jsr(c, 0x06048D68u, P102_3_FUNC_0601C558);

    c.r[4] = ld32(r13 + 24u);
    c.r[5] = 0xFFFFFFFFu;
    c.r[6] = 0u;
    native_jsr(c, 0x06048D72u, P102_3_FUNC_0601C5D0);

    if ((ld16(r14 + 0x0080u) & 15u) == 0u) {
        c.r[4] = ld32(r13 + 24u);
        c.r[5] = 16u;
        native_jsr(c, 0x06048D82u, P102_3_FUNC_0601C638);
    }

    c.r[15] -= 4u;
    st32(c.r[15], 0x00C0u);
    c.r[4] = r14;
    c.r[5] = 80u;
    c.r[6] = 96u;
    c.r[7] = 0u;
    native_jsr(c, 0x06048D92u, P102_3_FUNC_0601CB3E);
    c.r[15] += 4u;

    if ((ld16(r14 + 0x0080u) & 7u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 30u;
        c.r[6] = 32u;
        native_tail_jmp(c, P102_3_FUNC_06013924);
    }
}

/// @brief Native override for `0x06062FFC`.
/// @details Initializes entity state when `r14 + 0x0080 < 0`, otherwise decrements
///          the timer, checks `0x0600E384` (tail-calling `0x0601BF98` on hit/timeout),
///          targets the player when `r13 + 24` expires, and updates position/animation.
inline void native_06062FFC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 15u;
        native_jsr(c, 0x0606301Cu, P102_3_FUNC_0600B1E6);
        st8(r14 + 95u, 6u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 25u));
        st32(r14 + 8u, 0u);
        c.r[4] = r14;
        c.r[5] = 96u;
        native_jsr(c, 0x06063032u, P102_3_FUNC_06062F4C);
        st16(r13 + 24u, 32u);
        st16(r14 + 88u, 96u);
        st16(r14 + 90u, 96u);
        return;
    }

    const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    bool tail_1bf98 = (timer <= 0) || ((ld32(r14 + 8u) & 0x1F80u) != 0u);
    if (!tail_1bf98) {
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[6] = P102_3_FUNC_06062F12;
        native_jsr(c, 0x06063062u, P102_3_FUNC_0600E384);
        tail_1bf98 = (static_cast<int32_t>(c.r[0]) > 0);
    }
    if (tail_1bf98) {
        c.r[4] = r14;
        c.r[5] = 17u;
        c.r[6] = P102_3_ADDR_06086130;
        native_tail_jmp(c, P102_3_FUNC_0601BF98);
        return;
    }

    if (ld16(r13 + 24u) != 0u) {
        const int16_t sub_timer = static_cast<int16_t>(ld16(r13 + 24u) - 1u);
        st16(r13 + 24u, static_cast<uint16_t>(sub_timer));
        if (sub_timer == 0) {
            c.r[4] = r14;
            native_jsr(c, 0x06063092u, P102_3_FUNC_0601BCE4);
            const uint32_t r12 = c.r[0];

            c.r[4] = r14;
            c.r[5] = r12;
            native_jsr(c, 0x0606309Cu, P102_3_FUNC_0601B488);
            st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));

            const int32_t r7_val = static_cast<int16_t>(ld16(r12 + 24u)) +
                                   static_cast<int16_t>(ld16(r12 + 36u));
            c.r[15] -= 4u;
            st32(c.r[15], static_cast<uint32_t>(r7_val));
            c.r[4] = r14;
            c.r[5] = r12;
            native_jsr(c, 0x060630B2u, P102_3_FUNC_0601AA14);

            c.r[6] = c.r[0];
            c.r[4] = 0u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u))));
            c.r[7] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_jsr(c, 0x060630C0u, P102_3_FUNC_0601B44C);
            st16(r13 + 10u, static_cast<uint16_t>(c.r[0]));

            c.r[4] = r14;
            c.r[5] = 0x02E0u;
            native_jsr(c, 0x060630C8u, P102_3_FUNC_06062F4C);
            st16(r13 + 26u, 0u);
        }
    }

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r13 + 12u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r13 + 16u));
    st32(r14 + 52u, ld32(r14 + 52u) + ld32(r13 + 20u));
    c.r[4] = r14;
    c.r[5] = 2u;
    c.r[6] = 0x0100u;
    native_jsr(c, 0x060630EEu, P102_3_FUNC_060648F2);

    if (ld16(r13 + 24u) == 0u) {
        const int16_t t26 = static_cast<int16_t>(ld16(r13 + 26u) - 1u);
        st16(r13 + 26u, static_cast<uint16_t>(t26));
        if (t26 <= 0) {
            c.r[4] = r14;
            c.r[5] = 48u;
            c.r[6] = 30u;
            native_jsr(c, 0x0606310Au, P102_3_FUNC_06013924);
            st16(r13 + 26u, 10u);
        }
    }
}

/// @brief Native override for `0x060639FE`.
/// @details Handles negative `r14 + 0x0080` initialization via `0x06063772` and
///          `0x0601B6E2`, otherwise steps movement/dash state machine via `0x060637A8`,
///          `0x0606472E`, and `0x060648F2`.
inline void native_060639FE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x06063A18u, P102_3_FUNC_06063772);
        st16(r13 + 22u, 20u);
        st16(r13 + 20u, static_cast<uint16_t>(p102_3_init_cooldown(ld8(r14 + 97u))));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
        c.r[6] = 0x0000B000u;
        native_jsr(c, 0x06063A36u, P102_3_FUNC_0601B6E2);
        st16(r14 + 88u, 0x00A0u);
        st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14;
        c.r[5] = 103u;
        c.r[6] = 30u;
        native_tail_jmp(c, P102_3_FUNC_06013924);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06063A56u, P102_3_FUNC_060637A8);
    if (c.r[0] != 0u) {
        return;
    }

    if (ld16(r13 + 20u) == 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 22u))));
        native_jsr(c, 0x06063A82u, P102_3_FUNC_0606472E);
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = 0x0100u;
        native_tail_jmp(c, P102_3_FUNC_060648F2);
        return;
    }

    if (ld16(r13 + 22u) == 0u) {
        const int16_t t20 = static_cast<int16_t>(ld16(r13 + 20u) - 1u);
        st16(r13 + 20u, static_cast<uint16_t>(t20));
        if (t20 > 0) {
            return;
        }
        st16(r13 + 20u, 0u);
        const uint32_t speed = p102_3_speed_param(ld8(r14 + 97u));
        c.r[15] -= 4u;
        st32(c.r[15], speed);
        c.r[4] = r14;
        native_jsr(c, 0x06063AE2u, P102_3_FUNC_0601BCE4);
        const uint32_t r12 = c.r[0];

        c.r[4] = r14;
        c.r[5] = r12;
        native_jsr(c, 0x06063AECu, P102_3_FUNC_0601B488);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));

        c.r[4] = r14;
        c.r[5] = c.r[0];
        c.r[6] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_jsr(c, 0x06063AF8u, P102_3_FUNC_0601B6E2);

        const int32_t dur_add = p102_3_scale_3_div_4_trunc(static_cast<int16_t>(ld16(r12 + 36u)));
        const int32_t base_dur = static_cast<int16_t>(ld16(r12 + 24u));
        st16(r13 + 22u, static_cast<uint16_t>(base_dur + dur_add));
        c.r[4] = r14;
        c.r[5] = 126u;
        c.r[6] = 30u;
        native_tail_jmp(c, P102_3_FUNC_06013924);
        return;
    }

    st16(r13 + 22u, static_cast<uint16_t>(ld16(r13 + 22u) - 1u));
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14;
    c.r[5] = 3u;
    c.r[6] = 0x00C8u;
    native_tail_jmp(c, P102_3_FUNC_060648F2);
}

} // namespace thor::probe
