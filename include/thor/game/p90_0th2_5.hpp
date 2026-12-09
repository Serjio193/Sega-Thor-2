#pragma once
/**
 * @file p90_0th2_5.hpp
 * @brief Recovered constants for Batch P90 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B2F0`, `0x0603DAEA`, `0x06031FEA`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P90_5_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P90_5_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P90_5_ADDR_06086470 = 0x06086470u;

inline constexpr uint32_t P90_5_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P90_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P90_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P90_5_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P90_5_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P90_5_FUNC_0601AF1E = 0x0601AF1Eu;
inline constexpr uint32_t P90_5_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P90_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P90_5_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P90_5_FUNC_0606B124 = 0x0606B124u;

/// @brief Compute `5 - (b97 >> 1)` (`0x0603DB10`).
inline constexpr uint16_t p90_5_timer_5_minus_half(uint8_t b97) {
    return static_cast<uint16_t>(5 - static_cast<int32_t>(b97 >> 1));
}

} // namespace thor::game
