#pragma once
/**
 * @file p111_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P111 Packet 3 (`0x0605239A`, `0x06053B02`, `0x0604171E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605239A`, `0x06053B02`, and `0x0604171E`.
 */

#include <cstdint>

namespace thor::game {

/// @brief Byte offset of the 16-bit angle/value field relative to `r5` in `0x0605239A`.
inline constexpr uint32_t P111_3_ANGLE_OFFSET_22 = 22u;

/// @brief Constant `0x0168` (360) subtracted in `0x0605239A`.
inline constexpr int32_t P111_3_ANGLE_SUB_360 = 0x0168;

/// @brief Stack pop byte count in `0x06053B02` (`add #4, r15` delay slot).
inline constexpr uint32_t P111_3_STACK_POP_4 = 4u;

/// @brief Argument `32` passed in `r6` to `0x06013924` from `0x0604171E`.
inline constexpr uint32_t P111_3_ARG_R6_32 = 32u;

/// @brief Global 16-bit target address `[0x06053BCC] = 0x06096A5C` written by `0x06053B02`.
inline constexpr uint32_t P111_3_DATA_06096A5C = 0x06096A5Cu;

/// @brief Tail-call target `0x0605217A` reached by `bra` in `0x0605239A`.
inline constexpr uint32_t P111_3_FUNC_0605217A = 0x0605217Au;

/// @brief Tail-call target `0x06013924` reached by `jmp @r3` in `0x0604171E`.
inline constexpr uint32_t P111_3_FUNC_06013924 = 0x06013924u;

/// @brief Sign-extend a 16-bit guest value to 32-bit signed (`mov.w` load semantics).
inline constexpr int32_t p111_3_sx16(uint16_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Subtract `0x0168` (360) from a sign-extended 16-bit value (`0x0605239C..0x0605239E`).
inline constexpr int32_t p111_3_sub_360_i16(uint16_t v) {
    return p111_3_sx16(v) - P111_3_ANGLE_SUB_360;
}

/// @brief Return true when `(a & b) == 0` (SH-2 `tst Rm, Rn` T-bit semantics in `0x06041720`).
inline constexpr bool p111_3_tst_zero(uint32_t a, uint32_t b) {
    return (a & b) == 0u;
}

} // namespace thor::game
