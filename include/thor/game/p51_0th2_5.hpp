#pragma once
/**
 * @file p51_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P51 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601D944`, `0x0604F5CE`, `0x06051F3E`, `0x06054504`, `0x06065F96`,
 * `0x0606B210`, `0x0606DB5C`, `0x06078D3E`, `0x06079F0C`, `0x0607CC3A`,
 * `0x0607F41A`, `0x06080F38`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0601D944: Mode dispatch (0 -> tail 0x0600B70C; 1 -> 0x0600C380 + 3x 0x0600C684) ---
inline constexpr uint32_t P51_5_FUNC_0600B70C        = 0x0600B70Cu; ///< Mode-0 tail-call target.
inline constexpr uint32_t P51_5_FUNC_0600C380        = 0x0600C380u; ///< Mode-1 predicate subroutine.
inline constexpr uint32_t P51_5_RET_0601D968         = 0x0601D968u; ///< Return PC for `0x0600C380`.
inline constexpr uint32_t P51_5_FUNC_0600C684        = 0x0600C684u; ///< Mode-1 slot config subroutine.
inline constexpr uint32_t P51_5_RET_0601D97A         = 0x0601D97Au; ///< Return PC for 1st `0x0600C684`.
inline constexpr uint32_t P51_5_RET_0601D984         = 0x0601D984u; ///< Return PC for 2nd `0x0600C684`.
inline constexpr uint32_t P51_5_RET_0601D98E         = 0x0601D98Eu; ///< Return PC for 3rd `0x0600C684`.
inline constexpr uint32_t P51_5_PARAM_0601D944_R7_3  = 0xFFFF3334u; ///< `r7` value for `r5=3` call.
inline constexpr uint32_t P51_5_PARAM_0601D944_R7_4  = 0xFFFF7778u; ///< `r7` value for `r5=4` call.
inline constexpr uint32_t P51_5_PARAM_0601D944_R7_5  = 0xFFFFBBBCu; ///< `r7` value for `r5=5` call.

// --- 0x0604F5CE: Timer80 check -> 0x0600B1E6 + reset to 60, or decrement + flash bit 0x40 ---
inline constexpr uint32_t P51_5_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE5        = 5u;          ///< Byte flags at `+5` in object.
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE6        = 6u;          ///< Byte flags at `+6` in object.
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE7        = 7u;          ///< Byte flags at `+7` in object.
inline constexpr uint32_t P51_5_FUNC_0600B1E6        = 0x0600B1E6u; ///< Negative-timer subroutine.
inline constexpr uint32_t P51_5_RET_0604F5E4         = 0x0604F5E4u; ///< Return PC for `0x0600B1E6` in `0x0604F5CE`.
inline constexpr uint32_t P51_5_PARAM_0604F5CE_R5    = 0x54u;       ///< `r5` argument (`84`) for `0x0600B1E6`.
inline constexpr uint8_t  P51_5_FLAG_BYTE7_19        = 0x19u;       ///< Bits set in `+7` when timer < 0.
inline constexpr uint16_t P51_5_VAL_TIMER_60         = 0x3Cu;       ///< Timer reset value (`60`).
inline constexpr uint8_t  P51_5_FLAG_BYTE6_40        = 0x40u;       ///< Bit 6 toggled in `+6` on odd ticks.

// --- 0x06051F3E: Conditional +0xD4 angle/init via 0x0601B488 / 0x0601B18C / tail 0x0601B6E2 ---
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE64       = 0x64u;       ///< Byte flags (`100`) in target object.
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE65       = 0x65u;       ///< Byte output (`101`) in target object.
inline constexpr uint32_t P51_5_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in source object.
inline constexpr uint32_t P51_5_FUNC_0601B488        = 0x0601B488u; ///< Angle/heading subroutine.
inline constexpr uint32_t P51_5_RET_06051F60         = 0x06051F60u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P51_5_FUNC_0601B18C        = 0x0601B18Cu; ///< Value transform subroutine.
inline constexpr uint32_t P51_5_RET_06051F68         = 0x06051F68u; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P51_5_PARAM_06051F3E_R6    = 0x00017000u; ///< `r6` argument for `0x0601B6E2`.
inline constexpr uint32_t P51_5_FUNC_0601B6E2        = 0x0601B6E2u; ///< Tail-call target.

// --- 0x06054504: Timer80 check -> 0x0600B1E6 + field init, or w[0x76] != 0 -> tail 0x0601BF98 ---
inline constexpr uint32_t P51_5_PARAM_06054504_R5    = 0x1Bu;       ///< `r5` argument (`27`) for `0x0600B1E6`.
inline constexpr uint32_t P51_5_RET_0605451A         = 0x0605451Au; ///< Return PC for `0x0600B1E6` in `0x06054504`.
inline constexpr uint8_t  P51_5_VAL_BYTE7_94         = 0x94u;       ///< Signed `-108` stored to `@(7, obj)`.
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE1C       = 0x1Cu;       ///< Byte offset (`28`) in object.
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Byte offset (`92`) in object.
inline constexpr uint32_t P51_5_OFF_OBJ_BYTE5F       = 0x5Fu;       ///< Byte offset (`95`) in object.
inline constexpr uint32_t P51_5_OFF_OBJ_WORD76       = 0x76u;       ///< Signed 16-bit field (`118`) in object.
inline constexpr uint32_t P51_5_PARAM_06054504_TAIL_R5 = 0xDu;      ///< `r5` argument (`13`) for `0x0601BF98`.
inline constexpr uint32_t P51_5_ADDR_06085EE0        = 0x06085EE0u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P51_5_FUNC_0601BF98        = 0x0601BF98u; ///< Tail-call target.

// --- 0x06065F96: Timer80 check -> 0x0600B1E6 + tail 0x060180C8, or 0x06065D74 + countdown ---
inline constexpr uint32_t P51_5_RET_06065FAC         = 0x06065FACu; ///< Return PC for `0x0600B1E6` in `0x06065F96`.
inline constexpr uint8_t  P51_5_MASK_BYTE7_FB        = 0xFBu;       ///< Clears bit 2 of `@(7, obj)`.
inline constexpr uint32_t P51_5_FUNC_060180C8        = 0x060180C8u; ///< Negative-timer tail-call target.
inline constexpr uint32_t P51_5_FUNC_06065D74        = 0x06065D74u; ///< Non-negative-timer predicate.
inline constexpr uint32_t P51_5_RET_06065FC0         = 0x06065FC0u; ///< Return PC for `0x06065D74`.
inline constexpr uint32_t P51_5_ADDR_06086290        = 0x06086290u; ///< `r6` state pointer for `0x0601BF98`.

// --- 0x0606B210: Timer80 check -> 0x0600B1E6 + tail 0x06013924, or 0x0606B124 + bit0 -> 0x0601BF98 ---
inline constexpr uint32_t P51_5_RET_0606B226         = 0x0606B226u; ///< Return PC for `0x0600B1E6` in `0x0606B210`.
inline constexpr uint32_t P51_5_PARAM_0606B210_R5    = 0xD9u;       ///< `r5` argument (`217`) for `0x06013924`.
inline constexpr uint32_t P51_5_PARAM_0606B210_R6    = 0x20u;       ///< `r6` argument (`32`) for `0x06013924`.
inline constexpr uint32_t P51_5_FUNC_06013924        = 0x06013924u; ///< Action tail-call target.
inline constexpr uint32_t P51_5_FUNC_0606B124        = 0x0606B124u; ///< Non-negative-timer predicate.
inline constexpr uint32_t P51_5_RET_0606B23E         = 0x0606B23Eu; ///< Return PC for `0x0606B124`.
inline constexpr uint32_t P51_5_ADDR_06086470        = 0x06086470u; ///< `r6` state pointer for `0x0601BF98`.

// --- 0x0606DB5C: Camera-relative sprite/draw call via 0x06019BD6 & 0x06019AB0 ---
inline constexpr uint32_t P51_5_FUNC_06019BD6        = 0x06019BD6u; ///< Sub-struct update subroutine.
inline constexpr uint32_t P51_5_RET_0606DB72         = 0x0606DB72u; ///< Return PC for `0x06019BD6`.
inline constexpr uint32_t P51_5_ADDR_06096A60        = 0x06096A60u; ///< Camera X scroll longword.
inline constexpr uint32_t P51_5_ADDR_06096A64        = 0x06096A64u; ///< Camera Y scroll longword.
inline constexpr uint32_t P51_5_PARAM_0606DB5C_R6    = 0x2000u;     ///< `r6` scale/priority argument (`8192`).
inline constexpr uint32_t P51_5_FUNC_06019AB0        = 0x06019AB0u; ///< Draw/submit subroutine.
inline constexpr uint32_t P51_5_RET_0606DBA0         = 0x0606DBA0u; ///< Return PC for `0x06019AB0`.

// --- 0x06078D3E: Handle check + 0x06078690 / 0x0607D938 / 0x0607907E ---
inline constexpr uint32_t P51_5_FUNC_0607907E        = 0x0607907Eu; ///< Error/status setter subroutine.
inline constexpr uint32_t P51_5_RET_06078D50         = 0x06078D50u; ///< Return PC for `0x0607907E` (null handle).
inline constexpr uint32_t P51_5_RET_06078D88         = 0x06078D88u; ///< Return PC for `0x0607907E` (ok clear).
inline constexpr uint32_t P51_5_FUNC_06078690        = 0x06078690u; ///< Handle flag query subroutine.
inline constexpr uint32_t P51_5_RET_06078D66         = 0x06078D66u; ///< Return PC for `0x06078690`.
inline constexpr uint32_t P51_5_FUNC_0607D938        = 0x0607D938u; ///< Stream/field read subroutine.
inline constexpr uint32_t P51_5_RET_06078D82         = 0x06078D82u; ///< Return PC for `0x0607D938`.
inline constexpr uint32_t P51_5_ERR_NULL_HANDLE      = 0xFFFFFFF5u; ///< Error code `-11` for null handle.
inline constexpr uint32_t P51_5_ERR_FLAG_40          = 0xFFFFFFEFu; ///< Error code `-17` when bit `0x40` set.
inline constexpr uint32_t P51_5_OFF_HANDLE_6C        = 108u;        ///< Offset `+108` (`0x6C`) passed to `0x0607D938`.

// --- 0x06079F0C: Guarded 0x0200 command dispatch via 0x06088520 / 0x0607A70A / 0x06088544 ---
inline constexpr uint32_t P51_5_ADDR_06088520        = 0x06088520u; ///< Reentrancy/busy guard longword.
inline constexpr uint32_t P51_5_FUNC_0607A70A        = 0x0607A70Au; ///< Readiness check subroutine.
inline constexpr uint32_t P51_5_RET_06079F2C         = 0x06079F2Cu; ///< Return PC for `0x0607A70A`.
inline constexpr uint32_t P51_5_ADDR_06088544        = 0x06088544u; ///< Command packet pointer global.
inline constexpr uint16_t P51_5_VAL_CMD_0200         = 0x0200u;     ///< Command header word written to `@ptr`.

// --- 0x0607CC3A: Polled query via 0x0607CC92 & fallback 0x06081974 ---
inline constexpr uint32_t P51_5_FUNC_0607CC92        = 0x0607CC92u; ///< IRQ-masked poll subroutine.
inline constexpr uint32_t P51_5_RET_0607CC48         = 0x0607CC48u; ///< Return PC for `0x0607CC92`.
inline constexpr uint32_t P51_5_FUNC_06081974        = 0x06081974u; ///< Fallback lookup subroutine.
inline constexpr uint32_t P51_5_RET_0607CC72         = 0x0607CC72u; ///< Return PC for `0x06081974`.
inline constexpr uint32_t P51_5_ERR_INVALID_ENTRY    = 0xFFFFFFF8u; ///< Return code `-8` for `0xFF` or `!(b & 0x20)`.

// --- 0x0607F41A: State check & commit via 0x06088648 & 0x0607FE38 ---
inline constexpr uint32_t P51_5_ADDR_06088648        = 0x06088648u; ///< Global state struct pointer.
inline constexpr uint32_t P51_5_FUNC_0607FE38        = 0x0607FE38u; ///< Commit subroutine.
inline constexpr uint32_t P51_5_RET_0607F470         = 0x0607F470u; ///< Return PC for `0x0607FE38`.
inline constexpr uint32_t P51_5_ERR_BAD_SLOT         = 0xFFFFFFF9u; ///< Error code `-7` when slot != 0xFF and state != 1.
inline constexpr uint32_t P51_5_ERR_BAD_TOKEN        = 0xFFFFFFF7u; ///< Error code `-9` when `@(56, base) != r5`.
inline constexpr uint32_t P51_5_OFF_BASE_304         = 0x304u;      ///< Longword flag offset in `0x06088648` struct.
inline constexpr uint32_t P51_5_OFF_BASE_308         = 0x308u;      ///< Longword slot offset in `0x06088648` struct.

// --- 0x06080F38: Stack-buffered 0x61 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P51_5_STACK_FRAME_20       = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P51_5_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P51_5_RET_06080F4A         = 0x06080F4Au; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P51_5_VAL_CMD_61           = 0x61u;       ///< Command byte (`97`) written to buffer.
inline constexpr uint32_t P51_5_PARAM_06080F38_R4    = 0x80u;       ///< `r4` argument (`128`) for `0x060818AE`.
inline constexpr uint32_t P51_5_FUNC_060818AE        = 0x060818AEu; ///< Command dispatch subroutine.
inline constexpr uint32_t P51_5_RET_06080F7C         = 0x06080F7Cu; ///< Return PC for `0x060818AE`.

/**
 * @brief Compute `r7` parameter for `0x0601D944` mode-1 `0x0600C684` calls (`r5` in `{3, 4, 5}`).
 * @param r5 Channel/slot index (`3`, `4`, or `5`).
 * @return Corresponding 32-bit `r7` parameter, or `0` for other inputs.
 */
constexpr uint32_t p51_5_calc_0601D944_r7(uint32_t r5) noexcept {
    switch (r5) {
        case 3u: return P51_5_PARAM_0601D944_R7_3;
        case 4u: return P51_5_PARAM_0601D944_R7_4;
        case 5u: return P51_5_PARAM_0601D944_R7_5;
        default: return 0u;
    }
}

/**
 * @brief Compute screen-relative Y delta used by `0x0606DB5C`.
 * @param obj_y20   Signed 32-bit object Y (`@(20, obj)`).
 * @param obj_off24 Signed 32-bit object Z/height (`@(24, obj)`), halved arithmetically.
 * @param cam_y     Signed 32-bit camera Y (`0x06096A64`).
 * @return Low 16-bit signed difference sign-extended to 32-bit unsigned.
 */
constexpr uint32_t p51_5_calc_0606DB5C_y(int32_t obj_y20, int32_t obj_off24, int32_t cam_y) noexcept {
    const int32_t raw = obj_y20 - (obj_off24 >> 1) - cam_y;
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(raw)));
}

} // namespace thor::game
