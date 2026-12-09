#pragma once
/**
 * @file p68_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P68 Packet-5 helpers and constants (3 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603BED6`, `0x060339DE`, `0x0607B844`.
 * Excluded: `0x0606BD2E` (reads/modifies unpushed callee-saved `r9` via `div1 r2,r9` at entry).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P68_5_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P68_5_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P68_5_OFF_OBJ_WORD0C     = 0x0Cu;       ///< 16-bit signed field (`+12`).
inline constexpr uint32_t P68_5_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit signed Z (`+24`).
inline constexpr uint32_t P68_5_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit signed height/span (`+36`).
inline constexpr uint32_t P68_5_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P68_5_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).

// --- Target function addresses ---
inline constexpr uint32_t P68_5_FUNC_0606DE60      = 0x0606DE60u; ///< Fixed-point modulo (`r1 % r0`).
inline constexpr uint32_t P68_5_FUNC_060779CC      = 0x060779CCu; ///< First-quadrant trig lookup.

// --- 16.16 fixed-point angle constants (`0x0607B844`) ---
inline constexpr uint32_t P68_5_ANGLE_360          = 0x01680000u; ///< 360.0 in 16.16 fixed-point.
inline constexpr uint32_t P68_5_ANGLE_270          = 0x010E0000u; ///< 270.0 in 16.16 fixed-point.
inline constexpr uint32_t P68_5_ANGLE_180          = 0x00B40000u; ///< 180.0 in 16.16 fixed-point.
inline constexpr uint32_t P68_5_ANGLE_NEG_180      = 0xFF4C0000u; ///< -180.0 in 16.16 fixed-point.
inline constexpr uint32_t P68_5_ANGLE_90           = 0x005A0000u; ///< 90.0 in 16.16 fixed-point.
inline constexpr uint32_t P68_5_FIXED_ONE          = 0x00010000u; ///< +1.0 in 16.16 fixed-point.
inline constexpr uint32_t P68_5_FIXED_NEG_ONE      = 0xFFFF0000u; ///< -1.0 in 16.16 fixed-point.

/// @brief Absolute value of a 32-bit signed angle (`0x0607B844` sign check on bit 31).
constexpr uint32_t p68_5_abs_angle(uint32_t angle) noexcept {
    return ((angle & 0x80000000u) != 0u) ? static_cast<uint32_t>(-static_cast<int32_t>(angle)) : angle;
}

/// @brief Z-band / threshold check (`0x060339DE`).
/// Returns `1` if `obj_word12 <= 24`, or if `target` is active (`target_ptr != 0` and
/// `target_head > 0`) and `obj_z <= target_z + (target_h / 2)` (rounded toward zero).
constexpr uint32_t p68_5_check_z_or_word12(
    uint32_t target_ptr,
    int16_t target_head,
    int16_t target_z,
    int16_t target_h,
    int16_t obj_z,
    int16_t obj_word12) noexcept {
    if (target_ptr != 0u && target_head > 0) {
        const int32_t half_h = static_cast<int32_t>(target_h) / 2;
        if (static_cast<int32_t>(obj_z) <= static_cast<int32_t>(target_z) + half_h) {
            return 1u;
        }
    }
    return (obj_word12 <= 24) ? 1u : 0u;
}

} // namespace thor::game
