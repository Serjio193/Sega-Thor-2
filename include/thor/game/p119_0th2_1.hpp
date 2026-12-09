#pragma once
/**
 * @file p119_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P119 Packet 1 (`0x0606707A`, `0x06079660`, `0x0607F41A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0606707A`: Inspect `*(int16_t*)(r4 + 0x80)`. If `< 0`, call `0x0600B1E6(r4, 6)`,
 *   write `*(uint8_t*)(r4 + 0x5F) = 2`, set bits `0x1D` in `*(uint8_t*)(r4 + 7)`, and
 *   tail-call `0x060180B8(r4, -1)`. Otherwise check bit 0 of `*(uint8_t*)(r4 + 5)`:
 *   tail-call `0x0601A7C0(r4, 0)` if set, or `0x0600E380(r4, 2)` if clear.
 * - `0x06079660`: Allocate 8-byte stack frame, call `0x06078690(r4, 0, 0, 0)` with
 *   `r15 + 0` pushed as stack arg and `r4 + 12` at `r15 + 4`. If `*(*(r15 + 4) + 0x50) == 4`,
 *   call `0x0607D816(r4)` and return `1` when `r0 == 0` or `(*(uint32_t*)r15 & 0x40) != 0`;
 *   otherwise return `0`.
 * - `0x0607F41A`: Validate `r4 == 0xFF` or `*(*0x06088648 + 24 + r4) == 1` (else return `-7`),
 *   verify `*(*0x06088648 + 56) == r5` (else return `-9`), write `1` and `r4` at
 *   `*0x06088648 + 0x304` and `+ 0x308`, call `0x0607FE38(sp)`, and return `0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0606707A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_1_SUB_0600B1E6_ADDR = 0x0600B1E6u;
inline constexpr uint32_t P119_1_SUB_060180B8_ADDR = 0x060180B8u;
inline constexpr uint32_t P119_1_SUB_0601A7C0_ADDR = 0x0601A7C0u;
inline constexpr uint32_t P119_1_SUB_0600E380_ADDR = 0x0600E380u;
inline constexpr uint32_t P119_1_707A_CHECK_OFFSET_80 = 0x80u;
inline constexpr uint32_t P119_1_707A_ARG5_6 = 6u;
inline constexpr uint32_t P119_1_707A_STATE_VAL_2 = 2u;
inline constexpr uint32_t P119_1_707A_STATE_OFFSET_5F = 0x5Fu;
inline constexpr uint32_t P119_1_707A_MINUS_1 = 0xFFFFFFFFu;
inline constexpr uint32_t P119_1_707A_FLAGS7_OFFSET = 7u;
inline constexpr uint32_t P119_1_707A_FLAGS7_MASK_1D = 0x1Du;
inline constexpr uint32_t P119_1_707A_FLAGS5_OFFSET = 5u;
inline constexpr uint32_t P119_1_707A_FLAGS5_BIT_1 = 0x1u;

// ---------------------------------------------------------------------------
// `0x06079660` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_1_SUB_06078690_ADDR = 0x06078690u;
inline constexpr uint32_t P119_1_SUB_0607D816_ADDR = 0x0607D816u;
inline constexpr uint32_t P119_1_9660_CTX_OFFSET_12 = 12u;
inline constexpr uint32_t P119_1_9660_STACK_FRAME_8 = 8u;
inline constexpr uint32_t P119_1_9660_FIELD_OFFSET_80 = 0x50u;
inline constexpr uint32_t P119_1_9660_EXPECTED_4 = 4u;
inline constexpr uint32_t P119_1_9660_MASK_64 = 0x40u;

// ---------------------------------------------------------------------------
// `0x0607F41A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_1_SUB_0607FE38_ADDR = 0x0607FE38u;
inline constexpr uint32_t P119_1_PTR_06088648 = 0x06088648u;
inline constexpr uint32_t P119_1_F41A_SENTINEL_FF = 0xFFu;
inline constexpr uint32_t P119_1_F41A_ARRAY_OFFSET_24 = 24u;
inline constexpr uint32_t P119_1_F41A_ERR_MINUS_7 = 0xFFFFFFF9u;
inline constexpr uint32_t P119_1_F41A_FIELD_OFFSET_56 = 56u;
inline constexpr uint32_t P119_1_F41A_ERR_MINUS_9 = 0xFFFFFFF7u;
inline constexpr uint32_t P119_1_F41A_FLAG_OFFSET_304 = 0x304u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w @disp, rN`).
inline constexpr int32_t p119_1_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b @disp, r0`).
inline constexpr int32_t p119_1_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p119_1_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `(v & mask) == 0` (`tst #imm, r0` -> T == 1).
inline constexpr bool p119_1_tst_zero(uint32_t v, uint32_t mask) {
    return (v & mask) == 0u;
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p119_1_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

} // namespace thor::game
