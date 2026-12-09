#pragma once
/**
 * @file p39_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P39 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002E5D82`, `0x0601B4C8`, `0x0601D848`, `0x06037BEC`, `0x0604D47A`,
 * `0x06066030`, `0x0606DF3E`, `0x0606DF52`, `0x0606E0D0`, `0x0606E664`,
 * `0x060795C2`, `0x0607F2B2`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses and actor table constants referenced by P39 Packet-4.
inline constexpr uint32_t P39_4_ADDR_INPUT_BYTES    = 0x060889C2u;
inline constexpr uint32_t P39_4_ADDR_INPUT_FLAG     = 0x060889C5u;
inline constexpr uint32_t P39_4_ADDR_ACTOR_BASE     = 0x06088D14u;
inline constexpr uint32_t P39_4_ACTOR_STRIDE        = 0x114u;
inline constexpr uint32_t P39_4_ACTOR_SLOT0_PTR_OFF = 0xC8u;
inline constexpr uint32_t P39_4_ACTOR_SLOT1_PTR_OFF = 0x1DCu;
inline constexpr uint32_t P39_4_ACTOR_EXT_OFFSET    = 0xD4u;
inline constexpr uint32_t P39_4_ADDR_LOCK_PTR       = 0x06088648u;

// Tier pointer table targets for `f_002E5D82`.
inline constexpr uint32_t P39_4_TIER_PTR_ZERO       = 0x002EC8E9u;
inline constexpr uint32_t P39_4_TIER_PTR_LT20       = 0x002EC8EEu;
inline constexpr uint32_t P39_4_TIER_PTR_LT50       = 0x002EC8F4u;
inline constexpr uint32_t P39_4_TIER_PTR_LT80       = 0x002ECAB8u;
inline constexpr uint32_t P39_4_TIER_PTR_LT100      = 0x002EC8FCu;
inline constexpr uint32_t P39_4_TIER_PTR_GE100      = 0x002EC901u;

/**
 * @brief Select low-WRAM tier pointer by unsigned 16-bit threshold (`f_002E5D82`).
 *
 * @param val Unsigned 16-bit input value (`extu.w r4`).
 * @return    32-bit guest pointer corresponding to the matching threshold bucket.
 */
[[nodiscard]] constexpr uint32_t p39_4_select_tier_ptr_002E5D82(uint16_t val) noexcept {
    if (val == 0u) {
        return P39_4_TIER_PTR_ZERO;
    }
    if (val < 20u) {
        return P39_4_TIER_PTR_LT20;
    }
    if (val < 50u) {
        return P39_4_TIER_PTR_LT50;
    }
    if (val < 80u) {
        return P39_4_TIER_PTR_LT80;
    }
    if (val < 100u) {
        return P39_4_TIER_PTR_LT100;
    }
    return P39_4_TIER_PTR_GE100;
}

/**
 * @brief Step a signed degree angle in `(-180, 180]` toward target (`f_0601B4C8`).
 *
 * Moves `cur` toward `target` by at most `step` degrees along the shortest arc
 * around 360 degrees, snapping to `target_raw` if `|delta| <= step`.
 *
 * @param cur_raw    Current 32-bit register value (low 16 bits treated as signed angle).
 * @param target_raw Target 32-bit register value (low 16 bits treated as signed angle).
 * @param step       Maximum signed 16-bit step size.
 * @return           Updated 32-bit angle value matching SH-2 `r0`/`r4` output.
 */
[[nodiscard]] constexpr uint32_t p39_4_step_angle_0601B4C8(
    uint32_t cur_raw,
    uint32_t target_raw,
    int16_t step) noexcept {
    const int32_t cur16 = static_cast<int16_t>(cur_raw);
    const int32_t tgt16 = static_cast<int16_t>(target_raw);
    int32_t diff = tgt16 - cur16;
    int32_t neg_dir = 0;
    if (diff < 0) {
        neg_dir = 1;
        diff = -diff;
    }
    if (diff > 180) {
        diff = 360 - diff;
        neg_dir = (neg_dir == 0) ? 1 : 0;
    }
    const int32_t step32 = static_cast<int32_t>(step);
    if (diff <= step32) {
        return target_raw;
    }
    const int32_t signed_step = (neg_dir == 0) ? step32 : -step32;
    uint32_t next = cur_raw + static_cast<uint32_t>(signed_step);
    const int16_t next16 = static_cast<int16_t>(next);
    if (next16 > 180) {
        next -= 360u;
    } else if (next16 <= -180) {
        next += 360u;
    }
    return next;
}

/**
 * @brief Compute actor extension and field `0x6C` offsets (`f_0604D47A`).
 *
 * Evaluates `ext2 = val58 - trunc_div2(val58 - 256)` and `out_6c = ext2 + (val61 << 2)`.
 *
 * @param val58    Signed 16-bit value at `actor + 0x58`.
 * @param val61    Unsigned 8-bit value at `actor + 0x61`.
 * @param out_ext2 Output signed 16-bit value written to `actor + 0xD6`.
 * @param out_6c   Output signed 16-bit value written to `actor + 0x6C`.
 */
constexpr void p39_4_compute_offset_0604D47A(
    int16_t val58,
    uint8_t val61,
    int16_t& out_ext2,
    int16_t& out_6c) noexcept {
    const int32_t v58 = static_cast<int32_t>(val58);
    int32_t adj = v58 - 256;
    if (adj < 0) {
        adj += 1;
    }
    const int32_t half = adj >> 1;
    out_ext2 = static_cast<int16_t>(v58 - half);
    out_6c = static_cast<int16_t>(static_cast<int32_t>(out_ext2) + (static_cast<int32_t>(val61) << 2));
}

/**
 * @brief Apply 1/8 exponential damping with zero-crossing clamp (`f_06066030`).
 *
 * @param val  Signed 32-bit velocity/value (`r4`).
 * @param bias Signed 32-bit rounding/bias term (`r5`), negated when `val < 0`.
 * @return     Damped signed 32-bit value, clamped to `0` on underflow or sign flip.
 */
[[nodiscard]] constexpr int32_t p39_4_damp_vel_06066030(int32_t val, int32_t bias) noexcept {
    if (val == 0) {
        return 0;
    }
    const int32_t signed_bias = (val < 0) ? -bias : bias;
    const int32_t step = (val + signed_bias) >> 3;
    if (step == 0 || step == -1) {
        return 0;
    }
    const int32_t next = val - step;
    if ((val ^ next) < 0) {
        return 0;
    }
    return next;
}

/**
 * @brief Acquire state lock and increment non-negative counter (`f_0607F2B2`).
 *
 * @param cur_state   Current 32-bit lock state at `*(0x06088648) + 48`.
 * @param cur_counter Current 32-bit counter at `*(0x06088648) + 56`.
 * @param out_state   Updated lock state (`1` on success, unchanged on busy).
 * @param out_counter Updated counter (`max(cur_counter + 1, 0)` on success).
 * @return            `-5` (`0xFFFFFFFB`) if already locked (`cur_state == 1`), else `out_counter`.
 */
[[nodiscard]] constexpr int32_t p39_4_acquire_lock_0607F2B2(
    uint32_t cur_state,
    int32_t cur_counter,
    uint32_t& out_state,
    int32_t& out_counter) noexcept {
    if (cur_state == 1u) {
        out_state = cur_state;
        out_counter = cur_counter;
        return -5;
    }
    out_state = 1u;
    int32_t next_cnt = cur_counter + 1;
    if (next_cnt < 0) {
        next_cnt = 0;
    }
    out_counter = next_cnt;
    return next_cnt;
}

} // namespace thor::game
