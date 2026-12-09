#pragma once
/**
 * @file p105_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P105 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06040CC2`, `0x06071B1C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P105_1_ENTITY_SUB_OFFSET = 0x00D4u;
inline constexpr uint32_t P105_1_ADDR_06085A3C = 0x06085A3Cu;

inline constexpr uint32_t P105_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P105_1_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P105_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P105_1_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P105_1_FUNC_060734BC = 0x060734BCu;

/// @brief Set bit 4 (`0x10`) on entity flags byte (`or #16,r0`, `0x06040CD8..0x06040CE2`).
inline constexpr uint8_t p105_1_set_flag_bit4(uint8_t flags) {
    return static_cast<uint8_t>(flags | 0x10u);
}

/// @brief Return true when both guest pointers are 4-byte aligned (`0x06071B20..0x06071B2C`).
inline constexpr bool p105_1_both_aligned_4(uint32_t a, uint32_t b) {
    return ((a & 3u) | (b & 3u)) == 0u;
}

/// @brief Compute signed byte difference `int32(lhs) - int32(rhs)` (`sub r4,r3`, `0x06071B68`).
inline constexpr int32_t p105_1_signed_byte_diff(int8_t lhs, int8_t rhs) {
    return static_cast<int32_t>(lhs) - static_cast<int32_t>(rhs);
}

} // namespace thor::game
