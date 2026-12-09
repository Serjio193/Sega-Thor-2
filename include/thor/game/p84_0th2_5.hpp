#pragma once
/**
 * @file p84_0th2_5.hpp
 * @brief Recovered constants for Batch P84 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067D8A`, `0x060102A8`, `0x06051EB8`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P84_5_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P84_5_ADDR_0608631C = 0x0608631Cu;
inline constexpr uint32_t P84_5_ADDR_06094F3C = 0x06094F3Cu;
inline constexpr uint32_t P84_5_ADDR_06094F48 = 0x06094F48u;

inline constexpr uint32_t P84_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P84_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P84_5_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P84_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P84_5_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P84_5_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P84_5_FUNC_06010A4E = 0x06010A4Eu;
inline constexpr uint32_t P84_5_FUNC_06010ACA = 0x06010ACAu;
inline constexpr uint32_t P84_5_FUNC_06012A56 = 0x06012A56u;
inline constexpr uint32_t P84_5_FUNC_06012B24 = 0x06012B24u;
inline constexpr uint32_t P84_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P84_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P84_5_FUNC_06051ABC = 0x06051ABCu;
inline constexpr uint32_t P84_5_FUNC_06067C98 = 0x06067C98u;

/// @brief Compute randomized cooldown `(rng & 62) + 0x8C` (`0x06067DBC`).
inline constexpr uint16_t p84_5_random_cooldown(uint32_t rng_val) {
    return static_cast<uint16_t>((rng_val & 62u) + 0x8Cu);
}

} // namespace thor::game
