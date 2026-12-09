#pragma once
/**
 * @file p120_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P120 Packet 1 (`0x06078690`, `0x06078B42`, `0x06078F50`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06078690`: Allocate 20-byte stack frame, read `r14 = *(r15 + 28)`. If `r4 == 0`,
 *   call `0x0607907E(-11)` then `0x0607907E(0)` and return. Otherwise push `r14`, `r6`,
 *   `r15 + 12`, `r15 + 12` and call `0x060795C2(*(r15 + 32))`. Clear bits `0x6` in
 *   `*r14` when `r14 != 0`, write `(((*(r15) - 1) << 11) + *(r15 + 4))` to `*r7` if
 *   `r7 != 0`, and finish with `0x0607907E(0)`.
 * - `0x06078B42`: If `r4 == 0`, tail-call `0x0607907E(-11)`. Check `*(r4 + 8)`: if `0`,
 *   call `0x0607907E(0)` and return `*(r4 + 8)`; if `-1`, call `0x06078B18(r4)`.
 *   Otherwise call `0x060793E4(r4)` (returning early if `< 0`), call `0x06079484(r4)`,
 *   and if `r0 == 6` re-check `0x060793E4(r4)` and `0x06079660(r4)`, clearing
 *   `*(r4 + 4)`/`*(r4 + 8)` and calling `0x06079128(r4)` when non-zero.
 * - `0x06078F50`: Loop `r14` from `0` while `(int32_t)r14 < *(int32_t*)(r4 + 4)`.
 *   Dispatch `0x0607D09A(r14, *(r4 + 8))` if `*r4 == 0` or `0x0607D0AE(r14, *(r4 + 8))`
 *   otherwise; break early if `(r0 & 1) != 0`. Return `0` if `r14 > *(r4 + 4)` else `r14 + 1`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06078690` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_1_SUB_0607907E_ADDR = 0x0607907Eu;
inline constexpr uint32_t P120_1_SUB_060795C2_ADDR = 0x060795C2u;
inline constexpr uint32_t P120_1_8690_FRAME_SIZE_20 = 20u;
inline constexpr uint32_t P120_1_8690_ERR_MINUS_11 = 0xFFFFFFF5u;
inline constexpr uint32_t P120_1_8690_MASK_MINUS_7 = 0xFFFFFFF9u;

// ---------------------------------------------------------------------------
// `0x06078B42` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_1_SUB_06078B18_ADDR = 0x06078B18u;
inline constexpr uint32_t P120_1_SUB_060793E4_ADDR = 0x060793E4u;
inline constexpr uint32_t P120_1_SUB_06079484_ADDR = 0x06079484u;
inline constexpr uint32_t P120_1_SUB_06079660_ADDR = 0x06079660u;
inline constexpr uint32_t P120_1_SUB_06079128_ADDR = 0x06079128u;
inline constexpr uint32_t P120_1_8B42_MINUS_1 = 0xFFFFFFFFu;
inline constexpr uint32_t P120_1_8B42_STATE_6 = 6u;

// ---------------------------------------------------------------------------
// `0x06078F50` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_1_SUB_0607D0AE_ADDR = 0x0607D0AEu;
inline constexpr uint32_t P120_1_SUB_0607D09A_ADDR = 0x0607D09Au;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p120_1_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p120_1_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p120_1_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt rhs, lhs`).
inline constexpr bool p120_1_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

} // namespace thor::game
