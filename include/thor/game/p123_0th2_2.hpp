#pragma once
/**
 * @file p123_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P123 Packet 2 (`0x06080684`, `0x06015250`, `0x0601A61A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06080684`: Clears/initializes fields of the struct pointed to by `*(0x06088648)`.
 *   Loops `i = 0..22` clearing `base[i]` and `base[24 + i]` to `0`, then initializes
 *   offsets `48..60`, `76..88`, `0x304..0x35C`, and `0x1DC..0x1E0`.
 * - `0x06015250`: Sound/sequence trigger for index `r4` (`(uint16_t)r4 < 0xDC`).
 *   Writes command bytes into `0x06083C84` using entry `((int16_t)r4) * 2` from
 *   table `0x06082944`, calls `0x06014A34(0x06083C84, 3)`, and if `r0 == 1` spins
 *   down `0x200` iterations writing to `0x06096504` before retrying; otherwise writes
 *   `-1` to `0x060964F8`.
 * - `0x0601A61A`: Spawns a list of 16-byte entity descriptors starting at `r4` (`r13`).
 *   Allocates an entity slot via `0x060138C0()`, initializes it via `0x060146A0`,
 *   `0x060147D4`, copies descriptor fields (`+1`, `+4`, `+8`, `+12`, `+2`, `+14`),
 *   calls `0x060138AC` and `0x06008228`, and repeats while `*(int8_t*)r13 == 0`.
 *   Returns `1` if allocation fails, or `0` on completion.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06080684` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_2_PTR_06088648_ADDR = 0x06088648u;
inline constexpr uint32_t P123_2_80684_LOOP_COUNT = 23u;
inline constexpr uint32_t P123_2_80684_OFFSET_304 = 0x304u;
inline constexpr uint32_t P123_2_80684_OFFSET_1DC = 0x1DCu;

// ---------------------------------------------------------------------------
// `0x06015250` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_2_TBL_06082944_ADDR = 0x06082944u;
inline constexpr uint32_t P123_2_BUF_06083C84_ADDR = 0x06083C84u;
inline constexpr uint32_t P123_2_VAR_06096504_ADDR = 0x06096504u;
inline constexpr uint32_t P123_2_VAR_060964F8_ADDR = 0x060964F8u;
inline constexpr uint32_t P123_2_SUB_06014A34_ADDR = 0x06014A34u;

inline constexpr uint32_t P123_2_15250_MAX_INDEX = 0xDCu;
inline constexpr uint32_t P123_2_15250_SPIN_INIT = 0x200u;

// ---------------------------------------------------------------------------
// `0x0601A61A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_2_SUB_060138AC_ADDR = 0x060138ACu;
inline constexpr uint32_t P123_2_SUB_060147D4_ADDR = 0x060147D4u;
inline constexpr uint32_t P123_2_SUB_060138C0_ADDR = 0x060138C0u;
inline constexpr uint32_t P123_2_SUB_060146A0_ADDR = 0x060146A0u;
inline constexpr uint32_t P123_2_SUB_06008228_ADDR = 0x06008228u;
inline constexpr uint32_t P123_2_PARAM_002C2ED0 = 0x002C2ED0u;

inline constexpr uint32_t P123_2_1A61A_VAL_4880 = 0x4880u;
inline constexpr uint32_t P123_2_1A61A_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P123_2_1A61A_DESC_STRIDE = 16u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p123_2_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt` / `cmp/pl`).
inline constexpr bool p123_2_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p123_2_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Zero-extend low 16 bits to 32-bit unsigned (`extu.w rM, rN`).
inline constexpr uint32_t p123_2_extu_w(uint32_t v) {
    return v & 0xFFFFu;
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`exts.b rM, rN` / `mov.b @..., rN`).
inline constexpr uint32_t p123_2_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN` / `mov.w @..., rN`).
inline constexpr uint32_t p123_2_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
