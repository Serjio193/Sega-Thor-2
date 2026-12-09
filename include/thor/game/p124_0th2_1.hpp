#pragma once
/**
 * @file p124_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P124 Packet 1 (`0x060595E4`, `0x0607CC92`, `0x060519E6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060595E4`: Calls `0x0601B23A(r5)` and compares `(int8_t)r0` against
 *   `*(int8_t*)(r4 + 92) ^ 2`. If equal, dispatches on `*(int16_t*)(r5)`:
 *   case `1` checks `*(int8_t*)(r5 + 92) == r4_ext` and `*(int8_t*)(r5 + 0xDF) != 0`;
 *   case `12` returns `*(int16_t*)(r5 + 126) >= 2`;
 *   case `13` returns `*(int8_t*)(r5 + 92) == r4_ext`;
 *   default returns `1`.
 * - `0x0607CC92`: Saves interrupt mask `SR[7:4]`, raises mask to `0xF` (`0xF0`),
 *   calls `0x06078158(r4)` and `0x06078158(r15)`, restores `SR[7:4]`, and checks
 *   whether 8 bytes at `r4` equal the 8 bytes at `r15` for up to 100 iterations,
 *   returning `0` on match or `-3` (`0xFFFFFFFD`) on timeout.
 * - `0x060519E6`: Checks `*(int16_t*)(r4 + 0x80) < 0` (tail-jumping to `0x0600B1E6`
 *   with `r5 = 22`). Otherwise checks bit 0 of `*(r4 + 5)` and bit 5 of `*(r4 + 2)`,
 *   allocating/initializing via `0x06019344(1)`, `0x0606DF28`, and `0x0601BF98`
 *   (`0x06085E34`).
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x060595E4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_1_SUB_0601B23A_ADDR = 0x0601B23Au;

inline constexpr uint32_t P124_1_595E4_OFFSET_5C = 0x5Cu;
inline constexpr uint32_t P124_1_595E4_OFFSET_7E = 0x7Eu;
inline constexpr uint32_t P124_1_595E4_OFFSET_DF = 0xDFu;
inline constexpr uint32_t P124_1_595E4_XOR_VAL = 0x2u;

// ---------------------------------------------------------------------------
// `0x0607CC92` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_1_SUB_06078158_ADDR = 0x06078158u;

inline constexpr uint32_t P124_1_7CC92_MAX_ITERS = 100u;
inline constexpr uint32_t P124_1_7CC92_ERR_TIMEOUT = 0xFFFFFFFDu;
inline constexpr uint32_t P124_1_7CC92_SR_MASK_CLR = 0xFFFFFF0Fu;
inline constexpr uint32_t P124_1_7CC92_SR_MASK_HI = 0xF0u;
inline constexpr uint32_t P124_1_7CC92_SR_VALID_MASK = 0x3F3u;

// ---------------------------------------------------------------------------
// `0x060519E6` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_1_SUB_0600B1E6_ADDR = 0x0600B1E6u;
inline constexpr uint32_t P124_1_SUB_06019344_ADDR = 0x06019344u;
inline constexpr uint32_t P124_1_SUB_0606DF28_ADDR = 0x0606DF28u;
inline constexpr uint32_t P124_1_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P124_1_DAT_06085E34_ADDR = 0x06085E34u;

inline constexpr uint32_t P124_1_519E6_OFFSET_80 = 0x80u;
inline constexpr uint32_t P124_1_519E6_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P124_1_519E6_OFFSET_114 = 0x114u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p124_1_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p124_1_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`exts.b rM, rN`).
inline constexpr uint32_t p124_1_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN`).
inline constexpr uint32_t p124_1_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
