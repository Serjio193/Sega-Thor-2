#pragma once
/**
 * @file p73_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P73 Packet-2 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0607E894`, `0x002E7948`, `0x0606D3B8`, `0x0603B44C`, `0x002EAD24`,
 * `0x06022E26`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P73_2_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P73_2_OFF_OBJ_FIELD34    = 0x34u; ///< 32-bit field (`+52`).
inline constexpr uint32_t P73_2_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P73_2_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P73_2_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P73_2_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P73_2_OFF_OBJ_STATE76    = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P73_2_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P73_2_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit level/step (`+97`).
inline constexpr uint32_t P73_2_OFF_OBJ_BYTE62     = 0x62u; ///< 8-bit cooldown (`+98`).
inline constexpr uint32_t P73_2_OFF_OBJ_BYTE64     = 0x64u; ///< 8-bit guard2 (`+100`).
inline constexpr uint32_t P73_2_OFF_OBJ_BYTE66     = 0x66u; ///< 8-bit hit flags (`+102`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD68     = 0x68u; ///< 16-bit damage (`+104`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit HP (`+114`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit max HP (`+116`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P73_2_OFF_OBJ_WORD8A     = 0x8Au; ///< 16-bit hit mask (`+138`).
inline constexpr uint32_t P73_2_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P73_2_FUNC_002E73FC      = 0x002E73FCu; ///< TH2_LOW UI helper.
inline constexpr uint32_t P73_2_FUNC_002E7AB8      = 0x002E7AB8u; ///< TH2_LOW cursor draw.
inline constexpr uint32_t P73_2_FUNC_002EA75C      = 0x002EA75Cu; ///< TH2_LOW save slot check.
inline constexpr uint32_t P73_2_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale.
inline constexpr uint32_t P73_2_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P73_2_FUNC_06013924      = 0x06013924u; ///< SFX/anim trigger.
inline constexpr uint32_t P73_2_FUNC_06018460      = 0x06018460u; ///< Pickup/trigger helper.
inline constexpr uint32_t P73_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P73_2_FUNC_06022B56      = 0x06022B56u; ///< Tail pickup (`0x06022E26`).
inline constexpr uint32_t P73_2_FUNC_0603B400      = 0x0603B400u; ///< Sub-helper 1 (`0x0603B44C`).
inline constexpr uint32_t P73_2_FUNC_0603B434      = 0x0603B434u; ///< Sub-helper 2 (`0x0603B44C`).
inline constexpr uint32_t P73_2_FUNC_0606BEAC      = 0x0606BEACu; ///< 2D distance query.
inline constexpr uint32_t P73_2_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle query.
inline constexpr uint32_t P73_2_FUNC_0606DA44      = 0x0606DA44u; ///< Sub-anim (`0x0606D3B8`).
inline constexpr uint32_t P73_2_FUNC_06077948      = 0x06077948u; ///< Sin/cos Y lookup.
inline constexpr uint32_t P73_2_FUNC_06077988      = 0x06077988u; ///< Sin/cos X lookup.
inline constexpr uint32_t P73_2_FUNC_0607E6B4      = 0x0607E6B4u; ///< Ring buf read (`0x0607E894`).
inline constexpr uint32_t P73_2_FUNC_0607EAE0      = 0x0607EAE0u; ///< Stream avail (`0x0607E894`).
inline constexpr uint32_t P73_2_FUNC_0607EBF0      = 0x0607EBF0u; ///< Ring buf query (`0x0607E894`).

/// @brief Portable packed timestamp helper for `0x002EAD24` save-slot comparison.
[[nodiscard]] constexpr uint32_t p73_2_pack_ymd(uint8_t b9, uint8_t b10, uint8_t b11, uint8_t b12) noexcept {
    return (static_cast<uint32_t>(b9) << 24)
        + (static_cast<uint32_t>(b10) << 16)
        + (static_cast<uint32_t>(b11) << 8)
        + static_cast<uint32_t>(b12);
}

} // namespace thor::game
