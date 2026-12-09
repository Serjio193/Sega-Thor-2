#pragma once
/**
 * @file p112_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P112 Packet-4 (`0x06067C22`, `0x0601D8F2`, `0x0605536A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067C22`, `0x0601D8F2`, and `0x0605536A`.
 */

#include <cstdint>

namespace thor::game {

// ---- 0x06067C22 constants ----
inline constexpr uint32_t P112_4_ENTITY_BYTE_OFFSET_30 = 30u;
inline constexpr uint32_t P112_4_ENTITY_BYTE_OFFSET_92 = 92u;
inline constexpr uint32_t P112_4_ENTITY_WORD_OFFSET_126 = 126u;
inline constexpr uint32_t P112_4_NEG_12_U32 = 0xFFFFFFF4u;
inline constexpr uint32_t P112_4_JUMP_TABLE_0608631C = 0x0608631Cu;
inline constexpr uint32_t P112_4_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P112_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P112_4_FUNC_06067C70 = 0x06067C70u;

// ---- 0x0601D8F2 constants ----
inline constexpr uint32_t P112_4_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P112_4_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P112_4_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P112_4_PARAM_0248 = 0x0248u;
inline constexpr uint32_t P112_4_PARAM_0180 = 0x0180u;
inline constexpr uint32_t P112_4_PARAM_0140 = 0x0140u;
inline constexpr uint32_t P112_4_PARAM_0110 = 0x0110u;

// ---- 0x0605536A constants ----
inline constexpr uint32_t P112_4_ENTITY_BYTE_OFFSET_7 = 7u;
inline constexpr uint32_t P112_4_ENTITY_LONG_OFFSET_8 = 8u;
inline constexpr uint32_t P112_4_ENTITY_LONG_OFFSET_56 = 56u;
inline constexpr uint32_t P112_4_ENTITY_LONG_OFFSET_60 = 60u;
inline constexpr uint32_t P112_4_ENTITY_LONG_OFFSET_64 = 64u;
inline constexpr uint32_t P112_4_ENTITY_LONG_OFFSET_68 = 68u;
inline constexpr uint32_t P112_4_ENTITY_WORD_OFFSET_114 = 114u;
inline constexpr uint32_t P112_4_ENTITY_WORD_OFFSET_116 = 116u;
inline constexpr uint32_t P112_4_ENTITY_WORD_OFFSET_118 = 118u;
inline constexpr uint32_t P112_4_ENTITY_WORD_OFFSET_128 = 128u;
inline constexpr uint32_t P112_4_ENTITY_LONG_OFFSET_176 = 0x00B0u;
inline constexpr uint32_t P112_4_ENTITY_LONG_OFFSET_180 = 0x00B4u;
inline constexpr uint8_t P112_4_FLAG_OR_16 = 0x10u;
inline constexpr uint8_t P112_4_FLAG_AND_247 = 0xF7u;
inline constexpr uint16_t P112_4_TIMER_RESET_20 = 20u;
inline constexpr uint32_t P112_4_FUNC_0601A854 = 0x0601A854u;

/// @brief Sign-extend an 8-bit guest value to 32-bit signed (`mov.b` / `exts.b` semantics).
inline constexpr int32_t p112_4_sx8(uint8_t value) {
    return static_cast<int32_t>(static_cast<int8_t>(value));
}

/// @brief Sign-extend a 16-bit guest value to 32-bit signed (`mov.w` semantics).
inline constexpr int32_t p112_4_sx16(uint16_t value) {
    return static_cast<int32_t>(static_cast<int16_t>(value));
}

/// @brief Apply the two-step flag update at `@(7, r4)` in `0x0605536A`: `(v | 0x10) & 0xF7`.
inline constexpr uint8_t p112_4_update_entity_flags_b7(uint8_t value) {
    return static_cast<uint8_t>((value | P112_4_FLAG_OR_16) & P112_4_FLAG_AND_247);
}

/// @brief Compute the 32-bit jump-table slot address `table_base + (index << 2)`.
inline constexpr uint32_t p112_4_jump_table_entry_addr(uint32_t table_base, int32_t index) {
    return table_base + (static_cast<uint32_t>(index) << 2u);
}

} // namespace thor::game
