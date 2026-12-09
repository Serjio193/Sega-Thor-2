#pragma once
/**
 * @file p76_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P76 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06016258`, `0x0600BE20`, `0x0602726C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P76_2_ADDR_88AF8 = 0x06088AF8u;
inline constexpr uint32_t P76_2_ADDR_88AFC = 0x06088AFCu;
inline constexpr uint32_t P76_2_ADDR_89278 = 0x06089278u;
inline constexpr uint32_t P76_2_ADDR_8D214 = 0x0608D214u;
inline constexpr uint32_t P76_2_ADDR_95350 = 0x06095350u;
inline constexpr uint32_t P76_2_ADDR_954DC = 0x060954DCu;
inline constexpr uint32_t P76_2_ADDR_958DC = 0x060958DCu;
inline constexpr uint32_t P76_2_ADDR_96A68 = 0x06096A68u;
inline constexpr uint32_t P76_2_ADDR_ABCA0 = 0x060ABCA0u;
inline constexpr uint32_t P76_2_ADDR_AD864 = 0x060AD864u;

inline constexpr uint32_t P76_2_FUNC_0600EA76 = 0x0600EA76u;
inline constexpr uint32_t P76_2_FUNC_0600EAEC = 0x0600EAECu;
inline constexpr uint32_t P76_2_FUNC_0600EC96 = 0x0600EC96u;
inline constexpr uint32_t P76_2_FUNC_060146A0 = 0x060146A0u;
inline constexpr uint32_t P76_2_FUNC_060161DC = 0x060161DCu;

/// @brief Compute `(w * 1024 + 0x40000) / 8` (truncating toward zero) used by `0x06016258`.
inline constexpr int32_t p76_2_vram_page_from_tile(int16_t w) {
    const int32_t num = (static_cast<int32_t>(w) << 10) + 0x00040000;
    return (num >= 0 ? num : (num + 7)) >> 3;
}

/// @brief Compute `SH2 (a - b) >> 1` arithmetic midpoint delta.
inline constexpr int16_t p76_2_half_diff(int16_t a, int16_t b) {
    return static_cast<int16_t>((static_cast<int32_t>(a) - static_cast<int32_t>(b)) >> 1);
}

} // namespace thor::game
