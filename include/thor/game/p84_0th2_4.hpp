#pragma once
/**
 * @file p84_0th2_4.hpp
 * @brief Recovered constants for Batch P84 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605BB52`, `0x0606B870`, `0x0603BD66`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P84_4_ADDR_06085938 = 0x06085938u;
inline constexpr uint32_t P84_4_ADDR_06086494 = 0x06086494u;
inline constexpr uint32_t P84_4_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P84_4_ADDR_06088D14 = 0x06088D14u;

inline constexpr uint32_t P84_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P84_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P84_4_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P84_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P84_4_FUNC_0605D4C8 = 0x0605D4C8u;
inline constexpr uint32_t P84_4_FUNC_0605D6C8 = 0x0605D6C8u;
inline constexpr uint32_t P84_4_FUNC_0606BA7E = 0x0606BA7Eu;

/// @brief Clamp decremented signed 16-bit counter at 0 (`0x0605BB9A`).
inline constexpr uint16_t p84_4_dec_clamp0(uint16_t raw) {
    const int16_t v = static_cast<int16_t>(raw - 1u);
    return (v < 0) ? 0u : static_cast<uint16_t>(v);
}

} // namespace thor::game
