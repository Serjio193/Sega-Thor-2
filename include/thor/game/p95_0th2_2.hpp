#pragma once
/**
 * @file p95_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P95 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060423FC`, `0x0602F9A4`, `0x060539AC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P95_2_ADDR_06085644 = 0x06085644u;
inline constexpr uint32_t P95_2_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P95_2_ADDR_06085EE0 = 0x06085EE0u;

inline constexpr uint32_t P95_2_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P95_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P95_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P95_2_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P95_2_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P95_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P95_2_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P95_2_FUNC_06041B44 = 0x06041B44u;
inline constexpr uint32_t P95_2_FUNC_06052C26 = 0x06052C26u;
inline constexpr uint32_t P95_2_FUNC_06052C88 = 0x06052C88u;
inline constexpr uint32_t P95_2_FUNC_06052CD2 = 0x06052CD2u;
inline constexpr uint32_t P95_2_FUNC_0605320A = 0x0605320Au;
inline constexpr uint32_t P95_2_FUNC_06053284 = 0x06053284u;
inline constexpr uint32_t P95_2_FUNC_060532FC = 0x060532FCu;
inline constexpr uint32_t P95_2_FUNC_06053AB8 = 0x06053AB8u;

/// @brief Wrap angle `ang` by `-0x0168` if `ang > 0x00B4` (`0x06053A64`).
inline constexpr int16_t p95_2_wrap_angle_180(int16_t ang) {
    return (ang > 0x00B4) ? static_cast<int16_t>(ang - 0x0168) : ang;
}

} // namespace thor::game
