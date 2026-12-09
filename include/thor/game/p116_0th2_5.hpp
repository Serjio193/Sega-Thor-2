#pragma once
/**
 * @file p116_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P116 Packet 5 (`0x060790F0`, `0x06049C2E`, `0x0607D816`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060790F0`: Handle allocation fallback appending `r4` to table at `*0x06088504 + 52`.
 * - `0x06049C2E`: Entity state-76 transition (`30 -> clear @r14`, `29 -> 30`) after `0x0600E380(r4, 4)`.
 * - `0x0607D816`: Stride-16 table dispatch via `0x06082C7C` indexed by `*(uint32_t*)(r4 + 12 + 28)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x060790F0` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_5_SUB_060790BC_ADDR = 0x060790BCu;
inline constexpr uint32_t P116_5_PTR_06088504 = 0x06088504u;
inline constexpr uint32_t P116_5_OBJ_BASE_OFFSET_52 = 52u;
inline constexpr uint32_t P116_5_OBJ_COUNT_OFFSET_96 = 0x60u;
inline constexpr uint32_t P116_5_INVALID_HANDLE = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x06049C2E` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_5_SUB_0600E380_ADDR = 0x0600E380u;
inline constexpr uint32_t P116_5_SUB_0600E380_ARG5 = 4u;
inline constexpr uint32_t P116_5_ENTITY_FLAGS_5_OFFSET = 5u;
inline constexpr uint32_t P116_5_ENTITY_STATE_76_OFFSET = 0x4Cu;
inline constexpr uint32_t P116_5_ENTITY_FLAG_BIT0 = 0x1u;
inline constexpr uint32_t P116_5_STATE_29 = 0x1Du;
inline constexpr uint32_t P116_5_STATE_30 = 0x1Eu;

// ---------------------------------------------------------------------------
// `0x0607D816` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_5_TABLE_06082C7C = 0x06082C7Cu;
inline constexpr uint32_t P116_5_PARAM_ADD_12 = 12u;
inline constexpr uint32_t P116_5_PARAM_FIELD_28_OFFSET = 28u;
inline constexpr uint32_t P116_5_TAIL_ARG5_FFFF = 0xFFFFu;
inline constexpr uint32_t P116_5_TAIL_ARG6_0 = 0u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p116_5_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p116_5_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Compute element address `obj_base + (index << 2)` for `0x060790F0`.
inline constexpr uint32_t p116_5_slot_addr(uint32_t obj_base, uint32_t index) {
    return obj_base + (index << 2);
}

/// @brief Return true when bit 0 of `*(int8_t*)(r14 + 5)` is set (`tst #1, r0` -> T == 0).
inline constexpr bool p116_5_is_flag_bit0_set(uint32_t flags5) {
    return (static_cast<uint32_t>(p116_5_exts_b(flags5)) & P116_5_ENTITY_FLAG_BIT0) != 0u;
}

/// @brief Compute table entry address `0x06082C7C + (index << 4)` for `0x0607D816`.
inline constexpr uint32_t p116_5_table_entry_addr(uint32_t index) {
    return P116_5_TABLE_06082C7C + (index << 4);
}

} // namespace thor::game
