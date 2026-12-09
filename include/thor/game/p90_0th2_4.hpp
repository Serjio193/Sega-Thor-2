#pragma once
/**
 * @file p90_0th2_4.hpp
 * @brief Recovered constants for Batch P90 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060697D8`, `0x06032966`, `0x06009CA8`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P90_4_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P90_4_ADDR_060863F0 = 0x060863F0u;
inline constexpr uint32_t P90_4_ADDR_06088684 = 0x06088684u;
inline constexpr uint32_t P90_4_ADDR_060886F2 = 0x060886F2u;
inline constexpr uint32_t P90_4_ADDR_060886F6 = 0x060886F6u;
inline constexpr uint32_t P90_4_ADDR_060886FC = 0x060886FCu;
inline constexpr uint32_t P90_4_ADDR_06088702 = 0x06088702u;
inline constexpr uint32_t P90_4_ADDR_06088708 = 0x06088708u;
inline constexpr uint32_t P90_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P90_4_ADDR_06096A2E = 0x06096A2Eu;

inline constexpr uint32_t P90_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P90_4_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P90_4_FUNC_0600F73E = 0x0600F73Eu;
inline constexpr uint32_t P90_4_FUNC_0600F7A8 = 0x0600F7A8u;
inline constexpr uint32_t P90_4_FUNC_0600F7D6 = 0x0600F7D6u;
inline constexpr uint32_t P90_4_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P90_4_FUNC_060180E0 = 0x060180E0u;
inline constexpr uint32_t P90_4_FUNC_06018208 = 0x06018208u;
inline constexpr uint32_t P90_4_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P90_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P90_4_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P90_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P90_4_FUNC_060698AA = 0x060698AAu;
inline constexpr uint32_t P90_4_FUNC_0606991E = 0x0606991Eu;

/// @brief Compute `60 - b97 * 3` timer (`0x060329F6`).
inline constexpr uint16_t p90_4_timer_60_minus_3x(uint8_t b97) {
    return static_cast<uint16_t>(60 - static_cast<int32_t>(b97) * 3);
}

} // namespace thor::game
