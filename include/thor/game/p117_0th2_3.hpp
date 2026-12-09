#pragma once
/**
 * @file p117_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P117 Packet 3 (`0x0607F16E`, `0x0607F5A4`, `0x0603EA96`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607F16E`: 24-entry byte-flag slot allocator at `*0x06088648 + 24`, writing index or `-1` to `*r4`.
 * - `0x0607F5A4`: Handle release/cleanup via `0x0607CF48` and `0x060806FE` guarded by `*(*0x06088648 + 52)`.
 * - `0x0603EA96`: Entity sub-record update via `0x0603EACE`, storing `r0` at `r4 + 0xE8` and scaled byte `[r4 + 0x61]` to `[r4 + 0x6C]`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607F16E` & `0x0607F5A4` shared/slot-table constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_3_PTR_06088648 = 0x06088648u;
inline constexpr uint32_t P117_3_SLOT_TABLE_OFFSET_24 = 24u;
inline constexpr uint32_t P117_3_SLOT_COUNT = 24u;
inline constexpr uint8_t P117_3_SLOT_OCCUPIED = 1u;
inline constexpr uint32_t P117_3_INVALID_SLOT = 0xFFFFFFFFu;
inline constexpr uint32_t P117_3_ERR_NO_FREE_SLOT = 0xFFFFFFFDu;

// ---------------------------------------------------------------------------
// `0x0607F5A4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_3_STATE_OFFSET_52 = 52u;
inline constexpr uint32_t P117_3_SUB_0607CF48_ADDR = 0x0607CF48u;
inline constexpr uint32_t P117_3_SUB_060806FE_ADDR = 0x060806FEu;
inline constexpr uint32_t P117_3_ERR_INVALID_HANDLE = 0xFFFFFFF9u;
inline constexpr uint32_t P117_3_ERR_RELEASE_FAIL = 0xFFFFFFF6u;

// ---------------------------------------------------------------------------
// `0x0603EA96` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_3_SUB_0603EACE_ADDR = 0x0603EACEu;
inline constexpr uint32_t P117_3_ENTITY_SUBRECORD_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P117_3_SUBRECORD_WORD_OFFSET_20 = 20u;
inline constexpr uint32_t P117_3_ENTITY_BYTE_97_OFFSET = 0x61u;
inline constexpr uint32_t P117_3_ENTITY_WORD_108_OFFSET = 0x6Cu;
inline constexpr uint32_t P117_3_SCALE_BIAS_0100 = 0x100u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p117_3_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Compute slot byte address `base + 24 + index` for `0x0607F16E`.
inline constexpr uint32_t p117_3_slot_addr(uint32_t base, uint32_t index) {
    return base + P117_3_SLOT_TABLE_OFFSET_24 + index;
}

/// @brief Compute `r4 + 0xD4 + 20` sub-record word address for `0x0603EA96`.
inline constexpr uint32_t p117_3_subrecord_word_addr(uint32_t entity_base) {
    return entity_base + P117_3_ENTITY_SUBRECORD_OFFSET_D4 + P117_3_SUBRECORD_WORD_OFFSET_20;
}

/// @brief Compute `((raw_byte & 0xFF) << 5) + 0x100` for `0x0603EA96` field `0x6C`.
inline constexpr uint16_t p117_3_scaled_field_108(uint32_t raw_byte) {
    return static_cast<uint16_t>(((raw_byte & 0xFFu) << 5) + P117_3_SCALE_BIAS_0100);
}

} // namespace thor::game
