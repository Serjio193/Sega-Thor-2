#pragma once
/**
 * @file p47_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P47 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060057D4`, `0x06019A34`, `0x0601F1A6`, `0x060340E2`, `0x06042662`,
 * `0x06044D04`, `0x0604D66C`, `0x060675A0`, `0x0606BE1E`, `0x0606CA88`,
 * `0x0607EE34`, `0x060818AA`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x060818AA: Mode-0 tail-call wrapper to 0x060818C0 ---
inline constexpr uint32_t P47_1_FUNC_060818C0       = 0x060818C0u; ///< Shared target for `0x060818AA`.
inline constexpr uint32_t P47_1_PARAM_MODE_0        = 0u;          ///< `r7` mode argument (`0`).

// --- 0x060340E2 / 0x06044D04 / 0x0606BE1E: Tail-call wrappers to 0x06018CC0 ---
inline constexpr uint32_t P47_1_FUNC_06018CC0       = 0x06018CC0u; ///< Shared target for `0x060340E2`, `0x06044D04`, `0x0606BE1E`.
inline constexpr uint32_t P47_1_PARAM_R5_0          = 0u;          ///< `r5` argument (`0`) for `0x06044D04`.
inline constexpr uint32_t P47_1_PARAM_R5_2          = 2u;          ///< `r5` argument (`2`) for `0x060340E2` / `0x0606BE1E`.

// --- 0x060057D4: Packed 32-bit argument split into hi16 then full word via 0x060056DC ---
inline constexpr uint32_t P47_1_FUNC_060056DC       = 0x060056DCu; ///< Subroutine called twice (hi16, then full `r4`).
inline constexpr uint32_t P47_1_RET_060057DE        = 0x060057DEu; ///< Return PC for first `0x060056DC` call.

// --- 0x0601F1A6: Mode dispatch (0 -> tail 0x0600B70C, 1 -> call 0x0600C592, else return) ---
inline constexpr uint32_t P47_1_FUNC_0600B70C       = 0x0600B70Cu; ///< Tail-call target when `r4 == 0`.
inline constexpr uint32_t P47_1_FUNC_0600C592       = 0x0600C592u; ///< Subroutine called when `r4 == 1`.
inline constexpr uint32_t P47_1_RET_0601F1CC        = 0x0601F1CCu; ///< Return PC for `0x0600C592`.
inline constexpr uint32_t P47_1_PARAM_0601F1A6_R4   = 3u;          ///< `r4` argument (`3`) for `0x0600C592`.
inline constexpr uint32_t P47_1_PARAM_0601F1A6_R5   = 31u;         ///< `r5` argument (`0x1F`) for `0x0600C592`.
inline constexpr uint32_t P47_1_PARAM_0601F1A6_R6   = 0x250u;      ///< `r6` argument (`0x250`) for `0x0600C592`.
inline constexpr uint32_t P47_1_PARAM_0601F1A6_R7   = 0x328u;      ///< `r7` argument (`0x328`) for `0x0600C592`.

// --- 0x0606CA88: Object update + timer80 decrement/reload ---
inline constexpr uint32_t P47_1_FUNC_0600E380       = 0x0600E380u; ///< First object update subroutine (`r5 = 0`).
inline constexpr uint32_t P47_1_RET_0606CA94        = 0x0606CA94u; ///< Return PC for `0x0600E380`.
inline constexpr uint32_t P47_1_FUNC_0606CABC       = 0x0606CABCu; ///< Second object update subroutine.
inline constexpr uint32_t P47_1_RET_0606CA98        = 0x0606CA98u; ///< Return PC for `0x0606CABC`.
inline constexpr uint32_t P47_1_OFF_OBJ_WORD4C      = 0x4Cu;       ///< Signed 16-bit field (`76`) cleared on underflow.
inline constexpr uint32_t P47_1_OFF_OBJ_WORD7E      = 0x7Eu;       ///< Signed 16-bit field (`126`) cleared on underflow.
inline constexpr uint32_t P47_1_OFF_OBJ_TIMER80     = 0x80u;       ///< Signed 16-bit timer (`128`) decremented by 1.
inline constexpr uint32_t P47_1_TIMER_RELOAD_60     = 60u;         ///< Reload value (`0x3C`) written to `+0x80` on underflow.

// --- 0x0607EE34: Stack-framed descriptor update via 0x0607F5A4 and 0x0607EC0C ---
inline constexpr uint32_t P47_1_FUNC_0607F5A4       = 0x0607F5A4u; ///< Stack-buffer initializer (`r4 = sp + 8`).
inline constexpr uint32_t P47_1_RET_0607EE48        = 0x0607EE48u; ///< Return PC for `0x0607F5A4`.
inline constexpr uint32_t P47_1_FUNC_0607EC0C       = 0x0607EC0Cu; ///< Commit helper (`r6 = 1`).
inline constexpr uint32_t P47_1_RET_0607EE5A        = 0x0607EE5Au; ///< Return PC for `0x0607EC0C`.
inline constexpr uint32_t P47_1_STACK_FRAME_12      = 12u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P47_1_OFF_DESC_LONG12     = 12u;         ///< Fallback longword offset in `r5` when `r6 == -1`.
inline constexpr uint32_t P47_1_OFF_DESC_LONG16     = 16u;         ///< Longword offset in `r5` cleared to `0` at exit.

// --- 0x06042662: Object flag clear + sub-struct +0xD4/+8 clear + 0x0601BF08 / 0x0601BF98 ---
inline constexpr uint32_t P47_1_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P47_1_OFF_D4_LONG8        = 8u;          ///< Longword offset (`+8`) inside `+0xD4` sub-struct.
inline constexpr uint8_t  P47_1_MASK_CLR_BYTE5_F7   = 0xF7u;       ///< Bit 3 clear mask for `@(5, r4)`.
inline constexpr uint8_t  P47_1_MASK_CLR_BYTE6_BF   = 0xBFu;       ///< Bit 6 clear mask for `@(6, r4)`.
inline constexpr uint8_t  P47_1_MASK_CLR_BYTE7_EE   = 0xEEu;       ///< Bits 0,4 clear mask for `@(7, r4)`.
inline constexpr uint32_t P47_1_FUNC_0601BF08       = 0x0601BF08u; ///< Helper called with `r5 = 0x20`.
inline constexpr uint32_t P47_1_RET_0604268A        = 0x0604268Au; ///< Return PC for `0x0601BF08`.
inline constexpr uint32_t P47_1_PARAM_06042662_R5_A = 0x20u;       ///< `r5` argument (`32`) for `0x0601BF08`.
inline constexpr uint32_t P47_1_FUNC_0601BF98       = 0x0601BF98u; ///< Tail-call target with `r5 = 14`.
inline constexpr uint32_t P47_1_PARAM_06042662_R5_B = 14u;         ///< `r5` argument (`0x0E`) for `0x0601BF98`.
inline constexpr uint32_t P47_1_ADDR_06085A70       = 0x06085A70u; ///< `r6` table/state pointer for `0x0601BF98`.

// --- 0x060675A0: Timer80 sign check -> 0x0600B1E6 or clear @r14 if byte5 bit 0 set ---
inline constexpr uint32_t P47_1_FUNC_0600B1E6       = 0x0600B1E6u; ///< Subroutine called when `@(0x80, r4) < 0`.
inline constexpr uint32_t P47_1_RET_060675B6        = 0x060675B6u; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P47_1_PARAM_060675A0_R5   = 5u;          ///< `r5` argument (`5`) for `0x0600B1E6`.
inline constexpr uint32_t P47_1_OFF_OBJ_BYTE5F      = 0x5Fu;       ///< Byte offset (`95`) set to `6`.
inline constexpr uint8_t  P47_1_VAL_BYTE5F_6        = 6u;          ///< Value stored to `@(0x5F, r4)`.
inline constexpr uint8_t  P47_1_MASK_SET_BYTE7_19   = 0x19u;       ///< Bits 0,3,4 ORed into `@(7, r4)`.
inline constexpr uint8_t  P47_1_MASK_TST_BYTE5_01   = 0x01u;       ///< Bit 0 tested on `@(5, r4)`.

// --- 0x06019A34: Object state init + 0x060147D4 call + flag/field updates ---
inline constexpr uint32_t P47_1_OFF_OBJ_WORD4E      = 0x4Eu;       ///< Signed 16-bit field (`78`) set to `-1`.
inline constexpr uint32_t P47_1_OFF_OBJ_WORD56      = 0x56u;       ///< Signed 16-bit field (`86`) set to `-1`.
inline constexpr uint32_t P47_1_OFF_OBJ_WORD7A      = 0x7Au;       ///< Signed 16-bit field (`122`) set to `0x4880`.
inline constexpr uint16_t P47_1_VAL_WORD7A_4880     = 0x4880u;     ///< Initial 16-bit value written to `+0x7A`.
inline constexpr uint32_t P47_1_OFF_OBJ_LONGA4      = 0xA4u;       ///< Longword offset (`164`) storing `r6`.
inline constexpr uint32_t P47_1_OFF_OBJ_LONGA8      = 0xA8u;       ///< Longword offset (`168`) storing `r5`.
inline constexpr uint32_t P47_1_FUNC_060147D4       = 0x060147D4u; ///< Initialization helper subroutine.
inline constexpr uint32_t P47_1_RET_06019A50        = 0x06019A50u; ///< Return PC for `0x060147D4`.
inline constexpr uint32_t P47_1_ADDR_002C2ED0       = 0x002C2ED0u; ///< `r5` asset/data pointer for `0x060147D4`.
inline constexpr uint8_t  P47_1_MASK_CLR_BYTE6_FE   = 0xFEu;       ///< Bit 0 clear mask for `@(6, r4)`.

// --- 0x0604D66C: Conditional sub-struct (+0xD4) update via 0x0601B6EC & 0x0601B18C ---
inline constexpr uint32_t P47_1_OFF_TGT_BYTE64      = 0x64u;       ///< Byte offset (`100`) in `r5` tested for bit 1.
inline constexpr uint32_t P47_1_OFF_TGT_BYTE65      = 0x65u;       ///< Byte offset (`101`) in `r5` receiving result.
inline constexpr uint8_t  P47_1_MASK_TST_BYTE64_02  = 0x02u;       ///< Bit 1 mask tested on `@(0x64, r5)`.
inline constexpr uint32_t P47_1_OFF_D4_WORD2        = 2u;          ///< Signed 16-bit field at `+(0xD4+2)`.
inline constexpr uint32_t P47_1_OFF_D4_WORD16       = 16u;         ///< Signed 16-bit field at `+(0xD4+16)`.
inline constexpr uint32_t P47_1_PARAM_0604D66C_R6   = 0x0001C000u; ///< `r6` argument (`0x1C000`) for `0x0601B6EC`.
inline constexpr uint32_t P47_1_FUNC_0601B6EC       = 0x0601B6ECu; ///< First helper subroutine.
inline constexpr uint32_t P47_1_RET_0604D690        = 0x0604D690u; ///< Return PC for `0x0601B6EC`.
inline constexpr uint32_t P47_1_FUNC_0601B18C       = 0x0601B18Cu; ///< Second helper subroutine.
inline constexpr uint32_t P47_1_RET_0604D698        = 0x0604D698u; ///< Return PC for `0x0601B18C`.

/**
 * @brief Extract the unsigned upper 16 bits (`shlr16`) of a 32-bit packed argument (`0x060057D4`).
 *
 * @param packed Raw 32-bit `r4` value.
 * @return       Zero-extended upper 16-bit value `packed >> 16`.
 */
[[nodiscard]] constexpr uint32_t p47_1_hi16(uint32_t packed) noexcept {
    return packed >> 16;
}

} // namespace thor::game
