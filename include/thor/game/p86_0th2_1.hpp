#pragma once
/**
 * @file p86_0th2_1.hpp
 * @brief Recovered constants for Batch P86 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06068A1A`, `0x0605987C`, `0x06039F5E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P86_1_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P86_1_ADDR_060863B8 = 0x060863B8u;

inline constexpr uint32_t P86_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P86_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P86_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P86_1_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P86_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P86_1_FUNC_0601CE86 = 0x0601CE86u;
inline constexpr uint32_t P86_1_FUNC_0601CF98 = 0x0601CF98u;
inline constexpr uint32_t P86_1_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P86_1_FUNC_0605954A = 0x0605954Au;

/// @brief Signed divide by 4 rounding toward zero (`0x06068A3E`).
inline constexpr int16_t p86_1_div4_trunc(int16_t v) {
    return static_cast<int16_t>(v / 4);
}

} // namespace thor::game
