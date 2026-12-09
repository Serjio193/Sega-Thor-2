#pragma once
/**
 * @file p103_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P103 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060400DA`, `0x0602C730`, `0x0604FC0E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P103_3_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P103_3_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P103_3_ADDR_060917B6 = 0x060917B6u;

inline constexpr uint32_t P103_3_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P103_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P103_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P103_3_FUNC_06018DB4 = 0x06018DB4u;
inline constexpr uint32_t P103_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P103_3_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P103_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P103_3_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P103_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P103_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P103_3_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P103_3_FUNC_0602B648 = 0x0602B648u;
inline constexpr uint32_t P103_3_FUNC_0602B678 = 0x0602B678u;
inline constexpr uint32_t P103_3_FUNC_0602BE78 = 0x0602BE78u;
inline constexpr uint32_t P103_3_FUNC_060500B2 = 0x060500B2u;
inline constexpr uint32_t P103_3_FUNC_0605011C = 0x0605011Cu;
inline constexpr uint32_t P103_3_FUNC_0606BEE8 = 0x0606BEE8u;

/// @brief Toggle bit 1 on a byte value (`0x060400FC..0x06040100`).
inline constexpr uint8_t p103_3_xor_flip_bit1(uint8_t val) {
    return static_cast<uint8_t>(val ^ 2u);
}

/// @brief Arithmetic right shift by 1 (`shar`, `0x06040120` / `0x0604012A`).
inline constexpr int32_t p103_3_halve_i32(int32_t val) {
    return val >> 1;
}

/// @brief Select AI action (`0`, `1`, or `2`) when a target entity is present (`0x0604FC84..0x0604FCA8`).
inline constexpr uint32_t p103_3_select_ai_action_on_dist(int32_t dist, uint32_t rng_val, uint8_t flag_97) {
    if (dist <= 36) {
        return 1u;
    }
    const uint32_t roll = rng_val & 15u;
    const uint32_t threshold = static_cast<uint32_t>(flag_97) + 4u;
    return (roll >= threshold) ? 0u : 2u;
}

/// @brief Select AI action (`0` or `2`) when no target entity is found (`0x0604FCD4..0x0604FCE2`).
inline constexpr uint32_t p103_3_select_ai_action_no_target(uint32_t rng_val) {
    return ((rng_val & 15u) >= 10u) ? 2u : 0u;
}

} // namespace thor::game
