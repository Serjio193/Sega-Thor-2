#pragma once
/**
 * @file p47_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P47 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06032778`, `0x06044386`, `0x0606BAAA`, `0x0606D72C`, `0x0606D734`,
 * `0x06069F78`, `0x0607DED4`, `0x0600A0F8`, `0x06063150`, `0x060809D0`,
 * `0x0604B852`, `0x06058C02`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06032778 / 0x06044386 / 0x0606BAAA: Tail dispatchers to 0x06018CC0 ---
inline constexpr uint32_t P47_5_FUNC_06018CC0        = 0x06018CC0u; ///< Shared tail-call target (`r5 = 2` or `0`).
inline constexpr uint32_t P47_5_PARAM_R5_0           = 0u;          ///< `r5` argument (`0`) used by `0x06044386`.
inline constexpr uint32_t P47_5_PARAM_R5_2           = 2u;          ///< `r5` argument (`2`) used by `0x06032778`/`0x0606BAAA`/`0x06069F78`.

// --- 0x0606D72C / 0x0606D734: Object position/velocity integration + 0x0601A854 tail ---
inline constexpr uint32_t P47_5_FUNC_0601A854        = 0x0601A854u; ///< Tail-call target (`r5 = 1`, `r6 = 0`).
inline constexpr uint32_t P47_5_FUNC_0600E380        = 0x0600E380u; ///< Shared object update subroutine.
inline constexpr uint32_t P47_5_RET_0606D756         = 0x0606D756u; ///< Return PC for `0x0600E380` in `0x0606D734`.
inline constexpr uint32_t P47_5_OFF_POS_X            = 56u;         ///< 32-bit field at `+0x38` (`56`) updated by `+0x40`.
inline constexpr uint32_t P47_5_OFF_POS_Y            = 60u;         ///< 32-bit field at `+0x3C` (`60`) updated by `+0x44`.
inline constexpr uint32_t P47_5_OFF_VEL_X            = 0x40u;       ///< 32-bit delta/velocity at `+0x40` (`64`).
inline constexpr uint32_t P47_5_OFF_VEL_Y            = 0x44u;       ///< 32-bit delta/velocity at `+0x44` (`68`).
inline constexpr uint32_t P47_5_PARAM_R5_1           = 1u;          ///< `r5` argument (`1`) for `0x0601A854`.
inline constexpr uint32_t P47_5_PARAM_R5_3           = 3u;          ///< `r5` argument (`3`) for `0x0600E380`.

// --- 0x06069F78 / 0x06063150: Object timer (+0x80) check & conditional dispatch ---
inline constexpr uint32_t P47_5_OFF_OBJ_TIMER80      = 0x80u;       ///< Signed 16-bit timer/state field at `+0x80`.
inline constexpr uint32_t P47_5_FUNC_0600B1E6        = 0x0600B1E6u; ///< Error/negative-timer tail-call target.
inline constexpr uint32_t P47_5_PARAM_R5_5           = 5u;          ///< `r5` argument (`5`) for `0x0600B1E6` in `0x06069F78`.
inline constexpr uint32_t P47_5_PARAM_R5_16          = 16u;         ///< `r5` argument (`16`) for `0x0600B1E6` in `0x06063150`.
inline constexpr uint32_t P47_5_FUNC_06069EE6        = 0x06069EE6u; ///< Helper called by `0x06069F78` when `+0x80 >= 0`.
inline constexpr uint32_t P47_5_RET_06069F96         = 0x06069F96u; ///< Return PC for `0x06069EE6`.
inline constexpr uint32_t P47_5_FUNC_06061352        = 0x06061352u; ///< Helper called by `0x06063150` when `+0x80 >= 0`.
inline constexpr uint32_t P47_5_RET_06063170         = 0x06063170u; ///< Return PC for `0x06061352`.
inline constexpr uint32_t P47_5_OFF_OBJ_FLAGS5       = 5u;          ///< Signed 8-bit flags byte at `+5`.
inline constexpr uint32_t P47_5_FLAG_BIT0_MASK       = 0x01u;       ///< Bit 0 mask: clears 16-bit `@r14` when set.
inline constexpr uint32_t P47_5_FLAG_BIT2_MASK       = 0x04u;       ///< Bit 2 mask: triggers `0x06013924` in `0x0604B852`.

// --- 0x0607DED4: Query 0x06081B16(1) and fallback 0x0607E0D4 ---
inline constexpr uint32_t P47_5_FUNC_06081B16        = 0x06081B16u; ///< Probe subroutine called with `r4 = 1`.
inline constexpr uint32_t P47_5_RET_0607DE3E         = 0x0607DE3Eu; ///< Return PC for `0x06081B16`.
inline constexpr uint32_t P47_5_ADDR_0608863C        = 0x0608863Cu; ///< Base of 3-longword descriptor `(r4, r6, r5)`.
inline constexpr uint32_t P47_5_FUNC_0607E0D4        = 0x0607E0D4u; ///< Fallback subroutine when `0x06081B16 != 0`.
inline constexpr uint32_t P47_5_RET_0607DE58         = 0x0607DE58u; ///< Return PC for `0x0607E0D4`.

// --- 0x0600A0F8: Two-stage handle/resource open with error reporting ---
inline constexpr uint32_t P47_5_FUNC_06078358        = 0x06078358u; ///< First stage open subroutine.
inline constexpr uint32_t P47_5_RET_0600A106         = 0x0600A106u; ///< Return PC for `0x06078358`.
inline constexpr uint32_t P47_5_FUNC_0600A428        = 0x0600A428u; ///< Error reporter (`r4 = 1` or `2`).
inline constexpr uint32_t P47_5_RET_0600A110         = 0x0600A110u; ///< Return PC for `0x0600A428(1)`.
inline constexpr uint32_t P47_5_FUNC_060786FA        = 0x060786FAu; ///< Second stage seek/bind subroutine.
inline constexpr uint32_t P47_5_RET_0600A11C         = 0x0600A11Cu; ///< Return PC for `0x060786FA`.
inline constexpr uint32_t P47_5_RET_0600A126         = 0x0600A126u; ///< Return PC for `0x0600A428(2)`.

// --- 0x060809D0: Interrupt-masked byte table lookup from 0x06088668 ---
inline constexpr uint32_t P47_5_ADDR_BYTE_TABLE      = 0x06088668u; ///< Base address of byte lookup table.
inline constexpr uint32_t P47_5_SR_IMASK_CLEAR       = 0xFFFFFF0Fu; ///< Mask clearing SH-2 SR interrupt level bits `[7:4]`.
inline constexpr uint32_t P47_5_SR_IMASK_ALL         = 0xF0u;       ///< SR interrupt mask level 15 (`0xF << 4`).
inline constexpr uint32_t P47_5_SR_VALID_BITS        = 0x3F3u;      ///< Valid SH-2 SR write mask.

// --- 0x0604B852: State-4 + flag-bit-2 check -> 0x06013924 ---
inline constexpr uint32_t P47_5_RET_0604B85E         = 0x0604B85Eu; ///< Return PC for `0x0600E380` in `0x0604B852`.
inline constexpr uint32_t P47_5_OFF_OBJ_STATE52      = 0x52u;       ///< Signed 16-bit state field at `+0x52` (`82`).
inline constexpr uint32_t P47_5_STATE_ACTIVE_4       = 4u;          ///< Expected state value (`4`) for `0x06013924`.
inline constexpr uint32_t P47_5_FUNC_06013924        = 0x06013924u; ///< Target subroutine when state == 4 and bit 2 set.
inline constexpr uint32_t P47_5_RET_0604B878         = 0x0604B878u; ///< Return PC for `0x06013924`.
inline constexpr uint32_t P47_5_PARAM_0604B852_R6    = 30u;         ///< `r6` argument (`0x1E`).
inline constexpr uint32_t P47_5_PARAM_0604B852_R5    = 142u;        ///< `r5` argument (`30 + 112`).

// --- 0x06058C02: Sub-struct (+0xD4) word24/26 computation ---
inline constexpr uint32_t P47_5_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P47_5_OFF_WORD24           = 24u;         ///< Signed 16-bit offset `+24` (`0x18`).
inline constexpr uint32_t P47_5_OFF_WORD26           = 26u;         ///< Signed 16-bit offset `+26` (`0x1A`).
inline constexpr uint32_t P47_5_FUNC_0601B488        = 0x0601B488u; ///< First helper returning word24 value.
inline constexpr uint32_t P47_5_RET_06058C18         = 0x06058C18u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P47_5_FUNC_0601AA14        = 0x0601AA14u; ///< Second helper computing `r6` for `0x0601B44C`.
inline constexpr uint32_t P47_5_RET_06058C22         = 0x06058C22u; ///< Return PC for `0x0601AA14`.
inline constexpr uint32_t P47_5_FUNC_0601B44C        = 0x0601B44Cu; ///< Third helper returning word26 value.
inline constexpr uint32_t P47_5_RET_06058C32         = 0x06058C32u; ///< Return PC for `0x0601B44C`.

/**
 * @brief Extract the 4-bit interrupt mask level (`I3..I0`, bits `[7:4]`) from SH-2 `SR`.
 *
 * @param sr Raw SH-2 status register value.
 * @return   Interrupt mask level in `[0, 15]`.
 */
[[nodiscard]] constexpr uint32_t p47_5_sr_extract_imask(uint32_t sr) noexcept {
    return (sr >> 4) & 0xFu;
}

/**
 * @brief Return SH-2 `SR` with its 4-bit interrupt mask replaced and masked to valid SR bits.
 *
 * @param sr    Current SH-2 status register value.
 * @param imask New 4-bit interrupt mask level (`0..15`).
 * @return      Updated SR value masked by `0x3F3`.
 */
[[nodiscard]] constexpr uint32_t p47_5_sr_with_imask(uint32_t sr, uint32_t imask) noexcept {
    const uint32_t updated = (sr & P47_5_SR_IMASK_CLEAR) | ((imask & 0xFu) << 4);
    return updated & P47_5_SR_VALID_BITS;
}

} // namespace thor::game
