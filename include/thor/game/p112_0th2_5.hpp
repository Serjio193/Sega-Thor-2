#pragma once
/**
 * @file p112_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P112 Packet-5 (`0x0606AFEA`, `0x060685CA`, `0x0601E6D6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606AFEA`, `0x060685CA`, and `0x0601E6D6`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P112_5_ENTITY_PENDING_OFFSET_30 = 30u;
inline constexpr uint32_t P112_5_ENTITY_ACTION_OFFSET_92 = 92u;
inline constexpr uint32_t P112_5_ENTITY_TIMER_OFFSET_94 = 94u;
inline constexpr uint32_t P112_5_ENTITY_FLAGS_OFFSET_102 = 102u;
inline constexpr uint32_t P112_5_ENTITY_STATE_OFFSET_103 = 103u;
inline constexpr uint32_t P112_5_ENTITY_INDEX_OFFSET_126 = 126u;
inline constexpr uint32_t P112_5_EXT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P112_5_EXT_WORD_OFFSET_4 = 4u;

inline constexpr int32_t P112_5_STATE_ACTIVE_2 = 2;
inline constexpr uint8_t P112_5_STATE_INIT_1 = 1u;
inline constexpr uint8_t P112_5_FLAG_BIT1 = 2u;
inline constexpr uint8_t P112_5_TIMER_DF = 0xDFu;
inline constexpr uint8_t P112_5_TIMER_121 = 121u;

inline constexpr uint32_t P112_5_ARG_R5_54 = 54u;
inline constexpr uint32_t P112_5_ARG_R5_63 = 63u;
inline constexpr uint32_t P112_5_ARG_R5_78 = 78u;
inline constexpr uint32_t P112_5_ARG_R6_32 = 32u;

inline constexpr uint32_t P112_5_COLOR_2222 = 0x2222u;
inline constexpr uint32_t P112_5_COLOR_4444 = 0x4444u;
inline constexpr uint32_t P112_5_COLOR_8888 = 0x8888u;

inline constexpr uint32_t P112_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P112_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P112_5_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P112_5_TABLE_06086470 = 0x06086470u;
inline constexpr uint32_t P112_5_TABLE_060863A8 = 0x060863A8u;

inline constexpr uint32_t P112_5_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P112_5_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P112_5_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P112_5_FUNC_0600C8AE = 0x0600C8AEu;

/// @brief Sign-extend an 8-bit guest value to signed 32-bit (`mov.b` / `exts.b`).
inline constexpr int32_t p112_5_sx8(uint8_t value) {
    return static_cast<int32_t>(static_cast<int8_t>(value));
}

/// @brief Sign-extend a 16-bit guest value to signed 32-bit (`mov.w`).
inline constexpr int32_t p112_5_sx16(uint16_t value) {
    return static_cast<int32_t>(static_cast<int16_t>(value));
}

/// @brief Compute `uint16_t(sx8(raw_pending) - 2)` stored to `@(4, r4)` by `0x0606AFEA`.
inline constexpr uint16_t p112_5_adjust_pending_u16(uint8_t raw_pending) {
    return static_cast<uint16_t>(p112_5_sx8(raw_pending) - 2);
}

/// @brief Select `r5` argument (`54` or `63`) from entity flag byte at offset 102 in `0x060685CA`.
inline constexpr uint32_t p112_5_select_r5_060685CA(uint8_t flags_102) {
    return ((p112_5_sx8(flags_102) & static_cast<int32_t>(P112_5_FLAG_BIT1)) == 0)
        ? P112_5_ARG_R5_54
        : P112_5_ARG_R5_63;
}

/// @brief Compute 32-bit jump-table slot address `table_base + (sx16(raw_index) << 2)`.
inline constexpr uint32_t p112_5_table_entry_addr(uint32_t table_base, uint16_t raw_index) {
    return table_base + (static_cast<uint32_t>(p112_5_sx16(raw_index)) << 2);
}

} // namespace thor::game
