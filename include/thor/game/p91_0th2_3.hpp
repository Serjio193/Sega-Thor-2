#pragma once
/**
 * @file p91_0th2_3.hpp
 * @brief Recovered constants for Batch P91 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039C6A`, `0x0603F880`, `0x06063CC4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P91_3_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P91_3_ADDR_060859F0 = 0x060859F0u;

inline constexpr uint32_t P91_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P91_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P91_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P91_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P91_3_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P91_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P91_3_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P91_3_FUNC_0601B4C8 = 0x0601B4C8u;
inline constexpr uint32_t P91_3_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P91_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P91_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P91_3_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P91_3_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P91_3_FUNC_0603EB1C = 0x0603EB1Cu;
inline constexpr uint32_t P91_3_FUNC_0603EB7C = 0x0603EB7Cu;
inline constexpr uint32_t P91_3_FUNC_0603F248 = 0x0603F248u;
inline constexpr uint32_t P91_3_FUNC_06063772 = 0x06063772u;
inline constexpr uint32_t P91_3_FUNC_060637A8 = 0x060637A8u;
inline constexpr uint32_t P91_3_FUNC_0606472E = 0x0606472Eu;
inline constexpr uint32_t P91_3_FUNC_060648F2 = 0x060648F2u;

/// @brief Compute `32 - (b97 << 2)` timer (`0x0603F8A6`).
inline constexpr int16_t p91_3_timer_32_minus_4x(uint8_t b97) {
    return static_cast<int16_t>(32 - (static_cast<int32_t>(b97) << 2));
}

} // namespace thor::game
