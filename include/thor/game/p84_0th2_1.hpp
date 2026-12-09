#pragma once
/**
 * @file p84_0th2_1.hpp
 * @brief Recovered constants for Batch P84 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069D98`, `0x06068C9E`, `0x0601E650`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P84_1_ADDR_060863B8 = 0x060863B8u;

inline constexpr uint32_t P84_1_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P84_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P84_1_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P84_1_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P84_1_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P84_1_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P84_1_FUNC_0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P84_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P84_1_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P84_1_FUNC_060181E4 = 0x060181E4u;
inline constexpr uint32_t P84_1_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P84_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P84_1_FUNC_06068B8A = 0x06068B8Au;
inline constexpr uint32_t P84_1_FUNC_060699A4 = 0x060699A4u;

/// @brief Select initial timer `{14, 0}` based on helper result (`0x06068CBA`).
inline constexpr uint16_t p84_1_init_timer(uint32_t found) {
    return (found != 0u) ? 14u : 0u;
}

} // namespace thor::game
