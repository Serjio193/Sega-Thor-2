#pragma once
/**
 * @file p119_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P119 Packet 2 (`0x0607862C`, `0x0607D018`, `0x0607F47A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607862C`: If `r4 == 0`, call `0x0607907E(-11)` then `0x0607907E(0)`. Otherwise
 *   push `(r4 + 12, r6, 0, sp)` and call `0x060795C2(r4 + 12, 0, 0, r5)`. If bit 3
 *   and bit 4 of `*(uint32_t*)sp` are both set, zero `*(uint32_t*)r5`; then call `0x0607907E(0)`.
 * - `0x0607D018`: Scan `r6` entries of stride 24 bytes starting at `r4`, calling
 *   `0x06071E74(r5, entry + 12, 12)` until match (`r0 == 0`, returns index) or
 *   bit 0 of `*(uint8_t*)(entry + 11)` is set (returns `-1`).
 * - `0x0607F47A`: Validate `*(uint32_t*)(*(uint32_t*)0x06088648 + 56) == r5` (else `-9`),
 *   call `0x0607F664(sp + 4)` and check bit 5 (else `-13`) and low nibble `== 7` (else `-14`),
 *   then call `0x06077F48(0xFFEB)`, `0x06081420(r4)`, set `*(uint32_t*)0x0608864C = 1`, return `0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607862C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_2_SUB_0607907E_ADDR = 0x0607907Eu;
inline constexpr uint32_t P119_2_SUB_060795C2_ADDR = 0x060795C2u;
inline constexpr uint32_t P119_2_862C_FRAME_SIZE = 20u;
inline constexpr uint32_t P119_2_ERR_MINUS_11 = 0xFFFFFFF5u;
inline constexpr uint32_t P119_2_862C_CTX_OFFSET_12 = 12u;
inline constexpr uint32_t P119_2_862C_FLAG_BIT3 = 0x8u;
inline constexpr uint32_t P119_2_862C_FLAG_BIT4 = 0x10u;

// ---------------------------------------------------------------------------
// `0x0607D018` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_2_SUB_06071E74_ADDR = 0x06071E74u;
inline constexpr uint32_t P119_2_D018_ENTRY_STRIDE = 24u;
inline constexpr uint32_t P119_2_D018_NAME_OFFSET_12 = 12u;
inline constexpr uint32_t P119_2_D018_NAME_LEN_12 = 12u;
inline constexpr uint32_t P119_2_D018_FLAGS_OFFSET_11 = 11u;
inline constexpr uint32_t P119_2_D018_END_FLAG_BIT0 = 0x1u;
inline constexpr uint32_t P119_2_ERR_MINUS_1 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x0607F47A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_2_PTR_06088648 = 0x06088648u;
inline constexpr uint32_t P119_2_PTR_0608864C = 0x0608864Cu;
inline constexpr uint32_t P119_2_SUB_0607F664_ADDR = 0x0607F664u;
inline constexpr uint32_t P119_2_SUB_06077F48_ADDR = 0x06077F48u;
inline constexpr uint32_t P119_2_SUB_06081420_ADDR = 0x06081420u;
inline constexpr uint32_t P119_2_F47A_FRAME_SIZE = 16u;
inline constexpr uint32_t P119_2_F47A_STATE_OFFSET_56 = 56u;
inline constexpr uint32_t P119_2_F47A_STAT_BIT5 = 0x20u;
inline constexpr uint32_t P119_2_F47A_TYPE_MASK_15 = 0xFu;
inline constexpr uint32_t P119_2_F47A_TYPE_7 = 0x7u;
inline constexpr uint32_t P119_2_F47A_ARG_0000FFEB = 0xFFEBu;
inline constexpr uint32_t P119_2_ERR_MINUS_9 = 0xFFFFFFF7u;
inline constexpr uint32_t P119_2_ERR_MINUS_13 = 0xFFFFFFF3u;
inline constexpr uint32_t P119_2_ERR_MINUS_14 = 0xFFFFFFF2u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b @disp, r0`).
inline constexpr int32_t p119_2_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Zero-extend low 8 bits of `v` (`extu.b`).
inline constexpr uint32_t p119_2_extu_b(uint32_t v) {
    return v & 0xFFu;
}

/// @brief Zero-extend low 16 bits of `v` (`extu.w`).
inline constexpr uint32_t p119_2_extu_w(uint32_t v) {
    return v & 0xFFFFu;
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p119_2_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `(v & mask) == 0` (`tst #imm, r0` -> T == 1).
inline constexpr bool p119_2_tst_mask_zero(uint32_t v, uint32_t mask) {
    return (v & mask) == 0u;
}

} // namespace thor::game
