#pragma once
/**
 * @file p121_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P121 Packet 5 (`0x0607961A`, `0x0607F204`, `0x002E35CA`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers:
 * - `0x0607961A`: If `r4 == 0`, return immediately. Otherwise push `r4 + 40` on stack,
 *   call `0x06079128(r4)` and `0x06078FFA(r4)`, pop `r4`, and tail-jump into `0x0607EAC8`,
 *   which calls `0x0607F204(*(r4 + 4))` and tail-jumps into `0x0607F1A8` to validate
 *   handle `*(r4 + 12)` in `[0, 24)` and clear byte `*(uint8_t*)(*0x06088648 + 24 + r4)` if `== 1`.
 * - `0x0607F204`: Validate `r4` in `[0, 24)` (else `-6`) and `*(int8_t*)(*0x06088648 + r4) == 1`
 *   (else `-7`). Call `0x0607F5EA(r4, 0, 0xFFFF)` and `0x0607FC66(0x00030000)`, then poll
 *   `0x0607FAA0()` (returning `-12` on `3`, `-16` on `2`) and `0x0607F644(r4)` until `1`.
 *   Finally call `0x0607FC66(0)`, clear `*(uint8_t*)(*0x06088648 + r4)`, and return `0`.
 * - `0x002E35CA`: Format/measure string via `0x06009F7C`, skip leading spaces (`0x20`),
 *   accumulate glyph widths (`6` for space, `0x060070F4(ch, 0, 0)` otherwise), compute
 *   centered/aligned X position `r5 = (int16_t)r6 + ((int8_t)r5 << 3) - total_width`,
 *   and tail-jump to `0x060051F6(str, r5, (int16_t)r7)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607961A` / `0x0607EAC8` / `0x0607F1A8` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_5_SUB_06079128_ADDR = 0x06079128u;
inline constexpr uint32_t P121_5_SUB_06078FFA_ADDR = 0x06078FFAu;
inline constexpr uint32_t P121_5_SUB_0607EAC8_ADDR = 0x0607EAC8u;
inline constexpr uint32_t P121_5_SUB_0607F204_ADDR = 0x0607F204u;
inline constexpr uint32_t P121_5_SUB_0607F1A8_ADDR = 0x0607F1A8u;
inline constexpr uint32_t P121_5_PTR_06088648_ADDR = 0x06088648u;
inline constexpr uint32_t P121_5_LIMIT_24 = 24u;
inline constexpr uint32_t P121_5_ERR_MINUS_6 = 0xFFFFFFFAu;
inline constexpr uint32_t P121_5_ERR_MINUS_7 = 0xFFFFFFF9u;

// ---------------------------------------------------------------------------
// `0x0607F204` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_5_SUB_0607F5EA_ADDR = 0x0607F5EAu;
inline constexpr uint32_t P121_5_SUB_0607FC66_ADDR = 0x0607FC66u;
inline constexpr uint32_t P121_5_SUB_0607FAA0_ADDR = 0x0607FAA0u;
inline constexpr uint32_t P121_5_SUB_0607F644_ADDR = 0x0607F644u;
inline constexpr uint32_t P121_5_F204_ARG_FFFF = 0xFFFFu;
inline constexpr uint32_t P121_5_F204_ARG_30000 = 0x00030000u;
inline constexpr uint32_t P121_5_F204_ERR_MINUS_12 = 0xFFFFFFF4u;
inline constexpr uint32_t P121_5_F204_ERR_MINUS_16 = 0xFFFFFFF0u;

// ---------------------------------------------------------------------------
// `0x002E35CA` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_5_SUB_06009F7C_ADDR = 0x06009F7Cu;
inline constexpr uint32_t P121_5_SUB_060070F4_ADDR = 0x060070F4u;
inline constexpr uint32_t P121_5_SUB_060051F6_ADDR = 0x060051F6u;
inline constexpr uint32_t P121_5_35CA_FRAME_SIZE_12 = 12u;
inline constexpr uint32_t P121_5_ASCII_SPACE = 0x20u;
inline constexpr uint32_t P121_5_SPACE_WIDTH_6 = 6u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p121_5_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p121_5_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p121_5_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 8 bits of `v` to 32 bits (`exts.b`).
inline constexpr uint32_t p121_5_sign_extend_8(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend low 16 bits of `v` to 32 bits (`exts.w` / `mov.w` load).
inline constexpr uint32_t p121_5_sign_extend_16(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
