#pragma once
/**
 * @file p93_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P93 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602E15C`, `0x0603237A`, `0x060260C4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P93_1_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P93_1_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P93_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P93_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P93_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P93_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P93_1_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P93_1_FUNC_06018998 = 0x06018998u;
inline constexpr uint32_t P93_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P93_1_FUNC_06024546 = 0x06024546u;
inline constexpr uint32_t P93_1_FUNC_0606BEAC = 0x0606BEACu;

/// @brief Compute `30 - (b97 << 2)` as 16-bit timer value (`0x0603242C`).
inline constexpr uint16_t p93_1_timer_30_sub_4x(uint8_t b97) {
    return static_cast<uint16_t>(30 - (static_cast<int32_t>(b97) << 2));
}

} // namespace thor::game
