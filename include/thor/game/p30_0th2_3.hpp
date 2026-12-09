#pragma once
/**
 * @file p30_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P30 Packet-3 leaf helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008398`, `0x06014046`, `0x06017C8E`, `0x0601C100`, `0x06030064`,
 * `0x06053AB8`, `0x06063D7A`, `0x0606E008`, `0x06073284`, `0x060779CC`,
 * `0x0607D8E2`, `0x0607DF24`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM / ROM addresses referenced by P30 Packet-3 functions.
inline constexpr uint32_t kAddrP30Table060820AE  = 0x060820AEu;
inline constexpr uint32_t kAddrP30PlayerBase     = 0x06088D14u;
inline constexpr uint32_t kAddrP30CmdCursorPtr   = 0x0609650Cu;
inline constexpr uint32_t kAddrP30CmdSlotCount   = 0x0609651Cu;
inline constexpr uint32_t kAddrP30BoundsMinX     = 0x06096A52u;
inline constexpr uint32_t kAddrP30BoundsMaxX     = 0x06096A54u;
inline constexpr uint32_t kAddrP30BoundsMinY     = 0x06096A56u;
inline constexpr uint32_t kAddrP30BoundsMaxY     = 0x06096A58u;
inline constexpr uint32_t kAddrP30CamOffsetX     = 0x06096A5Cu;
inline constexpr uint32_t kAddrP30CamTargetX     = 0x06096A64u;
inline constexpr uint32_t kAddrP30ShiftJumpTbl   = 0x0606DFE8u;
inline constexpr uint32_t kAddrP30ShiftCaseBase  = 0x0606E032u;
inline constexpr uint32_t kAddrP30InterpTable    = 0x060779F8u;

// Structural constants used by P30 Packet-3 helpers.
inline constexpr int32_t  kP30CmdSlotLimit       = 0x01FC;
inline constexpr uint32_t kP30ActorSubOffset     = 0xD4u;
inline constexpr int32_t  kP30RingBufferLen      = 42;
inline constexpr uint32_t kP30QuarterTurnFixed   = 0x005A0000u;

/**
 * @brief Test whether an actor's 2D bounding box lies outside camera/stage bounds (`f_06017C8E`).
 *
 * Preserves exact 16-bit signed truncation at each boundary sum/difference
 * (`exts.w` / `mov.w` stack spill) as executed by the SH-2 code.
 *
 * @param x      Actor X coordinate (`actor + 16`).
 * @param y      Actor Y coordinate (`actor + 20`).
 * @param half_w Actor half-width (`actor + 38`).
 * @param half_h Actor half-height (`actor + 40`).
 * @param min_x  Stage min X (`0x06096A52`).
 * @param max_x  Stage max X (`0x06096A54`).
 * @param min_y  Stage min Y (`0x06096A56`).
 * @param max_y  Stage max Y (`0x06096A58`).
 * @return       `1u` if outside any bound, `0u` if inside all bounds.
 */
[[nodiscard]] constexpr uint32_t is_actor_outside_bounds_06017C8E(
    int16_t x,
    int16_t y,
    int16_t half_w,
    int16_t half_h,
    int16_t min_x,
    int16_t max_x,
    int16_t min_y,
    int16_t max_y) noexcept {
    const int32_t xi = static_cast<int32_t>(x);
    const int32_t yi = static_cast<int32_t>(y);
    const int32_t low_x = static_cast<int32_t>(static_cast<int16_t>(min_x + half_w));
    if (xi < low_x) {
        return 1u;
    }
    const int32_t high_x = static_cast<int32_t>(static_cast<int16_t>(max_x - half_w));
    if (xi > high_x) {
        return 1u;
    }
    const int32_t low_y = static_cast<int32_t>(static_cast<int16_t>(min_y + half_h));
    if (yi < low_y) {
        return 1u;
    }
    const int32_t high_y = static_cast<int32_t>(static_cast<int16_t>(max_y - half_h));
    if (yi > high_y) {
        return 1u;
    }
    return 0u;
}

/**
 * @brief Step a signed 16-bit camera offset toward a target (`f_0601C100`).
 *
 * Moves `cur` toward `target` by `step_hi`, clamping to `target` on overshoot,
 * and applies an additional `step_lo` boost when the remaining distance exceeds `thresh`.
 *
 * @param cur     Current signed 16-bit offset (`0x06096A5C`).
 * @param target  Target signed 32-bit offset.
 * @param step_hi Primary step (`(r6 & 0xFFFF) >> 8`).
 * @param step_lo Secondary boost step (`int16_t(r6 & 0xFF)`).
 * @param thresh  Distance threshold (`int16_t(r7)`).
 * @return        Updated 16-bit offset.
 */
[[nodiscard]] constexpr int16_t step_camera_offset_0601C100(
    int16_t cur,
    int32_t target,
    int32_t step_hi,
    int32_t step_lo,
    int32_t thresh) noexcept {
    int32_t v = static_cast<int32_t>(cur);
    if (v > target) {
        v -= step_hi;
        if (v < target) {
            v = target;
        } else if ((v - thresh) > target) {
            v -= step_lo;
        }
    } else {
        v += step_hi;
        if (v > target) {
            v = target;
        } else if ((thresh + v) < target) {
            v += step_lo;
        }
    }
    return static_cast<int16_t>(v);
}

/**
 * @brief Compute clamped isometric camera X offset (`f_06053AB8`).
 *
 * @param player_x  Player X (`0x06088D14 + 20`).
 * @param player_z  Player Z (`0x06088D14 + 24`).
 * @param player_36 Player field at `+36` (`0x06088D14 + 36`).
 * @param actor_x   Actor X (`actor + 20`).
 * @param actor_z   Actor Z (`actor + 24`).
 * @param cam_ref   Reference value from `0x06096A64`.
 * @return          Signed 16-bit offset to store at `0x06096A5C`.
 */
[[nodiscard]] constexpr int16_t compute_camera_clamped_x_06053AB8(
    int16_t player_x,
    int16_t player_z,
    int16_t player_36,
    int16_t actor_x,
    int16_t actor_z,
    int16_t cam_ref) noexcept {
    const int32_t p_proj = static_cast<int32_t>(player_x) - (static_cast<int32_t>(player_z) >> 1);
    const int32_t a_proj = static_cast<int32_t>(actor_x) - (static_cast<int32_t>(actor_z) >> 1);
    int32_t diff = p_proj - a_proj;
    const int32_t diff16 = static_cast<int32_t>(static_cast<int16_t>(diff));
    int32_t ref_adj = static_cast<int32_t>(cam_ref) - p_proj;

    if (diff16 > 0) {
        const int32_t hi = 0x0100 + ref_adj;
        if (static_cast<int32_t>(static_cast<int16_t>(hi)) < diff16) {
            diff = hi;
        }
    } else if (diff16 < 0) {
        ref_adj += (static_cast<int32_t>(player_36) >> 1);
        const int32_t lo = static_cast<int32_t>(static_cast<int16_t>(ref_adj));
        if (lo > diff16) {
            diff = lo;
        }
    }
    return static_cast<int16_t>(diff);
}

/**
 * @brief Execute one jump-table case of the bit-shift/rotate helper (`f_0606E008`).
 *
 * Updates `r0` and `t_flag` according to the SH-2 jump target address.
 *
 * @param target Computed SH-2 branch target (`0x0606E032 + int8_t(table[r1])`).
 * @param r0     Input/output `c.r[0]` value.
 * @param t_flag Input/output `c.t` flag.
 * @return       `true` if `target` matched a known case, `false` otherwise.
 */
[[nodiscard]] constexpr bool apply_bit_shift_target_0606E008(
    uint32_t target,
    uint32_t& r0,
    uint32_t& t_flag) noexcept {
    auto do_shll = [&](uint32_t count) noexcept {
        for (uint32_t i = 0u; i < count; ++i) {
            t_flag = r0 >> 31u;
            r0 <<= 1u;
        }
    };
    auto do_rotr = [&](uint32_t count) noexcept {
        for (uint32_t i = 0u; i < count; ++i) {
            t_flag = r0 & 1u;
            r0 = (r0 >> 1u) | (t_flag << 31u);
        }
    };

    if (target >= 0x0606E032u && target <= 0x0606E040u && (target & 1u) == 0u) {
        do_shll((0x0606E040u - target) >> 1u);
        return true;
    }
    if (target >= 0x0606E044u && target <= 0x0606E052u && (target & 1u) == 0u) {
        do_shll((0x0606E052u - target) >> 1u);
        r0 <<= 8u;
        return true;
    }
    if (target >= 0x0606E058u && target <= 0x0606E066u && (target & 1u) == 0u) {
        do_shll((0x0606E066u - target) >> 1u);
        r0 <<= 16u;
        return true;
    }
    if (target >= 0x0606E06Cu && target <= 0x0606E072u && (target & 1u) == 0u) {
        do_shll((0x0606E072u - target) >> 1u);
        r0 <<= 8u;
        r0 <<= 16u;
        return true;
    }
    switch (target) {
        case 0x0606E07Au: r0 &= 0xFu; do_rotr(4u); return true;
        case 0x0606E088u: r0 &= 0x7u; do_rotr(3u); return true;
        case 0x0606E094u: r0 &= 0x3u; do_rotr(2u); return true;
        case 0x0606E09Eu: r0 &= 0x1u; do_rotr(1u); return true;
        default: return false;
    }
}

/**
 * @brief Linearly interpolate a 16-bit table entry (`f_060779CC`).
 *
 * Computes `base_u16 + ((delta_u16 * frac) >> 16)` using unsigned 16x16->32
 * multiplication (`mulu.w`), matching the SH-2 cosine/sine interpolation tail.
 *
 * @param delta_u16 Low 16 bits of the signed table delta (`table[idx]`).
 * @param base_u16  Low 16 bits of the table base (`table[idx + 1]`).
 * @param frac      16-bit fractional part (`(0x005A0000 - angle) & 0xFFFF`).
 * @return          Interpolated 32-bit result for `r0`.
 */
[[nodiscard]] constexpr uint32_t interpolate_table_060779CC(
    uint16_t delta_u16,
    uint16_t base_u16,
    uint16_t frac) noexcept {
    const uint32_t prod = static_cast<uint32_t>(delta_u16) * static_cast<uint32_t>(frac);
    return static_cast<uint32_t>(base_u16) + (prod >> 16u);
}

}  // namespace thor::game
