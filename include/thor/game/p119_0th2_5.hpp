#pragma once
/**
 * @file p119_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P119 Packet 5 (`0x060818C0`, `0x06081B24`, `0x060699A4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060818C0`: Call `0x06078012(r6)`; if zero, mask interrupts to level 15, either
 *   call `0x06081974(r6, 0x0608866C)` when `r7 != 0` or copy `*(int8_t*)r6` to
 *   `*(uint8_t*)0x0608866C` when `r7 == 0`, restore SR interrupt mask, and return `r0`.
 * - `0x06081B24`: Initialize a 64-byte stack parameter block, invoke `0x06081AE6(0)`,
 *   `0x06081998(sp + 52)`, `0x060819E0(sp + 12, 0)`, and `0x06081AD4(0)`, then publish
 *   `r4` to `0x06088678` and `r6 << 2` to `0x0608867C`.
 * - `0x060699A4`: If `*(uint32_t*)(r4 + 0xD4)` is non-null, copy 28 bytes to `0x060964BC`,
 *   patch 3 halfwords from `r4 + 16/20/24` into `0x060964BC + 6/8/10`, call
 *   `0x06017D54(0x060964BC)`, and clear `*(uint32_t*)(r4 + 0xD4)` when `r0 == 0` and
 *   `*(int16_t*)r4 > 0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x060818C0` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_5_SUB_06078012_ADDR = 0x06078012u;
inline constexpr uint32_t P119_5_SUB_06081974_ADDR = 0x06081974u;
inline constexpr uint32_t P119_5_ADDR_0608866C = 0x0608866Cu;
inline constexpr uint32_t P119_5_18C0_STACK_FRAME_SIZE = 8u;
inline constexpr uint32_t P119_5_18C0_SR_SAVE_OFFSET_4 = 4u;
inline constexpr uint32_t P119_5_SR_IMASK_CLEAR_MASK = 0xFFFFFF0Fu;
inline constexpr uint32_t P119_5_SR_IMASK_MAX_BITS = 0xF0u;
inline constexpr uint32_t P119_5_SR_VALID_BITS_MASK = 0x3F3u;
inline constexpr uint32_t P119_5_SR_IMASK_NIBBLE_MASK = 0xFu;

// ---------------------------------------------------------------------------
// `0x06081B24` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_5_SUB_06081AE6_ADDR = 0x06081AE6u;
inline constexpr uint32_t P119_5_SUB_06081998_ADDR = 0x06081998u;
inline constexpr uint32_t P119_5_SUB_060819E0_ADDR = 0x060819E0u;
inline constexpr uint32_t P119_5_SUB_06081AD4_ADDR = 0x06081AD4u;
inline constexpr uint32_t P119_5_ADDR_06088678 = 0x06088678u;
inline constexpr uint32_t P119_5_ADDR_0608867C = 0x0608867Cu;
inline constexpr uint32_t P119_5_1B24_STACK_FRAME_SIZE = 64u;
inline constexpr uint32_t P119_5_1B24_R4_SAVE_OFFSET_4 = 4u;
inline constexpr uint32_t P119_5_1B24_R5_SAVE_OFFSET_8 = 8u;
inline constexpr uint32_t P119_5_1B24_CFG_OFFSET_12 = 12u;
inline constexpr uint32_t P119_5_1B24_AUX_OFFSET_52 = 52u;
inline constexpr uint32_t P119_5_1B24_VAL_0x800 = 0x800u;
inline constexpr uint32_t P119_5_1B24_VAL_0x2FF = 0x2FFu;
inline constexpr uint32_t P119_5_1B24_VAL_15 = 0xFu;

// ---------------------------------------------------------------------------
// `0x060699A4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_5_SUB_06017D54_ADDR = 0x06017D54u;
inline constexpr uint32_t P119_5_ADDR_060964BC = 0x060964BCu;
inline constexpr uint32_t P119_5_99A4_STACK_FRAME_SIZE = 4u;
inline constexpr uint32_t P119_5_99A4_PTR_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P119_5_99A4_SRC_W16_OFFSET = 16u;
inline constexpr uint32_t P119_5_99A4_SRC_W20_OFFSET = 20u;
inline constexpr uint32_t P119_5_99A4_SRC_W24_OFFSET = 24u;
inline constexpr uint32_t P119_5_99A4_DST_W6_OFFSET = 6u;
inline constexpr uint32_t P119_5_99A4_DST_W8_OFFSET = 8u;
inline constexpr uint32_t P119_5_99A4_DST_W10_OFFSET = 10u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b`).
inline constexpr int32_t p119_5_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w`).
inline constexpr int32_t p119_5_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p119_5_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when signed 32-bit `v > 0` (`cmp/pl rN` -> T == 1).
inline constexpr bool p119_5_cmp_pl(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Extract 4-bit interrupt mask (`I3..I0`) from SH-2 `SR`.
inline constexpr uint32_t p119_5_sr_extract_imask(uint32_t sr) {
    return (sr >> 4u) & P119_5_SR_IMASK_NIBBLE_MASK;
}

/// @brief Replace 4-bit interrupt mask in `SR` and mask to valid SH-2 `SR` bits (`0x3F3`).
inline constexpr uint32_t p119_5_sr_with_imask(uint32_t sr, uint32_t imask) {
    const uint32_t merged = (sr & P119_5_SR_IMASK_CLEAR_MASK) |
                            ((imask & P119_5_SR_IMASK_NIBBLE_MASK) << 4u);
    return merged & P119_5_SR_VALID_BITS_MASK;
}

} // namespace thor::game
