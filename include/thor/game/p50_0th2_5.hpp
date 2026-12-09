#pragma once
/**
 * @file p50_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P50 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06033662`, `0x0603A502`, `0x0603AC5C`, `0x06041E30`, `0x0605011C`,
 * `0x0605B6A8`, `0x0605E32C`, `0x06063310`, `0x0606E614`, `0x0606F5B4`,
 * `0x06080738`, `0x060812D0`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0603A502: Timer80 check -> flag set or 0x06038008 / tail 0x0601BF98 ---
inline constexpr uint32_t P50_5_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE5        = 5u;          ///< Byte flags at `+5` in object.
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE6        = 6u;          ///< Byte flags at `+6` in object.
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE7        = 7u;          ///< Byte flags at `+7` in object.
inline constexpr uint8_t  P50_5_FLAG_BYTE5_08        = 0x08u;       ///< Bit 3 set in `+5` when timer < 0.
inline constexpr uint8_t  P50_5_FLAG_BYTE6_40        = 0x40u;       ///< Bit 6 set in `+6` when timer < 0.
inline constexpr uint8_t  P50_5_FLAG_BYTE7_11        = 0x11u;       ///< Bits 0,4 set in `+7` when timer < 0.
inline constexpr uint32_t P50_5_PARAM_0603A502_R5    = 0x46u;       ///< `r5` argument (`70`) for `0x06038008`.
inline constexpr uint32_t P50_5_PARAM_0603A502_R6    = 0xB4u;       ///< `r6` argument (`180`) for `0x06038008`.
inline constexpr uint32_t P50_5_FUNC_06038008        = 0x06038008u; ///< Probe subroutine.
inline constexpr uint32_t P50_5_RET_0603A52E         = 0x0603A52Eu; ///< Return PC for `0x06038008`.
inline constexpr uint32_t P50_5_PARAM_0603A502_TAIL_R5 = 0x25u;     ///< `r5` argument (`37`) for `0x0601BF98`.
inline constexpr uint32_t P50_5_ADDR_0608585C        = 0x0608585Cu; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P50_5_FUNC_0601BF98        = 0x0601BF98u; ///< Tail-call target.

// --- 0x0605011C: Setup via 0x06009F44 / 0x0601B348 / 0x0601B18C / 0x06004076 / tail 0x0601B6E2 ---
inline constexpr uint32_t P50_5_FUNC_06009F44        = 0x06009F44u; ///< Random/entropy helper.
inline constexpr uint32_t P50_5_RET_06050128         = 0x06050128u; ///< Return PC for `0x06009F44` in `0x0605011C`.
inline constexpr uint32_t P50_5_FUNC_0601B348        = 0x0601B348u; ///< Masked lookup subroutine (`r0 & 7`).
inline constexpr uint32_t P50_5_RET_06050130         = 0x06050130u; ///< Return PC for `0x0601B348`.
inline constexpr uint32_t P50_5_FUNC_0601B18C        = 0x0601B18Cu; ///< Value transform subroutine.
inline constexpr uint32_t P50_5_RET_0605013A         = 0x0605013Au; ///< Return PC for `0x0601B18C` in `0x0605011C`.
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Byte offset (`92`) in object.
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE61       = 0x61u;       ///< Unsigned byte offset (`97`) in object.
inline constexpr uint32_t P50_5_PARAM_0605011C_R4    = 0x00026000u; ///< `r4` argument for `0x06004076`.
inline constexpr uint32_t P50_5_FUNC_06004076        = 0x06004076u; ///< Address/resource lookup subroutine.
inline constexpr uint32_t P50_5_RET_06050156         = 0x06050156u; ///< Return PC for `0x06004076`.
inline constexpr uint32_t P50_5_FUNC_0601B6E2        = 0x0601B6E2u; ///< Tail-call target.

// --- 0x06063310: Conditional sub-struct (+0xD4) init & velocity shift ---
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE64       = 0x64u;       ///< Byte flags (`100`) in target object.
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE65       = 0x65u;       ///< Byte output (`101`) in target object.
inline constexpr uint32_t P50_5_OFF_OBJ_LONG40       = 0x40u;       ///< 32-bit field (`64`) shifted left by 1.
inline constexpr uint32_t P50_5_OFF_OBJ_LONG44       = 0x44u;       ///< 32-bit field (`68`) shifted left by 1.
inline constexpr uint32_t P50_5_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in source object.
inline constexpr uint32_t P50_5_OFF_D4_WORD8         = 8u;          ///< Signed 16-bit field at `+8` in `+0xD4`.
inline constexpr uint32_t P50_5_RET_06063334         = 0x06063334u; ///< Return PC for `0x0601B18C` in `0x06063310`.

// --- 0x060812D0: Stack-buffered 0x74 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P50_5_STACK_FRAME_20       = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P50_5_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P50_5_RET_060812E2         = 0x060812E2u; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P50_5_VAL_CMD_74           = 0x74u;       ///< Command byte (`116`) written to buffer.
inline constexpr uint32_t P50_5_PARAM_060812D0_R4    = 0x200u;      ///< `r4` argument (`512`) for `0x060818AE`.
inline constexpr uint32_t P50_5_FUNC_060818AE        = 0x060818AEu; ///< Command dispatch subroutine.
inline constexpr uint32_t P50_5_RET_0608130E         = 0x0608130Eu; ///< Return PC for `0x060818AE`.

// --- 0x06041E30: Status remapper via 0x0601ACF8 ---
inline constexpr uint32_t P50_5_FUNC_0601ACF8        = 0x0601ACF8u; ///< Status query subroutine.
inline constexpr uint32_t P50_5_RET_06041E38         = 0x06041E38u; ///< Return PC for `0x0601ACF8`.

// --- 0x0605B6A8: Conditional spawn/state setup via 0x060181B2 & 0x06013924 ---
inline constexpr uint32_t P50_5_PARAM_0605B6A8_R4    = 0x76u;       ///< `r4` argument (`118`) for `0x060181B2`.
inline constexpr uint32_t P50_5_FUNC_060181B2        = 0x060181B2u; ///< Predicate subroutine.
inline constexpr uint32_t P50_5_RET_0605B6B4         = 0x0605B6B4u; ///< Return PC for `0x060181B2`.
inline constexpr uint32_t P50_5_ADDR_06088D14        = 0x06088D14u; ///< `r4` target pointer for `0x06013924`.
inline constexpr uint32_t P50_5_PARAM_0605B6A8_R5    = 0xA6u;       ///< `r5` argument (`166`) for `0x06013924`.
inline constexpr uint32_t P50_5_PARAM_0605B6A8_R6    = 0x64u;       ///< `r6` argument (`100`) for `0x06013924`.
inline constexpr uint32_t P50_5_FUNC_06013924        = 0x06013924u; ///< Action subroutine.
inline constexpr uint32_t P50_5_RET_0605B6C4         = 0x0605B6C4u; ///< Return PC for `0x06013924` in `0x0605B6A8`.
inline constexpr uint32_t P50_5_OFF_OBJ_WORD7E       = 0x7Eu;       ///< 16-bit state index (`126`).
inline constexpr uint32_t P50_5_OFF_OBJ_BYTE5D       = 0x5Du;       ///< Byte field (`93`).
inline constexpr uint32_t P50_5_OFF_OBJ_LONG30       = 0x30u;       ///< 32-bit field (`48`).
inline constexpr uint32_t P50_5_ADDR_06096A5C        = 0x06096A5Cu; ///< Global 16-bit status word.
inline constexpr uint16_t P50_5_VAL_06096A5C_80      = 0x50u;       ///< Fallback value (`80`) stored when predicate fails.

// --- 0x0606F5B4: Bitmask table scan (32 entries) + 0x0606ECBC ---
inline constexpr uint32_t P50_5_ADDR_06086528        = 0x06086528u; ///< Active mask longword.
inline constexpr uint32_t P50_5_FUNC_0606F81C        = 0x0606F81Cu; ///< Entry callback.
inline constexpr uint32_t P50_5_ADDR_060B1C70        = 0x060B1C70u; ///< Target array base (`r13`).
inline constexpr uint32_t P50_5_ADDR_06086638        = 0x06086638u; ///< Mask array start (`r14`).
inline constexpr uint32_t P50_5_ADDR_060866B8        = 0x060866B8u; ///< Mask array end (`r10`, 32 entries).
inline constexpr uint32_t P50_5_RET_0606F5D8         = 0x0606F5D8u; ///< Return PC for `0x0606F81C`.
inline constexpr uint32_t P50_5_ADDR_06082C34        = 0x06082C34u; ///< `r1` argument for `0x0606ECBC`.
inline constexpr uint32_t P50_5_ADDR_06086508        = 0x06086508u; ///< `r0` argument for `0x0606ECBC`.
inline constexpr uint32_t P50_5_FUNC_0606ECBC        = 0x0606ECBCu; ///< Post-scan cleanup subroutine.
inline constexpr uint32_t P50_5_RET_0606F5EC         = 0x0606F5ECu; ///< Return PC for `0x0606ECBC`.

// --- 0x06033662: Dual probe via 0x0603359E / 0x06009F44 / 0x060333C0 ---
inline constexpr uint32_t P50_5_PARAM_06033662_R5A   = 0xAFu;       ///< First `r5` argument (`175`) for `0x0603359E`.
inline constexpr uint32_t P50_5_PARAM_06033662_R5B   = 0x73u;       ///< Second `r5` argument (`115`) for `0x0603359E`.
inline constexpr uint32_t P50_5_FUNC_0603359E        = 0x0603359Eu; ///< Probe subroutine.
inline constexpr uint32_t P50_5_RET_0603366C         = 0x0603366Cu; ///< Return PC for first `0x0603359E`.
inline constexpr uint32_t P50_5_RET_06033676         = 0x06033676u; ///< Return PC for first `0x06009F44`.
inline constexpr uint32_t P50_5_FUNC_060333C0        = 0x060333C0u; ///< Action subroutine.
inline constexpr uint32_t P50_5_RET_0603367E         = 0x0603367Eu; ///< Return PC for first `0x060333C0`.
inline constexpr uint32_t P50_5_RET_0603368A         = 0x0603368Au; ///< Return PC for second `0x0603359E`.
inline constexpr uint32_t P50_5_RET_0603369E         = 0x0603369Eu; ///< Return PC for second `0x06009F44`.
inline constexpr uint32_t P50_5_RET_060336AE         = 0x060336AEu; ///< Return PC for second `0x060333C0`.

// --- 0x0605E32C: State 4->5 transition + threshold > 400 action ---
inline constexpr uint32_t P50_5_OFF_OBJ_WORD4C       = 0x4Cu;       ///< Signed 16-bit state (`76`).
inline constexpr uint32_t P50_5_OFF_OBJ_WORD0C       = 12u;         ///< Signed 16-bit threshold field (`+12`).
inline constexpr int32_t  P50_5_THRESH_400           = 0x190;       ///< Threshold (`400`) compared against `+12`.
inline constexpr uint32_t P50_5_VAL_000C0000         = 0x000C0000u; ///< Longword written to `+0x30` on 4->5 transition.
inline constexpr uint32_t P50_5_PARAM_0605E32C_R5    = 0xAAu;       ///< `r5` argument (`170`) for `0x06013924`.
inline constexpr uint32_t P50_5_PARAM_0605E32C_R6    = 0xC8u;       ///< `r6` argument (`200`) for `0x06013924`.
inline constexpr uint32_t P50_5_RET_0605E35E         = 0x0605E35Eu; ///< Return PC for `0x06013924` in `0x0605E32C`.

// --- 0x0606E614: Slot scan (32 slots) or single slot allocation via 0x0607041E / 0x0606FA08 ---
inline constexpr uint32_t P50_5_FUNC_0607041E        = 0x0607041Eu; ///< Slot probe subroutine.
inline constexpr uint32_t P50_5_RET_0606E62E         = 0x0606E62Eu; ///< Return PC for `0x0607041E`.
inline constexpr uint32_t P50_5_FUNC_0606FA08        = 0x0606FA08u; ///< Slot alloc/init subroutine.
inline constexpr uint32_t P50_5_RET_0606E638         = 0x0606E638u; ///< Return PC for `0x0606FA08` (loop path).
inline constexpr uint32_t P50_5_RET_0606E64C         = 0x0606E64Cu; ///< Return PC for `0x0606FA08` (direct path).
inline constexpr int32_t  P50_5_MAX_SLOTS_32         = 32;          ///< Slot scan limit (`0x20`).

// --- 0x06080738: Poll loop (24372 iterations) for bit 0x400 via 0x06077F42 / 0x06077F48 ---
inline constexpr uint32_t P50_5_FUNC_06077F42        = 0x06077F42u; ///< Status poll subroutine.
inline constexpr uint32_t P50_5_RET_06080756         = 0x06080756u; ///< Return PC for `0x06077F42`.
inline constexpr uint32_t P50_5_FUNC_06077F48        = 0x06077F48u; ///< Ack/write subroutine.
inline constexpr uint32_t P50_5_RET_06080762         = 0x06080762u; ///< Return PC for `0x06077F48`.
inline constexpr uint32_t P50_5_MASK_BIT_0400        = 0x400u;      ///< Ready bit tested in `0x06077F42` result.
inline constexpr uint32_t P50_5_VAL_ACK_FBFF         = 0xFBFFu;     ///< Argument passed to `0x06077F48`.
inline constexpr int32_t  P50_5_POLL_LIMIT_5F34      = 0x5F34;      ///< Maximum poll iterations (`24372`).

// --- 0x0603AC5C: Timer80 countdown & +0xD4 flag update via 0x0600B1E6 / 0x0603AC14 ---
inline constexpr uint32_t P50_5_FUNC_0600B1E6        = 0x0600B1E6u; ///< Negative-timer subroutine.
inline constexpr uint32_t P50_5_RET_0603AC7A         = 0x0603AC7Au; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P50_5_FUNC_0603AC14        = 0x0603AC14u; ///< Non-negative-timer predicate.
inline constexpr uint32_t P50_5_RET_0603AC88         = 0x0603AC88u; ///< Return PC for `0x0603AC14`.
inline constexpr uint32_t P50_5_MASK_CLEAR_BE        = 0xFFFFFFBEu; ///< Mask (`-66`) applied to `@(0xD4, obj)`.
inline constexpr uint32_t P50_5_MASK_SET_43          = 0x43u;       ///< Bits (`67`) set in `@(0xD4, obj)` on expiry.

/**
 * @brief Compute `(byte61 << 5) + 0x80` for `0x06004076` argument `r5` (`0x0605011C`).
 * @param byte61 Unsigned byte loaded from `@(0x61, obj)`.
 * @return 32-bit scaled offset.
 */
constexpr uint32_t p50_5_calc_0605011C_r5(uint8_t byte61) noexcept {
    return (static_cast<uint32_t>(byte61) << 5u) + 0x80u;
}

/**
 * @brief Remap `0x0601ACF8` return value according to `0x06041E30` switch table.
 * @param r0 Raw 32-bit return value from `0x0601ACF8`.
 * @return Remapped `r0` (`-1`, `1`, `0`, or unchanged `r0` for other values).
 */
constexpr uint32_t p50_5_remap_06041E30(uint32_t r0) noexcept {
    switch (r0) {
        case 0xFFFFFFFEu:
            return 0xFFFFFFFFu;
        case 0xFFFFFFFFu:
        case 0u:
        case 1u:
            return 1u;
        case 0xFFFFFFFDu:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
            return 0u;
        default:
            return r0;
    }
}

} // namespace thor::game
