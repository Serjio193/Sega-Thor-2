#pragma once
/**
 * @file p99_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P99 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06052D3C`, `0x0603E86A`, `0x0604CAFC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P99_5_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P99_5_ADDR_06085EE0 = 0x06085EE0u;
inline constexpr uint32_t P99_5_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P99_5_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P99_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P99_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P99_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P99_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P99_5_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P99_5_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P99_5_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P99_5_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P99_5_FUNC_0601B5C6 = 0x0601B5C6u;
inline constexpr uint32_t P99_5_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P99_5_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P99_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P99_5_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P99_5_FUNC_0603C274 = 0x0603C274u;
inline constexpr uint32_t P99_5_FUNC_06052BD2 = 0x06052BD2u;
inline constexpr uint32_t P99_5_FUNC_06052EBA = 0x06052EBAu;
inline constexpr uint32_t P99_5_FUNC_06052FE6 = 0x06052FE6u;
inline constexpr uint32_t P99_5_FUNC_0605320A = 0x0605320Au;
inline constexpr uint32_t P99_5_FUNC_06053284 = 0x06053284u;
inline constexpr uint32_t P99_5_FUNC_06053350 = 0x06053350u;
inline constexpr uint32_t P99_5_FUNC_06053AB8 = 0x06053AB8u;
inline constexpr uint32_t P99_5_FUNC_06053B0E = 0x06053B0Eu;
inline constexpr uint32_t P99_5_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P99_5_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P99_5_FUNC_06077988 = 0x06077988u;

/// @brief Wrap angle `-6` with lower bound `-0x00B4` (`+0x0168`) (`0x06052E68`).
inline constexpr int16_t p99_5_step_angle_m6(int16_t angle) {
    const int32_t next = static_cast<int32_t>(angle) - 6;
    return (next <= -0x00B4) ? static_cast<int16_t>(next + 0x0168) : static_cast<int16_t>(next);
}

} // namespace thor::game
