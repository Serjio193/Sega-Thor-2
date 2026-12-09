#pragma once
/**
 * @file p113_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P113 Packet 3 (`0x06027EEE`, `0x060680BE`, `0x0606B436`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06027EEE`, `0x060680BE`, and `0x0606B436`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P113_3_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P113_3_ENTITY_FLAGS_OFFSET_5 = 5u;
inline constexpr uint32_t P113_3_ENTITY_STATE_OFFSET_30 = 30u;
inline constexpr uint32_t P113_3_ENTITY_TYPE_OFFSET_82 = 82u;
inline constexpr uint32_t P113_3_ENTITY_FIELD_92 = 92u;
inline constexpr uint32_t P113_3_ENTITY_FIELD_94 = 94u;
inline constexpr uint32_t P113_3_ENTITY_FLAGS_OFFSET_102 = 102u;
inline constexpr uint32_t P113_3_ENTITY_MODE_OFFSET_103 = 103u;
inline constexpr uint32_t P113_3_ENTITY_SUBSTATE_OFFSET_126 = 126u;

inline constexpr uint8_t P113_3_FLAG_BIT_0 = 1u;
inline constexpr uint8_t P113_3_FLAG_BIT_2 = 4u;
inline constexpr uint8_t P113_3_FLAG_102_BIT_1 = 2u;

inline constexpr int32_t P113_3_MODE_2 = 2;
inline constexpr int32_t P113_3_TYPE_8 = 8;
inline constexpr uint8_t P113_3_ANIM_FRAME_127 = 127u;

inline constexpr uint32_t P113_3_SUB_06019386 = 0x06019386u;
inline constexpr uint32_t P113_3_SUB_06019A34 = 0x06019A34u;
inline constexpr uint32_t P113_3_SUB_0600B204 = 0x0600B204u;
inline constexpr uint32_t P113_3_SUB_06013924 = 0x06013924u;
inline constexpr uint32_t P113_3_SUB_06018460 = 0x06018460u;
inline constexpr uint32_t P113_3_SUB_060265CA = 0x060265CAu;
inline constexpr uint32_t P113_3_SUB_0601A920 = 0x0601A920u;
inline constexpr uint32_t P113_3_SUB_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P113_3_SUB_06018090 = 0x06018090u;
inline constexpr uint32_t P113_3_SUB_06018250 = 0x06018250u;
inline constexpr uint32_t P113_3_SUB_060180C8 = 0x060180C8u;

inline constexpr uint32_t P113_3_JTBL_06086338 = 0x06086338u;
inline constexpr uint32_t P113_3_JTBL_06086484 = 0x06086484u;

inline constexpr uint32_t P113_3_CONST_002EF300 = 0x002EF300u;
inline constexpr uint32_t P113_3_CONST_00300000 = 0x00300000u;
inline constexpr uint32_t P113_3_CONST_005A0000 = 0x005A0000u;

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b`).
inline constexpr int32_t p113_3_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w`).
inline constexpr int32_t p113_3_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Select `r5` parameter for `0x06013924` in `0x060680BE` when mode `@(103, r14) == 2`.
inline constexpr int32_t p113_3_select_060680be_mode2_r5(int16_t substate_126, uint8_t flags_102) {
    if (substate_126 == 0) {
        return 100;
    }
    return ((flags_102 & P113_3_FLAG_102_BIT_1) != 0u) ? 51 : 55;
}

/// @brief Select state index passed to `0x0601BF98` in `0x060680BE` (`0` if `state_30 == 1`, else `1`).
inline constexpr uint32_t p113_3_select_060680be_state_idx(int8_t state_30) {
    return (state_30 == 1) ? 0u : 1u;
}

/// @brief Select state index passed to `0x0601BF98` in `0x0606B436` (`2` if `r0_result != 0`, else `0`).
inline constexpr uint32_t p113_3_select_0606b436_state_idx(uint32_t r0_result) {
    return (r0_result != 0u) ? 2u : 0u;
}

/// @brief Compute 32-bit jump table slot address (`table_base + (exts.w(index) << 2)`).
inline constexpr uint32_t p113_3_jump_table_entry_addr(uint32_t table_base, int16_t index) {
    return table_base + (static_cast<uint32_t>(static_cast<int32_t>(index)) << 2);
}

} // namespace thor::game
