#pragma once
/**
 * @file p85_0th2_5.hpp
 * @brief Recovered constants for Batch P85 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0606A4C8`, `0x002EBE00`, `0x06059090`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P85_5_ADDR_002FDB54 = 0x002FDB54u;
inline constexpr uint32_t P85_5_ADDR_06085F40 = 0x06085F40u;

inline constexpr uint32_t P85_5_FUNC_002EBF4C = 0x002EBF4Cu;
inline constexpr uint32_t P85_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P85_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P85_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P85_5_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P85_5_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P85_5_FUNC_060181E4 = 0x060181E4u;
inline constexpr uint32_t P85_5_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P85_5_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P85_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P85_5_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P85_5_FUNC_0605954A = 0x0605954Au;
inline constexpr uint32_t P85_5_FUNC_060699A4 = 0x060699A4u;

/// @brief Compute `30 - b97` (`0x060590D4`).
inline constexpr uint16_t p85_5_offset_30_minus(uint8_t b97) {
    return static_cast<uint16_t>(30 - static_cast<int32_t>(b97));
}

} // namespace thor::game
