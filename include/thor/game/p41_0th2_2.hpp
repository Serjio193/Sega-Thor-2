#pragma once
/**
 * @file p41_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P41 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06048DE6`, `0x0606122A`, `0x0606E566`, `0x0606EF00`, `0x0606EF1E`,
 * `0x0606EF3C`, `0x0606EF5A`, `0x0606EF78`, `0x0606EF96`, `0x0606EFB4`,
 * `0x0606EFD2`, `0x0606EFF0`.
 */

#include <cstdint>

namespace thor::game {

// Guest call targets referenced by P41 Packet-2.
inline constexpr uint32_t P41_2_ADDR_0601CA3A = 0x0601CA3Au; ///< Sprite/effect spawn helper (`0x06048DE6`).
inline constexpr uint32_t P41_2_ADDR_0601CA9E = 0x0601CA9Eu; ///< Sprite/effect spawn helper (`0x0606122A`).
inline constexpr uint32_t P41_2_ADDR_0606F4FA = 0x0606F4FAu; ///< Shared return PC after indirect callback (`0x0606EF*`).
inline constexpr uint32_t P41_2_ADDR_0606F518 = 0x0606F518u; ///< Error/diagnostic handler when `r4 == 0` (`0x0606E566`).
inline constexpr uint32_t P41_2_ADDR_0606FA08 = 0x0606FA08u; ///< Lookup/resolve helper returning struct pointer (`0x0606E566`).

// Guest WRAM addresses referenced by P41 Packet-2.
inline constexpr uint32_t P41_2_WRAM_CALLBACK_TABLE = 0x06086B40u; ///< Base of 32-bit callback pointer table (`0x0606EF*`).

// Struct offsets and immediate constants used by P41 Packet-2.
inline constexpr uint32_t P41_2_ACTOR_SUB_OFFSET    = 0xD4u;   ///< Embedded sub-struct offset on actor (`0x06048DE6`, `0x0606122A`).
inline constexpr uint32_t P41_2_SUB_PTR24_OFFSET    = 24u;     ///< Longword offset `+24` on sub-struct (`0x06048DE6`).
inline constexpr uint32_t P41_2_SUB_PTR08_OFFSET    = 8u;      ///< Longword offset `+8` on sub-struct (`0x0606122A`).
inline constexpr uint32_t P41_2_SUB_I16_36_OFFSET   = 36u;     ///< Signed 16-bit offset `+36` on sub-struct (`0x0606122A`).
inline constexpr uint32_t P41_2_ARG_R6_40           = 0x28u;   ///< Immediate `r6 = 40` (`0x06048DE6`, `0x0606122A`).
inline constexpr uint32_t P41_2_ARG_R7_400          = 0x190u;  ///< Immediate `r7 = 400` (`0x06048DE6`).
inline constexpr uint32_t P41_2_STACK_ARG_220F      = 0x220Fu; ///< Stack-passed word `0x220F` (`0x06048DE6`, `0x0606122A`).
inline constexpr uint32_t P41_2_ERR_CODE_0504       = 0x504u;  ///< Error code passed to `0x0606F518` when `r4 == 0` (`0x0606E566`).
inline constexpr uint32_t P41_2_NULL_RET_NEG1       = 0xFFFFFFFFu; ///< Return value `-1` on null `r4` (`0x0606E566`).
inline constexpr uint32_t P41_2_RESULT_FIELD_OFFSET = 4u;      ///< Longword offset `+4` on `0x0606FA08` return struct (`0x0606E566`).

// Callback table slot indices for the 9 dispatch trampolines (`0x0606EF00`..`0x0606EFF0`).
inline constexpr uint32_t P41_2_SLOT_0606EF00 = 0x04u; ///< Slot 4 (`0x0606EF00`).
inline constexpr uint32_t P41_2_SLOT_0606EF1E = 0x09u; ///< Slot 9 (`0x0606EF1E`).
inline constexpr uint32_t P41_2_SLOT_0606EF3C = 0x0Eu; ///< Slot 14 (`0x0606EF3C`).
inline constexpr uint32_t P41_2_SLOT_0606EF5A = 0x13u; ///< Slot 19 (`0x0606EF5A`).
inline constexpr uint32_t P41_2_SLOT_0606EF78 = 0x18u; ///< Slot 24 (`0x0606EF78`).
inline constexpr uint32_t P41_2_SLOT_0606EF96 = 0x1Du; ///< Slot 29 (`0x0606EF96`).
inline constexpr uint32_t P41_2_SLOT_0606EFB4 = 0x22u; ///< Slot 34 (`0x0606EFB4`).
inline constexpr uint32_t P41_2_SLOT_0606EFD2 = 0x27u; ///< Slot 39 (`0x0606EFD2`).
inline constexpr uint32_t P41_2_SLOT_0606EFF0 = 0x2Cu; ///< Slot 44 (`0x0606EFF0`).

/**
 * @brief Compute the actor embedded sub-struct address (`actor + 0xD4`).
 *
 * Used by `f_06048DE6` and `f_0606122A`.
 *
 * @param actor Base guest address of the actor (`r4`).
 * @return      Guest address of the embedded sub-struct.
 */
[[nodiscard]] constexpr uint32_t p41_2_actor_sub_addr(uint32_t actor) noexcept {
    return actor + P41_2_ACTOR_SUB_OFFSET;
}

/**
 * @brief Sign-extend a 16-bit value read from `sub + 36` (`f_0606122A`).
 *
 * @param half_val Raw 16-bit value at `actor + 0xD4 + 36`.
 * @return         32-bit sign-extended value passed in `r7`.
 */
[[nodiscard]] constexpr uint32_t p41_2_sign_extend_i16_0606122A(uint16_t half_val) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(half_val)));
}

/**
 * @brief Compute the guest WRAM address of a callback pointer slot in `0x06086B40`.
 *
 * Mirrors SH-2 `mov #slot,r0; shll2 r0; mov.l @(r0,r1),r2` where `r1 = 0x06086B40`.
 *
 * @param slot_index Zero-based 32-bit slot index in the callback table.
 * @return           Guest WRAM address of the 32-bit callback pointer.
 */
[[nodiscard]] constexpr uint32_t p41_2_callback_slot_addr(uint32_t slot_index) noexcept {
    return P41_2_WRAM_CALLBACK_TABLE + (slot_index << 2u);
}

} // namespace thor::game
