#pragma once
/**
 * @file p82_0th2_1.hpp
 * @brief Recovered constants for Batch P82 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06068DE4`, `0x06042922`, `0x06069048`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P82_1_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P82_1_ADDR_060863D4 = 0x060863D4u;
inline constexpr uint32_t P82_1_ADDR_06088B0F = 0x06088B0Fu;

inline constexpr uint32_t P82_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P82_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P82_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P82_1_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P82_1_FUNC_0601BF08 = 0x0601BF08u;
inline constexpr uint32_t P82_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P82_1_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P82_1_FUNC_06041AA6 = 0x06041AA6u;
inline constexpr uint32_t P82_1_FUNC_0604336E = 0x0604336Eu;
inline constexpr uint32_t P82_1_FUNC_060437CE = 0x060437CEu;

/// @brief Compute scaled animation slot `((rng & 0xFF) * 3) >> 8 + 88` (`0x0606907A`).
inline constexpr uint32_t p82_1_scaled_anim_slot(uint32_t rng_val) {
    return (((rng_val & 0xFFu) * 3u) >> 8u) + 88u;
}

} // namespace thor::game
