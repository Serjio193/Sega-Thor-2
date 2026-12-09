#pragma once
/**
 * @file p45_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P45 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601522C`, `0x06041B44`, `0x06058CF2`, `0x0606F42E`, `0x0606F44C`,
 * `0x0606F46A`, `0x0606F488`, `0x0606F4A6`, `0x0606F4C4`, `0x0606F4E2`,
 * `0x0607DEAE`, `0x06080654`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// 0x0601522C: 6-byte record table clear constants
// ---------------------------------------------------------------------------
// Clears the leading byte of 32 consecutive 6-byte records (`0xC0` bytes total)
// starting at `0x06094F74`, then zeroes `0x06095038` (32-bit) and `0x06095034` (16-bit).
inline constexpr uint32_t P45_4_CLEAR_TABLE_BASE  = 0x06094F74u;
inline constexpr uint32_t P45_4_CLEAR_TABLE_BYTES = 0x000000C0u; // 192 bytes (32 * 6)
inline constexpr uint32_t P45_4_CLEAR_TABLE_STRIDE = 6u;
inline constexpr uint32_t P45_4_CLEAR_TABLE_END   = P45_4_CLEAR_TABLE_BASE + P45_4_CLEAR_TABLE_BYTES; // 0x06095034
inline constexpr uint32_t P45_4_CLEAR_TAIL_U16    = 0x06095034u;
inline constexpr uint32_t P45_4_CLEAR_TAIL_U32    = 0x06095038u;

// ---------------------------------------------------------------------------
// 0x06041B44: Object state check + conditional call to 0x0601BF98
// ---------------------------------------------------------------------------
inline constexpr uint32_t P45_4_OBJ_STATE_OFF_I32 = 0x000000BCu;
inline constexpr uint32_t P45_4_OBJ_FLAG_OFF_U32  = 0x0000002Cu; // 44
inline constexpr uint32_t P45_4_COND_ARG6_ADDR    = 0x06085A70u;
inline constexpr uint32_t P45_4_COND_CALLEE_ADDR  = 0x0601BF98u;
inline constexpr uint32_t P45_4_COND_CALLEE_ARG5  = 7u;
inline constexpr uint32_t P45_4_COND_RET_PC       = 0x06041B5Cu;

/**
 * @brief Predicate for `0x06041B44` deciding whether to invoke `0x0601BF98`.
 *
 * @param state_i32 Signed 32-bit value loaded from `obj + 0xBC`.
 * @param flag_u32  Unsigned 32-bit value loaded from `obj + 0x2C`.
 * @return          `true` if `state_i32 < 0` and `flag_u32 == 0`.
 */
[[nodiscard]] constexpr bool p45_4_should_trigger_0601BF98(int32_t state_i32, uint32_t flag_u32) noexcept {
    return (state_i32 < 0) && (flag_u32 == 0u);
}

// ---------------------------------------------------------------------------
// 0x06058CF2: Two-stage object update (0x0601B488 -> 0x0601B18C)
// ---------------------------------------------------------------------------
inline constexpr uint32_t P45_4_UPD_SUBOBJ_OFF    = 0x000000D4u;
inline constexpr uint32_t P45_4_UPD_SUB_U16_OFF   = 22u;         // obj + 0xEA
inline constexpr uint32_t P45_4_UPD_BYTE_OFF      = 0x0000005Cu; // 92
inline constexpr uint32_t P45_4_UPD_CALLEE1_ADDR  = 0x0601B488u;
inline constexpr uint32_t P45_4_UPD_CALLEE1_RET   = 0x06058D04u;
inline constexpr uint32_t P45_4_UPD_CALLEE2_ADDR  = 0x0601B18Cu;
inline constexpr uint32_t P45_4_UPD_CALLEE2_RET   = 0x06058D0Cu;

// ---------------------------------------------------------------------------
// 0x0606F42E..0x0606F4E2: Callback-table dispatch thunks (0x06086B40 base)
// ---------------------------------------------------------------------------
// Each thunk loads a 32-bit callback address from `0x06086B40 + (slot << 2)`
// via the shared tail at `0x0606F4E8`. SH-2 `mov #imm,r0` sign-extends 8-bit
// immediates >= 0x80 (`-31..-1`), indexing entries below `0x06086B40`.
inline constexpr uint32_t P45_4_DISPATCH_TABLE_BASE = 0x06086B40u;
inline constexpr int32_t P45_4_SLOT_0606F42E        = -31; // 0xFFFFFFE1
inline constexpr int32_t P45_4_SLOT_0606F44C        = -26; // 0xFFFFFFE6
inline constexpr int32_t P45_4_SLOT_0606F46A        = -21; // 0xFFFFFFEB
inline constexpr int32_t P45_4_SLOT_0606F488        = -16; // 0xFFFFFFF0
inline constexpr int32_t P45_4_SLOT_0606F4A6        = -11; // 0xFFFFFFF5
inline constexpr int32_t P45_4_SLOT_0606F4C4        = -6;  // 0xFFFFFFFA
inline constexpr int32_t P45_4_SLOT_0606F4E2        = -1;  // 0xFFFFFFFF
inline constexpr uint32_t P45_4_DISPATCH_RET_PC     = 0x0606F4FAu;

/**
 * @brief Compute the 32-bit byte offset into the `0x06086B40` callback table (`slot_index << 2`).
 *
 * Uses unsigned 32-bit shift semantics matching SH-2 `shll2 r0` for negative
 * sign-extended slot indices (`-31..-1`).
 *
 * @param slot_index Signed 32-bit table slot index.
 * @return           32-bit byte offset from `P45_4_DISPATCH_TABLE_BASE` (modulo 2^32).
 */
[[nodiscard]] constexpr uint32_t p45_4_dispatch_byte_offset(int32_t slot_index) noexcept {
    return static_cast<uint32_t>(slot_index) << 2u;
}

/**
 * @brief Compute the guest WRAM address of a callback slot in `0x06086B40` (`0x0606F42E`..`0x0606F4E2`).
 *
 * @param slot_index Signed 32-bit table slot index (`-31..-1`).
 * @return           Effective guest WRAM address of the 32-bit function pointer entry.
 */
[[nodiscard]] constexpr uint32_t p45_4_dispatch_entry_addr(int32_t slot_index) noexcept {
    return P45_4_DISPATCH_TABLE_BASE + p45_4_dispatch_byte_offset(slot_index);
}

// ---------------------------------------------------------------------------
// 0x0607DEAE: Argument-prepend wrapper for 0x0607DD54
// ---------------------------------------------------------------------------
// Prepends constant `1` as `r4`, shifts `(r4, r5, r6, r7, [sp])` into
// `(1, r4, r5, r6, r7, [sp+4])`, and invokes `0x0607DD54`.
inline constexpr uint32_t P45_4_WRAP_CALLEE_ADDR = 0x0607DD54u;
inline constexpr uint32_t P45_4_WRAP_RET_PC      = 0x0607DECCu;
inline constexpr uint32_t P45_4_WRAP_FIRST_ARG   = 1u;

// ---------------------------------------------------------------------------
// 0x06080654: 16-bit mask test against 0x06077F42 result
// ---------------------------------------------------------------------------
inline constexpr uint32_t P45_4_MASK_CALLEE_ADDR = 0x06077F42u;
inline constexpr uint32_t P45_4_MASK_RET_PC      = 0x0608065Eu;

/**
 * @brief Evaluate the 16-bit mask test performed by `0x06080654`.
 *
 * @param value_u16 16-bit value returned by `0x06077F42`.
 * @param mask_u16  16-bit mask passed in `r4` on entry.
 * @return          `1` if `(value_u16 & mask_u16) != 0`, otherwise `0`.
 */
[[nodiscard]] constexpr uint32_t p45_4_test_u16_mask(uint16_t value_u16, uint16_t mask_u16) noexcept {
    return ((value_u16 & mask_u16) != 0u) ? 1u : 0u;
}

} // namespace thor::game
