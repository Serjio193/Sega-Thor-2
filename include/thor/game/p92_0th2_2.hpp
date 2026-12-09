#pragma once
/**
 * @file p92_0th2_2.hpp
 * @brief Recovered constants for Batch P92 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B616`, `0x06035932`, `0x0602EBA0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P92_2_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P92_2_ADDR_06085938 = 0x06085938u;
inline constexpr uint32_t P92_2_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P92_2_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P92_2_ADDR_06088E28 = 0x06088E28u;

inline constexpr uint32_t P92_2_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P92_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P92_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P92_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P92_2_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P92_2_FUNC_0601B394 = 0x0601B394u;
inline constexpr uint32_t P92_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P92_2_FUNC_0602DA16 = 0x0602DA16u;
inline constexpr uint32_t P92_2_FUNC_060352C4 = 0x060352C4u;
inline constexpr uint32_t P92_2_FUNC_060353E2 = 0x060353E2u;
inline constexpr uint32_t P92_2_FUNC_0603559A = 0x0603559Au;
inline constexpr uint32_t P92_2_FUNC_0603B5B4 = 0x0603B5B4u;
inline constexpr uint32_t P92_2_FUNC_0603B84E = 0x0603B84Eu;

/// @brief Advance 2-bit direction index `(b92 + 1) & 3` (`0x0602EC40`).
inline constexpr uint8_t p92_2_inc_dir_mod4(uint8_t b92) {
    return static_cast<uint8_t>((b92 + 1u) & 3u);
}

} // namespace thor::game
