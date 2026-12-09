#pragma once
/**
 * @file oth2_native_game_p104_1.hpp
 * @brief Direct-call native overrides for P104 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604E620` (with tail helper `0x0604E908`), `0x06044460`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p104_0th2_1.hpp"

namespace thor::probe {

/// @brief Native helper for `0x0604E908` (tail-branched from `0x0604E620`).
/// @details Entry expects `r4` (entity pointer), `r5` (16-bit angle/dir), `r6` (offset).
///          Calls `0x0601B394(int16(r5))`; if the signed-byte result differs from
///          `int8(ld8(r4 + 0x00D4))`, stores it, updates `r4 + 76`/`78` to
///          `dir_byte + int16(r6)`, and resets `r4 + 80` to `1` if `int16(ld16(r4 + 80)) > 60`.
inline void native_0604E908(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int16_t arg5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg5));
    native_jsr(c, 0x0604E924u, P104_1_FUNC_0601B394);

    const int32_t prev_dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r13)));
    const int32_t next_dir = static_cast<int32_t>(static_cast<int8_t>(c.r[0]));
    if (prev_dir != next_dir) {
        st8(r13, static_cast<uint8_t>(next_dir));
        const int32_t cur_dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r13)));
        const uint16_t anim = static_cast<uint16_t>(cur_dir + static_cast<int32_t>(arg6));
        st16(r14 + 76u, anim);
        st16(r14 + 78u, anim);
        if (static_cast<int16_t>(ld16(r14 + 80u)) > 60) {
            st16(r14 + 80u, 1u);
        }
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0604E620`.
/// @details Entry expects `r4` (entity pointer). On negative `int16(ld16(r4 + 0x0080))`,
///          calls `0x0600B1E6(r4, int8(ld8(r4 + 0x00D4)) + 64)`, sets bit 2 of `r4 + 28`,
///          quarters `r13 + 24`/`28`, and steps `r13 + 16` by `180` toward zero.
///          Otherwise runs `0x0604D94C`, `0x0604E968` (tail-calling `0x0601BF98` with `13`
///          after `0x0604EE5C` if nonzero), `0x0604E734`, decrements `r4 + 0x0080`
///          (tail-calling `0x0601BF98` with `6` when `<= 0`), updates `r13 + 32`/`36`,
///          calls `0x0604E84C`, `0x0601BCE4`, `0x0601B44C`, and tail-branches to `0x0604E908`.
inline void native_0604E620(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const int32_t state_arg = static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 64;
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(state_arg);
        native_jsr(c, 0x0604E640u, P104_1_FUNC_0600B1E6);

        st8(r14 + 28u, static_cast<uint8_t>(ld8(r14 + 28u) | 4u));
        st32(r13 + 24u, static_cast<uint32_t>(p104_1_shar2_i32(static_cast<int32_t>(ld32(r13 + 24u)))));
        st32(r13 + 28u, static_cast<uint32_t>(p104_1_shar2_i32(static_cast<int32_t>(ld32(r13 + 28u)))));
        st16(r13 + 16u, p104_1_step_towards_zero_180(static_cast<int16_t>(ld16(r13 + 16u))));

        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E674u, P104_1_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E67Cu, P104_1_FUNC_0604E968);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0604E684u, P104_1_FUNC_0604EE5C);

        c.r[4] = r14;
        c.r[5] = 13u;
        c.r[6] = P104_1_ADDR_06085DD4;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P104_1_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E69Au, P104_1_FUNC_0604E734);

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x0080u))) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 6u;
        c.r[6] = P104_1_ADDR_06085DD4;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P104_1_FUNC_0601BF98);
        return;
    }

    st32(r13 + 32u, p104_1_scaled_base_0d00(ld8(r14 + 97u)));
    st32(r13 + 36u, P104_1_VEL_MAX);

    c.r[4] = r14;
    native_jsr(c, 0x0604E6F4u, P104_1_FUNC_0604E84C);

    c.r[4] = r14;
    native_jsr(c, 0x0604E6FAu, P104_1_FUNC_0601BCE4);
    const uint32_t target = c.r[0];
    st32(r13 + 4u, target);

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 20u))));
    native_jsr(c, 0x0604E716u, P104_1_FUNC_0601B44C);

    const int32_t angle = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(angle);
    c.r[6] = 64u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_0604E908(c);
}

/// @brief Native override for `0x06044460`.
/// @details Entry expects `r4` (entity pointer). Queries target via `0x0601A4C6(r4, 2)`;
///          if non-null, computes distance via `0x0606BEAC`, steers X/Y/Z velocities
///          (`r4 + 64`/`68`/`48`) using `0x06009F44` jitter and `±0x2000` clamping,
///          checks `0x0601ACF8` bounce, ticks `r12 + 12` cooldown and triggers attack state
///          when within range/height, or clears attack if `dist > 180`. On null target or
///          `dist > 180`, sets `r12 + 18 = 0x00DC - 30 * ld8(r4 + 97)`. Always calls
///          `0x060446AC(r4)` and integrates velocity into `r4 + 56`/`60`.
inline void native_06044460(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;

    c.r[4] = r14;
    c.r[5] = 2u;
    native_jsr(c, 0x0604447Eu, P104_1_FUNC_0601A4C6);
    const uint32_t r13 = c.r[0];

    if (r13 == 0u) {
        st16(r14 + 126u, 0u);
        st16(r12 + 18u, p104_1_anim_rate_dc_minus_30(ld8(r14 + 97u)));
    } else {
        const int32_t self_x = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
        const int32_t self_y = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
        const int32_t targ_x = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u)));
        const int32_t targ_y = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u)));

        c.r[4] = static_cast<uint32_t>(self_x);
        c.r[5] = static_cast<uint32_t>(self_y);
        c.r[6] = static_cast<uint32_t>(targ_x);
        c.r[7] = static_cast<uint32_t>(targ_y);
        native_jsr(c, 0x0604449Eu, P104_1_FUNC_0606BEAC);
        const int16_t dist = static_cast<int16_t>(c.r[0]);

        native_jsr(c, 0x060444B0u, P104_1_FUNC_06009F44);
        const uint32_t jitter_x = static_cast<uint32_t>(self_x) + (c.r[0] & 15u);
        const bool pos_x = static_cast<uint32_t>(targ_x) > jitter_x;
        st32(r14 + 64u, static_cast<uint32_t>(p104_1_accel_clamp_i32(static_cast<int32_t>(ld32(r14 + 64u)), pos_x)));

        native_jsr(c, 0x060444F2u, P104_1_FUNC_06009F44);
        const uint32_t jitter_y = static_cast<uint32_t>(self_y) + (c.r[0] & 15u);
        const bool pos_y = static_cast<uint32_t>(targ_y) > jitter_y;
        st32(r14 + 68u, static_cast<uint32_t>(p104_1_accel_clamp_i32(static_cast<int32_t>(ld32(r14 + 68u)), pos_y)));

        const int32_t targ_z = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 24u)));
        const int32_t self_z = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u)));
        const int32_t self_h = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 12u)));
        const bool pos_z = (targ_z + 30 > self_z) || (self_h < 28);
        st32(r14 + 48u, static_cast<uint32_t>(p104_1_accel_clamp_i32(static_cast<int32_t>(ld32(r14 + 48u)), pos_z)));

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x06044594u, P104_1_FUNC_0601ACF8);
        if (c.r[0] == 2u || c.r[0] == 3u) {
            st32(r14 + 68u, static_cast<uint32_t>(p104_1_neg_double_i32(static_cast<int32_t>(ld32(r14 + 68u)))));
            st32(r14 + 64u, static_cast<uint32_t>(p104_1_neg_double_i32(static_cast<int32_t>(ld32(r14 + 64u)))));
        }

        const int16_t cd = static_cast<int16_t>(ld16(r12 + 12u));
        if (cd > 0) {
            st16(r12 + 12u, static_cast<uint16_t>(cd - 1));
        }

        if (static_cast<int16_t>(ld16(r12 + 12u)) == 0 &&
            static_cast<int16_t>(ld16(r13 + 88u)) > 0x00A0 &&
            (targ_z + 20) < self_z &&
            (targ_z + 50) > self_z &&
            dist < 12) {
            st16(r14 + 126u, 8u);
            st16(r14 + 76u, 1u);
            st16(r12 + 14u, ld16(r13 + 88u));
            st32(r14 + 48u, 0u);
            st32(r14 + 68u, 0u);
            st32(r14 + 64u, 0u);
            st8(r12 + 20u, ld8(r13 + 92u));
            st16(r12 + 6u, static_cast<uint16_t>(self_x - targ_x));
            st16(r12 + 8u, static_cast<uint16_t>(self_y - targ_y));
            st16(r12 + 10u, static_cast<uint16_t>(self_z - targ_z));
        }

        if (dist > 0x00B4) {
            st16(r14 + 126u, 0u);
            st16(r14 + 76u, 0u);
            st16(r12 + 18u, p104_1_anim_rate_dc_minus_30(ld8(r14 + 97u)));
        }
    }

    c.r[4] = r14;
    native_jsr(c, 0x06044684u, P104_1_FUNC_060446AC);

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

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
