#pragma once
/**
 * @file p121_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P121 Packet 1 (`0x06041B6A`, `0x0606EC54`, `0x060734BC`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06041B6A`: State-step dispatcher for object/entity slot `r13 = r4 + 0xD4`.
 *   Calls `0x060429C4`, `0x0604336E(r4)`, and `0x06041C00(r4)`; if any returns non-zero,
 *   returns `1`. Otherwise checks signed 16-bit timer `*(r13 + 28)`: if `>= 0`, decrements
 *   it and returns `0`; if `< 0` and bit `0x20` of `*(r13 + 4)` is set, samples `0x06009F44() & 0xF`
 *   against `*(uint8_t*)(r4 + 0x61) + 4` to choose `0x06041CF0(r4)` or `0x06043870(r4)`, then returns `1`.
 * - `0x0606EC54`: Bitfield insertion into `*r2` using bit position/width packed in `r1`
 *   (`low byte` = shift/start offset, `high byte` = width) and value in `r0`.
 * - `0x060734BC`: Unrolled 32-bit word-and-byte NUL-terminated comparison (`r0` vs `r1`),
 *   expecting caller-pushed `r3`/`r4` on stack and returning `*r0 - *r1` in `r0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06041B6A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_1_SUB_060429C4_ADDR = 0x060429C4u;
inline constexpr uint32_t P121_1_SUB_0604336E_ADDR = 0x0604336Eu;
inline constexpr uint32_t P121_1_SUB_06041C00_ADDR = 0x06041C00u;
inline constexpr uint32_t P121_1_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P121_1_SUB_06041CF0_ADDR = 0x06041CF0u;
inline constexpr uint32_t P121_1_SUB_06043870_ADDR = 0x06043870u;

inline constexpr uint32_t P121_1_41B6A_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P121_1_41B6A_OFFSET_61 = 0x61u;
inline constexpr uint32_t P121_1_41B6A_FLAG_20 = 0x20u;

// ---------------------------------------------------------------------------
// `0x0606EC54` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_1_6EC54_BITS_32 = 0x20u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p121_1_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p121_1_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(v) > 0` (`cmp/pl rN` -> T == 1).
inline constexpr bool p121_1_is_pos(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Return true when `lhs >= rhs` unsigned (`cmp/hs rhs, lhs` -> T == 1).
inline constexpr bool p121_1_is_hs(uint32_t lhs, uint32_t rhs) {
    return lhs >= rhs;
}

/// @brief Return true when any corresponding byte of `lhs` and `rhs` is equal (`cmp/str lhs, rhs`).
inline constexpr bool p121_1_cmp_str(uint32_t lhs, uint32_t rhs) {
    const uint32_t x = lhs ^ rhs;
    return ((x & 0xFFu) == 0u) || ((x & 0xFF00u) == 0u) ||
           ((x & 0xFF0000u) == 0u) || ((x & 0xFF000000u) == 0u);
}

/// @brief Swap the lowest two bytes of `v` while keeping upper 16 bits (`swap.b rM, rN`).
inline constexpr uint32_t p121_1_swap_b(uint32_t v) {
    return (v & 0xFFFF0000u) | ((v & 0xFFu) << 8u) | ((v >> 8u) & 0xFFu);
}

} // namespace thor::game
