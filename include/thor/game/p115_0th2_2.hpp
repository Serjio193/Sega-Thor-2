#pragma once
/**
 * @file p115_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P115 Packet-2 (`0x060656C6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060656C6`: Entity state-103/30/98/102 handler, 10-byte attribute table loader (`0x06086254`),
 *   and mode jump-table dispatcher (`0x06086240`).
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Entity and sub-object layout constants (`0x060656C6`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P115_2_ENTITY_STATE_30_OFFSET = 30u;
inline constexpr uint32_t P115_2_ENTITY_FIELD_38_OFFSET = 38u;
inline constexpr uint32_t P115_2_ENTITY_FIELD_40_OFFSET = 40u;
inline constexpr uint32_t P115_2_ENTITY_FIELD_48_OFFSET = 48u;
inline constexpr uint32_t P115_2_ENTITY_FIELD_80_OFFSET = 80u;
inline constexpr uint32_t P115_2_ENTITY_STATE_92_OFFSET = 92u;
inline constexpr uint32_t P115_2_ENTITY_STATE_94_OFFSET = 94u;
inline constexpr uint32_t P115_2_ENTITY_STATE_95_OFFSET = 95u;
inline constexpr uint32_t P115_2_ENTITY_TIMER_98_OFFSET = 98u;
inline constexpr uint32_t P115_2_ENTITY_FLAG_102_OFFSET = 102u;
inline constexpr uint32_t P115_2_ENTITY_STATE_103_OFFSET = 103u;
inline constexpr uint32_t P115_2_ENTITY_FIELD_112_OFFSET = 112u;
inline constexpr uint32_t P115_2_ENTITY_MODE_126_OFFSET = 126u;

inline constexpr uint32_t P115_2_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P115_2_SUB_OBJECT_FIELD_4_OFFSET = 4u;
inline constexpr uint32_t P115_2_SUB_OBJECT_FLAGS_6_OFFSET = 6u;
inline constexpr uint32_t P115_2_SUB_OBJECT_FIELD_10_OFFSET = 10u;

// ---------------------------------------------------------------------------
// Subroutine and table addresses (`0x060656C6`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P115_2_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P115_2_SUB_06018090_ADDR = 0x06018090u;
inline constexpr uint32_t P115_2_SUB_060180B8_ADDR = 0x060180B8u;
inline constexpr uint32_t P115_2_SUB_06018250_ADDR = 0x06018250u;
inline constexpr uint32_t P115_2_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P115_2_SUB_060655F0_ADDR = 0x060655F0u;

inline constexpr uint32_t P115_2_JUMPTABLE_06086240 = 0x06086240u;
inline constexpr uint32_t P115_2_ATTR_TABLE_06086254 = 0x06086254u;

// ---------------------------------------------------------------------------
// Bitmasks and immediate arguments (`0x060656C6`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P115_2_ARG6_32 = 32u;
inline constexpr uint32_t P115_2_ARG5_78 = 78u;
inline constexpr uint32_t P115_2_ARG5_009C = 0x009Cu;
inline constexpr uint32_t P115_2_ARG5_8 = 8u;
inline constexpr uint32_t P115_2_STATE30_HI_MASK = 0x70u;
inline constexpr uint32_t P115_2_STATE30_LO_MASK = 0x0Fu;
inline constexpr uint32_t P115_2_SUBOBJ_LOW2_MASK = 3u;
inline constexpr uint32_t P115_2_SUBOBJ_CLEAR_LOW2_MASK = 252u;
inline constexpr uint32_t P115_2_FLAG102_MASK_7E = 126u;
inline constexpr uint32_t P115_2_FLAG102_BIT5_MASK = 32u;

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p115_2_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p115_2_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Extract `(state30 & 0x70) >> 4` using arithmetic shift on positive masked value.
inline constexpr uint32_t p115_2_state30_hi_nibble(uint32_t state30) {
    return (state30 & P115_2_STATE30_HI_MASK) >> 4;
}

/// @brief Compute signed byte offset `exts.b(nibble * 10)` into `0x06086254`.
inline constexpr int32_t p115_2_table_byte_offset(uint32_t nibble) {
    return p115_2_exts_b(((nibble << 2) + nibble) << 1);
}

/// @brief Select `r5` (`78` or `0x009C`) for the `state_103 == 2` tail-call to `0x06013924`.
inline constexpr uint32_t p115_2_select_r5_state103(uint8_t subobj_flags) {
    return ((static_cast<uint32_t>(subobj_flags) & P115_2_SUBOBJ_LOW2_MASK) == 1u)
        ? P115_2_ARG5_78
        : P115_2_ARG5_009C;
}

/// @brief Return true when `0x0601BF98(r4, 1, 0x06086240)` should be called after clearing flag 102.
inline constexpr bool p115_2_should_call_bf98_on_flag102(uint8_t subobj_flags, uint8_t flag102_masked) {
    return !(((static_cast<uint32_t>(subobj_flags) & P115_2_SUBOBJ_LOW2_MASK) == 1u) &&
             ((static_cast<uint32_t>(flag102_masked) & P115_2_FLAG102_BIT5_MASK) == 0u));
}

} // namespace thor::game
