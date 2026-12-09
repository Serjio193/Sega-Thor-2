#pragma once
/**
 * @file p97_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P97 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603A232`, `0x06050EBC`, `0x0603D77C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P97_2_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P97_2_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P97_2_ADDR_06085E34 = 0x06085E34u;

inline constexpr uint32_t P97_2_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P97_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P97_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P97_2_FUNC_0601B1E8 = 0x0601B1E8u;
inline constexpr uint32_t P97_2_FUNC_0601B274 = 0x0601B274u;
inline constexpr uint32_t P97_2_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P97_2_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P97_2_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P97_2_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P97_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P97_2_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P97_2_FUNC_0603D73E = 0x0603D73Eu;
inline constexpr uint32_t P97_2_FUNC_0603D8D4 = 0x0603D8D4u;
inline constexpr uint32_t P97_2_FUNC_06050DA2 = 0x06050DA2u;
inline constexpr uint32_t P97_2_FUNC_06050DB6 = 0x06050DB6u;
inline constexpr uint32_t P97_2_FUNC_06050FEC = 0x06050FECu;

/// @brief Compute `0x00B4 - u8(val)` (`0x0603A33C`).
inline constexpr int32_t p97_2_countdown_b4(uint8_t val) {
    return 0x00B4 - static_cast<int32_t>(val);
}

} // namespace thor::game
