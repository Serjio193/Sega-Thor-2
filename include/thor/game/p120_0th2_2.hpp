#pragma once
/**
 * @file p120_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P120 Packet 2 (`0x0607F664`, `0x0608145E`, `0x0607E518`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607F664`: Guarded helper call sequence on `r4` (`0x0608864C` flag check,
 *   `0x0607CC3A`, `0x0607CBF0`, `0x06077F42`), then if `((uint8_t)*r14 & 0xF) == 10`
 *   and `(r13 & 0x20) == 0`, clears stack slot `0`, calls `0x060814DE(sp)` and
 *   `0x06080738()` twice; returns `r13`.
 * - `0x0608145E`: Format 3-byte packet or string at `r5` switched on `*(uint32_t*)r4`
 *   (`0` -> `0x06071AE4` with `"0x06082CDC"`, `1` -> bytes `+5/+6/+7` with bit `0x80`,
 *   `2` -> `0` and bytes `+4/+5`, `3` -> `0x06071AE4` with `"0x06082CDF"`,
 *   default -> case `0`).
 * - `0x0607E518`: Conditional initialization (`r5 != 0`) of `*0x06088504 + 0xB0` and
 *   `+ 0xAC`, calls `0x0607EBD8(r4 + 28)` and `0x0607EE70(r4 + 28, sp + 4)` with `3`;
 *   always calls `0x0607EEF6(r4 + 28)` and if nonzero calls `0x0607EF02(r4 + 28)`,
 *   `0x0607E6FE(sp, 0)`, and clamps/copies `+0xB0` to `+0xAC` when `<= *(int32_t*)sp`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607F664` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_2_PTR_0608864C = 0x0608864Cu;
inline constexpr uint32_t P120_2_SUB_0607CC3A_ADDR = 0x0607CC3Au;
inline constexpr uint32_t P120_2_SUB_0607CBF0_ADDR = 0x0607CBF0u;
inline constexpr uint32_t P120_2_SUB_06077F42_ADDR = 0x06077F42u;
inline constexpr uint32_t P120_2_SUB_060814DE_ADDR = 0x060814DEu;
inline constexpr uint32_t P120_2_SUB_06080738_ADDR = 0x06080738u;
inline constexpr uint32_t P120_2_F664_STACK_FRAME_8 = 8u;
inline constexpr uint32_t P120_2_F664_MINUS_8 = 0xFFFFFFF8u;
inline constexpr uint32_t P120_2_F664_LOW_NIBBLE_MASK = 0xFu;
inline constexpr uint32_t P120_2_F664_TYPE_10 = 0xAu;
inline constexpr uint32_t P120_2_F664_LOW16_MASK = 0xFFFFu;
inline constexpr uint32_t P120_2_F664_FLAG_BIT_32 = 0x20u;

// ---------------------------------------------------------------------------
// `0x0608145E` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_2_SUB_06071AE4_ADDR = 0x06071AE4u;
inline constexpr uint32_t P120_2_STR_06082CDC_ADDR = 0x06082CDCu;
inline constexpr uint32_t P120_2_STR_06082CDF_ADDR = 0x06082CDFu;
inline constexpr uint32_t P120_2_145E_FLAG_80 = 0x80u;
inline constexpr uint32_t P120_2_145E_LEN_3 = 3u;

// ---------------------------------------------------------------------------
// `0x0607E518` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_2_PTR_06088504 = 0x06088504u;
inline constexpr uint32_t P120_2_SUB_0607EBD8_ADDR = 0x0607EBD8u;
inline constexpr uint32_t P120_2_SUB_0607EE70_ADDR = 0x0607EE70u;
inline constexpr uint32_t P120_2_SUB_0607EEF6_ADDR = 0x0607EEF6u;
inline constexpr uint32_t P120_2_SUB_0607EF02_ADDR = 0x0607EF02u;
inline constexpr uint32_t P120_2_SUB_0607E6FE_ADDR = 0x0607E6FEu;
inline constexpr uint32_t P120_2_E518_STACK_FRAME_12 = 12u;
inline constexpr uint32_t P120_2_E518_CTX_OFFSET_28 = 28u;
inline constexpr uint32_t P120_2_E518_FIELD_OFFSET_B0 = 0xB0u;
inline constexpr uint32_t P120_2_E518_ARG_3 = 3u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b @disp, r0`).
inline constexpr int32_t p120_2_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p120_2_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `(v & mask) == 0` (`tst #imm, r0` -> T == 1).
inline constexpr bool p120_2_tst_zero(uint32_t v, uint32_t mask) {
    return (v & mask) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt rhs, lhs` -> T == 1).
inline constexpr bool p120_2_cmp_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

} // namespace thor::game
