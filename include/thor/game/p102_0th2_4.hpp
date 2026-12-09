#pragma once
/**
 * @file p102_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P102 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606D764`, `0x06054574`, `0x06058926`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P102_4_ADDR_06085EE0 = 0x06085EE0u;
inline constexpr uint32_t P102_4_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P102_4_ADDR_060887B0 = 0x060887B0u;
inline constexpr uint32_t P102_4_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P102_4_ADDR_06088B0F = 0x06088B0Fu;
inline constexpr uint32_t P102_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P102_4_ADDR_06089278 = 0x06089278u;

inline constexpr uint32_t P102_4_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P102_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P102_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P102_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P102_4_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P102_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P102_4_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P102_4_FUNC_06018176 = 0x06018176u;
inline constexpr uint32_t P102_4_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P102_4_FUNC_0601A7A4 = 0x0601A7A4u;
inline constexpr uint32_t P102_4_FUNC_0601A854 = 0x0601A854u;
inline constexpr uint32_t P102_4_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P102_4_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P102_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P102_4_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P102_4_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P102_4_FUNC_0601CC22 = 0x0601CC22u;
inline constexpr uint32_t P102_4_FUNC_0601D0D4 = 0x0601D0D4u;
inline constexpr uint32_t P102_4_FUNC_0606DF28 = 0x0606DF28u;

inline constexpr uint32_t P102_4_ENTITY_STRIDE = 0x0114u;
inline constexpr int32_t P102_4_ENTITY_ARRAY_COUNT = 43;

/// @brief Compute `(rng_val & 0xFF) - 150` (`0x0606D836..0x0606D83E`).
inline constexpr int32_t p102_4_rand_offset_neg150(uint32_t rng_val) {
    return static_cast<int32_t>(rng_val & 0xFFu) - 150;
}

/// @brief Step angle by `-151` and wrap into `(-180, 180]` (`0x06054608..0x06054646`).
inline constexpr int16_t p102_4_wrap_angle_step(int16_t cur_angle) {
    int32_t angle = static_cast<int32_t>(cur_angle) - 151;
    if (angle > 180) {
        angle -= 360;
    } else if (angle <= -180) {
        angle += 360;
    }
    return static_cast<int16_t>(angle);
}

/// @brief Compute `28 + (((rng_val & 0xFF) * 9) >> 8)` (`0x060546E2..0x060546F2`).
inline constexpr uint32_t p102_4_rand_frame_anim(uint32_t rng_val) {
    const uint32_t b = rng_val & 0xFFu;
    return 28u + ((b * 9u) >> 8u);
}

} // namespace thor::game
