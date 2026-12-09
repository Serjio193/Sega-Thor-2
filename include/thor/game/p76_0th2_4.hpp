#pragma once
/**
 * @file p76_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P76 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0602E8CC`, `0x0600695A`, `0x002E63E0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P76_4_ADDR_2EC8BB = 0x002EC8BBu;
inline constexpr uint32_t P76_4_ADDR_2FDF3D = 0x002FDF3Du;
inline constexpr uint32_t P76_4_ADDR_2FDF56 = 0x002FDF56u;

inline constexpr uint32_t P76_4_ADDR_88950 = 0x06088950u;
inline constexpr uint32_t P76_4_ADDR_889A0 = 0x060889A0u;
inline constexpr uint32_t P76_4_ADDR_88D14 = 0x06088D14u;
inline constexpr uint32_t P76_4_ADDR_917CC = 0x060917CCu;
inline constexpr uint32_t P76_4_ADDR_917D0 = 0x060917D0u;
inline constexpr uint32_t P76_4_ADDR_917D8 = 0x060917D8u;

inline constexpr uint32_t P76_4_FUNC_002E5D82 = 0x002E5D82u;
inline constexpr uint32_t P76_4_FUNC_002E5F14 = 0x002E5F14u;
inline constexpr uint32_t P76_4_FUNC_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P76_4_FUNC_002E74D8 = 0x002E74D8u;
inline constexpr uint32_t P76_4_FUNC_002E76F8 = 0x002E76F8u;

inline constexpr uint32_t P76_4_FUNC_060070F4 = 0x060070F4u;
inline constexpr uint32_t P76_4_FUNC_0601813A = 0x0601813Au;
inline constexpr uint32_t P76_4_FUNC_060181B2 = 0x060181B2u;
inline constexpr uint32_t P76_4_FUNC_060182CA = 0x060182CAu;
inline constexpr uint32_t P76_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P76_4_FUNC_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P76_4_FUNC_06018F90 = 0x06018F90u;
inline constexpr uint32_t P76_4_FUNC_060192C0 = 0x060192C0u;
inline constexpr uint32_t P76_4_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P76_4_FUNC_060193CC = 0x060193CCu;
inline constexpr uint32_t P76_4_FUNC_060198D2 = 0x060198D2u;
inline constexpr uint32_t P76_4_FUNC_0601998C = 0x0601998Cu;
inline constexpr uint32_t P76_4_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P76_4_FUNC_0602D840 = 0x0602D840u;
inline constexpr uint32_t P76_4_FUNC_0602D8D4 = 0x0602D8D4u;
inline constexpr uint32_t P76_4_FUNC_0606BEC4 = 0x0606BEC4u;
inline constexpr uint32_t P76_4_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P76_4_FUNC_06077988 = 0x06077988u;

/// @brief Compute centered X offset `(256 - width) / 2` (truncating toward zero) in `0x0600695A`.
inline constexpr int32_t p76_4_center_x(int16_t width) {
    const int32_t rem = 0x0100 - static_cast<int32_t>(width);
    return (rem >= 0 ? rem : (rem + 1)) >> 1;
}

/// @brief Compute `9 - b97` timer preset used in `0x0602E8CC`.
inline constexpr int16_t p76_4_timer_9(uint8_t b97) {
    return static_cast<int16_t>(9 - static_cast<int32_t>(b97));
}

} // namespace thor::game
