#pragma once
/**
 * @file p92_0th2_1.hpp
 * @brief Recovered constants for Batch P92 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060320B4`, `0x0602E2EC`, `0x0605F458`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P92_1_ADDR_060856EC = 0x060856ECu;

inline constexpr uint32_t P92_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P92_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P92_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P92_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P92_1_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P92_1_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P92_1_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P92_1_FUNC_0601AF1E = 0x0601AF1Eu;
inline constexpr uint32_t P92_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P92_1_FUNC_0602D192 = 0x0602D192u;
inline constexpr uint32_t P92_1_FUNC_0602D426 = 0x0602D426u;
inline constexpr uint32_t P92_1_FUNC_0602DA16 = 0x0602DA16u;
inline constexpr uint32_t P92_1_FUNC_0605F3C8 = 0x0605F3C8u;
inline constexpr uint32_t P92_1_FUNC_0606BEAC = 0x0606BEACu;

/// @brief Check whether signed distance `dist` is within `[32, 0x0120]` (`0x06032140`).
inline constexpr bool p92_1_in_range_32_288(int32_t dist) {
    return dist >= 32 && dist <= 0x0120;
}

} // namespace thor::game
