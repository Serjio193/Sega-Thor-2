#pragma once
/**
 * @file p121_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P121 Packet 2 (`0x06076E08`, `0x002EB9F0`, `0x0600447C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `p_th2_low`).
 * Covers:
 * - `0x06076E08`: Configures three 16-bit fields at `0x06087E7C..0x06087E80` while
 *   issuing six calls to `0x0606EC54` with `r0 = 1`, `r1 = 0x201`, `r2 = 0x06087EA4`.
 * - `0x002EB9F0`: Entity timer/flag update helper. Clears `*(r4 + 48)` if positive,
 *   decrements signed byte `*(r4 + 98)` while incrementing `*(int16_t*)(r4 + 80)`
 *   (returning `-1` if `*(r4 + 98)` remains non-zero), or processes `*(r4 + 102)` /
 *   `*(r4 + 100)` via `0x060180B8` and returns `1` or `0`.
 * - `0x0600447C`: Masks interrupts in `SR` (`0xF0`), clears state at `0x06096520`,
 *   `0x0609651E`, `0x060931E8`, initializes `0x06096510 = 0x06096A70`, invokes
 *   BIOS/init routines (`0x06000344` table, `0x06004AF0`, `0x06077534`, `0x06073970`,
 *   `0x06004760`, `0x060046DC`, `0x060049B8`, `0x06077F1C`, `0x0607744C`), restores
 *   `SR` interrupt mask, and polls `0x0600A0C8` until `(int32_t)r0 >= 2`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06076E08` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_2_SUB_0606EC54_ADDR = 0x0606EC54u;
inline constexpr uint32_t P121_2_6E08_STATE_PTR = 0x06087E7Cu;
inline constexpr uint32_t P121_2_6E08_ARG2_PTR = 0x06087EA4u;
inline constexpr uint32_t P121_2_6E08_MASK_FF00 = 0xFF00u;
inline constexpr uint32_t P121_2_6E08_CMD_0201 = 0x201u;
inline constexpr uint32_t P121_2_6E08_VAL_0200 = 0x200u;

// ---------------------------------------------------------------------------
// `0x002EB9F0` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_2_SUB_060180B8_ADDR = 0x060180B8u;
inline constexpr uint32_t P121_2_B9F0_RET_MINUS_1 = 0xFFFFFFFFu;
inline constexpr uint32_t P121_2_B9F0_OFF_48 = 48u;
inline constexpr uint32_t P121_2_B9F0_OFF_80 = 80u;
inline constexpr uint32_t P121_2_B9F0_OFF_98 = 98u;
inline constexpr uint32_t P121_2_B9F0_OFF_100 = 100u;
inline constexpr uint32_t P121_2_B9F0_OFF_102 = 102u;

// ---------------------------------------------------------------------------
// `0x0600447C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_2_SUB_06004AF0_ADDR = 0x06004AF0u;
inline constexpr uint32_t P121_2_SUB_06077534_ADDR = 0x06077534u;
inline constexpr uint32_t P121_2_SUB_06073970_ADDR = 0x06073970u;
inline constexpr uint32_t P121_2_SUB_06004760_ADDR = 0x06004760u;
inline constexpr uint32_t P121_2_SUB_060046DC_ADDR = 0x060046DCu;
inline constexpr uint32_t P121_2_SUB_060049B8_ADDR = 0x060049B8u;
inline constexpr uint32_t P121_2_SUB_06077F1C_ADDR = 0x06077F1Cu;
inline constexpr uint32_t P121_2_SUB_0607744C_ADDR = 0x0607744Cu;
inline constexpr uint32_t P121_2_SUB_0600A0C8_ADDR = 0x0600A0C8u;

inline constexpr uint32_t P121_2_447C_SR_CLEAR_IMASK = 0xFFFFFF0Fu;
inline constexpr uint32_t P121_2_447C_SR_MASK = 0x3F3u;
inline constexpr uint32_t P121_2_447C_SR_IMASK_F0 = 0xF0u;
inline constexpr uint32_t P121_2_447C_VEC_06000344 = 0x06000344u;
inline constexpr uint32_t P121_2_447C_ADDR_06096520 = 0x06096520u;
inline constexpr uint32_t P121_2_447C_ADDR_06096A70 = 0x06096A70u;
inline constexpr uint32_t P121_2_447C_ADDR_06096510 = 0x06096510u;
inline constexpr uint32_t P121_2_447C_ADDR_0609651E = 0x0609651Eu;
inline constexpr uint32_t P121_2_447C_ADDR_060931E8 = 0x060931E8u;
inline constexpr uint32_t P121_2_447C_ARG_06004B1C = 0x06004B1Cu;
inline constexpr uint32_t P121_2_447C_ARG_06004BCA = 0x06004BCAu;
inline constexpr uint32_t P121_2_447C_MAGIC_AA55AA55 = 0xAA55AA55u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p121_2_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) > 0` (`cmp/pl rN` -> T == 1).
inline constexpr bool p121_2_is_pl(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p121_2_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`exts.b rN, rM` / `mov.b @..., rN`).
inline constexpr uint32_t p121_2_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v & 0xFFu)));
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`mov.w @..., rN`).
inline constexpr uint32_t p121_2_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v & 0xFFFFu)));
}

} // namespace thor::game
