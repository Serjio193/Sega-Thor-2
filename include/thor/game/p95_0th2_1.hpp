#pragma once
/**
 * @file p95_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P95 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600F9E8`, `0x0604300E`, `0x0604346A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P95_1_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P95_1_ADDR_06088B0E = 0x06088B0Eu;
inline constexpr uint32_t P95_1_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P95_1_ADDR_060917B9 = 0x060917B9u;
inline constexpr uint32_t P95_1_ADDR_06094F48 = 0x06094F48u;

inline constexpr uint32_t P95_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P95_1_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P95_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P95_1_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P95_1_FUNC_06012D90 = 0x06012D90u;
inline constexpr uint32_t P95_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P95_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P95_1_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P95_1_FUNC_06041AA6 = 0x06041AA6u;
inline constexpr uint32_t P95_1_FUNC_06041DA0 = 0x06041DA0u;
inline constexpr uint32_t P95_1_FUNC_06041E30 = 0x06041E30u;
inline constexpr uint32_t P95_1_FUNC_060426DC = 0x060426DCu;
inline constexpr uint32_t P95_1_FUNC_06042D48 = 0x06042D48u;
inline constexpr uint32_t P95_1_FUNC_0604336E = 0x0604336Eu;

/// @brief Compute `base - b97 * 6` as 16-bit timer value (`0x06043492`).
inline constexpr uint16_t p95_1_timer_sub_6x(int32_t base, uint8_t b97) {
    return static_cast<uint16_t>(base - static_cast<int32_t>(b97) * 6);
}

} // namespace thor::game
