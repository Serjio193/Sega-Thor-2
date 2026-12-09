#pragma once
/**
 * @file p30_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P30 Packet-4 leaf helpers (animation table
 *        stepper, player delta accumulators, directional AABB overlap, oscillation,
 *        bitfield decay, shift/rotate dispatch, and fixed-point interpolation).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008DF6`, `0x0601443A`, `0x06018DB4`, `0x0601C74E`, `0x06030598`,
 *         `0x06058ACA`, `0x06064848`, `0x0606E032`, `0x060738DC`, `0x060779D2`,
 *         `0x0607D938`, `0x0607E11C`.
 */

#include <cstdint>

namespace thor::game {

/// High WRAM signed 16-bit target A updated by `f_0601443A`.
inline constexpr uint32_t kAddrP30_4ModeTargetA  = 0x060886EEu;
/// High WRAM signed 16-bit target B updated by `f_0601443A`.
inline constexpr uint32_t kAddrP30_4ModeTargetB  = 0x060886F0u;
/// High WRAM base pointer to player/actor struct read by `f_0601443A` (offsets +116, +120).
inline constexpr uint32_t kAddrP30_4PlayerBase   = 0x06088D14u;

/// ROM/WRAM signed 8-bit jump-offset LUT for `f_060738DC`.
inline constexpr uint32_t kAddrP30_4ShiftLut     = 0x060738B0u;
/// Base code address added to the signed LUT byte in `f_060738DC`.
inline constexpr uint32_t kAddrP30_4ShiftBase    = 0x060738FAu;
/// ROM/WRAM table of `{uint16_t coeff, uint16_t base}` pairs used by `f_060779D2`.
inline constexpr uint32_t kAddrP30_4InterpTable  = 0x060779F8u;

/// Per-frame step magnitude for `f_06058ACA` oscillating offset.
inline constexpr int32_t kP30_4OscStep           = 0x00000D00;
/// Lower bound (`0xFFFF6000`) before direction flip in `f_06058ACA`.
inline constexpr int32_t kP30_4OscMin            = -0x0000A000;
/// Upper bound (`0x0000A000`) before direction flip in `f_06058ACA`.
inline constexpr int32_t kP30_4OscMax            = 0x0000A000;

/**
 * @brief Halve a signed 32-bit value toward zero (`cmp/gt r3,r2; addc r2,r3; shar r3`).
 * @param v Signed 32-bit input value.
 * @return `v / 2` truncated toward zero.
 */
[[nodiscard]] constexpr int32_t halve_i32_toward_zero(int32_t v) noexcept {
    const uint32_t u = static_cast<uint32_t>(v);
    const uint32_t t = (0 > v) ? 1u : 0u;
    return static_cast<int32_t>(u + t) >> 1;
}

/**
 * @brief Test inclusive 2D AABB overlap in 16-bit screen/world coordinates (`f_06018DB4`).
 * @return `true` if `[a_min_x, a_max_x] x [a_min_y, a_max_y]` overlaps
 *         `[b_min_x, b_max_x] x [b_min_y, b_max_y]`, else `false`.
 */
[[nodiscard]] constexpr bool boxes_overlap_i16(
    int16_t a_min_x, int16_t a_max_x, int16_t a_min_y, int16_t a_max_y,
    int16_t b_min_x, int16_t b_max_x, int16_t b_min_y, int16_t b_max_y) noexcept {
    if (a_min_x > b_max_x) return false;
    if (a_max_x < b_min_x) return false;
    if (a_min_y > b_max_y) return false;
    if (a_max_y < b_min_y) return false;
    return true;
}

/**
 * @brief Step an oscillating signed 32-bit offset and flip direction flag bit 2 at bounds (`f_06058ACA`).
 * @param val   In/out signed 32-bit offset (`sub + 12`).
 * @param flags In/out flags byte (`sub + 16`); bit 2 (`0x04`) selects decrement vs increment.
 */
constexpr void step_oscillating_offset(int32_t& val, uint8_t& flags) noexcept {
    if ((flags & 0x04u) != 0u) {
        val -= kP30_4OscStep;
        if (val < kP30_4OscMin) {
            flags ^= 0x04u;
        }
    } else {
        val += kP30_4OscStep;
        if (val > kP30_4OscMax) {
            flags ^= 0x04u;
        }
    }
}

/**
 * @brief Decay or initialize a signed 16-bit actor field according to bitmask (`f_06064848`).
 * @param field In/out signed 16-bit actor field (`actor + 104`).
 * @param mask  Signed 8-bit control mask (`actor + 102`).
 */
constexpr void step_decay_field_i16(int16_t& field, int8_t mask) noexcept {
    if (mask == 0) {
        return;
    }
    if ((mask & 0x01) != 0) {
        field = static_cast<int16_t>(static_cast<int32_t>(field) >> 1);
        return;
    }
    if ((mask & 0x02) != 0 && field == 0) {
        field = 8;
        return;
    }
    if ((mask & 0x24) != 0) {
        field = static_cast<int16_t>(static_cast<int32_t>(field) >> 2);
    }
}

/**
 * @brief Execute one of the 32 SH-2 shift/rotate-and-mask operations in `f_060738DC`.
 * @param val    In/out 32-bit value (`c.r[0]`).
 * @param target Computed jump target (`0x060738FA + (int8_t)lut[idx]`).
 * @param t_flag In/out SH-2 T-bit (`c.t`); updated on non-zero `shlr` or `rotl` paths.
 * @return `true` if `target` matched one of the 32 valid cases, `false` otherwise.
 */
constexpr bool eval_shift_table_op(uint32_t& val, uint32_t target, uint32_t& t_flag) noexcept {
    auto do_shlr_n = [&](uint32_t n) noexcept {
        if (n > 0u) {
            t_flag = (val >> (n - 1u)) & 1u;
            val >>= n;
        }
    };
    switch (target) {
        case 0x060738FAu: case 0x060738FCu: case 0x060738FEu: case 0x06073900u:
        case 0x06073902u: case 0x06073904u: case 0x06073906u: case 0x06073908u:
            do_shlr_n((0x06073908u - target) >> 1);
            return true;
        case 0x0607390Cu: case 0x0607390Eu: case 0x06073910u: case 0x06073912u:
        case 0x06073914u: case 0x06073916u: case 0x06073918u: case 0x0607391Au:
            do_shlr_n((0x0607391Au - target) >> 1);
            val >>= 8;
            return true;
        case 0x06073920u: case 0x06073922u: case 0x06073924u: case 0x06073926u:
        case 0x06073928u: case 0x0607392Au: case 0x0607392Cu: case 0x0607392Eu:
            do_shlr_n((0x0607392Eu - target) >> 1);
            val >>= 16;
            return true;
        case 0x06073934u: case 0x06073936u: case 0x06073938u: case 0x0607393Au:
            do_shlr_n((0x0607393Au - target) >> 1);
            val >>= 24;
            return true;
        case 0x06073942u:
            t_flag = (val >> 28) & 1u;
            val = (val >> 28) & 0xFu;
            return true;
        case 0x06073950u:
            t_flag = (val >> 29) & 1u;
            val = (val >> 29) & 0x7u;
            return true;
        case 0x0607395Cu:
            t_flag = (val >> 30) & 1u;
            val = (val >> 30) & 0x3u;
            return true;
        case 0x06073966u:
            t_flag = (val >> 31) & 1u;
            val = (val >> 31) & 0x1u;
            return true;
        default:
            return false;
    }
}

/**
 * @brief Compute `base + ((coeff * frac) >> 16)` using unsigned 16-bit multiplication (`f_060779D2`).
 * @param coeff Unsigned 16-bit multiplier from table entry `+0`.
 * @param base  Unsigned 16-bit base offset from table entry `+2`.
 * @param frac  Unsigned 16-bit input fractional value (`r4 & 0xFFFF`).
 * @return 32-bit sum `base + ((coeff * frac) >> 16)`.
 */
[[nodiscard]] constexpr uint32_t eval_mulu_table_entry(
    uint16_t coeff, uint16_t base, uint16_t frac) noexcept {
    const uint32_t prod = static_cast<uint32_t>(coeff) * static_cast<uint32_t>(frac);
    return static_cast<uint32_t>(base) + (prod >> 16);
}

/**
 * @brief Compute `a * b - sub` in 32-bit unsigned arithmetic (`f_0607E11C`).
 */
[[nodiscard]] constexpr uint32_t eval_mul_sub_u32(
    uint32_t a, uint32_t b, uint32_t sub) noexcept {
    return (a * b) - sub;
}

}  // namespace thor::game
