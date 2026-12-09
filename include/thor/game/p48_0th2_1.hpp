#pragma once
/**
 * @file p48_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P48 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601A994`, `0x060356FC`, `0x060437CE`, `0x06051ABC`, `0x0605974E`,
 * `0x06062F12`, `0x0606A1A8`, `0x0606E4A4`, `0x0606F574`, `0x06071EB4`,
 * `0x0607CBF0`, `0x0608117C`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0605974E: Sub-struct (+0xD4) check via 0x06019492 + byte30 decrement & 0x0601BF98 ---
inline constexpr uint32_t P48_1_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P48_1_OFF_OBJ_LONGC0       = 0xC0u;       ///< Longword offset (`192`) in object.
inline constexpr uint32_t P48_1_FUNC_06019492        = 0x06019492u; ///< Probe subroutine (`r6 = 0xC0`).
inline constexpr uint32_t P48_1_RET_06059762         = 0x06059762u; ///< Return PC for `0x06019492`.
inline constexpr uint32_t P48_1_OFF_D4_BYTE1E        = 0x1Eu;       ///< Signed byte offset (`30`) in `+0xD4` sub-struct.
inline constexpr int8_t   P48_1_DELTA_BYTE1E_NEG10   = -10;         ///< Decrement applied to `@(0x1E, r13)`.
inline constexpr uint32_t P48_1_FUNC_0601BF98        = 0x0601BF98u; ///< Follow-up subroutine (`r5 = 18`).
inline constexpr uint32_t P48_1_RET_06059778         = 0x06059778u; ///< Return PC for `0x0601BF98`.
inline constexpr uint32_t P48_1_PARAM_0605974E_R5    = 18u;         ///< `r5` argument (`0x12`) for `0x0601BF98`.
inline constexpr uint32_t P48_1_ADDR_06085F40        = 0x06085F40u; ///< `r6` state pointer for `0x0601BF98`.

// --- 0x0606A1A8: Timer80 sign check -> 0x0600B1E6/0x060180C8 or 0x0606A0EA -> 0x0600E380 ---
inline constexpr uint32_t P48_1_OFF_OBJ_TIMER80      = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P48_1_FUNC_0600B1E6        = 0x0600B1E6u; ///< Subroutine called when `timer80 < 0`.
inline constexpr uint32_t P48_1_RET_0606A1BE         = 0x0606A1BEu; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P48_1_FUNC_060180C8        = 0x060180C8u; ///< Tail-call target after `0x0600B1E6`.
inline constexpr uint32_t P48_1_FUNC_0606A0EA        = 0x0606A0EAu; ///< Subroutine called when `timer80 >= 0`.
inline constexpr uint32_t P48_1_RET_0606A1CC         = 0x0606A1CCu; ///< Return PC for `0x0606A0EA`.
inline constexpr uint32_t P48_1_FUNC_0600E380        = 0x0600E380u; ///< Tail-call target when `0x0606A0EA` returns 0.

// --- 0x0606F574: Global state reset + 5 init/setup calls ---
inline constexpr uint32_t P48_1_ADDR_06086528        = 0x06086528u; ///< Global longword cleared to `0`.
inline constexpr uint32_t P48_1_ADDR_060B1C6C        = 0x060B1C6Cu; ///< Global longword cleared to `0`.
inline constexpr uint32_t P48_1_ADDR_060B1CF0        = 0x060B1CF0u; ///< Global longword cleared to `0`.
inline constexpr uint32_t P48_1_ADDR_060B1CF4        = 0x060B1CF4u; ///< Global longword set to `1`.
inline constexpr uint32_t P48_1_ADDR_060B1CF8        = 0x060B1CF8u; ///< Global longword cleared to `0`.
inline constexpr uint32_t P48_1_FUNC_060711D0        = 0x060711D0u; ///< First reset subroutine.
inline constexpr uint32_t P48_1_RET_0606F596         = 0x0606F596u; ///< Return PC for `0x060711D0`.
inline constexpr uint32_t P48_1_FUNC_06071EE8        = 0x06071EE8u; ///< Second reset subroutine.
inline constexpr uint32_t P48_1_RET_0606F59C         = 0x0606F59Cu; ///< Return PC for `0x06071EE8`.
inline constexpr uint32_t P48_1_FUNC_0606F55E        = 0x0606F55Eu; ///< Third reset subroutine.
inline constexpr uint32_t P48_1_RET_0606F5A0         = 0x0606F5A0u; ///< Return PC for `0x0606F55E`.
inline constexpr uint32_t P48_1_FUNC_0606F508        = 0x0606F508u; ///< Fourth reset subroutine.
inline constexpr uint32_t P48_1_RET_0606F5A4         = 0x0606F5A4u; ///< Return PC for `0x0606F508`.
inline constexpr uint32_t P48_1_ADDR_06082C18        = 0x06082C18u; ///< `r1` pointer passed to `0x0606ECBC`.
inline constexpr uint32_t P48_1_ADDR_06086508        = 0x06086508u; ///< `r0` pointer passed to `0x0606ECBC`.
inline constexpr uint32_t P48_1_FUNC_0606ECBC        = 0x0606ECBCu; ///< Final reset subroutine.
inline constexpr uint32_t P48_1_RET_0606F5AE         = 0x0606F5AEu; ///< Return PC for `0x0606ECBC`.

// --- 0x0607CBF0: Stack-buffered dispatch via 0x06081898 / 0x060818C0 / 0x06081974 ---
inline constexpr uint32_t P48_1_STACK_FRAME_24       = 24u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P48_1_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P48_1_RET_0607CBFE         = 0x0607CBFEu; ///< Return PC for `0x06081898` in `0x0607CBF0`.
inline constexpr uint32_t P48_1_FUNC_060818C0        = 0x060818C0u; ///< Mode-1 command subroutine.
inline constexpr uint32_t P48_1_RET_0607CC16         = 0x0607CC16u; ///< Return PC for `0x060818C0`.
inline constexpr uint32_t P48_1_FUNC_06081974        = 0x06081974u; ///< Result commit subroutine.
inline constexpr uint32_t P48_1_RET_0607CC22         = 0x0607CC22u; ///< Return PC for `0x06081974`.

// --- 0x0601A994: Object init + 0x0601A7A4 / 0x0601A8B8 + tail 0x06013924 ---
inline constexpr uint32_t P48_1_FUNC_0601A7A4        = 0x0601A7A4u; ///< First init subroutine.
inline constexpr uint32_t P48_1_RET_0601A99C         = 0x0601A99Cu; ///< Return PC for `0x0601A7A4`.
inline constexpr uint32_t P48_1_OFF_OBJ_LONGA4       = 0xA4u;       ///< Longword offset (`164`) storing `0x002FD698`.
inline constexpr uint32_t P48_1_ADDR_002FD698        = 0x002FD698u; ///< Asset/data pointer written to `+0xA4`.
inline constexpr uint32_t P48_1_ADDR_002F3E0C        = 0x002F3E0Cu; ///< `r5` pointer passed to `0x0601A8B8`.
inline constexpr uint32_t P48_1_FUNC_0601A8B8        = 0x0601A8B8u; ///< Second init subroutine.
inline constexpr uint32_t P48_1_RET_0601A9AA         = 0x0601A9AAu; ///< Return PC for `0x0601A8B8`.
inline constexpr uint32_t P48_1_OFF_OBJ_BYTE5F       = 0x5Fu;       ///< Byte offset (`95`) set to `2`.
inline constexpr uint8_t  P48_1_VAL_BYTE5F_2         = 2u;          ///< Value stored to `@(0x5F, r14)`.
inline constexpr uint8_t  P48_1_MASK_SET_BYTE7_19    = 0x19u;       ///< Bits 0,3,4 ORed into `@(7, r14)`.
inline constexpr uint32_t P48_1_OFF_OBJ_LONG30       = 48u;         ///< Longword offset (`0x30`) cleared to `0`.
inline constexpr uint32_t P48_1_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Byte offset (`92`) cleared to `0`.
inline constexpr uint32_t P48_1_OFF_OBJ_BYTE4        = 4u;          ///< Byte offset (`4`) cleared to `0`.
inline constexpr uint32_t P48_1_PARAM_0601A994_R5    = 30u;         ///< `r5` argument (`0x1E`) for `0x06013924`.
inline constexpr uint32_t P48_1_PARAM_0601A994_R6    = 50u;         ///< `r6` argument (`0x32`) for `0x06013924`.
inline constexpr uint32_t P48_1_FUNC_06013924        = 0x06013924u; ///< Tail-call target.

// --- 0x06051ABC: Conditional target update via 0x0601B488 / 0x0601B18C / tail 0x0601B6E2 ---
inline constexpr uint32_t P48_1_OFF_TGT_BYTE64       = 0x64u;       ///< Byte offset (`100`) tested for bit 1.
inline constexpr uint32_t P48_1_OFF_TGT_BYTE65       = 0x65u;       ///< Byte offset (`101`) receiving result.
inline constexpr uint8_t  P48_1_MASK_TST_BYTE64_02   = 0x02u;       ///< Bit 1 mask tested on `@(0x64, r14)`.
inline constexpr uint32_t P48_1_FUNC_0601B488        = 0x0601B488u; ///< First helper subroutine.
inline constexpr uint32_t P48_1_RET_06051AD2         = 0x06051AD2u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P48_1_FUNC_0601B18C        = 0x0601B18Cu; ///< Shared helper subroutine.
inline constexpr uint32_t P48_1_RET_06051ADA         = 0x06051ADAu; ///< Return PC for `0x0601B18C` in `0x06051ABC`.
inline constexpr uint32_t P48_1_PARAM_06051ABC_R6    = 0x00017000u; ///< `r6` argument (`0x17000`) for `0x0601B6E2`.
inline constexpr uint32_t P48_1_FUNC_0601B6E2        = 0x0601B6E2u; ///< Tail-call target.

// --- 0x0608117C: Stack-buffered 0x70 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P48_1_STACK_FRAME_16       = 16u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P48_1_RET_0608118C         = 0x0608118Cu; ///< Return PC for `0x06081898` in `0x0608117C`.
inline constexpr uint8_t  P48_1_VAL_CMD_70           = 0x70u;       ///< Command byte (`112`) written to buffer.
inline constexpr uint32_t P48_1_PARAM_0608117C_R4    = 0x200u;      ///< `r4` argument (`0x200`) for `0x060818AE`.
inline constexpr uint32_t P48_1_FUNC_060818AE        = 0x060818AEu; ///< Command dispatch subroutine.
inline constexpr uint32_t P48_1_RET_060811B0         = 0x060811B0u; ///< Return PC for `0x060818AE`.

// --- 0x060356FC: Sub-struct (+0xD4/+8) word update via 0x0601B5C6 / 0x0601B1BA / tail 0x060356B8 ---
inline constexpr uint32_t P48_1_STACK_FRAME_8        = 8u;          ///< Local stack frame size in bytes.
inline constexpr uint32_t P48_1_OFF_D4_WORD8         = 8u;          ///< 16-bit field offset (`+8`) inside `+0xD4`.
inline constexpr uint32_t P48_1_PARAM_060356FC_R6    = 0xFFFFFFFEu; ///< `r6` argument (`-2`) for `0x0601B5C6`.
inline constexpr uint32_t P48_1_FUNC_0601B5C6        = 0x0601B5C6u; ///< First helper subroutine.
inline constexpr uint32_t P48_1_RET_0603571E         = 0x0603571Eu; ///< Return PC for `0x0601B5C6`.
inline constexpr uint32_t P48_1_FUNC_0601B1BA        = 0x0601B1BAu; ///< Second helper subroutine.
inline constexpr uint32_t P48_1_RET_0603572A         = 0x0603572Au; ///< Return PC for `0x0601B1BA`.
inline constexpr uint32_t P48_1_FUNC_060356B8        = 0x060356B8u; ///< Tail-call target.

// --- 0x060437CE: Sub-struct bit-2 + @(+0xC0) state check (1, 12, 13) -> 0x0604380A ---
inline constexpr uint32_t P48_1_OFF_D4_BYTE4         = 4u;          ///< Byte offset (`+4`) inside `+0xD4`.
inline constexpr uint8_t  P48_1_MASK_TST_D4_B4_04    = 0x04u;       ///< Bit 2 mask tested on `@(4, r5)`.
inline constexpr int16_t  P48_1_STATE_1              = 1;           ///< Accepted state value `1`.
inline constexpr int16_t  P48_1_STATE_12             = 12;          ///< Accepted state value `12`.
inline constexpr int16_t  P48_1_STATE_13             = 13;          ///< Accepted state value `13`.
inline constexpr uint32_t P48_1_FUNC_0604380A        = 0x0604380Au; ///< Action subroutine when state matches.
inline constexpr uint32_t P48_1_RET_060437FA         = 0x060437FAu; ///< Return PC for `0x0604380A`.

// --- 0x06062F12: Conditional target update + halving +0xD4/+12,+16 -> +0x40,+0x44 ---
inline constexpr uint32_t P48_1_OFF_D4_LONG12        = 12u;         ///< Signed 32-bit offset (`+12`) inside `+0xD4`.
inline constexpr uint32_t P48_1_OFF_D4_LONG16        = 16u;         ///< Signed 32-bit offset (`+16`) inside `+0xD4`.
inline constexpr uint32_t P48_1_OFF_TGT_LONG40       = 0x40u;       ///< Longword offset (`64`) in target `r14`.
inline constexpr uint32_t P48_1_OFF_TGT_LONG44       = 0x44u;       ///< Longword offset (`68`) in target `r14`.
inline constexpr uint32_t P48_1_RET_06062F2E         = 0x06062F2Eu; ///< Return PC for `0x0601B18C` in `0x06062F12`.

// --- 0x0606E4A4: Argument validation -> 0x0606F518 or 0x0606FA02 ---
inline constexpr uint32_t P48_1_ERR_0504             = 0x0504u;     ///< Error code when `r4 == 0`.
inline constexpr uint32_t P48_1_ERR_0503             = 0x0503u;     ///< Error code when `r6 <= 0`.
inline constexpr uint32_t P48_1_FUNC_0606F518        = 0x0606F518u; ///< Error handler tail-call target.
inline constexpr uint32_t P48_1_FUNC_0606FA02        = 0x0606FA02u; ///< Allocator/init subroutine.
inline constexpr uint32_t P48_1_RET_0606E4D4         = 0x0606E4D4u; ///< Return PC for `0x0606FA02`.

/**
 * @brief Arithmetic shift right by 1 (`shar`), matching SH-2 `shar` semantics (`0x06062F12`).
 *
 * @param value Unsigned 32-bit representation of signed value.
 * @return      Signed-shifted 32-bit value as `uint32_t`.
 */
[[nodiscard]] constexpr uint32_t p48_1_shar1(uint32_t value) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 1);
}

/**
 * @brief Check whether a 16-bit state value matches `1`, `12`, or `13` (`0x060437CE`).
 *
 * @param state Signed 16-bit state loaded from `@r14`.
 * @return      `true` if `state` is `1`, `12`, or `13`.
 */
[[nodiscard]] constexpr bool p48_1_is_active_state(int16_t state) noexcept {
    return state == P48_1_STATE_1 || state == P48_1_STATE_12 || state == P48_1_STATE_13;
}

} // namespace thor::game
