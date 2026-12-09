#pragma once
/**
 * @file oth2_native_game_p105_3b.hpp
 * @brief Native sub-handlers `0x06056E4E`, `0x06056F40`, and `0x060570F0` for Packet P105-3.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Split from `oth2_native_game_p105_3.hpp` to satisfy the 500-line file limit.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p105_0th2_3.hpp"

namespace thor::probe {

/// @brief State-2 sub-handler (`0x06056E4E..0x06056F16`) for `0x06056D34`.
/// @details Updates entity timer `r4 + 0x0080`, checks random/target distance transitions
///          to states 7, 5, or 3, and invokes `0x06057702`, `0x0601A4C6`, `0x0606BEAC`.
inline void native_06056E4E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;

    c.r[4] = r14;
    native_jsr(c, 0x06056E5Eu, P105_3_FUNC_06057702);

    if ((ld8(r14 + 5u) & 4u) != 0u && static_cast<int16_t>(ld16(r14 + 82u)) == 16) {
        c.r[4] = r14;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        native_jsr(c, 0x06056E76u, P105_3_FUNC_06013924);
    }

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x0080u))) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    native_jsr(c, 0x06056E8Au, P105_3_FUNC_06009F44);
    const uint32_t rng_hi = c.r[0] & 0x0100u;
    const uint32_t limit = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 20u))) + 0x0096);
    if (rng_hi > limit) {
        st16(r14 + 126u, 7u);
        st16(r14 + 76u, 16u);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[5] = 2u;
    native_jsr(c, 0x06056EB0u, P105_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 20u))));
        native_jsr(c, 0x06056ECAu, P105_3_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < 70) {
            st16(r14 + 126u, 5u);
            c.r[0] = 10u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 20u))));
            native_jsr(c, 0x06056EE0u, P105_3_FUNC_0606DD04);
            st16(r14 + 0x0080u, p105_3_attack_cooldown_u16(static_cast<int32_t>(c.r[0]), 80));
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    st16(r14 + 126u, 3u);
    st16(r14 + 76u, 17u);
    c.r[4] = P105_3_ADDR_06088D14;
    c.r[5] = 0x00FFu - 81u;
    c.r[6] = 0x00FFu;
    native_jsr(c, 0x06056F06u, P105_3_FUNC_06013924);
    st16(r14 + 128u, 0x00F0u);

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief State-5 sub-handler (`0x06056F40..0x06057008`) for `0x06056D34`.
/// @details Counts down `r4 + 0x0080`; on expiry transitions to state 6 and tail-calls `0x06057D00`.
///          Otherwise steers X/Y/Z velocities via `0x06057C1C`, `0x06077988`, `0x0601ACF8`, `0x06077948`.
inline void native_06056F40(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_macl = c.macl;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x0080u))) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(r14 + 126u, 6u);
        st16(r14 + 76u, 14u);
        st8(r14 + 7u, ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        c.r[5] = 3u;
        c.macl = saved_macl;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P105_3_FUNC_06057D00);
        return;
    }

    if ((ld8(r14 + 5u) & 4u) != 0u && static_cast<int16_t>(ld16(r14 + 82u)) == 16) {
        c.r[4] = r14;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        native_jsr(c, 0x06056F94u, P105_3_FUNC_06013924);
    }

    c.r[4] = r14;
    native_jsr(c, 0x06056F98u, P105_3_FUNC_06057C1C);

    c.r[4] = ld32(r13);
    native_jsr(c, 0x06056F9Eu, P105_3_FUNC_06077988);
    st32(r14 + 64u, static_cast<uint32_t>(p105_3_mul_shar4_i32(25, static_cast<int32_t>(c.r[0]))));
    st32(r14 + 48u, P105_3_GRAVITY_Z);

    c.r[4] = r14;
    c.r[5] = 0u;
    native_jsr(c, 0x06056FBEu, P105_3_FUNC_0601ACF8);
    if (c.r[0] == 4u) {
        st32(r14 + 68u, 0x2000u);
    } else {
        c.r[4] = ld32(r13);
        native_jsr(c, 0x06056FC8u, P105_3_FUNC_06077948);
        st32(r14 + 68u, static_cast<uint32_t>(p105_3_mul_shar4_i32(21, static_cast<int32_t>(c.r[0]))));
    }

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    st32(r14 + 52u, ld32(r14 + 52u) + ld32(r14 + 48u));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief State-7 sub-handler (`0x060570F0..0x060572F0`) for `0x06056D34`.
/// @details Spawns projectile entities via `0x06019344`/`0x06019386` when active flags and
///          `0x06088B0A` allow, configures randomized projectile velocity/position/timers, and
///          applies vertical drop (`0xFFFF1000`) when `0x0601ACF8(r13, 0) != 4`.
inline void native_060570F0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_macl = c.macl;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r13 = c.r[4];
    const uint32_t r8 = r13 + 0x00D4u;

    c.r[4] = r13;
    native_jsr(c, 0x0605710Au, P105_3_FUNC_06057702);

    if ((ld8(r13 + 5u) & 1u) != 0u) {
        st16(r13 + 126u, 2u);
        st16(r13 + 76u, 15u);
        st16(r13 + 128u, 60u);
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if ((ld8(r13 + 5u) & 4u) != 0u && static_cast<int16_t>(ld16(r13 + 82u)) == 16) {
        c.r[4] = r13;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        native_jsr(c, 0x06057148u, P105_3_FUNC_06013924);
    }

    if ((ld8(r13 + 5u) & 4u) != 0u &&
        static_cast<int16_t>(ld16(r13 + 82u)) > 12 &&
        (ld16(P105_3_ADDR_06088B0A) & 3u) != 0u) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x06057178u, P105_3_FUNC_06019344);
        const uint32_t r14 = c.r[0];
        if (r14 != 0u) {
            st16(r13 + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 88u)) - 1));
            st16(r13 + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 90u)) - 1));
            st16(r8 + 14u, 3u);
            c.r[4] = r13;
            c.r[5] = r14;
            native_jsr(c, 0x0605719Eu, P105_3_FUNC_06019386);

            st8(r14 + 94u, ld8(r14 + 94u) & 0xDFu);
            st8(r14 + 30u, 2u);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st32(r14 + 48u, 0u);
            st32(r14 + 180u, 0u);
            st32(r14 + 176u, 0u);
            st16(r14 + 126u, 2u);

            native_jsr(c, 0x060571C6u, P105_3_FUNC_06009F44);
            uint32_t vel_z = 0u;
            if ((c.r[0] & 3u) == 0u) {
                native_jsr(c, 0x060571CEu, P105_3_FUNC_06009F44);
                st16(r14 + 76u, p105_3_proj_anim_id_u16(c.r[0], true));
                st8(r14 + 7u, ld8(r14 + 7u) | 16u);
                native_jsr(c, 0x060571E0u, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 20u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
                native_jsr(c, 0x060571EEu, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 3u, 5);
            } else {
                native_jsr(c, 0x06057214u, P105_3_FUNC_06009F44);
                st16(r14 + 76u, p105_3_proj_anim_id_u16(c.r[0], false));
                native_jsr(c, 0x06057222u, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 80u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
                native_jsr(c, 0x06057230u, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 15u, 7);
            }

            st32(r14 + 68u, vel_z);
            st16(r14 + 38u, 3u);
            st16(r14 + 40u, 2u);
            st16(r14 + 116u, 32u);
            st16(r14 + 114u, ld16(r14 + 116u));

            // Push r14 + 56 onto guest stack before RNG/scale calls (0x06057254..0x06057272).
            c.r[15] -= 4u;
            st32(c.r[15], r14 + 56u);
            native_jsr(c, 0x0605725Cu, P105_3_FUNC_06009F44);
            const uint32_t rng_x = c.r[0];
            c.r[0] = 100u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
            native_jsr(c, 0x06057270u, P105_3_FUNC_0606DD04);
            const int16_t rand_scale = static_cast<int16_t>(c.r[0]);
            const uint32_t ptr_56 = ld32(c.r[15]);
            c.r[15] += 4u;
            st16(ptr_56, p105_3_proj_jitter_pos_u16(rng_x, 2, -15, rand_scale, static_cast<int16_t>(ld16(ptr_56))));

            st16(r14 + 60u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 60u)) + 16));
            st16(r14 + 52u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 52u)) - 50));
            st32(r14 + 8u, ld32(r14 + 8u) & 0xFFFFFEFFu);

            native_jsr(c, 0x06057296u, P105_3_FUNC_06009F44);
            st16(r14 + 88u, p105_3_proj_timer_u16(c.r[0]));
            native_jsr(c, 0x060572A4u, P105_3_FUNC_06009F44);
            st16(r14 + 90u, p105_3_proj_timer_u16(c.r[0]));
            st16(r14 + 0x008Au, 0u);

            c.r[4] = r14;
            c.r[5] = 24u;
            native_jsr(c, 0x060572BCu, P105_3_FUNC_06017010);
            st16(r8 + 14u, 2u);
        }
    }

    c.r[4] = r13;
    c.r[5] = 0u;
    native_jsr(c, 0x060572C8u, P105_3_FUNC_0601ACF8);
    if (c.r[0] == 4u) {
        st32(r13 + 68u, 0u);
    } else {
        st32(r13 + 68u, P105_3_FALL_VY);
        st32(r13 + 60u, ld32(r13 + 60u) + P105_3_FALL_VY);
    }

    c.macl = saved_macl;
    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
