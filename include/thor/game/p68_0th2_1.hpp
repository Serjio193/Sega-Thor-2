#pragma once
/**
 * @file p68_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P68 Packet-1 helpers and constants (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602F052`, `0x0601D0F6`, `0x0600A916`, `0x0607D43C`, `0x0604E968`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P68_1_OFF_OBJ_BYTE7    = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P68_1_OFF_OBJ_FLAGS8   = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P68_1_OFF_OBJ_POS_X    = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P68_1_OFF_OBJ_POS_Y    = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P68_1_OFF_OBJ_POS_Z    = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P68_1_OFF_OBJ_WORD4C   = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P68_1_OFF_OBJ_BYTE5C   = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P68_1_OFF_OBJ_WORD7E   = 0x7Eu; ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P68_1_OFF_SUBSTRUCT_D4 = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function addresses ---
inline constexpr uint32_t P68_1_FUNC_060787A4 = 0x060787A4u; ///< Stream/read helper (`0x0607D43C`).
inline constexpr uint32_t P68_1_FUNC_0607D35C = 0x0607D35Cu; ///< Sub-helper (`0x0607D43C`).

/// @brief Reflect and wrap a 16-bit angle to `(-180, 180]` (`0x0604E968`).
constexpr int16_t p68_1_reflect_angle_x(int16_t angle) noexcept {
    int32_t reflected = -static_cast<int32_t>(angle) - 180;
    if (reflected <= -180) {
        reflected += 360;
    } else if (reflected > 180) {
        reflected -= 360;
    }
    return static_cast<int16_t>(reflected);
}

/// @brief Compute bounce impulse `(abs_vel >> 13) >> 3 + 2` for `0x0604E968`.
constexpr int32_t p68_1_bounce_delta(uint32_t abs_vel) noexcept {
    return static_cast<int32_t>(abs_vel >> 16) + 2;
}

} // namespace thor::game
