#pragma once
/**
 * @file p118_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P118 Packet 2 (`0x060790BC`, `0x0607DC4C`, `0x06080D30`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060790BC`: Linear search in table `*(uint32_t*)0x06088504 + 52` up to count at `+96` (`0x60`),
 *   returning matched index or `0xFFFFFFFF` (`-1`) in `r0`.
 * - `0x0607DC4C`: Compare `*(int32_t*)(r4 + 44) > 1`; either pass `*(uint32_t*)(*(uint32_t*)(r4 + 12) + 8)`
 *   directly or clamp `*(uint32_t*)(*(uint32_t*)(r4 + 12) + 8) - *(uint32_t*)(r4 + 32)` against `0x0607E11C(r4)`,
 *   then call `0x0607E12E(r4, r5)` and store result at `*(uint32_t*)(r4 + 16)`.
 * - `0x06080D30`: Allocate 20-byte stack frame, call `0x06081898(sp + 12)`, write `'S'` (`0x53`) at `sp + 12`,
 *   call `0x06080D7C(sp + 12, sp + 4)`, copy `*(uint32_t*)(sp + 4)` into `*out_ptr`, mask with `0x00FFFFFF`,
 *   and return `0x06080D7C` result in `r0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x060790BC` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_2_TABLE_PTR_06088504 = 0x06088504u;
inline constexpr uint32_t P118_2_TABLE_BASE_OFFSET_52 = 52u;
inline constexpr uint32_t P118_2_TABLE_COUNT_OFFSET_96 = 0x60u;
inline constexpr uint32_t P118_2_NOT_FOUND = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x0607DC4C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_2_SUB_0607E11C_ADDR = 0x0607E11Cu;
inline constexpr uint32_t P118_2_SUB_0607E12E_ADDR = 0x0607E12Eu;
inline constexpr uint32_t P118_2_THRESHOLD_1 = 1u;
inline constexpr uint32_t P118_2_OBJ_NODE_OFFSET_12 = 12u;
inline constexpr uint32_t P118_2_OBJ_RESULT_OFFSET_16 = 16u;
inline constexpr uint32_t P118_2_OBJ_BASE_OFFSET_32 = 32u;
inline constexpr uint32_t P118_2_OBJ_MODE_OFFSET_44 = 44u;
inline constexpr uint32_t P118_2_NODE_VALUE_OFFSET_8 = 8u;

// ---------------------------------------------------------------------------
// `0x06080D30` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_2_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P118_2_SUB_06080D7C_ADDR = 0x06080D7Cu;
inline constexpr uint32_t P118_2_STACK_FRAME_20 = 20u;
inline constexpr uint32_t P118_2_STACK_OUT_OFFSET_4 = 4u;
inline constexpr uint32_t P118_2_STACK_BUF_OFFSET_12 = 12u;
inline constexpr uint8_t P118_2_TAG_CHAR_S = 0x53u;
inline constexpr uint32_t P118_2_MASK_24BIT = 0x00FFFFFFu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `index >= count` (signed `cmp/ge r2, r5`).
inline constexpr bool p118_2_is_loop_done(uint32_t index, uint32_t count) {
    return static_cast<int32_t>(index) >= static_cast<int32_t>(count);
}

/// @brief Return true when `mode > 1` (signed `cmp/gt r2, r3`).
inline constexpr bool p118_2_is_direct_mode(uint32_t mode) {
    return static_cast<int32_t>(mode) > static_cast<int32_t>(P118_2_THRESHOLD_1);
}

/// @brief Mask a 32-bit word with `0x00FFFFFF`.
inline constexpr uint32_t p118_2_mask_24bit(uint32_t value) {
    return value & P118_2_MASK_24BIT;
}

} // namespace thor::game
