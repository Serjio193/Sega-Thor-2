#pragma once
/**
 * @file p49_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P49 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603E06E`, `0x06042620`, `0x060547B4`, `0x0605FF98`, `0x0606E264`,
 * `0x0606E524`, `0x06079738`, `0x0607A85A`, `0x0607D830`, `0x0607F3D8`,
 * `0x06080D30`, `0x06081BAC`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0607A85A: Guarded state init via 0x0607A70A and 0x06088544 word write ---
inline constexpr uint32_t P49_5_ADDR_06088520        = 0x06088520u; ///< Re-entrancy / init guard longword.
inline constexpr uint32_t P49_5_FUNC_0607A70A        = 0x0607A70Au; ///< Guarded initialization subroutine.
inline constexpr uint32_t P49_5_RET_0607A880         = 0x0607A880u; ///< Return PC for `0x0607A70A`.
inline constexpr uint32_t P49_5_ADDR_06088544        = 0x06088544u; ///< Pointer to 16-bit status/command target.
inline constexpr uint16_t P49_5_VAL_STATUS_1300      = 0x1300u;     ///< 16-bit value written when `0x0607A70A` succeeds.

// --- 0x06080D30: Stack-buffered 'S' command via 0x06081898 / 0x06080D7C + 24-bit mask ---
inline constexpr uint32_t P49_5_STACK_FRAME_20       = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P49_5_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P49_5_RET_06080D3E         = 0x06080D3Eu; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P49_5_VAL_CMD_S_53         = 0x53u;       ///< Command byte `'S'` (`83`) written to buffer.
inline constexpr uint32_t P49_5_FUNC_06080D7C        = 0x06080D7Cu; ///< Command parse/read subroutine.
inline constexpr uint32_t P49_5_RET_06080D50         = 0x06080D50u; ///< Return PC for `0x06080D7C`.
inline constexpr uint32_t P49_5_MASK_24BIT           = 0x00FFFFFFu; ///< 24-bit address/value mask applied to `*out`.

// --- 0x0603E06E: Object +0xD4 setup via 0x0601B1BA / 0x0603C274 / 0x0601BF98 ---
inline constexpr uint32_t P49_5_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Signed byte offset (`92`) passed to `0x0601B1BA`.
inline constexpr uint32_t P49_5_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P49_5_OFF_D4_WORD6         = 6u;          ///< 16-bit field offset (`+6`) inside `+0xD4`.
inline constexpr uint32_t P49_5_FUNC_0601B1BA        = 0x0601B1BAu; ///< Lookup/convert subroutine.
inline constexpr uint32_t P49_5_RET_0603E08A         = 0x0603E08Au; ///< Return PC for `0x0601B1BA`.
inline constexpr uint32_t P49_5_PARAM_0603E06E_R5    = 0x00027000u; ///< `r5` argument (`0x27000`) for `0x0603C274`.
inline constexpr uint32_t P49_5_FUNC_0603C274        = 0x0603C274u; ///< Object configuration subroutine.
inline constexpr uint32_t P49_5_RET_0603E094         = 0x0603E094u; ///< Return PC for `0x0603C274`.
inline constexpr uint32_t P49_5_ADDR_060859A0        = 0x060859A0u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P49_5_PARAM_0603E06E_R5_B  = 3u;          ///< `r5` argument (`3`) for `0x0601BF98`.
inline constexpr uint32_t P49_5_FUNC_0601BF98        = 0x0601BF98u; ///< Shared state update subroutine.
inline constexpr uint32_t P49_5_RET_0603E09E         = 0x0603E09Eu; ///< Return PC for `0x0601BF98`.
inline constexpr uint32_t P49_5_OFF_OBJ_WORD80       = 0x80u;       ///< 16-bit field offset (`128`) set to `16`.
inline constexpr uint16_t P49_5_VAL_WORD80_16        = 0x10u;       ///< 16-bit value (`16`) stored at `+0x80`.

// --- 0x0606E524: Null-checked handle query via 0x0606FA08 / 0x0606FA10 ---
inline constexpr uint32_t P49_5_ERR_0504             = 0x0504u;     ///< Error code passed to `0x0606F518` on null handle.
inline constexpr uint32_t P49_5_FUNC_0606F518        = 0x0606F518u; ///< Error handler subroutine.
inline constexpr uint32_t P49_5_RET_0606E536         = 0x0606E536u; ///< Return PC for `0x0606F518`.
inline constexpr uint32_t P49_5_FUNC_0606FA08        = 0x0606FA08u; ///< Handle descriptor lookup subroutine.
inline constexpr uint32_t P49_5_RET_0606E544         = 0x0606E544u; ///< Return PC for `0x0606FA08`.
inline constexpr int32_t  P49_5_MIN_DESC_FIELD4      = 3;           ///< Minimum signed value at `*(desc + 4)` to proceed.
inline constexpr uint32_t P49_5_FUNC_0606FA10        = 0x0606FA10u; ///< Secondary descriptor lookup subroutine.
inline constexpr uint32_t P49_5_RET_0606E55C         = 0x0606E55Cu; ///< Return PC for `0x0606FA10`.
inline constexpr uint32_t P49_5_OFF_DESC_LONG56      = 56u;         ///< Longword offset (`0x38`) returned on success.

// --- 0x0607F3D8: Two-step validation via 0x06081744 / 0x06081684 -> 0x060806FE ---
inline constexpr uint32_t P49_5_STACK_FRAME_8        = 8u;          ///< Local stack frame size in bytes.
inline constexpr uint32_t P49_5_FUNC_06081744        = 0x06081744u; ///< First validation subroutine.
inline constexpr uint32_t P49_5_RET_0607F3E6         = 0x0607F3E6u; ///< Return PC for `0x06081744`.
inline constexpr uint32_t P49_5_FUNC_06081684        = 0x06081684u; ///< Second validation subroutine.
inline constexpr uint32_t P49_5_RET_0607F3FC         = 0x0607F3FCu; ///< Return PC for `0x06081684`.
inline constexpr uint32_t P49_5_FUNC_060806FE        = 0x060806FEu; ///< Commit/action subroutine on success.
inline constexpr uint32_t P49_5_RET_0607F410         = 0x0607F410u; ///< Return PC for `0x060806FE`.
inline constexpr uint32_t P49_5_ERR_NEG10            = 0xFFFFFFF6u; ///< Return value (`-10`) on validation failure.

// --- 0x06081BAC: Status check via 0x06081B04 / 0x06081B16 -> 0x06080874 ---
inline constexpr uint32_t P49_5_FUNC_06081B04        = 0x06081B04u; ///< Status probe subroutine.
inline constexpr uint32_t P49_5_RET_06081BB6         = 0x06081BB6u; ///< Return PC for `0x06081B04`.
inline constexpr uint32_t P49_5_STATUS_4             = 4u;          ///< Status value causing early return `1`.
inline constexpr uint32_t P49_5_FUNC_06081B16        = 0x06081B16u; ///< Readiness check subroutine (`r4 = 0`).
inline constexpr uint32_t P49_5_RET_06081BCA         = 0x06081BCAu; ///< Return PC for `0x06081B16`.
inline constexpr uint32_t P49_5_ADDR_06088678        = 0x06088678u; ///< Global `r4` pointer source for `0x06080874`.
inline constexpr uint32_t P49_5_ADDR_0608867C        = 0x0608867Cu; ///< Global `r5` pointer source for `0x06080874`.
inline constexpr uint32_t P49_5_FUNC_06080874        = 0x06080874u; ///< Action subroutine when ready.
inline constexpr uint32_t P49_5_RET_06081BE4         = 0x06081BE4u; ///< Return PC for `0x06080874`.

// --- 0x060547B4: Conditional target update via 0x0601B488 / 0x0601B18C / tail 0x0601B6E2 ---
inline constexpr uint32_t P49_5_OFF_TGT_BYTE64       = 0x64u;       ///< Byte offset (`100`) tested for bit 1.
inline constexpr uint32_t P49_5_OFF_TGT_BYTE65       = 0x65u;       ///< Byte offset (`101`) receiving result.
inline constexpr uint8_t  P49_5_MASK_TST_BYTE64_02   = 0x02u;       ///< Bit 1 mask tested on `@(0x64, r14)`.
inline constexpr uint32_t P49_5_FUNC_0601B488        = 0x0601B488u; ///< First helper subroutine.
inline constexpr uint32_t P49_5_RET_060547CE         = 0x060547CEu; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P49_5_FUNC_0601B18C        = 0x0601B18Cu; ///< Shared helper subroutine.
inline constexpr uint32_t P49_5_RET_060547D8         = 0x060547D8u; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P49_5_PARAM_060547B4_R6    = 0x0002D000u; ///< `r6` argument (`0x2D000`) for `0x0601B6E2`.
inline constexpr uint32_t P49_5_FUNC_0601B6E2        = 0x0601B6E2u; ///< Tail-call target.

// --- 0x0606E264: Null-checked vtable (+0x164) tail dispatch ---
inline constexpr uint32_t P49_5_OFF_VTABLE_164       = 0x164u;      ///< Vtable slot offset (`356`) for `0x0606E264`.

// --- 0x0607D830: Table-driven tail dispatch via 0x06082C7C ---
inline constexpr uint32_t P49_5_OFF_SUBOBJ_12        = 12u;         ///< Sub-object offset (`+12`) added to `r4`.
inline constexpr uint32_t P49_5_OFF_SUBOBJ_IDX28     = 28u;         ///< Index field offset (`+28`) in sub-object.
inline constexpr uint32_t P49_5_ADDR_06082C7C        = 0x06082C7Cu; ///< Base address of 16-byte entry dispatch table.
inline constexpr uint32_t P49_5_OFF_ENTRY_FN_4       = 4u;          ///< Function pointer offset (`+4`) in table entry.

// --- 0x06042620: Timer80 sign check -> flag ORs or 0x06042506 / tail 0x0601BF98 ---
inline constexpr uint8_t  P49_5_MASK_SET_BYTE6_40    = 0x40u;       ///< Bit 6 ORed into `@(6, r14)`.
inline constexpr uint8_t  P49_5_MASK_SET_BYTE5_08    = 0x08u;       ///< Bit 3 ORed into `@(5, r14)`.
inline constexpr uint8_t  P49_5_MASK_SET_BYTE7_11    = 0x11u;       ///< Bits 0,4 ORed into `@(7, r14)`.
inline constexpr uint32_t P49_5_PARAM_06042620_R5    = 0x64u;       ///< `r5` argument (`100`) for `0x06042506`.
inline constexpr uint32_t P49_5_PARAM_06042620_R6    = 0xB4u;       ///< `r6` argument (`180`) for `0x06042506`.
inline constexpr uint32_t P49_5_FUNC_06042506        = 0x06042506u; ///< Probe subroutine when `timer80 >= 0`.
inline constexpr uint32_t P49_5_RET_0604264A         = 0x0604264Au; ///< Return PC for `0x06042506`.
inline constexpr uint32_t P49_5_PARAM_06042620_R5_B  = 11u;         ///< `r5` argument (`0x0B`) for `0x0601BF98`.
inline constexpr uint32_t P49_5_ADDR_06085A70        = 0x06085A70u; ///< `r6` state pointer for `0x0601BF98`.

// --- 0x0605FF98: Object update via 0x0600E380 + conditional +0xD4/+0x4C/+0x7E writes ---
inline constexpr uint32_t P49_5_FUNC_0600E380        = 0x0600E380u; ///< State check subroutine (`r5 = 0`).
inline constexpr uint32_t P49_5_RET_0605FFAA         = 0x0605FFAAu; ///< Return PC for `0x0600E380`.
inline constexpr uint32_t P49_5_OFF_D4_WORD24        = 24u;         ///< 16-bit field offset (`+24`) inside `+0xD4`.
inline constexpr uint32_t P49_5_OFF_D4_WORD14        = 14u;         ///< 16-bit field offset (`+14`) inside `+0xD4`.
inline constexpr uint16_t P49_5_VAL_D4_W14_A0        = 0x00A0u;     ///< Value (`160`) stored at `@(14, r13)`.
inline constexpr uint8_t  P49_5_MASK_TST_BYTE5_01    = 0x01u;       ///< Bit 0 mask tested on `@(5, r14)`.
inline constexpr uint32_t P49_5_OFF_OBJ_WORD4C       = 0x4Cu;       ///< 16-bit field offset (`76`) set to `2`.
inline constexpr uint32_t P49_5_OFF_OBJ_WORD7E       = 0x7Eu;       ///< 16-bit field offset (`126`) set to `12`.
inline constexpr uint32_t P49_5_OFF_D4_WORD28        = 28u;         ///< 16-bit field offset (`+28`) inside `+0xD4` set to `40`.
inline constexpr uint16_t P49_5_VAL_WORD4C_2         = 2u;          ///< Value stored at `+0x4C`.
inline constexpr uint16_t P49_5_VAL_WORD7E_12        = 12u;         ///< Value stored at `+0x7E`.
inline constexpr uint16_t P49_5_VAL_D4_W28_40        = 40u;         ///< Value stored at `@(28, r13)`.

// --- 0x06079738: Critical section clearing 0x06088515 via 0x06000344 vector ---
inline constexpr uint32_t P49_5_SR_IMASK_CLEAR       = 0xFFFFFF0Fu; ///< Mask clearing SH-2 SR `I3..I0` bits `[7:4]`.
inline constexpr uint32_t P49_5_SR_IMASK_ALL         = 0x000000F0u; ///< Mask setting SH-2 SR `I3..I0` to `0xF`.
inline constexpr uint32_t P49_5_SR_VALID_MASK        = 0x000003F3u; ///< Valid writable SH-2 SR bits mask.
inline constexpr uint32_t P49_5_ADDR_06000344        = 0x06000344u; ///< System vector pointer called with `r4 = -0x801`.
inline constexpr uint32_t P49_5_PARAM_06079738_R4    = 0xFFFFF7FFu; ///< `r4` argument (`-2049`) for `*0x06000344`.
inline constexpr uint32_t P49_5_RET_0607975A         = 0x0607975Au; ///< Return PC for `*0x06000344`.
inline constexpr uint32_t P49_5_ADDR_06088515        = 0x06088515u; ///< Global byte cleared to `0` under masked IRQs.

/**
 * @brief Compute 24-bit masked value (`v & 0x00FFFFFFu`), matching `0x06080D30`.
 *
 * @param v 32-bit input value.
 * @return  Lower 24 bits of `v`.
 */
[[nodiscard]] constexpr uint32_t p49_5_mask_24bit(uint32_t v) noexcept {
    return v & P49_5_MASK_24BIT;
}

/**
 * @brief Compute dispatch table slot address for `0x0607D830` (`0x06082C7C + (idx << 4) + 4`).
 *
 * @param idx 32-bit table entry index.
 * @return    Guest address of the entry's function pointer at `+4`.
 */
[[nodiscard]] constexpr uint32_t p49_5_table_slot_addr(uint32_t idx) noexcept {
    return P49_5_ADDR_06082C7C + (idx << 4u) + P49_5_OFF_ENTRY_FN_4;
}

/**
 * @brief Extract the 4-bit interrupt mask (`I3..I0`) from an SH-2 SR value (`(sr >> 4) & 0xF`).
 *
 * @param sr SH-2 Status Register value.
 * @return   4-bit interrupt mask level (`0..15`).
 */
[[nodiscard]] constexpr uint32_t p49_5_sr_extract_imask(uint32_t sr) noexcept {
    return (sr >> 4u) & 0xFu;
}

/**
 * @brief Replace the 4-bit interrupt mask (`I3..I0`) in `sr` and mask to valid SH-2 SR bits.
 *
 * @param sr    Current SH-2 Status Register value.
 * @param imask 4-bit interrupt mask level (`0..15`).
 * @return      Updated SR value masked by `0x3F3`.
 */
[[nodiscard]] constexpr uint32_t p49_5_sr_with_imask(uint32_t sr, uint32_t imask) noexcept {
    const uint32_t cleared = sr & P49_5_SR_IMASK_CLEAR;
    const uint32_t bits = (imask & 0xFu) << 4u;
    return (cleared | bits) & P49_5_SR_VALID_MASK;
}

} // namespace thor::game
