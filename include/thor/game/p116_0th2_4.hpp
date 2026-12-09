#pragma once
/**
 * @file p116_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P116 Packet-4 (`0x060814DE`, `0x06035F96`, `0x0601B820`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060814DE`: Stack-buffer setup and three-call dispatch (`0x06081898`, `0x0608145E`, `0x060818AE`).
 * - `0x06035F96`: Entity flags/state update (`@(7,r14) |= 0x19`, `@(48,r14) = 0`, `@(92,r14) = 0`) and tail-call to `0x06013924`.
 * - `0x0601B820`: Argument-forwarding wrapper calling `0x0600406C` on `(r7, stack+22)` and tail-jumping to `0x0601B792`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Subroutine addresses (Batch P116 Packet-4)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_4_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P116_4_SUB_0608145E_ADDR = 0x0608145Eu;
inline constexpr uint32_t P116_4_SUB_060818AE_ADDR = 0x060818AEu;
inline constexpr uint32_t P116_4_SUB_0600B1E6_ADDR = 0x0600B1E6u;
inline constexpr uint32_t P116_4_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P116_4_SUB_0600406C_ADDR = 0x0600406Cu;
inline constexpr uint32_t P116_4_SUB_0601B792_ADDR = 0x0601B792u;

// ---------------------------------------------------------------------------
// Stack frame and entity layout constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_4_FRAME_12_BYTES = 12u;
inline constexpr uint32_t P116_4_STACK_ARG_OFFSET_4 = 4u;
inline constexpr uint32_t P116_4_BYTE_VAL_17 = 0x11u;

inline constexpr uint32_t P116_4_ENTITY_FLAGS_7_OFFSET = 7u;
inline constexpr uint32_t P116_4_ENTITY_FIELD_48_OFFSET = 48u;
inline constexpr uint32_t P116_4_ENTITY_STATE_92_OFFSET = 92u;
inline constexpr uint32_t P116_4_FLAGS7_OR_MASK_19 = 0x19u;
inline constexpr uint32_t P116_4_ARG_40 = 0x28u;

inline constexpr uint32_t P116_4_FRAME_16_BYTES = 16u;
inline constexpr uint32_t P116_4_SAVE_R5_OFFSET_4 = 4u;
inline constexpr uint32_t P116_4_SAVE_R6_OFFSET_8 = 8u;
inline constexpr uint32_t P116_4_SAVE_R7_OFFSET_12 = 12u;
inline constexpr uint32_t P116_4_CALLER_ARG_OFFSET_22 = 22u;

// ---------------------------------------------------------------------------
// Pure SH-2 arithmetic and bitfield helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p116_4_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p116_4_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Apply the `or #25, r0` bitmask to entity byte `@(7, r14)`.
inline constexpr uint8_t p116_4_apply_flags7_mask(uint8_t flags7) {
    return static_cast<uint8_t>(static_cast<uint32_t>(flags7) | P116_4_FLAGS7_OR_MASK_19);
}

} // namespace thor::game
