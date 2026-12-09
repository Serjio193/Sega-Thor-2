#pragma once
/**
 * @file p103_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P103 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06038CDE`, `0x0604F0CE`, `0x0606D118`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P103_5_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P103_5_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P103_5_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P103_5_ADDR_06088B0F = 0x06088B0Fu;

inline constexpr uint32_t P103_5_DATA_0604FA48 = 0x0604FA48u;
inline constexpr uint32_t P103_5_DATA_0604FA82 = 0x0604FA82u;
inline constexpr uint32_t P103_5_DATA_0606DBAA = 0x0606DBAAu;
inline constexpr uint32_t P103_5_DATA_0606DC00 = 0x0606DC00u;

inline constexpr uint32_t P103_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P103_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P103_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P103_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P103_5_FUNC_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P103_5_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P103_5_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P103_5_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P103_5_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P103_5_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P103_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P103_5_FUNC_0601C534 = 0x0601C534u;
inline constexpr uint32_t P103_5_FUNC_0601C53A = 0x0601C53Au;
inline constexpr uint32_t P103_5_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P103_5_FUNC_0601C594 = 0x0601C594u;
inline constexpr uint32_t P103_5_FUNC_0601C638 = 0x0601C638u;
inline constexpr uint32_t P103_5_FUNC_0601CC22 = 0x0601CC22u;
inline constexpr uint32_t P103_5_FUNC_0604D2BE = 0x0604D2BEu;
inline constexpr uint32_t P103_5_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P103_5_FUNC_0606BEE8 = 0x0606BEE8u;

/// @brief Wrap an angle into `<= 180` by subtracting `360` when `angle > 180` (`0x0604F1F2..0x0604F1F8`, `0x0606D1B4..0x0606D1B8`).
inline constexpr int32_t p103_5_wrap_angle_180(int32_t angle) {
    return (angle > 180) ? (angle - 360) : angle;
}

/// @brief Divide signed 16-bit value by 2, truncating toward zero (`cmp/gt r0, r3; addc r3, r0; shar r0` at `0x0604F150..0x0604F156`).
inline constexpr int16_t p103_5_halve_toward_zero(int16_t val) {
    int32_t v = static_cast<int32_t>(val);
    if (v < 0) {
        v += 1;
    }
    return static_cast<int16_t>(v >> 1);
}

/// @brief Compute `(rng & 7) * 5 + 80` for radial angle stepping (`0x0606D1A8..0x0606D1B0`).
inline constexpr int32_t p103_5_step_angle_offset(uint32_t rng) {
    return static_cast<int32_t>((rng & 7u) * 5u + 80u);
}

/// @brief Compute `-150 + (rng & 255)` for randomized horizontal spawn offset (`0x0606D2D6..0x0606D2DE`).
inline constexpr int32_t p103_5_particle_x_offset(uint32_t rng) {
    return -150 + static_cast<int32_t>(rng & 255u);
}

} // namespace thor::game
