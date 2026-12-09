#pragma once
/**
 * @file p113_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P113 Packet-5 (`0x0606B766`, `0x060669F6`, `0x0604A04A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B766`, `0x060669F6`, and `0x0604A04A`.
 */

#include <cstdint>

namespace thor::game {

// External call targets and data tables referenced by Packet-5 routines.
inline constexpr uint32_t P113_5_FN_0600406C = 0x0600406Cu;
inline constexpr uint32_t P113_5_FN_060138AC = 0x060138ACu;
inline constexpr uint32_t P113_5_FN_06013924 = 0x06013924u;
inline constexpr uint32_t P113_5_FN_06014748 = 0x06014748u;
inline constexpr uint32_t P113_5_FN_06014BDC = 0x06014BDCu;
inline constexpr uint32_t P113_5_FN_06018090 = 0x06018090u;
inline constexpr uint32_t P113_5_FN_06018250 = 0x06018250u;
inline constexpr uint32_t P113_5_FN_06019386 = 0x06019386u;
inline constexpr uint32_t P113_5_FN_0601A920 = 0x0601A920u;
inline constexpr uint32_t P113_5_FN_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P113_5_FN_06066AC6 = 0x06066AC6u;

inline constexpr uint32_t P113_5_JTBL_06086494 = 0x06086494u;
inline constexpr uint32_t P113_5_JTBL_060862B8 = 0x060862B8u;
inline constexpr uint32_t P113_5_GLOBAL_06096A5C = 0x06096A5Cu;

// Entity/struct byte offsets.
inline constexpr uint32_t P113_5_OFF_STATUS_FLAGS_5 = 5u;
inline constexpr uint32_t P113_5_OFF_FLAGS_6 = 6u;
inline constexpr uint32_t P113_5_OFF_PENDING_STATE_30 = 30u;
inline constexpr uint32_t P113_5_OFF_PARAM_A_38 = 38u;
inline constexpr uint32_t P113_5_OFF_PARAM_B_40 = 40u;
inline constexpr uint32_t P113_5_OFF_STATE_76 = 76u;
inline constexpr uint32_t P113_5_OFF_VAL_88 = 88u;
inline constexpr uint32_t P113_5_OFF_VAL_90 = 90u;
inline constexpr uint32_t P113_5_OFF_FLAGS_92 = 92u;
inline constexpr uint32_t P113_5_OFF_SUB_FLAGS_94 = 94u;
inline constexpr uint32_t P113_5_OFF_PHASE_103 = 103u;
inline constexpr uint32_t P113_5_OFF_SRC_114 = 114u;
inline constexpr uint32_t P113_5_OFF_DST_116 = 116u;
inline constexpr uint32_t P113_5_OFF_STATE_IDX_126 = 126u;
inline constexpr uint32_t P113_5_OFF_TIMER_0080 = 0x0080u;
inline constexpr uint32_t P113_5_OFF_CLEAR_008A = 0x008Au;
inline constexpr uint32_t P113_5_OFF_AUX_00D4 = 0x00D4u;
inline constexpr uint32_t P113_5_OFF_CHILD_0114 = 0x0114u;

// Behavioral constants from 0x0606B766, 0x060669F6, 0x0604A04A.
inline constexpr uint8_t P113_5_FLAG_BIT0 = 0x01u;
inline constexpr uint8_t P113_5_FLAG_BIT6 = 0x40u;
inline constexpr uint8_t P113_5_CLEAR_BIT6_MASK = 0xBFu;
inline constexpr uint8_t P113_5_SUB_INIT_FLAG = 0x80u;
inline constexpr int16_t P113_5_STATE_78 = 78;
inline constexpr int16_t P113_5_STATE_79 = 79;
inline constexpr int16_t P113_5_CHILD_TYPE_55 = 55;
inline constexpr int16_t P113_5_GLOBAL_VAL_56 = 56;
inline constexpr int16_t P113_5_TIMER_TRIGGER_00B4 = 0x00B4;
inline constexpr int16_t P113_5_ARG_00C7 = 0x00C7;

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b` / `exts.b`).
inline constexpr int32_t p113_5_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w` / `exts.w`).
inline constexpr int32_t p113_5_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Compute jump-table entry address for a signed 16-bit state index (`table_base + (exts.w(idx) << 2)`).
inline constexpr uint32_t p113_5_jump_table_entry_addr(uint32_t table_base, uint16_t state_idx) {
    const uint32_t scaled = static_cast<uint32_t>(p113_5_exts_w(state_idx)) << 2;
    return table_base + scaled;
}

/// @brief Toggle bit 6 (`0x40`) of `@(6, r14)` as performed at `0x0604A05A..0x0604A05E`.
inline constexpr uint8_t p113_5_toggle_flash_bit(uint8_t flags6) {
    return static_cast<uint8_t>(flags6 ^ P113_5_FLAG_BIT6);
}

/// @brief Clear bit 6 (`& 0xBF`) of `@(6, r14)` as performed at `0x0604A078..0x0604A07E`.
inline constexpr uint8_t p113_5_clear_flash_bit(uint8_t flags6) {
    return static_cast<uint8_t>(flags6 & P113_5_CLEAR_BIT6_MASK);
}

/// @brief Decrement signed 16-bit timer at `@(0x80, r14)` by 1 (`0x0604A060..0x0604A068`).
inline constexpr int16_t p113_5_decrement_timer(int16_t timer) {
    return static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
}

} // namespace thor::game
