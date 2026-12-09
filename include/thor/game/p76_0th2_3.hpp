#pragma once
/**
 * @file p76_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P76 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0601FF88`, `0x0600D148`, `0x002E6772`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P76_3_ADDR_2EC8BF = 0x002EC8BFu;
inline constexpr uint32_t P76_3_ADDR_2FDF3E = 0x002FDF3Eu;
inline constexpr uint32_t P76_3_ADDR_2FDF56 = 0x002FDF56u;

inline constexpr uint32_t P76_3_ADDR_886EE = 0x060886EEu;
inline constexpr uint32_t P76_3_ADDR_88964 = 0x06088964u;
inline constexpr uint32_t P76_3_ADDR_889AA = 0x060889AAu;
inline constexpr uint32_t P76_3_ADDR_88AF8 = 0x06088AF8u;
inline constexpr uint32_t P76_3_ADDR_88AFC = 0x06088AFCu;
inline constexpr uint32_t P76_3_ADDR_88D14 = 0x06088D14u;
inline constexpr uint32_t P76_3_ADDR_917B6 = 0x060917B6u;
inline constexpr uint32_t P76_3_ADDR_96A30 = 0x06096A30u;

inline constexpr uint32_t P76_3_FUNC_002E5E44 = 0x002E5E44u;
inline constexpr uint32_t P76_3_FUNC_002E5F14 = 0x002E5F14u;
inline constexpr uint32_t P76_3_FUNC_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P76_3_FUNC_002E74D8 = 0x002E74D8u;
inline constexpr uint32_t P76_3_FUNC_002E76F8 = 0x002E76F8u;
inline constexpr uint32_t P76_3_FUNC_0600EAEC = 0x0600EAECu;
inline constexpr uint32_t P76_3_FUNC_0600EC96 = 0x0600EC96u;
inline constexpr uint32_t P76_3_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P76_3_FUNC_06019478 = 0x06019478u;
inline constexpr uint32_t P76_3_FUNC_0601F514 = 0x0601F514u;
inline constexpr uint32_t P76_3_FUNC_0606BEAC = 0x0606BEACu;

/// @brief Compute `30 * val + 0x00B4` timer preset used in `0x0601FF88`.
inline constexpr int16_t p76_3_timer_b4(uint8_t b97) {
    return static_cast<int16_t>(30 * static_cast<int32_t>(b97) + 0x00B4);
}

/// @brief Check 1D open-interval overlap `a_min < b_max && a_max > b_min`.
inline constexpr bool p76_3_overlap_1d(int16_t a_min, int16_t a_max, int16_t b_min, int16_t b_max) {
    return a_min < b_max && a_max > b_min;
}

} // namespace thor::game
