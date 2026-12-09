#pragma once
/**
 * @file p88_0th2_2.hpp
 * @brief Recovered constants for Batch P88 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` & `TH2.LOW`).
 * Covers: `0x002EBE8C`, `0x0606A7D4`, `0x0606BAF4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P88_2_ADDR_002FDB54 = 0x002FDB54u;
inline constexpr uint32_t P88_2_ADDR_06086434 = 0x06086434u;
inline constexpr uint32_t P88_2_ADDR_060864A4 = 0x060864A4u;

inline constexpr uint32_t P88_2_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P88_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P88_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P88_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P88_2_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P88_2_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P88_2_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P88_2_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P88_2_FUNC_0601A94A = 0x0601A94Au;
inline constexpr uint32_t P88_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P88_2_FUNC_060699A4 = 0x060699A4u;

/// @brief Select primary axis angle-table param (`17` if bit0 set, else `6`) (`0x0606BB30`).
inline constexpr uint32_t p88_2_axis_param(uint8_t flags92) {
    return ((flags92 & 1u) != 0u) ? 17u : 6u;
}

} // namespace thor::game
