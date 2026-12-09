#pragma once
/**
 * @file oth2_native_game_p105_3c.hpp
 * @brief Native sub-handler `0x060572F2` (state 3) for Batch P105 Packet-3.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Split from `oth2_native_game_p105_3.hpp` to satisfy the 500-line file limit.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p105_0th2_3.hpp"

namespace thor::probe {

/// @brief State-3 sub-handler (`0x060572F2..0x06057700`) for `0x06056D34`.
/// @details Updates entity timer when `ld16(r4 + 76) != 18`, iterates over the 59-entry
///          `0x06089278` table (stride `0x0114`) applying `0x0606DD04` Y-velocity boosts,
///          optionally spawns projectiles or updates pursuit velocity, and checks target
///          proximity (`< 120`) to transition to state 5.
inline void native_060572F2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_macl = c.macl;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], r14 + 0x00D4u);

    auto restore_and_exit = [&]() {
        c.r[15] += 4u;
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(ld16(r14 + 76u)) != 18) {
        const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x0080u))) - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
        if (timer < 0) {
            st16(r14 + 126u, 2u);
            st16(r14 + 76u, 15u);
            st16(r14 + 128u, 60u);
            restore_and_exit();
            return;
        }
    }

    c.r[4] = r14;
    native_jsr(c, 0x0605733Cu, P105_3_FUNC_06057702);

    if ((ld8(r14 + 5u) & 4u) != 0u && static_cast<int16_t>(ld16(r14 + 82u)) == 16) {
        c.r[4] = r14;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        native_jsr(c, 0x06057356u, P105_3_FUNC_06013924);
    }

    uint32_t entry_ptr = P105_3_ADDR_06089278;
    for (uint32_t i = 0u; i < P105_3_TABLE_COUNT; ++i) {
        if (i != 0u) {
            SH2_POLL(c);
        }
        if (ld16(entry_ptr) != 0u && ld8(entry_ptr + 98u) == 0u && (ld8(entry_ptr + 7u) & 4u) == 0u) {
            c.r[0] = 110u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
            native_jsr(c, 0x060573A2u, P105_3_FUNC_0606DD04);
            const uint32_t boost = (c.r[0] + 1u) << 13;
            st32(entry_ptr + 60u, ld32(entry_ptr + 60u) + boost);
        }
        entry_ptr += P105_3_TABLE_STRIDE;
    }

    const int16_t state76 = static_cast<int16_t>(ld16(r14 + 76u));
    const uint16_t glob_flags = ld16(P105_3_ADDR_06088B0A);
    const bool do_spawn = (state76 == 17 && (glob_flags & 25u) == 0u) ||
                          (state76 == 18 && (glob_flags & 27u) == 0u);

    if (do_spawn) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x060574D6u, P105_3_FUNC_06019344);
        const uint32_t r13 = c.r[0];
        if (r13 != 0u) {
            st16(ld32(c.r[15]) + 14u, 3u);
            c.r[4] = r14;
            c.r[5] = r13;
            native_jsr(c, 0x060574F0u, P105_3_FUNC_06019386);

            st8(r13 + 94u, ld8(r13 + 94u) & 0xDFu);
            st8(r13 + 30u, 2u);
            st32(r13 + 64u, 0u);
            st32(r13 + 68u, 0u);
            st32(r13 + 48u, 0u);
            st32(r13 + 180u, 0u);
            st32(r13 + 176u, 0u);
            st16(r13 + 126u, 2u);

            native_jsr(c, 0x0605751Cu, P105_3_FUNC_06009F44);
            uint32_t vel_z = 0u;
            if ((c.r[0] & 3u) == 0u) {
                native_jsr(c, 0x06057524u, P105_3_FUNC_06009F44);
                st16(r13 + 76u, p105_3_proj_anim_id_u16(c.r[0], true));
                st8(r13 + 7u, ld8(r13 + 7u) | 16u);
                native_jsr(c, 0x06057536u, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 20u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
                native_jsr(c, 0x06057544u, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 3u, 1);
            } else {
                native_jsr(c, 0x0605754Eu, P105_3_FUNC_06009F44);
                st16(r13 + 76u, p105_3_proj_anim_id_u16(c.r[0], false));
                native_jsr(c, 0x0605755Cu, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 80u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
                native_jsr(c, 0x0605756Au, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 15u, 6);
            }

            st32(r13 + 68u, vel_z);
            st16(r13 + 38u, 3u);
            st16(r13 + 40u, 2u);
            st16(r13 + 116u, 32u);
            st16(r13 + 114u, ld16(r13 + 116u));

            // Push r13 + 56 onto guest stack before RNG/scale calls (0x06057590..0x060575AC).
            c.r[15] -= 4u;
            st32(c.r[15], r13 + 56u);
            native_jsr(c, 0x06057598u, P105_3_FUNC_06009F44);
            const uint32_t rng_x = c.r[0];
            c.r[0] = 100u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
            native_jsr(c, 0x060575AAu, P105_3_FUNC_0606DD04);
            const int16_t rand_scale = static_cast<int16_t>(c.r[0]);
            const uint32_t ptr_56 = ld32(c.r[15]);
            c.r[15] += 4u;
            st16(ptr_56, p105_3_proj_jitter_pos_u16(rng_x, 4, -30, rand_scale, static_cast<int16_t>(ld16(ptr_56))));

            st16(r13 + 60u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 60u)) + 16));
            st16(r13 + 52u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 52u)) - 50));
            st32(r13 + 8u, ld32(r13 + 8u) & 0xFFFFFEFFu);

            native_jsr(c, 0x060575D0u, P105_3_FUNC_06009F44);
            st16(r13 + 88u, p105_3_proj_timer_u16(c.r[0]));
            native_jsr(c, 0x060575DEu, P105_3_FUNC_06009F44);
            st16(r13 + 90u, p105_3_proj_timer_u16(c.r[0]));
            st16(r13 + 0x008Au, 0u);

            c.r[4] = r13;
            c.r[5] = 24u;
            native_jsr(c, 0x060575F2u, P105_3_FUNC_06017010);
            st16(ld32(c.r[15]) + 14u, 2u);
        }
    } else {
        c.r[4] = r14;
        native_jsr(c, 0x0605761Cu, P105_3_FUNC_06057C1C);

        c.r[4] = ld32(ld32(c.r[15]));
        native_jsr(c, 0x06057624u, P105_3_FUNC_06077988);
        st32(r14 + 64u, static_cast<uint32_t>(p105_3_mul_shar4_i32(41, static_cast<int32_t>(c.r[0]))));

        c.r[4] = r14;
        c.r[5] = 0u;
        native_jsr(c, 0x06057640u, P105_3_FUNC_0601ACF8);
        st32(r14 + 68u, (c.r[0] == 4u) ? 0u : P105_3_FALL_VY);
    }

    if (static_cast<int16_t>(ld16(r14 + 88u)) > 0x0100 && (ld16(P105_3_ADDR_06088B0A) & 15u) == 0u) {
        st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 88u)) - 1));
        st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 90u)) - 1));
        if (static_cast<int16_t>(ld16(r14 + 76u)) == 17 &&
            static_cast<int16_t>(ld16(r14 + 88u)) < P105_3_HP_THRESHOLD_0172) {
            st16(r14 + 76u, 18u);
        }
    }

    c.r[4] = r14;
    c.r[5] = 2u;
    native_jsr(c, 0x06057690u, P105_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 20u))));
        native_jsr(c, 0x060576AAu, P105_3_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < 120 && static_cast<int16_t>(ld16(r14 + 76u)) == 17) {
            st16(r14 + 126u, 5u);
            c.r[0] = 4u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ld32(c.r[15]) + 20u))));
            native_jsr(c, 0x060576CAu, P105_3_FUNC_0606DD04);
            st16(r14 + 0x0080u, p105_3_attack_cooldown_u16(static_cast<int32_t>(c.r[0]), 110));
            restore_and_exit();
            return;
        }
    }

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    restore_and_exit();
}

} // namespace thor::probe
