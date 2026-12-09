#pragma once
/**
 * @file p92_0th2_3.hpp
 * @brief Recovered constants for Batch P92 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06052442`, `0x0603E544`, `0x0603E7A8`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P92_3_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P92_3_ADDR_06085E34 = 0x06085E34u;

inline constexpr uint32_t P92_3_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P92_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P92_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P92_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P92_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P92_3_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P92_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P92_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P92_3_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P92_3_FUNC_060523AA = 0x060523AAu;
inline constexpr uint32_t P92_3_FUNC_060523E6 = 0x060523E6u;

/// @brief Select param `2` if `(flags & 32) != 0`, else `6` (`0x0603E5CC`).
inline constexpr uint32_t p92_3_flag32_param(uint32_t flags) {
    return ((flags & 32u) != 0u) ? 2u : 6u;
}

} // namespace thor::game
