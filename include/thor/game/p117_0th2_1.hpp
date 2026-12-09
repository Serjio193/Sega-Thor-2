#pragma once
/**
 * @file p117_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P117 Packet 1 (`0x0607D8A0`, `0x0607EE34`, `0x06004FAE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607D8A0`: Zero-init struct fields `[0..32]` (setting `+20 = 1`), call `0x0607D8E2(r4, 1)`,
 *   clear `+52`, call `0x0607D8D6(r4, 3)`, and return `r4` in `r0`.
 * - `0x0607EE34`: Call `0x0607F5A4(sp + 8)`, resolve `r6` (or `*(r5 + 12)` if `r6 == -1`),
 *   call `0x0607EC0C(r4, r5_resolved, 1)`, and clear `*(uint32_t*)(r5 + 16)`.
 * - `0x06004FAE`: Poll `*(int8_t*)0x06096524 == 0`, write `r4` to `0x06093202` and `0xFF01` to
 *   `0x06093200`, invoke `0x0607772C` with args `(0, 0x0008013D, word, word, stack_word)`,
 *   and write `2` to `0x06096524`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607D8A0` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_1_SUB_0607D8E2_ADDR = 0x0607D8E2u;
inline constexpr uint32_t P117_1_SUB_0607D8D6_ADDR = 0x0607D8D6u;
inline constexpr uint32_t P117_1_INIT_VAL_1 = 1u;
inline constexpr uint32_t P117_1_ARG5_3 = 3u;
inline constexpr uint32_t P117_1_FIELD_20_OFFSET = 20u;
inline constexpr uint32_t P117_1_FIELD_52_OFFSET = 52u;

// ---------------------------------------------------------------------------
// `0x0607EE34` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_1_SUB_0607F5A4_ADDR = 0x0607F5A4u;
inline constexpr uint32_t P117_1_SUB_0607EC0C_ADDR = 0x0607EC0Cu;
inline constexpr uint32_t P117_1_STACK_FRAME_SIZE = 12u;
inline constexpr uint32_t P117_1_INVALID_PARAM = 0xFFFFFFFFu;
inline constexpr uint32_t P117_1_NODE_FALLBACK_OFFSET_12 = 12u;
inline constexpr uint32_t P117_1_NODE_CLEAR_OFFSET_16 = 16u;
inline constexpr uint32_t P117_1_ARG6_1 = 1u;

// ---------------------------------------------------------------------------
// `0x06004FAE` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_1_FLAG_06096524 = 0x06096524u;
inline constexpr uint32_t P117_1_REG_06093202 = 0x06093202u;
inline constexpr uint32_t P117_1_REG_06093200 = 0x06093200u;
inline constexpr uint32_t P117_1_SUB_0607772C_ADDR = 0x0607772Cu;
inline constexpr uint32_t P117_1_CMD_FF01 = 0xFFFFFF01u;
inline constexpr uint32_t P117_1_ARG5_0008013D = 0x0008013Du;
inline constexpr uint32_t P117_1_DONE_FLAG_2 = 2u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b` / `mov.b`).
inline constexpr int32_t p117_1_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w` / `mov.w`).
inline constexpr int32_t p117_1_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Return true when `r6` equals `0xFFFFFFFF` (`cmp/eq #-1, r0`).
inline constexpr bool p117_1_needs_node_fallback(uint32_t r6_val) {
    return r6_val == P117_1_INVALID_PARAM;
}

/// @brief Return true when the polled byte at `0x06096524` is zero (`tst r0, r0` -> T == 1).
inline constexpr bool p117_1_is_flag_ready(uint32_t byte_val) {
    return (static_cast<uint32_t>(p117_1_exts_b(byte_val)) &
            static_cast<uint32_t>(p117_1_exts_b(byte_val))) == 0u;
}

} // namespace thor::game
