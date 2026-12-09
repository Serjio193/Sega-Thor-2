#pragma once
/**
 * @file p122_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P122 Packet 1 (`0x06063294`, `0x0607DA62`, `0x06080DB4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06063294`: Object/entity countdown and flag handler for `r4` (`r14`).
 *   Clears `*(r14 + 48)` if positive, ticks `*(int8_t*)(r14 + 0x62)` while incrementing
 *   `*(int16_t*)(r14 + 0x50)` and returning `-1` until the counter reaches `0`.
 *   When `*(int8_t*)(r14 + 0x66)` is non-zero, calls `0x060180B8(r14, 8)`, masks
 *   the updated byte with `0x7E`, clears `*(r14 + 0x66)`, and if bit `0x04` is set,
 *   calls `0x0601890A(r14, flags, *(int16_t*)(r14 + 0x68))` and `0x0601BF98(r14, 21, 0x06086130)`,
 *   returning `1`; otherwise returns `0`.
 * - `0x0607DA62`: State-machine advance helper for `r14 = r4 + 108` (`r13 = r4`).
 *   Returns `6` if `*(int32_t*)(r14 + 24) <= 0`; if `*(r14 + 48) == 0`, returns `*(r14 + 52)`.
 *   Otherwise dispatches state `0` (`0x0607DBD4` then state `5` if `*(r14 + 12) != 0`)
 *   and state `5` (`0x0607D878(r13, *(r14 + 12), -1)` accumulating `*(r14 + 28)` toward
 *   `*(r14 + 24)` and transitioning to `6` or `0`), returning `*(r14 + 52)`.
 * - `0x06080DB4`: Builds a 24-byte stack request block (`'T'`, `(uint16_t)r5`, `(uint8_t)r4`),
 *   initializes via `0x06081898`, invokes `0x060818AA(0, r15 + 16, r15 + 8)`,
 *   copies 24-bit masked `*(r15 + 8)` and bytes `+4..+7` into `*r6` (`r14`), and returns `r0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06063294` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_1_SUB_060180B8_ADDR = 0x060180B8u;
inline constexpr uint32_t P122_1_SUB_0601890A_ADDR = 0x0601890Au;
inline constexpr uint32_t P122_1_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P122_1_DATA_06086130_ADDR = 0x06086130u;

inline constexpr uint32_t P122_1_63294_OFFSET_50 = 0x50u;
inline constexpr uint32_t P122_1_63294_OFFSET_62 = 0x62u;
inline constexpr uint32_t P122_1_63294_OFFSET_66 = 0x66u;
inline constexpr uint32_t P122_1_63294_OFFSET_68 = 0x68u;
inline constexpr uint32_t P122_1_63294_MASK_7E = 0x7Eu;
inline constexpr uint32_t P122_1_63294_FLAG_04 = 0x04u;

// ---------------------------------------------------------------------------
// `0x0607DA62` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_1_SUB_0607DBD4_ADDR = 0x0607DBD4u;
inline constexpr uint32_t P122_1_SUB_0607D878_ADDR = 0x0607D878u;

inline constexpr uint32_t P122_1_7DA62_OFFSET_108 = 108u;
inline constexpr uint32_t P122_1_7DA62_STATE_5 = 5u;
inline constexpr uint32_t P122_1_7DA62_STATE_6 = 6u;

// ---------------------------------------------------------------------------
// `0x06080DB4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_1_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P122_1_SUB_060818AA_ADDR = 0x060818AAu;
inline constexpr uint32_t P122_1_80DB4_TAG_T = 0x54u;
inline constexpr uint32_t P122_1_80DB4_MASK_24 = 0x00FFFFFFu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p122_1_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) > 0` (`cmp/pl rN` -> T == 1).
inline constexpr bool p122_1_is_pos(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p122_1_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`exts.b rM, rN`).
inline constexpr uint32_t p122_1_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

} // namespace thor::game
