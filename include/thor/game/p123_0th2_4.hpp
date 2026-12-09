#pragma once
/**
 * @file p123_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P123 Packet 4 (`0x06063DF8`, `0x06079D74`, `0x002E9C54`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06063DF8` (`p_0th2`): Iterates `r13 = *(int16_t*)(r4 + 0xD4 + 12)` down to `1`,
 *   wrapping index `(*(int16_t*)(r4 + 118) + 2 * r13) % 42`, reading 3 signed 16-bit
 *   deltas from `*(uint32_t*)(r4 + 0xD4 + 16) + 6 * idx` relative to `*(int16_t*)(r4 + 16/20/24)`,
 *   pushing `0x2000` and `*(int16_t*)(r4 + 0xD4 + 14) + r13`, and calling `0x0601C17E`.
 * - `0x06079D74` (`p_0th2`): Guarded by lock `0x06088520`, calls `0x0607A70A`; if non-zero,
 *   clears `*(uint16_t*)0x25A00418`, writes command `0x8900` and byte `r5` via `0x06088544`,
 *   and polls `*(uint16_t*)0x25A00418` into `*r4` until non-zero, then clears lock and returns `0`.
 * - `0x002E9C54` (`p_th2_low`): Initializes debug/status globals (`0x060889BE..0x060889C7`,
 *   storing input `r0` byte at `0x060889C0`) and fills 5-entry arrays at `0x0608893C`,
 *   `0x06088950`, `0x06088964`, `0x06088978` with `0x2D2D2D00` (`"---\0"`), `0x0608898C`
 *   with `-1`, and `0x060889A0`/`0x060889AA`/`0x060889B4` with `0xFFFF`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06063DF8` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_4_SUB_0601C17E_ADDR = 0x0601C17Eu;
inline constexpr uint32_t P123_4_63DF8_BASE_OFF = 0x00D4u;
inline constexpr uint32_t P123_4_63DF8_ARG_2000 = 0x2000u;
inline constexpr uint32_t P123_4_63DF8_OFF_118 = 0x76u;
inline constexpr uint32_t P123_4_63DF8_MOD_42 = 0x2Au;

// ---------------------------------------------------------------------------
// `0x06079D74` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_4_SUB_0607A70A_ADDR = 0x0607A70Au;
inline constexpr uint32_t P123_4_79D74_MMIO_25A00418 = 0x25A00418u;
inline constexpr uint32_t P123_4_79D74_LOCK_06088520 = 0x06088520u;
inline constexpr uint32_t P123_4_79D74_PTR_06088544 = 0x06088544u;
inline constexpr uint32_t P123_4_79D74_CMD_8900 = 0x8900u;
inline constexpr uint32_t P123_4_79D74_SPIN_32 = 0x20u;

// ---------------------------------------------------------------------------
// `0x002E9C54` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_4_2E9C54_ADDR_060889BE = 0x060889BEu;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C0 = 0x060889C0u;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C1 = 0x060889C1u;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C2 = 0x060889C2u;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C3 = 0x060889C3u;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C4 = 0x060889C4u;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C5 = 0x060889C5u;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C6 = 0x060889C6u;
inline constexpr uint32_t P123_4_2E9C54_ADDR_060889C7 = 0x060889C7u;

inline constexpr uint32_t P123_4_2E9C54_ARR_0608893C = 0x0608893Cu;
inline constexpr uint32_t P123_4_2E9C54_ARR_06088950 = 0x06088950u;
inline constexpr uint32_t P123_4_2E9C54_ARR_06088964 = 0x06088964u;
inline constexpr uint32_t P123_4_2E9C54_ARR_06088978 = 0x06088978u;
inline constexpr uint32_t P123_4_2E9C54_ARR_0608898C = 0x0608898Cu;
inline constexpr uint32_t P123_4_2E9C54_ARR_060889A0 = 0x060889A0u;
inline constexpr uint32_t P123_4_2E9C54_ARR_060889AA = 0x060889AAu;
inline constexpr uint32_t P123_4_2E9C54_ARR_060889B4 = 0x060889B4u;

inline constexpr uint32_t P123_4_2E9C54_VAL_30 = 0x1Eu;
inline constexpr uint32_t P123_4_2E9C54_COUNT_5 = 5u;
inline constexpr uint32_t P123_4_2E9C54_FILL_DASH = 0x2D2D2D00u;
inline constexpr uint32_t P123_4_2E9C54_FILL_FFFF = 0x0000FFFFu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p123_4_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) > 0` (`cmp/pl rN` -> T == 1).
inline constexpr bool p123_4_is_pos(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p123_4_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Perform SH-2 `shll rN`, returning `v << 1` and writing MSB into `t_out`.
inline constexpr uint32_t p123_4_shll(uint32_t v, uint32_t& t_out) {
    t_out = (v >> 31) & 1u;
    return v << 1;
}

/// @brief Zero-extend low 8 bits (`extu.b rM, rN`).
inline constexpr uint32_t p123_4_extu_b(uint32_t v) {
    return v & 0xFFu;
}

/// @brief Zero-extend low 16 bits (`extu.w rM, rN`).
inline constexpr uint32_t p123_4_extu_w(uint32_t v) {
    return v & 0xFFFFu;
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`exts.b rM, rN`).
inline constexpr uint32_t p123_4_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN`).
inline constexpr uint32_t p123_4_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
