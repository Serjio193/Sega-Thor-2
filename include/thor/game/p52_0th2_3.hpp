#pragma once
/**
 * @file p52_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P52 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E9256`, `0x0604025A`, `0x06042A9A`, `0x060479F4`, `0x0605338E`,
 * `0x06063354`, `0x0606586C`, `0x06066DCC`, `0x0606B676`, `0x0607F550`,
 * `0x0607F5EA`, `0x0607F6DE`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P52_3_OFF_OBJ_BYTE5      = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_BYTE6      = 0x06u;       ///< Byte flags offset (`+6`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_BYTE7      = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_WORD4C     = 0x4Cu;       ///< Signed 16-bit field (`+76`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_WORD52     = 0x52u;       ///< Signed 16-bit state (`+82`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_WORD58     = 0x58u;       ///< Signed 16-bit field (`+88`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit field (`+92`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit direction byte (`+101`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`) in actor/object.
inline constexpr uint32_t P52_3_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P52_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.

inline constexpr uint32_t P52_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Object action/state helper.
inline constexpr uint32_t P52_3_FUNC_0600E380      = 0x0600E380u; ///< Object state tail-call helper.
inline constexpr uint32_t P52_3_FUNC_060180B8      = 0x060180B8u; ///< Object flag/init tail-call.
inline constexpr uint32_t P52_3_FUNC_0601BF98      = 0x0601BF98u; ///< Table-driven callback helper.

// --- 0x002E9256: TH2.LOW init & actor pointer table population ---
inline constexpr uint32_t P52_3_FUNC_06014CA2      = 0x06014CA2u; ///< Palette/table init `(0x80, 0x20, 0x7F, 0x40)`.
inline constexpr uint32_t P52_3_RET_002E9264       = 0x002E9264u; ///< Return PC after `0x06014CA2`.
inline constexpr uint32_t P52_3_FUNC_06014D08      = 0x06014D08u; ///< Enable/mode setup `(r4=1)`.
inline constexpr uint32_t P52_3_RET_002E926A       = 0x002E926Au; ///< Return PC after `0x06014D08`.
inline constexpr uint32_t P52_3_FUNC_06004F3C      = 0x06004F3Cu; ///< Mode/state setup `(r4=10)`.
inline constexpr uint32_t P52_3_RET_002E9270       = 0x002E9270u; ///< Return PC after `0x06004F3C`.
inline constexpr uint32_t P52_3_FUNC_06009808      = 0x06009808u; ///< Final tail-call target.
inline constexpr uint32_t P52_3_ADDR_06088B14      = 0x06088B14u; ///< Actor pointer table base (`512` bytes).
inline constexpr uint32_t P52_3_ADDR_06088D14      = 0x06088D14u; ///< Actor slot pool base.
inline constexpr uint32_t P52_3_TBL_SIZE_200       = 0x0200u;     ///< Pointer table byte size (`512` bytes = 128 ptrs).
inline constexpr uint32_t P52_3_ACTOR_STRIDE_114   = 0x0114u;     ///< Actor slot byte stride (`276` bytes).

// --- 0x0604025A / 0x06042A9A / 0x060479F4 ---
inline constexpr uint32_t P52_3_RET_06040270       = 0x06040270u; ///< Return PC after `0x0600B1E6` in `0x0604025A`.
inline constexpr uint32_t P52_3_FUNC_0601CE06      = 0x0601CE06u; ///< Tail-call target in `0x0604025A`.
inline constexpr uint32_t P52_3_FUNC_0601A7C0      = 0x0601A7C0u; ///< Actor transition tail-call.

inline constexpr uint32_t P52_3_RET_06042AB0       = 0x06042AB0u; ///< Return PC after `0x0600B1E6` in `0x06042A9A`.
inline constexpr uint32_t P52_3_FUNC_06041904      = 0x06041904u; ///< Sub-check 1 in `0x06042A9A`.
inline constexpr uint32_t P52_3_RET_06042ABE       = 0x06042ABEu; ///< Return PC after `0x06041904`.
inline constexpr uint32_t P52_3_FUNC_06041AA6      = 0x06041AA6u; ///< Sub-check 2 in `0x06042A9A`.
inline constexpr uint32_t P52_3_RET_06042AC8       = 0x06042AC8u; ///< Return PC after `0x06041AA6`.
inline constexpr uint32_t P52_3_FUNC_06042A38      = 0x06042A38u; ///< Sub-check 3 in `0x06042A9A`.
inline constexpr uint32_t P52_3_RET_06042ADC       = 0x06042ADCu; ///< Return PC after `0x06042A38`.

inline constexpr uint32_t P52_3_FUNC_06005CB6      = 0x06005CB6u; ///< SFX/trigger helper (`r4=103`).
inline constexpr uint32_t P52_3_RET_06047A14       = 0x06047A14u; ///< Return PC after `0x06005CB6`.
inline constexpr uint32_t P52_3_FUNC_06013924      = 0x06013924u; ///< Object action helper (`r5=29, r6=32`).
inline constexpr uint32_t P52_3_RET_06047A26       = 0x06047A26u; ///< Return PC after `0x06013924`.
inline constexpr uint32_t P52_3_FUNC_0601CB3E      = 0x0601CB3Eu; ///< Spawn/effect helper in `0x060479F4`.
inline constexpr uint32_t P52_3_RET_06047A38       = 0x06047A38u; ///< Return PC after `0x0601CB3E`.
inline constexpr uint32_t P52_3_FUNC_0601A854      = 0x0601A854u; ///< Tail-call target (`r5=2, r6=1`) in `0x060479F4`.

// --- 0x0605338E: Angle clamp helper ---
inline constexpr uint32_t P52_3_FUNC_0601B274      = 0x0601B274u; ///< Signed angle normalize helper.
inline constexpr uint32_t P52_3_FUNC_0601B394      = 0x0601B394u; ///< Clamp helper 1 in `0x0605338E`.
inline constexpr uint32_t P52_3_FUNC_0601B348      = 0x0601B348u; ///< Clamp helper 2 in `0x0605338E`.
inline constexpr uint32_t P52_3_RET_060533A0       = 0x060533A0u; ///< Return PC 1 in `0x0605338E`.
inline constexpr uint32_t P52_3_RET_060533A6       = 0x060533A6u; ///< Return PC 2 in `0x0605338E`.
inline constexpr uint32_t P52_3_RET_060533AC       = 0x060533ACu; ///< Return PC 3 in `0x0605338E`.
inline constexpr uint32_t P52_3_RET_060533BC       = 0x060533BCu; ///< Return PC 4 in `0x0605338E`.

/// @brief Fold/clamp signed 16-bit angle into `[-75, 35]` range (`0x0605338E`).
constexpr int16_t p52_3_fold_pitch(int16_t v) noexcept {
    if (v > 35) {
        return static_cast<int16_t>(70 - v);
    }
    if (v < -75) {
        return static_cast<int16_t>(-150 - v);
    }
    return v;
}

// --- 0x06063354 / 0x0606586C / 0x06066DCC / 0x0606B676 ---
inline constexpr uint32_t P52_3_RET_0606336A       = 0x0606336Au; ///< Return PC after `0x0600B1E6` in `0x06063354`.
inline constexpr uint32_t P52_3_FUNC_06018090      = 0x06018090u; ///< Update helper in `0x06063354`.
inline constexpr uint32_t P52_3_RET_0606338E       = 0x0606338Eu; ///< Return PC after `0x06018090`.
inline constexpr uint32_t P52_3_ADDR_06086130      = 0x06086130u; ///< Script/callback table in `0x06063354`.

inline constexpr uint32_t P52_3_RET_06065894       = 0x06065894u; ///< Return PC after `0x0600B1E6` in `0x0606586C`.
inline constexpr uint32_t P52_3_FUNC_060180C8      = 0x060180C8u; ///< Tail-call target in `0x0606586C`.
inline constexpr uint32_t P52_3_FUNC_0601A94A      = 0x0601A94Au; ///< Condition check in `0x0606586C`.
inline constexpr uint32_t P52_3_RET_060658A6       = 0x060658A6u; ///< Return PC after `0x0601A94A`.
inline constexpr uint32_t P52_3_ADDR_06086240      = 0x06086240u; ///< Script/callback table in `0x0606586C`.

inline constexpr uint32_t P52_3_RET_06066DE2       = 0x06066DE2u; ///< Return PC after `0x0600B1E6` in `0x06066DCC`.
inline constexpr uint32_t P52_3_ADDR_060862B8      = 0x060862B8u; ///< Script/callback table in `0x06066DCC`.

inline constexpr uint32_t P52_3_FUNC_0606B4F8      = 0x0606B4F8u; ///< Sub-check in `0x0606B676`.
inline constexpr uint32_t P52_3_RET_0606B69E       = 0x0606B69Eu; ///< Return PC after `0x0606B4F8`.
inline constexpr uint32_t P52_3_FUNC_06018250      = 0x06018250u; ///< Condition check in `0x0606B676`.
inline constexpr uint32_t P52_3_RET_0606B6AC       = 0x0606B6ACu; ///< Return PC after `0x06018250`.
inline constexpr uint32_t P52_3_ADDR_06086484      = 0x06086484u; ///< Script/callback table in `0x0606B676`.

// --- 0x0607F550 / 0x0607F5EA / 0x0607F6DE: GFS/CD queue helpers ---
inline constexpr uint32_t P52_3_PTR_06088648       = 0x06088648u; ///< Global CD/GFS queue manager pointer.
inline constexpr uint32_t P52_3_FUNC_0607FFF4      = 0x0607FFF4u; ///< Queue submit helper 1 (`0x0607F550`).
inline constexpr uint32_t P52_3_RET_0607F59A       = 0x0607F59Au; ///< Return PC after `0x0607FFF4`.
inline constexpr uint32_t P52_3_FUNC_06080084      = 0x06080084u; ///< Queue submit helper 2 (`0x0607F5EA`).
inline constexpr uint32_t P52_3_RET_0607F630       = 0x0607F630u; ///< Return PC after `0x06080084`.
inline constexpr uint32_t P52_3_FUNC_0607F664      = 0x0607F664u; ///< Status query in `0x0607F6DE`.
inline constexpr uint32_t P52_3_RET_0607F6FC       = 0x0607F6FCu; ///< Return PC after `0x0607F664`.
inline constexpr uint32_t P52_3_FUNC_060814DE      = 0x060814DEu; ///< Sub-handler in `0x0607F6DE`.
inline constexpr uint32_t P52_3_RET_0607F742       = 0x0607F742u; ///< Return PC after `0x060814DE`.

} // namespace thor::game
