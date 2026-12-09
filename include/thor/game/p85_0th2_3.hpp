#pragma once
/**
 * @file p85_0th2_3.hpp
 * @brief Recovered constants for Batch P85 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06042306`, `0x06032F56`, `0x06058F40`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P85_3_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P85_3_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P85_3_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P85_3_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P85_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P85_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P85_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P85_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P85_3_FUNC_06033004 = 0x06033004u;
inline constexpr uint32_t P85_3_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P85_3_FUNC_06041B44 = 0x06041B44u;
inline constexpr uint32_t P85_3_FUNC_0604336E = 0x0604336Eu;
inline constexpr uint32_t P85_3_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P85_3_FUNC_0605954A = 0x0605954Au;

/// @brief Compute `10 - b97` (`0x06058FA0`).
inline constexpr uint16_t p85_3_offset_10_minus(uint8_t b97) {
    return static_cast<uint16_t>(10 - static_cast<int32_t>(b97));
}

} // namespace thor::game
