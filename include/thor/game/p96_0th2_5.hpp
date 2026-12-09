#pragma once
/**
 * @file p96_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P96 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060436AE`, `0x0604E074`, `0x0603F760`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P96_5_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P96_5_ADDR_06085DD4 = 0x06085DD4u;

inline constexpr uint32_t P96_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P96_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P96_5_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P96_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P96_5_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P96_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P96_5_FUNC_0601715E = 0x0601715Eu;
inline constexpr uint32_t P96_5_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P96_5_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P96_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P96_5_FUNC_0603EB1C = 0x0603EB1Cu;
inline constexpr uint32_t P96_5_FUNC_0603EB7C = 0x0603EB7Cu;
inline constexpr uint32_t P96_5_FUNC_0603EE0A = 0x0603EE0Au;
inline constexpr uint32_t P96_5_FUNC_0603EFA8 = 0x0603EFA8u;
inline constexpr uint32_t P96_5_FUNC_0603F496 = 0x0603F496u;
inline constexpr uint32_t P96_5_FUNC_0603F5B4 = 0x0603F5B4u;
inline constexpr uint32_t P96_5_FUNC_0603F6C0 = 0x0603F6C0u;
inline constexpr uint32_t P96_5_FUNC_0603F6EE = 0x0603F6EEu;
inline constexpr uint32_t P96_5_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P96_5_FUNC_06041AA6 = 0x06041AA6u;

/// @brief Compute `106 - b97 * 10` as 16-bit timer (`0x06043782`).
inline constexpr uint16_t p96_5_timer_106_sub_10x(uint8_t b97) {
    return static_cast<uint16_t>(106 - static_cast<int32_t>(b97) * 10);
}

} // namespace thor::game
