#pragma once
/**
 * @file p98_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P98 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603AAD8`, `0x06065C30`, `0x060507AC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P98_2_ADDR_06085910 = 0x06085910u;
inline constexpr uint32_t P98_2_ADDR_06086290 = 0x06086290u;
inline constexpr uint32_t P98_2_ADDR_060862A0 = 0x060862A0u;
inline constexpr uint32_t P98_2_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P98_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P98_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P98_2_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P98_2_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P98_2_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P98_2_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P98_2_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P98_2_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P98_2_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P98_2_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P98_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P98_2_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P98_2_FUNC_0601C594 = 0x0601C594u;
inline constexpr uint32_t P98_2_FUNC_06050682 = 0x06050682u;
inline constexpr uint32_t P98_2_FUNC_060655F0 = 0x060655F0u;

/// @brief Clamp `val + 3` to `0x0190` (`0x06050822`).
inline constexpr int16_t p98_2_step_up_190(int16_t val) {
    const int32_t next = static_cast<int32_t>(val) + 3;
    return static_cast<int16_t>(next > 0x0190 ? 0x0190 : next);
}

} // namespace thor::game
