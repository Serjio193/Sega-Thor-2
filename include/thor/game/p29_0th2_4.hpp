#pragma once
/**
 * @file p29_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P29 Packet-4 leaf helpers (VDP1 sprites,
 *        facing, actor timers/oscillation, and camera-bounds clamping).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008498`, `0x06014544`, `0x0601B23A`, `0x06026856`, `0x06033194`,
 *         `0x060450E0`, `0x0604B25C`, `0x06062D64`, `0x0606CB18`, `0x06070454`.
 */

#include <cstdint>

namespace thor::game {

/// High WRAM pointer to the active VDP1 command cursor (`uint32_t`).
inline constexpr uint32_t kAddrP29_4Vdp1CmdCursor = 0x0609650Cu;
/// High WRAM active VDP1 sprite command count (`int16_t`).
inline constexpr uint32_t kAddrP29_4Vdp1CmdCount  = 0x0609651Cu;
/// High WRAM byte LUT for VDP1 color/palette index (`uint8_t[]`).
inline constexpr uint32_t kAddrP29_4SpriteLut     = 0x06082CF0u;

/// High WRAM player/global item counter (`int8_t`) and mode selector (`int8_t`).
inline constexpr uint32_t kAddrP29_4CounterVal    = 0x060886F4u;
inline constexpr uint32_t kAddrP29_4CounterMode   = 0x06088707u;

/// High WRAM camera bounds (`int16_t`) and camera scroll origin (`int16_t`).
inline constexpr uint32_t kAddrP29_4CamMinX       = 0x06096A52u;
inline constexpr uint32_t kAddrP29_4CamMaxX       = 0x06096A54u;
inline constexpr uint32_t kAddrP29_4CamMinY       = 0x06096A56u;
inline constexpr uint32_t kAddrP29_4CamMaxY       = 0x06096A58u;
inline constexpr uint32_t kAddrP29_4CamScrollX    = 0x06096A60u;
inline constexpr uint32_t kAddrP29_4CamScrollY    = 0x06096A64u;

/// Maximum VDP1 command count before cursor stops advancing (`0x06008498`).
inline constexpr int16_t kP29_4MaxCmdCountSmall   = 0x01FC;
/// Maximum VDP1 command count before cursor stops advancing (`0x06033194`).
inline constexpr int16_t kP29_4MaxCmdCountTrail   = 0x01CC;

/**
 * @brief Compute the VDP1 character/pattern address word for sprite index `idx` (`f_06008498`).
 * @param idx Signed 16-bit sprite index (`r4`).
 * @return 16-bit VDP1 character address `(0x00018400 + 288 * idx) >> 3`.
 */
[[nodiscard]] constexpr uint16_t compute_sprite_char_addr(int16_t idx) noexcept {
    const int32_t scaled = 0x00018400 + 288 * static_cast<int32_t>(idx);
    return static_cast<uint16_t>(static_cast<uint32_t>(scaled >> 3));
}

/**
 * @brief Advance a signed 8-bit counter by 3 and clamp to mode-dependent cap (`f_06014544`).
 * @param cur  Current signed 8-bit counter value.
 * @param mode Mode selector (`1` -> cap 10, `2` -> cap 20, `3` -> cap 30; others no-op).
 * @return Updated signed 8-bit counter value.
 */
[[nodiscard]] constexpr int8_t advance_capped_counter_i8(int8_t cur, int8_t mode) noexcept {
    int8_t cap = 0;
    if (mode == 1) {
        cap = 10;
    } else if (mode == 2) {
        cap = 20;
    } else if (mode == 3) {
        cap = 30;
    } else {
        return cur;
    }
    const int8_t next = static_cast<int8_t>(static_cast<uint8_t>(cur) + 3u);
    return (next > cap) ? cap : next;
}

/**
 * @brief Compute 4-way cardinal direction from actor A (`x1,y1`) to actor B (`x2,y2`) (`f_0601B23A`).
 * @return `0` = North (-Y), `1` = East (+X), `2` = South (+Y), `3` = West (-X).
 */
[[nodiscard]] constexpr uint32_t delta_to_dir4(
    int32_t x1, int32_t y1, int32_t x2, int32_t y2) noexcept {
    const uint32_t dx_u = static_cast<uint32_t>(x2) - static_cast<uint32_t>(x1);
    const uint32_t dy_u = static_cast<uint32_t>(y2) - static_cast<uint32_t>(y1);
    const int32_t dx = static_cast<int32_t>(dx_u);
    const int32_t dy = static_cast<int32_t>(dy_u);
    const int32_t abs_dx = (dx >= 0) ? dx : static_cast<int32_t>(0u - dx_u);
    const int32_t abs_dy = (dy >= 0) ? dy : static_cast<int32_t>(0u - dy_u);

    uint32_t dir = 0u;
    int32_t axis = 0;
    if (abs_dx >= abs_dy) {
        dir = 1u;
        axis = dx;
    } else {
        dir = 2u;
        axis = dy;
    }
    if (axis < 0) {
        dir ^= 2u;
    }
    return dir;
}

/**
 * @brief Halve a signed 32-bit velocity toward zero (`cmp/gt r3,r2; addc r2,r3; shar r3`) (`f_060450E0`).
 * @param v Signed 32-bit fixed-point velocity.
 * @return `v / 2` rounded toward zero (matching SH-2 `addc` + `shar`).
 */
[[nodiscard]] constexpr int32_t halve_vel_toward_zero(int32_t v) noexcept {
    const uint32_t bias = (v < 0) ? 1u : 0u;
    return static_cast<int32_t>(static_cast<uint32_t>(v) + bias) >> 1;
}

/**
 * @brief Map actor sub-state (`+0x76` in `{5,6,7,8}`) to state (`+0x4C`) (`f_0604B25C`).
 * @param sub_state Value read from `actor + 0x76`.
 * @param out_state Receives mapped state (`10, 7, 11, 8`) when matched.
 * @return `true` if `sub_state` matched `{5,6,7,8}` and `out_state` was written.
 */
[[nodiscard]] constexpr bool map_actor_substate_to_state(
    int16_t sub_state, int16_t& out_state) noexcept {
    switch (sub_state) {
        case 5: out_state = 10; return true;
        case 6: out_state = 7;  return true;
        case 7: out_state = 11; return true;
        case 8: out_state = 8;  return true;
        default: return false;
    }
}

/**
 * @brief Clamp actor `(x, y)` to camera bounds with signed 16-bit margin (`f_06062D64`).
 * @note Matches SH-2 `if (x < min_x + margin) x = min_x + margin; else if (x > max_x - margin) ...`
 *       with `+64` vertical offset on `min_y`.
 */
constexpr void clamp_actor_to_camera_bounds(
    int16_t& x, int16_t& y, int16_t margin,
    int16_t min_x, int16_t max_x, int16_t min_y, int16_t max_y) noexcept {
    const int32_t m = static_cast<int32_t>(margin);
    const int32_t lo_x = static_cast<int32_t>(min_x) + m;
    const int32_t hi_x = static_cast<int32_t>(max_x) - m;
    if (static_cast<int32_t>(x) < lo_x) {
        x = static_cast<int16_t>(lo_x);
    } else if (static_cast<int32_t>(x) > hi_x) {
        x = static_cast<int16_t>(hi_x);
    }

    const int32_t lo_y = static_cast<int32_t>(min_y) + m + 64;
    const int32_t hi_y = static_cast<int32_t>(max_y) - m;
    if (static_cast<int32_t>(y) < lo_y) {
        y = static_cast<int16_t>(lo_y);
    } else if (static_cast<int32_t>(y) > hi_y) {
        y = static_cast<int16_t>(hi_y);
    }
}

/**
 * @brief Step oscillating 16.16 fixed-point angle and 31-frame phase timer (`f_0606CB18`).
 * @param angle_fp16 Actor sub-struct `+0xD4` 16.16 angle in degrees.
 * @param timer      Actor sub-struct `+0xD4 + 36` phase timer.
 */
constexpr void step_oscillating_angle(int32_t& angle_fp16, int16_t& timer) noexcept {
    timer = static_cast<int16_t>(timer - 1);
    if (timer < 0) {
        timer = 30;
    }

    constexpr int32_t kHalfTurn = 0x00B40000;
    constexpr int32_t kFullTurn = 0x01680000;

    uint32_t shifted = static_cast<uint32_t>(angle_fp16) + static_cast<uint32_t>(kHalfTurn);
    if (timer > 8) {
        int32_t s = static_cast<int32_t>(shifted + 0x00070000u);
        if (s > kFullTurn) {
            s = static_cast<int32_t>(static_cast<uint32_t>(s) - static_cast<uint32_t>(kFullTurn));
        }
        shifted = static_cast<uint32_t>(s);
    } else {
        int32_t s = static_cast<int32_t>(shifted - 0x00060000u);
        if (s < 0) {
            s = static_cast<int32_t>(static_cast<uint32_t>(s) + static_cast<uint32_t>(kFullTurn));
        }
        shifted = static_cast<uint32_t>(s);
    }
    angle_fp16 = static_cast<int32_t>(shifted - static_cast<uint32_t>(kHalfTurn));
}

} // namespace thor::game
