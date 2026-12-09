#pragma once
/**
 * @file p52_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P52 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E45E6`, `0x0603C8D8`, `0x0603D8D4`, `0x06046064`, `0x06050A2A`,
 * `0x0605F546`, `0x06061180`, `0x060666B0`, `0x0606B54C`, `0x0606E98C`,
 * `0x06078CE2`, `0x0607E5A0`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P52_2_OFF_OBJ_BYTE5      = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_BYTE7      = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16/32-bit X coordinate (`+16`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16/32-bit Y coordinate (`+20`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z/aux field (`+48`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_WORD50     = 0x50u;       ///< Signed 16-bit counter (`+80`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit direction/state (`+92`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit field (`+97`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flag byte (`+100`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit direction byte (`+101`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`) in actor/object.
inline constexpr uint32_t P52_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P52_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.

inline constexpr uint32_t P52_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Object action/state helper.
inline constexpr uint32_t P52_2_FUNC_060193CC      = 0x060193CCu; ///< Actor/target lookup helper.
inline constexpr uint32_t P52_2_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir byte helper.
inline constexpr uint32_t P52_2_FUNC_0601B44C      = 0x0601B44Cu; ///< Angle-between-points helper.
inline constexpr uint32_t P52_2_FUNC_0601B488      = 0x0601B488u; ///< Angle-to-target helper.
inline constexpr uint32_t P52_2_FUNC_0601B6E2      = 0x0601B6E2u; ///< Motion setup helper (3 args).
inline constexpr uint32_t P52_2_FUNC_0601BF98      = 0x0601BF98u; ///< Table-driven callback helper.

// --- 0x002E45E6: TH2.LOW 6-slot table init via 0x002EABBA & 0x002E44E8 ---
inline constexpr uint32_t P52_2_FUNC_002EABBA      = 0x002EABBAu; ///< Service buffer allocator.
inline constexpr uint32_t P52_2_FUNC_002E44E8      = 0x002E44E8u; ///< Slot registration helper.
inline constexpr uint32_t P52_2_RET_002E45F4       = 0x002E45F4u; ///< Return PC after first `0x002EABBA`.
inline constexpr uint32_t P52_2_RET_002E45FE       = 0x002E45FEu; ///< Return PC for slot 0.
inline constexpr uint32_t P52_2_RET_002E4606       = 0x002E4606u; ///< Return PC for slot 1.
inline constexpr uint32_t P52_2_RET_002E460E       = 0x002E460Eu; ///< Return PC for slot 2.
inline constexpr uint32_t P52_2_RET_002E4614       = 0x002E4614u; ///< Return PC after second `0x002EABBA`.
inline constexpr uint32_t P52_2_RET_002E461E       = 0x002E461Eu; ///< Return PC for slot 3.
inline constexpr uint32_t P52_2_RET_002E4626       = 0x002E4626u; ///< Return PC for slot 4.
inline constexpr uint32_t P52_2_RET_002E462E       = 0x002E462Eu; ///< Return PC for slot 5.

// --- 0x0603C8D8 / 0x0603D8D4 / 0x06046064 / 0x06050A2A / 0x0605F546 ---
inline constexpr uint32_t P52_2_RET_0603C8F4       = 0x0603C8F4u; ///< Return PC after `0x0600B1E6` in `0x0603C8D8`.
inline constexpr uint32_t P52_2_FLAG_00040000      = 0x00040000u; ///< Bit set in `sub[0]` on expiry in `0x0603C8D8`.

inline constexpr uint32_t P52_2_RET_0603D8EA       = 0x0603D8EAu; ///< Return PC after `0x0601B488`.
inline constexpr uint32_t P52_2_FUNC_0603C274      = 0x0603C274u; ///< Motion/chase helper (`r5=0x18000`).
inline constexpr uint32_t P52_2_RET_0603D8F4       = 0x0603D8F4u; ///< Return PC after `0x0603C274`.
inline constexpr uint32_t P52_2_ADDR_060859A0      = 0x060859A0u; ///< Script/callback table in `0x0603D8D4`.
inline constexpr uint32_t P52_2_RET_0603D8FE       = 0x0603D8FEu; ///< Return PC after `0x0601BF98`.
inline constexpr uint32_t P52_2_RET_0603D914       = 0x0603D914u; ///< Return PC after `0x0601B18C`.
inline constexpr uint32_t P52_2_SPEED_00018000     = 0x00018000u; ///< Fixed-point speed in `0x0603D8D4`.

inline constexpr uint32_t P52_2_RET_0604607A       = 0x0604607Au; ///< Return PC after `0x060193CC`.
inline constexpr uint32_t P52_2_FUNC_0601ACF8      = 0x0601ACF8u; ///< Actor state query in `0x06046064`.
inline constexpr uint32_t P52_2_RET_06046082       = 0x06046082u; ///< Return PC after `0x0601ACF8`.
inline constexpr uint32_t P52_2_VEL_00019000       = 0x00019000u; ///< Z-velocity override in `0x06046064`.

inline constexpr uint32_t P52_2_RET_06050A46       = 0x06050A46u; ///< Return PC after `0x0600B1E6` in `0x06050A2A`.
inline constexpr uint32_t P52_2_ADDR_06085E34      = 0x06085E34u; ///< Script/callback table in `0x06050A2A`.

inline constexpr uint32_t P52_2_FUNC_06018AFE      = 0x06018AFEu; ///< State check in `0x0605F546`.
inline constexpr uint32_t P52_2_RET_0605F552       = 0x0605F552u; ///< Return PC after `0x06018AFE`.
inline constexpr uint32_t P52_2_FUNC_0600E380      = 0x0600E380u; ///< Tail-call target (`r5=5`) in `0x0605F546`.
inline constexpr uint32_t P52_2_TIMER_BASE_B4      = 0x000000B4u; ///< Base timer (`180 - 14 * b61`) in `0x0605F546`.

// --- 0x06061180 / 0x060666B0 / 0x0606B54C / 0x0606E98C ---
inline constexpr uint32_t P52_2_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target/check helper in `0x06061180`.
inline constexpr uint32_t P52_2_RET_06061198       = 0x06061198u; ///< Return PC after `0x0601A4C6`.
inline constexpr uint32_t P52_2_FUNC_0601A28C      = 0x0601A28Cu; ///< Steer/track helper in `0x06061180`.
inline constexpr uint32_t P52_2_RET_060611AC       = 0x060611ACu; ///< Return PC after `0x0601A28C`.
inline constexpr uint32_t P52_2_RET_060611C2       = 0x060611C2u; ///< Return PC after `0x060193CC`.

inline constexpr uint32_t P52_2_RET_060666DC       = 0x060666DCu; ///< Return PC after `0x0601B44C`.
inline constexpr uint32_t P52_2_RET_060666E4       = 0x060666E4u; ///< Return PC after `0x0601B18C`.
inline constexpr uint32_t P52_2_SPEED_00023000     = 0x00023000u; ///< Fixed-point speed in `0x060666B0`.

inline constexpr uint32_t P52_2_FUNC_0606B4F8      = 0x0606B4F8u; ///< Sub-check in `0x0606B54C`.
inline constexpr uint32_t P52_2_RET_0606B574       = 0x0606B574u; ///< Return PC after `0x0606B4F8`.
inline constexpr uint32_t P52_2_FUNC_06018250      = 0x06018250u; ///< Condition check in `0x0606B54C`.
inline constexpr uint32_t P52_2_RET_0606B582       = 0x0606B582u; ///< Return PC after `0x06018250`.
inline constexpr uint32_t P52_2_ADDR_06086484      = 0x06086484u; ///< Script/callback table in `0x0606B54C`.

inline constexpr uint32_t P52_2_FUNC_0606F67E      = 0x0606F67Eu; ///< VDP/command queue helper in `0x0606E98C`.
inline constexpr uint32_t P52_2_RET_0606E9D2       = 0x0606E9D2u; ///< Return PC after `0x0606F67E`.

// --- 0x06078CE2 / 0x0607E5A0: GFS/CD & VDP/DMA helpers ---
inline constexpr uint32_t P52_2_FUNC_0607907E      = 0x0607907Eu; ///< Stream status/error setter.
inline constexpr uint32_t P52_2_FUNC_06078690      = 0x06078690u; ///< Stream state query.
inline constexpr uint32_t P52_2_RET_06078CF4       = 0x06078CF4u; ///< Return PC (null handle) in `0x06078CE2`.
inline constexpr uint32_t P52_2_RET_06078D0E       = 0x06078D0Eu; ///< Return PC after `0x06078690`.
inline constexpr uint32_t P52_2_RET_06078D34       = 0x06078D34u; ///< Return PC after `0x0607907E`.

inline constexpr uint32_t P52_2_FUNC_0607EEF6      = 0x0607EEF6u; ///< Check helper in `0x0607E5A0`.
inline constexpr uint32_t P52_2_RET_0607E5B0       = 0x0607E5B0u; ///< Return PC after `0x0607EEF6`.
inline constexpr uint32_t P52_2_FUNC_0607F47A      = 0x0607F47Au; ///< Submit helper in `0x0607E5A0`.
inline constexpr uint32_t P52_2_RET_0607E5CE       = 0x0607E5CEu; ///< Return PC after `0x0607F47A`.

} // namespace thor::game
