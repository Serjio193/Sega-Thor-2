#pragma once
/**
 * @file p122_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P122 Packet 3 (`0x0607A70A`, `0x0607D9E0`, `0x0607DBD4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607A70A`: Ring-buffer slot scanner over 7 entries (stride 16 bytes, span 112 bytes)
 *   anchored at `*(uint32_t*)0x06088528` with cursor `*(uint32_t*)0x06088544`. Finds the next
 *   free slot (`*(uint8_t*)slot == 0`), wrapping to base if the current slot is already free,
 *   and returns `1` on success or `0` if all 7 slots are occupied.
 * - `0x0607D9E0`: Stream/channel dispatch loop over `r4 + 108`. Selects iteration count
 *   (`1`, or `2` when `*(r4 + 108 + 56) <= 2` and `*(r4 + 108 + 52) != 0`), invokes
 *   `0x0607DAD6(r4, r5)` up to that count while the return code is `0` or `6`, and returns
 *   early on `7` or any other status.
 * - `0x0607DBD4`: Buffer/window allocation & clamp helper over `r14 = r4 + 108`. Clamps
 *   `min(*(r14 + 24) - *(r14 + 28), *(r14 + 20))`, optionally scales via `0x0606DD04` and
 *   `0x0607E11C` when `*(r14 + 44) > 1`, and allocates `*(r14 + 12)` via `0x0607D830(r4, r13)`
 *   if null, resetting `*(r14 + 32) = 0` on allocation.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607A70A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_3_7A70A_BASE_PTR_ADDR = 0x06088528u;
inline constexpr uint32_t P122_3_7A70A_CURSOR_PTR_ADDR = 0x06088544u;
inline constexpr uint32_t P122_3_7A70A_ENTRY_STRIDE = 16u;
inline constexpr uint32_t P122_3_7A70A_TABLE_BYTES = 112u;

// ---------------------------------------------------------------------------
// `0x0607D9E0` / `0x0607DBD4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_3_SUB_0607DAD6_ADDR = 0x0607DAD6u;
inline constexpr uint32_t P122_3_SUB_0606DD04_ADDR = 0x0606DD04u;
inline constexpr uint32_t P122_3_SUB_0607E11C_ADDR = 0x0607E11Cu;
inline constexpr uint32_t P122_3_SUB_0607D830_ADDR = 0x0607D830u;

inline constexpr uint32_t P122_3_OBJ_OFFSET_108 = 108u;
inline constexpr uint32_t P122_3_STATUS_RETRY_6 = 6u;
inline constexpr uint32_t P122_3_STATUS_ABORT_7 = 7u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p122_3_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `lhs >= rhs` unsigned (`cmp/hs rhs, lhs` -> T == 1).
inline constexpr bool p122_3_is_hs(uint32_t lhs, uint32_t rhs) {
    return lhs >= rhs;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p122_3_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt rhs, lhs`).
inline constexpr bool p122_3_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

} // namespace thor::game
