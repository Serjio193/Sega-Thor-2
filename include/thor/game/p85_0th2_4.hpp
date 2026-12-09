#pragma once
/**
 * @file p85_0th2_4.hpp
 * @brief Recovered constants for Batch P85 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06068D3A`, `0x06043870`, `0x06058FEC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P85_4_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P85_4_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P85_4_ADDR_060863B8 = 0x060863B8u;

inline constexpr uint32_t P85_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P85_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P85_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P85_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P85_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P85_4_FUNC_0601B544 = 0x0601B544u;
inline constexpr uint32_t P85_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P85_4_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P85_4_FUNC_0605954A = 0x0605954Au;
inline constexpr uint32_t P85_4_FUNC_06068B8A = 0x06068B8Au;

/// @brief Compute `16 - b97` (`0x06059030`).
inline constexpr uint16_t p85_4_offset_16_minus(uint8_t b97) {
    return static_cast<uint16_t>(16 - static_cast<int32_t>(b97));
}

} // namespace thor::game
