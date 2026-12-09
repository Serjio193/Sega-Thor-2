#pragma once
/**
 * @file oth2_native_game_p104_2.hpp
 * @brief Direct-call native override for Batch P104 Packet-2 (`0x06045444`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06045444` (277 insns).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p104_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06045444`.
/// @details Entry expects `r4` (entity pointer). Saves `r8..r14`, resolves target via
///          `0x0601A4C6(r14, 2)`: if non-null, steers X/Y/Z velocities with RNG jitter
///          (`0x06009F44`), handles collision/bounce response via `0x0601ACF8`, updates
///          attack/cooldown timers at `+0x80`/`+0xD4`, checks distance via `0x0606BEAC`,
///          calls `0x0604569E`, integrates `(pos_x, pos_y) += (vx, vy)`, and restores `r8..r14`.
inline void native_06045444(SH2Context& c) {
    using namespace thor::game;

    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r11 = r14 + 0x00D4u;
    c.r[14] = r14;
    c.r[11] = r11;

    c.r[5] = 2u;
    native_jsr(c, 0x06045460u, P104_2_FUNC_0601A4C6);
    const uint32_t r13 = c.r[0];
    c.r[13] = r13;

    if (r13 != 0u) {
        c.r[8] = static_cast<uint32_t>(P104_2_DECEL_STEP);
        c.r[9] = static_cast<uint32_t>(P104_2_ACCEL_STEP);
        c.r[10] = static_cast<uint32_t>(P104_2_VEL_MIN);
        c.r[12] = static_cast<uint32_t>(P104_2_VEL_MAX);

        // X velocity steering (`r14 + 64`)
        const int16_t target_x = static_cast<int16_t>(ld16(r13 + 16u));
        const int16_t self_x = static_cast<int16_t>(ld16(r14 + 16u));
        native_jsr(c, 0x0604547Eu, P104_2_FUNC_06009F44);
        const int32_t vx = p104_2_step_axis_velocity(
            static_cast<int32_t>(ld32(r14 + 64u)), target_x, self_x, c.r[0]);
        st32(r14 + 64u, static_cast<uint32_t>(vx));

        // Y velocity steering (`r14 + 68`)
        const int16_t target_y = static_cast<int16_t>(ld16(r13 + 20u));
        const int16_t self_y = static_cast<int16_t>(ld16(r14 + 20u));
        native_jsr(c, 0x060454DAu, P104_2_FUNC_06009F44);
        const int32_t vy = p104_2_step_axis_velocity(
            static_cast<int32_t>(ld32(r14 + 68u)), target_y, self_y, c.r[0]);
        st32(r14 + 68u, static_cast<uint32_t>(vy));

        // Collision / terrain response (`0x0601ACF8`)
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x06045516u, P104_2_FUNC_0601ACF8);
        if (c.r[0] == 1u || c.r[0] == 2u) {
            st32(r14 + 48u, ld32(r14 + 48u) + static_cast<uint32_t>(P104_2_VEL_MAX));
        } else if (c.r[0] == 3u || c.r[0] == 4u) {
            st32(r14 + 68u, 0u - ld32(r14 + 68u));
            st32(r14 + 64u, 0u - ld32(r14 + 64u));
        }

        // Z-axis chase & timer state machine
        if (static_cast<int16_t>(ld16(r11)) > 0) {
            const int32_t target_z = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 24u)));
            const int32_t self_z = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u)));
            const int32_t field_12 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 12u)));
            if ((target_z + 45 > self_z) || (field_12 < 34)) {
                st32(r14 + 48u, static_cast<uint32_t>(
                    p104_2_step_vz_up(static_cast<int32_t>(ld32(r14 + 48u)))));
            } else {
                const int32_t next_vz = static_cast<int32_t>(
                    ld32(r14 + 48u) + static_cast<uint32_t>(P104_2_DECEL_STEP));
                st32(r14 + 48u, static_cast<uint32_t>(next_vz));
                if ((ld16(P104_2_ADDR_06088B0A) & 63u) == 0u) {
                    c.r[4] = r14;
                    c.r[5] = 0u;
                    native_jsr(c, 0x06045582u, P104_2_FUNC_0600E380);
                }
                if (static_cast<int32_t>(ld32(r14 + 48u)) < P104_2_VEL_MIN) {
                    st32(r14 + 48u, static_cast<uint32_t>(P104_2_VEL_MIN));
                }
            }

            const int16_t dec_timer = static_cast<int16_t>(static_cast<int16_t>(ld16(r11)) - 1);
            st16(r11, static_cast<uint16_t>(dec_timer));
            if (dec_timer == 0) {
                st16(r11 + 2u, ld16(r13 + 114u));
            }
        } else {
            const uint8_t b97 = ld8(r14 + 97u);
            const int32_t thresh_z = p104_2_z_chase_threshold_inactive(
                static_cast<int16_t>(ld16(r13 + 24u)), b97);
            const int32_t self_z = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u)));
            const int32_t field_12 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 12u)));
            if ((thresh_z > self_z) || (field_12 < 68)) {
                st32(r14 + 48u, static_cast<uint32_t>(
                    p104_2_step_vz_up(static_cast<int32_t>(ld32(r14 + 48u)))));
                const int16_t t80 = static_cast<int16_t>(ld16(r14 + 0x0080u));
                if (t80 < 0) {
                    native_jsr(c, 0x060455F0u, P104_2_FUNC_06009F44);
                    st16(r14 + 0x0080u, static_cast<uint16_t>(p104_2_timer_from_rng(c.r[0], b97)));
                    st16(r14 + 126u, 2u);
                } else {
                    st16(r14 + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(t80 - 1)));
                }
            } else {
                st32(r14 + 48u, static_cast<uint32_t>(
                    p104_2_step_vz_down(static_cast<int32_t>(ld32(r14 + 48u)))));
            }

            const int16_t target_114 = static_cast<int16_t>(ld16(r13 + 114u));
            const int16_t saved_114 = static_cast<int16_t>(ld16(r11 + 2u));
            if (target_114 >= saved_114) {
                st16(r11 + 2u, static_cast<uint16_t>(target_114));
            } else {
                st16(r11, static_cast<uint16_t>(p104_2_cooldown_from_b97(b97)));
            }
        }

        // Distance check (`0x0606BEAC`)
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))));
        native_jsr(c, 0x06045660u, P104_2_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) > P104_2_DIST_LIMIT) {
            st16(r14 + 126u, 0u);
        }
    } else {
        st16(r14 + 126u, 0u);
    }

    c.r[4] = r14;
    native_jsr(c, 0x06045678u, P104_2_FUNC_0604569E);

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
