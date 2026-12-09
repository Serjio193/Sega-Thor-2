#pragma once
/**
 * @file p94_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P94 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B15C`, `0x0602F7BC`, `0x06059786`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P94_3_ADDR_060855E8 = 0x060855E8u;
inline constexpr uint32_t P94_3_ADDR_06085910 = 0x06085910u;
inline constexpr uint32_t P94_3_ADDR_06085F40 = 0x06085F40u;

inline constexpr uint32_t P94_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P94_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P94_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P94_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P94_3_FUNC_0600ED3C = 0x0600ED3Cu;
inline constexpr uint32_t P94_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P94_3_FUNC_0601985E = 0x0601985Eu;
inline constexpr uint32_t P94_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P94_3_FUNC_0603B232 = 0x0603B232u;
inline constexpr uint32_t P94_3_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P94_3_FUNC_0605954A = 0x0605954Au;

/// @brief Check whether `w82` falls outside `(8, 20)` or `> 40` (`0x0605981A`).
inline constexpr bool p94_3_needs_check_5954a(int16_t w82) {
    return (w82 <= 8) || (w82 >= 20 && w82 > 40);
}

} // namespace thor::game
