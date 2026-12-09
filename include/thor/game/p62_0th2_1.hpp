#pragma once
/**
 * @file p62_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P62 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602E2D4`, `0x0602F6FE`, `0x0602F804`, `0x060469C4`, `0x06046A38`,
 * `0x06052C1E` (excluded), `0x0605CD1A`, `0x0605D4EA`, `0x0605E50A`,
 * `0x060619A6`, `0x06066C0A`, `0x0606D2CC`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P62_1_OFF_OBJ_POS_X      = 0x10u;       ///< 32-bit X (`+16`).
inline constexpr uint32_t P62_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 32-bit Y (`+20`).
inline constexpr uint32_t P62_1_OFF_OBJ_LONG48     = 0x48u;       ///< 32-bit field (`+72`).
inline constexpr uint32_t P62_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P62_1_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P62_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing/flags (`+92`).
inline constexpr uint32_t P62_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P62_1_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit step/timer (`+98`).
inline constexpr uint32_t P62_1_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit event flags (`+102`).
inline constexpr uint32_t P62_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P62_1_OFF_OBJ_PTR_C8     = 0xC8u;       ///< 32-bit pointer (`+200`).
inline constexpr uint32_t P62_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P62_1_OFF_SUB_BYTE04     = 0x04u;       ///< Sub-struct flags (`+4`).
inline constexpr uint32_t P62_1_OFF_SUB_WORD0E     = 0x0Eu;       ///< Sub-struct word (`+14`).
inline constexpr uint32_t P62_1_OFF_SUB_WORD12     = 0x12u;       ///< Sub-struct word (`+18`).
inline constexpr uint32_t P62_1_OFF_SUB_BYTE_DF    = 0xDFu;       ///< Target sub-byte (`+223`).

// --- Target function & global addresses ---
inline constexpr uint32_t P62_1_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object setup (`0x06066C0A`).
inline constexpr uint32_t P62_1_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P62_1_FUNC_060182CA      = 0x060182CAu; ///< Projection helper (`0x0605E50A`).
inline constexpr uint32_t P62_1_FUNC_06018AE0      = 0x06018AE0u; ///< State/anim helper (`0x0602F6FE`).
inline constexpr uint32_t P62_1_FUNC_06018F74      = 0x06018F74u; ///< Probe/check (`0x0602E2D4`).
inline constexpr uint32_t P62_1_FUNC_06019344      = 0x06019344u; ///< Alloc/spawn (`0x06066C0A`).
inline constexpr uint32_t P62_1_FUNC_06019386      = 0x06019386u; ///< Link/attach (`0x06066C0A`).
inline constexpr uint32_t P62_1_FUNC_060193A6      = 0x060193A6u; ///< Sub-check (`0x0602F6FE`).
inline constexpr uint32_t P62_1_FUNC_0601980E      = 0x0601980Eu; ///< Effect/sound trigger.
inline constexpr uint32_t P62_1_FUNC_0601A28C      = 0x0601A28Cu; ///< Spawn loop helper (`0x060619A6`).
inline constexpr uint32_t P62_1_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search (`0x060619A6`).
inline constexpr uint32_t P62_1_FUNC_0601A920      = 0x0601A920u; ///< Init param (`0x06066C0A`).
inline constexpr uint32_t P62_1_FUNC_0601AA98      = 0x0601AA98u; ///< Distance/score (`0x0605CD1A`).
inline constexpr uint32_t P62_1_FUNC_0601B23A      = 0x0601B23Au; ///< Direction check.
inline constexpr uint32_t P62_1_FUNC_0601B792      = 0x0601B792u; ///< Base coord query (`0x0605E50A`).
inline constexpr uint32_t P62_1_FUNC_0601BCE4      = 0x0601BCE4u; ///< Target lookup (`0x06046A38`).
inline constexpr uint32_t P62_1_FUNC_0601BE92      = 0x0601BE92u; ///< Terrain height (`0x0605E50A`).
inline constexpr uint32_t P62_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P62_1_FUNC_0602F61E      = 0x0602F61Eu; ///< Target bind (`0x0602F804`).
inline constexpr uint32_t P62_1_FUNC_0602F866      = 0x0602F866u; ///< Slot check A (`0x0602F804`).
inline constexpr uint32_t P62_1_FUNC_0602F8C0      = 0x0602F8C0u; ///< Slot check B (`0x0602F804`).
inline constexpr uint32_t P62_1_FUNC_06046506      = 0x06046506u; ///< Range check.
inline constexpr uint32_t P62_1_FUNC_060583DA      = 0x060583DAu; ///< Sub-check A (`0x0605D4EA`).
inline constexpr uint32_t P62_1_FUNC_0605D3E0      = 0x0605D3E0u; ///< Fallback check (`0x0605CD1A`).
inline constexpr uint32_t P62_1_FUNC_0605D574      = 0x0605D574u; ///< Sub-check B (`0x0605D4EA`).
inline constexpr uint32_t P62_1_FUNC_0605D666      = 0x0605D666u; ///< Sub-check C (`0x0605D4EA`).

inline constexpr uint32_t P62_1_TBL_06085A70       = 0x06085A70u; ///< State table (`0x060469C4`/`0x06046A38`).
inline constexpr uint32_t P62_1_TBL_06085F40       = 0x06085F40u; ///< State table (`0x0605CD1A`/`0x0605D4EA`).
inline constexpr uint32_t P62_1_TBL_06086130       = 0x06086130u; ///< State table (`0x06066C0A`).
inline constexpr uint32_t P62_1_ADDR_06088D14      = 0x06088D14u; ///< Slot array base (`0x0602F804`).
inline constexpr uint32_t P62_1_ADDR_060917CC      = 0x060917CCu; ///< Global state mask (`0x0602E2D4`).
inline constexpr uint32_t P62_1_STRIDE_0114        = 0x0114u;     ///< Slot stride (`276` bytes).

/// @brief Compute `0x02D0 + (param << 5)` sub-struct offset for `0x06066C0A`.
constexpr uint16_t p62_1_sub_word0e_from_param(uint8_t param) noexcept {
    return static_cast<uint16_t>(0x02D0u + (static_cast<uint32_t>(param) << 5));
}

/// @brief Select `(state, sub_word12)` for `0x0605CD1A` when `dist > 130` or `> 65`.
constexpr bool p62_1_select_state_from_dist(int16_t dist, uint32_t& out_state, uint16_t& out_w12) noexcept {
    if (dist > 130) {
        out_state = 11u;
        out_w12 = 30u;
        return true;
    }
    if (dist > 65) {
        out_state = 15u;
        out_w12 = 40u;
        return true;
    }
    return false;
}

} // namespace thor::game
