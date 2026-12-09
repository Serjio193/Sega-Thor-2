#pragma once
/**
 * @file p123_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P123 Packet 5 (`0x060161DC`, `0x06042506`, `0x0605858A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060161DC`: Scans a 256-entry (`0x100`) 4-byte-stride table at `0x060954DC` for
 *   contiguous runs of zero 16-bit entries, emitting `(start_index, length)` `int16_t`
 *   pairs at `0x060958DC` terminated by `-1`.
 * - `0x06042506`: Computes scaled sprite/animation parameters from `*(uint8_t*)(r4 + 97)`
 *   and `*(int16_t*)(r4 + 88)`, calls `0x0600406C` (twice, plus a third time if
 *   `(int16_t)r6 < 0xB4`), then calls `0x0601BBE8(r4, ..., r6, *(int16_t*)(r4 + 0xD4 + 6))`
 *   and stores non-zero result at `*(r4 + 0xD4)`, returning `1` or `0`.
 * - `0x0605858A`: Calls `0x060583DA`, decrements `*(int16_t*)(r4 + 0xD4 + 18)` if
 *   non-zero and returns `0`; otherwise updates `*(r4 + 0xD4)` via `0x0601BCE4(r4)`
 *   and sequentially runs `0x0605A896`, `0x0605A8D8`, `0x0605A770`, `0x0605954A`,
 *   `0x06059998`, `0x06058ECC`, and `0x06058D1A`, returning `1` on first non-zero
 *   result or `0` if all return `0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x060161DC` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_5_TBL_060954DC_ADDR = 0x060954DCu;
inline constexpr uint32_t P123_5_TBL_060958DC_ADDR = 0x060958DCu;
inline constexpr uint32_t P123_5_161DC_COUNT = 0x100u;

// ---------------------------------------------------------------------------
// `0x06042506` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_5_SUB_0600406C_ADDR = 0x0600406Cu;
inline constexpr uint32_t P123_5_SUB_0601BBE8_ADDR = 0x0601BBE8u;
inline constexpr uint32_t P123_5_42506_OFFSET_58 = 0x58u;
inline constexpr uint32_t P123_5_42506_OFFSET_61 = 0x61u;
inline constexpr uint32_t P123_5_42506_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P123_5_42506_BASE_100 = 0x100u;
inline constexpr uint32_t P123_5_42506_LIMIT_B4 = 0xB4u;

// ---------------------------------------------------------------------------
// `0x0605858A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_5_SUB_060583DA_ADDR = 0x060583DAu;
inline constexpr uint32_t P123_5_SUB_0601BCE4_ADDR = 0x0601BCE4u;
inline constexpr uint32_t P123_5_SUB_0605A896_ADDR = 0x0605A896u;
inline constexpr uint32_t P123_5_SUB_0605A8D8_ADDR = 0x0605A8D8u;
inline constexpr uint32_t P123_5_SUB_0605A770_ADDR = 0x0605A770u;
inline constexpr uint32_t P123_5_SUB_0605954A_ADDR = 0x0605954Au;
inline constexpr uint32_t P123_5_SUB_06059998_ADDR = 0x06059998u;
inline constexpr uint32_t P123_5_SUB_06058ECC_ADDR = 0x06058ECCu;
inline constexpr uint32_t P123_5_SUB_06058D1A_ADDR = 0x06058D1Au;
inline constexpr uint32_t P123_5_5858A_OFFSET_D4 = 0xD4u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p123_5_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p123_5_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN`).
inline constexpr uint32_t p123_5_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
