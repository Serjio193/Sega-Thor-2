#pragma once
/**
 * @file p102_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P102 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B904`, `0x0604F0C6`, `0x0606252C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P102_5_ADDR_06085938 = 0x06085938u;
inline constexpr uint32_t P102_5_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P102_5_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P102_5_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P102_5_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P102_5_ADDR_06088E28 = 0x06088E28u;
inline constexpr uint32_t P102_5_ADDR_06089278 = 0x06089278u;
inline constexpr uint32_t P102_5_ADDR_060917B6 = 0x060917B6u;

inline constexpr uint32_t P102_5_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P102_5_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P102_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P102_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P102_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P102_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P102_5_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P102_5_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P102_5_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P102_5_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P102_5_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P102_5_FUNC_0601B394 = 0x0601B394u;
inline constexpr uint32_t P102_5_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P102_5_FUNC_0601B5C6 = 0x0601B5C6u;
inline constexpr uint32_t P102_5_FUNC_0601BB50 = 0x0601BB50u;
inline constexpr uint32_t P102_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P102_5_FUNC_0601C534 = 0x0601C534u;
inline constexpr uint32_t P102_5_FUNC_0601C53A = 0x0601C53Au;
inline constexpr uint32_t P102_5_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P102_5_FUNC_0601C594 = 0x0601C594u;
inline constexpr uint32_t P102_5_FUNC_0601C638 = 0x0601C638u;
inline constexpr uint32_t P102_5_FUNC_0601CC22 = 0x0601CC22u;
inline constexpr uint32_t P102_5_FUNC_0603B434 = 0x0603B434u;
inline constexpr uint32_t P102_5_FUNC_0603B5B4 = 0x0603B5B4u;
inline constexpr uint32_t P102_5_FUNC_0603B84E = 0x0603B84Eu;
inline constexpr uint32_t P102_5_FUNC_0604D2BE = 0x0604D2BEu;
inline constexpr uint32_t P102_5_FUNC_0604FA48 = 0x0604FA48u;
inline constexpr uint32_t P102_5_FUNC_0604FA82 = 0x0604FA82u;

inline constexpr uint32_t P102_5_ENTITY_STRIDE = 0x0114u;
inline constexpr int32_t P102_5_ENTITY_COUNT = 43;

/// @brief Compute `120 - u8(val) * 6` (`0x0603BAA2`..`0x0603BAB6`).
inline constexpr int16_t p102_5_cooldown_120_sub_6x(uint8_t val) {
    return static_cast<int16_t>(120 - static_cast<int32_t>(val) * 6);
}

/// @brief Wrap a signed 16-bit angle above 180 by subtracting 360 (`0x0604F1F0`..`0x0604F1FA`).
inline constexpr int16_t p102_5_wrap_angle_180(int16_t deg) {
    return (deg > 180) ? static_cast<int16_t>(deg - 360) : deg;
}

/// @brief Signed truncating divide by 2 (`cmp/gt r0,r3; addc r3,r0; shar r0` at `0x0604F150`).
inline constexpr int16_t p102_5_div2_trunc(int16_t val) {
    return static_cast<int16_t>(val / 2);
}

/// @brief Compute `(val * 7) >> 3` (`(val << 3) - val` then 3x `shar` at `0x0606260C`).
inline constexpr int32_t p102_5_scale_7_8(int16_t val) {
    const int32_t v = static_cast<int32_t>(val);
    return ((v << 3) - v) >> 3;
}

} // namespace thor::game
