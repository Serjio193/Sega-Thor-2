#pragma once
/**
 * @file p84_0th2_2.hpp
 * @brief Recovered constants for Batch P84 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06033A24`, `0x06069B84`, `0x0601E924`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P84_2_ADDR_06085754 = 0x06085754u;
inline constexpr uint32_t P84_2_ADDR_06088D14 = 0x06088D14u;

inline constexpr uint32_t P84_2_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P84_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P84_2_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P84_2_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P84_2_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P84_2_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P84_2_FUNC_0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P84_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P84_2_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P84_2_FUNC_060181E4 = 0x060181E4u;
inline constexpr uint32_t P84_2_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P84_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P84_2_FUNC_060332C8 = 0x060332C8u;
inline constexpr uint32_t P84_2_FUNC_06033778 = 0x06033778u;
inline constexpr uint32_t P84_2_FUNC_06033880 = 0x06033880u;
inline constexpr uint32_t P84_2_FUNC_060339DC = 0x060339DCu;
inline constexpr uint32_t P84_2_FUNC_060699A4 = 0x060699A4u;

/// @brief Arithmetic shift right by 2 (`shar; shar`, `0x06033A9A`).
inline constexpr int32_t p84_2_shar2(int32_t v) {
    return v >> 2;
}

} // namespace thor::game
