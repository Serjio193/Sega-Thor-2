#pragma once
/**
 * @file p51_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P51 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060423AC`, `0x06058BB4`, `0x0607127C`, `0x06079FB8`, `0x0607CEE8`,
 * `0x06080FDC`, `0x0606707A`, `0x0607917C`, `0x06031B10`, `0x0605CF50`,
 * `0x0606D6E0`, `0x0601D072`.
 */

#include <cstdint>

namespace thor::game {

// --- Common object & sub-struct offsets ---
inline constexpr uint32_t P51_2_OFF_OBJ_BYTE5        = 5u;      ///< Flags byte at `+5` in object.
inline constexpr uint32_t P51_2_OFF_OBJ_BYTE7        = 7u;      ///< Flags byte at `+7` in object.
inline constexpr uint32_t P51_2_OFF_OBJ_LONG3C       = 0x3Cu;   ///< 32-bit field (`60`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_LONG44       = 0x44u;   ///< 32-bit delta (`68`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_WORD4C       = 0x4Cu;   ///< 16-bit field (`76`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_WORD52       = 0x52u;   ///< Signed 16-bit state/timer (`82`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_BYTE5C       = 0x5Cu;   ///< Signed byte (`92`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_BYTE5F       = 0x5Fu;   ///< Byte state field (`95`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_WORD7E       = 0x7Eu;   ///< 16-bit field (`126`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_WORD80       = 0x80u;   ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P51_2_OFF_OBJ_WORD8A       = 0x8Au;   ///< 16-bit field (`138`) in object.
inline constexpr uint32_t P51_2_OFF_SUBSTRUCT_D4     = 0xD4u;   ///< Sub-struct offset (`212`) in object.

// --- 0x060423AC: Negative-timer handler & 0x0601A854 fallback ---
inline constexpr uint32_t P51_2_FUNC_0600B1E6        = 0x0600B1E6u; ///< Negative-timer handler.
inline constexpr uint32_t P51_2_RET_060423D4         = 0x060423D4u; ///< Return PC for `0x0600B1E6` in `0x060423AC`.
inline constexpr uint32_t P51_2_FUNC_0601A854        = 0x0601A854u; ///< Fallback tail-call when timer >= 0.
inline constexpr uint16_t P51_2_VAL_TIMER_60         = 60u;         ///< Reset timer value (`0x3C`).
inline constexpr uint32_t P51_2_BASE_B1E6_36         = 36u;         ///< Base `r5` offset (`36`) for `0x0600B1E6`.

// --- 0x06058BB4: +0xD4 target-pointer clamp & update ---
inline constexpr uint32_t P51_2_FUNC_0601B488        = 0x0601B488u; ///< Target metric helper 1.
inline constexpr uint32_t P51_2_RET_06058BCA         = 0x06058BCAu; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P51_2_FUNC_0601AA14        = 0x0601AA14u; ///< Target metric helper 2.
inline constexpr uint32_t P51_2_RET_06058BE8         = 0x06058BE8u; ///< Return PC for `0x0601AA14`.
inline constexpr uint32_t P51_2_FUNC_0601B44C        = 0x0601B44Cu; ///< Clamped step helper.
inline constexpr uint32_t P51_2_RET_06058BF6         = 0x06058BF6u; ///< Return PC for `0x0601B44C`.
inline constexpr uint32_t P51_2_OFF_WORD24           = 24u;         ///< 16-bit field at `+24`.
inline constexpr uint32_t P51_2_OFF_WORD26           = 26u;         ///< 16-bit field at `+26`.
inline constexpr uint32_t P51_2_OFF_WORD36           = 36u;         ///< 16-bit field at `+36` (`0x24`).

// --- 0x0607127C: SR interrupt-mask critical section around 0x060711F0 ---
inline constexpr uint32_t P51_2_FUNC_060711F0        = 0x060711F0u; ///< Critical-section inner query.
inline constexpr uint32_t P51_2_RET_060712A0         = 0x060712A0u; ///< Return PC for `0x060711F0`.
inline constexpr uint32_t P51_2_OFF_CTX_52           = 52u;         ///< Base offset from `*r4` (`52`).
inline constexpr uint32_t P51_2_OFF_CTX_94           = 0x94u;       ///< Reference counter offset (`148`).
inline constexpr uint32_t P51_2_SR_IMASK_MASK        = 0x000000F0u; ///< SH-2 SR interrupt mask bits `[7:4]`.
inline constexpr uint32_t P51_2_SR_IMASK_CLEAR       = 0xFFFFFF0Fu; ///< Mask clearing SH-2 SR bits `[7:4]`.
inline constexpr uint32_t P51_2_SR_VALID_MASK        = 0x000003F3u; ///< Valid writable SH-2 SR bits.

// --- 0x06079FB8: Guarded command byte enqueue ---
inline constexpr uint32_t P51_2_ADDR_06088520        = 0x06088520u; ///< Reentrancy lock longword.
inline constexpr uint32_t P51_2_ADDR_06088544        = 0x06088544u; ///< Command buffer pointer global.
inline constexpr uint32_t P51_2_FUNC_0607A70A        = 0x0607A70Au; ///< Readiness check subroutine.
inline constexpr uint32_t P51_2_RET_06079FD8         = 0x06079FD8u; ///< Return PC for `0x0607A70A`.
inline constexpr uint16_t P51_2_VAL_CMD_0400         = 0x0400u;     ///< Halfword header written to `*0x06088544`.

// --- 0x0607CEE8: Conditional query + 0x0607CF48 / 0x06077F5C sync ---
inline constexpr uint32_t P51_2_FUNC_060780F8        = 0x060780F8u; ///< Query subroutine.
inline constexpr uint32_t P51_2_RET_0607CF00         = 0x0607CF00u; ///< Return PC for `0x060780F8`.
inline constexpr uint32_t P51_2_FUNC_0607CF48        = 0x0607CF48u; ///< Command/mask follow-up subroutine.
inline constexpr uint32_t P51_2_RET_0607CF20         = 0x0607CF20u; ///< Return PC for `0x0607CF48`.
inline constexpr uint32_t P51_2_FUNC_06077F5C        = 0x06077F5Cu; ///< Post-query sync subroutine.
inline constexpr uint32_t P51_2_RET_0607CF28         = 0x0607CF28u; ///< Return PC for `0x06077F5C`.
inline constexpr uint32_t P51_2_PARAM_0607CEE8_ALT   = 0x82u;       ///< `r4` (`130`) when input `r4 == 1`.
inline constexpr uint32_t P51_2_PARAM_06077F5C_R4    = 0x0000FFFDu; ///< `r4` (`0xFFFD`) for `0x06077F5C`.

// --- 0x06080FDC: Stack-buffered 0x63 command packet ---
inline constexpr uint32_t P51_2_FUNC_06081898        = 0x06081898u; ///< Stack packet init subroutine.
inline constexpr uint32_t P51_2_RET_06080FEE         = 0x06080FEEu; ///< Return PC for `0x06081898`.
inline constexpr uint32_t P51_2_FUNC_060818AE        = 0x060818AEu; ///< Stack packet send subroutine.
inline constexpr uint32_t P51_2_RET_06081020         = 0x06081020u; ///< Return PC for `0x060818AE`.
inline constexpr uint8_t  P51_2_VAL_CMD_63           = 0x63u;       ///< Command byte (`99`).
inline constexpr uint32_t P51_2_PARAM_060818AE_R4    = 0x80u;       ///< `r4` (`128`) for `0x060818AE`.

// --- 0x0606707A: Timer (+0x80) & flag (+5) dispatch ---
inline constexpr uint32_t P51_2_RET_06067090         = 0x06067090u; ///< Return PC for `0x0600B1E6` in `0x0606707A`.
inline constexpr uint32_t P51_2_FUNC_060180B8        = 0x060180B8u; ///< Tail-call when timer < 0.
inline constexpr uint32_t P51_2_FUNC_0601A7C0        = 0x0601A7C0u; ///< Tail-call when `(byte5 & 1) != 0`.
inline constexpr uint32_t P51_2_FUNC_0600E380        = 0x0600E380u; ///< Tail/subroutine query.

// --- 0x0607917C: Null-checked sub-object init via 0x0607D8A0 & 0x0607E234 ---
inline constexpr uint32_t P51_2_FUNC_0607D8A0        = 0x0607D8A0u; ///< Sub-object init at `+108`.
inline constexpr uint32_t P51_2_RET_060791A4         = 0x060791A4u; ///< Return PC for `0x0607D8A0`.
inline constexpr uint32_t P51_2_FUNC_0607E234        = 0x0607E234u; ///< Sub-object setup at `+12`.
inline constexpr uint32_t P51_2_RET_060791B0         = 0x060791B0u; ///< Return PC for `0x0607E234`.
inline constexpr uint32_t P51_2_OFF_SUB_12           = 12u;         ///< Offset `+12` passed to `0x0607E234`.
inline constexpr uint32_t P51_2_OFF_SUB_108          = 108u;        ///< Offset `+108` passed to `0x0607D8A0`.

// --- 0x06031B10: Byte (+0x5C) change detection & +0xD4 dispatch ---
inline constexpr uint32_t P51_2_FUNC_0601B5C6        = 0x0601B5C6u; ///< Byte state resolver.
inline constexpr uint32_t P51_2_RET_06031B2A         = 0x06031B2Au; ///< Return PC for `0x0601B5C6`.
inline constexpr uint32_t P51_2_FUNC_0601B1BA        = 0x0601B1BAu; ///< Halfword lookup helper.
inline constexpr uint32_t P51_2_RET_06031B3E         = 0x06031B3Eu; ///< Return PC for `0x0601B1BA`.
inline constexpr uint32_t P51_2_FUNC_0601B6EC        = 0x0601B6ECu; ///< Sub-struct commit helper.
inline constexpr uint32_t P51_2_RET_06031B50         = 0x06031B50u; ///< Return PC for `0x0601B6EC`.

// --- 0x0605CF50: State (+0x52) threshold 20 & position (+0x3C += +0x44) ---
inline constexpr uint32_t P51_2_RET_0605CF5C         = 0x0605CF5Cu; ///< Return PC for `0x0600E380` in `0x0605CF50`.
inline constexpr uint32_t P51_2_FUNC_0605D4C8        = 0x0605D4C8u; ///< Active-flag (`byte5 & 1`) handler.
inline constexpr uint32_t P51_2_RET_0605CF66         = 0x0605CF66u; ///< Return PC for `0x0605D4C8`.
inline constexpr uint32_t P51_2_FUNC_06013924        = 0x06013924u; ///< Transition tail-call target.
inline constexpr int32_t  P51_2_THRESHOLD_20         = 20;          ///< Threshold on `@(0x52, obj)`.

// --- 0x0606D6E0: Query (0x0600E380) == 1 vs active-flag (+5) update ---
inline constexpr uint32_t P51_2_RET_0606D6EC         = 0x0606D6ECu; ///< Return PC for `0x0600E380` in `0x0606D6E0`.

// --- 0x0601D072: Buffer allocation (0x060138C0) & halfword pair fill ---
inline constexpr uint32_t P51_2_FUNC_060138C0        = 0x060138C0u; ///< Buffer allocator subroutine.
inline constexpr uint32_t P51_2_RET_0601D080         = 0x0601D080u; ///< Return PC for `0x060138C0`.
inline constexpr uint16_t P51_2_VAL_HDR_FFFE         = 0xFFFEu;     ///< Buffer header sentinel (`-2`).

/**
 * @brief Compute `r5 = 36 + (byte4 & 1)` for `0x0600B1E6` in `0x060423AC`.
 * @param byte4 Raw byte loaded from `@(4, obj + 0xD4)`.
 * @return `36` or `37`.
 */
constexpr uint32_t p51_2_calc_b1e6_r5(uint8_t byte4) noexcept {
    return P51_2_BASE_B1E6_36 + (static_cast<uint32_t>(byte4) & 1u);
}

/**
 * @brief Divide a signed 16-bit value by 2, rounding toward zero (SH-2 `cmp/gt + addc + shar` in `0x06058BB4`).
 * @param v Signed 16-bit input value.
 * @return `(v < 0 ? v + 1 : v) >> 1`.
 */
constexpr int32_t p51_2_signed_half_round0(int16_t v) noexcept {
    const int32_t iv = static_cast<int32_t>(v);
    const int32_t carry = (iv < 0) ? 1 : 0;
    return (iv + carry) >> 1;
}

/**
 * @brief Extract the 4-bit SH-2 SR interrupt mask (`bits [7:4]`) (`0x0607127C`).
 * @param sr 32-bit SH-2 SR value.
 * @return 4-bit interrupt mask in `[0, 15]`.
 */
constexpr uint32_t p51_2_extract_sr_imask(uint32_t sr) noexcept {
    return (sr >> 4u) & 0xFu;
}

/**
 * @brief Insert a 4-bit interrupt mask into SH-2 SR (`bits [7:4]`), masked by `0x3F3` (`0x0607127C`).
 * @param sr    Current 32-bit SH-2 SR value.
 * @param imask 4-bit interrupt mask (`0..15`).
 * @return Updated SH-2 SR value.
 */
constexpr uint32_t p51_2_insert_sr_imask(uint32_t sr, uint32_t imask) noexcept {
    const uint32_t merged = (sr & P51_2_SR_IMASK_CLEAR) | ((imask & 0xFu) << 4u);
    return merged & P51_2_SR_VALID_MASK;
}

/**
 * @brief Compute `w20 - (w24 >> 1)` as signed 16-bit value (`0x0601D072`).
 * @param w20 Signed 16-bit value at `@(20, r14)`.
 * @param w24 Signed 16-bit value at `@(24, r14)` (shifted arithmetically right by 1).
 * @return Resulting signed 16-bit value.
 */
constexpr int16_t p51_2_sub_halved(int16_t w20, int16_t w24) noexcept {
    const int32_t half24 = static_cast<int32_t>(w24) >> 1;
    return static_cast<int16_t>(static_cast<int32_t>(w20) - half24);
}

} // namespace thor::game
