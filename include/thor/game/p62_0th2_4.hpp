#pragma once
/**
 * @file p62_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P62 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600CDF6`, `0x0601A1DC`, `0x0601F112`, `0x0603112E`, `0x06033F58`,
 * `0x06041EC4`, `0x06046DFA`, `0x06057284`, `0x0605EC70`, `0x0606D8AA`,
 * `0x0606DEE6`, `0x0606F124`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P62_4_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P62_4_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P62_4_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P62_4_OFF_OBJ_Z_POS      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P62_4_OFF_OBJ_BOX_X0     = 0x1Fu; ///< Signed 8-bit X min offset (`+31`).
inline constexpr uint32_t P62_4_OFF_OBJ_BOX_X1     = 0x20u; ///< Signed 8-bit X max offset (`+32`).
inline constexpr uint32_t P62_4_OFF_OBJ_BOX_Y0     = 0x21u; ///< Signed 8-bit Y min offset (`+33`).
inline constexpr uint32_t P62_4_OFF_OBJ_BOX_Y1     = 0x22u; ///< Signed 8-bit Y max offset (`+34`).
inline constexpr uint32_t P62_4_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P62_4_OFF_OBJ_ACC_Z      = 0x34u; ///< 32-bit Z acc (`+52`).
inline constexpr uint32_t P62_4_OFF_OBJ_ACC_X      = 0x38u; ///< 32-bit X acc (`+56`).
inline constexpr uint32_t P62_4_OFF_OBJ_ACC_Y      = 0x3Cu; ///< 32-bit Y acc (`+60`).
inline constexpr uint32_t P62_4_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P62_4_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P62_4_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P62_4_OFF_OBJ_BYTE62     = 0x62u; ///< 8-bit step (`+98`).
inline constexpr uint32_t P62_4_OFF_OBJ_BYTE66     = 0x66u; ///< 8-bit event flags (`+102`).
inline constexpr uint32_t P62_4_OFF_OBJ_WORD68     = 0x68u; ///< 16-bit field (`+104`).
inline constexpr uint32_t P62_4_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P62_4_OFF_OBJ_LONGB8     = 0xB8u; ///< 32-bit flags (`+184`).
inline constexpr uint32_t P62_4_OFF_OBJ_LONGC8     = 0xC8u; ///< 32-bit ptr/flag (`+200`).
inline constexpr uint32_t P62_4_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P62_4_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P62_4_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P62_4_FUNC_06018DB4      = 0x06018DB4u; ///< Proximity/box check.
inline constexpr uint32_t P62_4_FUNC_06019344      = 0x06019344u; ///< Allocator/timer helper.
inline constexpr uint32_t P62_4_FUNC_060193A6      = 0x060193A6u; ///< Release/check helper.
inline constexpr uint32_t P62_4_FUNC_0601980E      = 0x0601980Eu; ///< Sub-struct action helper.
inline constexpr uint32_t P62_4_FUNC_0601A250      = 0x0601A250u; ///< Update helper (`0x0603112E`).
inline constexpr uint32_t P62_4_FUNC_0601B792      = 0x0601B792u; ///< 3D vector/trig helper.
inline constexpr uint32_t P62_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P62_4_FUNC_0601C558      = 0x0601C558u; ///< Gauge/bar draw helper.
inline constexpr uint32_t P62_4_FUNC_0601F00C      = 0x0601F00Cu; ///< Tail box helper (`0x0601F112`).
inline constexpr uint32_t P62_4_FUNC_06046506      = 0x06046506u; ///< Range/flag check (`0x06046DFA`).
inline constexpr uint32_t P62_4_FUNC_0606F056      = 0x0606F056u; ///< Fallback helper (`0x0606F124`).

inline constexpr uint32_t P62_4_TBL_060859A0       = 0x060859A0u; ///< State table (`0x06041EC4`).
inline constexpr uint32_t P62_4_TBL_06085A70       = 0x06085A70u; ///< State table (`0x06046DFA`).
inline constexpr uint32_t P62_4_TBL_06086408       = 0x06086408u; ///< State table (`0x0606DEE6`).
inline constexpr uint32_t P62_4_ADDR_06088D14      = 0x06088D14u; ///< Target actor array (`0x06033F58`).
inline constexpr uint32_t P62_4_ADDR_060954DC      = 0x060954DCu; ///< Slot array (`0x0601A1DC`).
inline constexpr uint32_t P62_4_ADDR_060958DC      = 0x060958DCu; ///< Free-run table (`0x0601A1DC`).

/// @brief Arithmetic right-shift by 8 bits matching 8x SH-2 `shar` (`0x06057284`).
constexpr int32_t p62_4_shar8(uint32_t val) noexcept {
    return static_cast<int32_t>(val) >> 8;
}

/// @brief Pack 4-bit frame index and 4-bit delay into packed anim state byte (`0x0600CDF6`).
constexpr uint8_t p62_4_pack_anim_state(uint8_t idx, uint8_t delay) noexcept {
    return static_cast<uint8_t>(((idx & 0x0Fu) << 4) | (delay & 0x0Fu));
}

} // namespace thor::game
