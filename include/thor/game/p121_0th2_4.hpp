#pragma once
/**
 * @file p121_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P121 Packet 4 (`0x06050B56`, `0x0606B124`, `0x06078BBA`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06050B56`: Allocate a 4-byte local frame, spill `r4`, and call `0x06019344(1)`.
 *   If `r0 != 0`, call `0x0606DF28(0x114, r0, *(r15))`, populate fields on `r14`
 *   (`+2 = 0x100`, `+93 = 0x20`, `+38 = 10`, `+40 = 9`), clamp/transform `+38` and `+40`
 *   via `0x0600406C` against `+88` and `+90`, clear `+92`, copy `+24` to `+42`, and
 *   invoke `0x0600DEDC(r14)` then `0x0601BF98(r14, 39, 0x06085E34)`. Return `r14`.
 * - `0x0606B124`: Clear `*(r14 + 48)` when `> 0`. Decrement `*(int8_t*)(r14 + 98)` and
 *   increment `*(int16_t*)(r14 + 80)` when non-zero, returning `-1` if `*(r14 + 98)`
 *   remains non-zero. Otherwise if `*(int8_t*)(r14 + 102) != 0`, call `0x060180B8(r14, 8)`,
 *   clear `+102`/`+104`, and either copy `*(r14 + 0xD4)` to `*(r14 + 0xDC)` and call
 *   `0x0601980E(r14, 0x00010000)` (returning `1`) if bit 5 was set, or call
 *   `0x0606B056(r14)` (returning `0`).
 * - `0x06078BBA`: Iterate `r14` from `0` while `r14 < *(int32_t*)(r13 + 96)` where
 *   `r13 = *0x06088504 + 52`, calling `0x06078B42(*(r13 + r14 * 4))` until `< 0`,
 *   decrementing `r14` before `r14++` when `r0 == 0`. Store `0` (if count == 0) or
 *   `*r13` into `*r4` and return `1` when `r0 == -20` and `r14 > 0`, else `r4`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06050B56` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_4_SUB_06019344_ADDR = 0x06019344u;
inline constexpr uint32_t P121_4_SUB_0606DF28_ADDR = 0x0606DF28u;
inline constexpr uint32_t P121_4_SUB_0600406C_ADDR = 0x0600406Cu;
inline constexpr uint32_t P121_4_SUB_0600DEDC_ADDR = 0x0600DEDCu;
inline constexpr uint32_t P121_4_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P121_4_0B56_ARG_114 = 0x114u;
inline constexpr uint32_t P121_4_0B56_VAL_100 = 0x100u;
inline constexpr uint32_t P121_4_0B56_DATA_06085E34 = 0x06085E34u;

// ---------------------------------------------------------------------------
// `0x0606B124` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_4_SUB_060180B8_ADDR = 0x060180B8u;
inline constexpr uint32_t P121_4_SUB_0601980E_ADDR = 0x0601980Eu;
inline constexpr uint32_t P121_4_SUB_0606B056_ADDR = 0x0606B056u;
inline constexpr uint32_t P121_4_B124_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P121_4_B124_FLAG_00010000 = 0x00010000u;
inline constexpr uint32_t P121_4_B124_MINUS_1 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x06078BBA` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_4_8BBA_PTR_06088504 = 0x06088504u;
inline constexpr uint32_t P121_4_SUB_06078B42_ADDR = 0x06078B42u;
inline constexpr uint32_t P121_4_8BBA_ERR_MINUS_20 = 0xFFFFFFECu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p121_4_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) > 0` (`cmp/pl rN` -> T == 1).
inline constexpr bool p121_4_is_pos(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p121_4_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p121_4_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend an 8-bit load to 32 bits (`mov.b @..., rN` / `exts.b`).
inline constexpr uint32_t p121_4_sign_extend_8(uint8_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend a 16-bit load to 32 bits (`mov.w @..., rN`).
inline constexpr uint32_t p121_4_sign_extend_16(uint16_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
