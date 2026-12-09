#pragma once
/**
 * @file p65_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P65 Packet-1 helpers and constants (10 wired, 2 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Wired: `0x060106A4`, `0x0601D11E`, `0x0601FE6C`, `0x0602C9CE`, `0x0604168A`,
 * `0x06047928`, `0x0604A5B6`, `0x0606B996`, `0x0606BD30`, `0x0606DC20`.
 * Excluded (unbalanced/unpushed `r8..r14`): `0x06034C4E`, `0x002E2122`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P65_1_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P65_1_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P65_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P65_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P65_1_OFF_OBJ_BYTE1C     = 0x1Cu;       ///< 8-bit flags (`+28`).
inline constexpr uint32_t P65_1_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P65_1_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P65_1_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P65_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P65_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P65_1_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit mode (`+98`).
inline constexpr uint32_t P65_1_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit flags (`+102`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD68     = 0x68u;       ///< 16-bit value (`+104`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P65_1_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P65_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P65_1_FUNC_0600406C      = 0x0600406Cu; ///< Signed mul/scale helper.
inline constexpr uint32_t P65_1_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale helper.
inline constexpr uint32_t P65_1_FUNC_0600B204      = 0x0600B204u; ///< State/action helper.
inline constexpr uint32_t P65_1_FUNC_0600E380      = 0x0600E380u; ///< Step/action helper.
inline constexpr uint32_t P65_1_FUNC_0601045C      = 0x0601045Cu; ///< Projectile/effect spawn.
inline constexpr uint32_t P65_1_FUNC_06010BC2      = 0x06010BC2u; ///< Cleanup helper.
inline constexpr uint32_t P65_1_FUNC_06013924      = 0x06013924u; ///< Effect/sound helper.
inline constexpr uint32_t P65_1_FUNC_06013A86      = 0x06013A86u; ///< Spawn init helper A.
inline constexpr uint32_t P65_1_FUNC_06013B60      = 0x06013B60u; ///< Spawn init helper B.
inline constexpr uint32_t P65_1_FUNC_06018460      = 0x06018460u; ///< Pre-tail helper.
inline constexpr uint32_t P65_1_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P65_1_FUNC_0601936A      = 0x0601936Au; ///< Slot alloc/query.
inline constexpr uint32_t P65_1_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target query.
inline constexpr uint32_t P65_1_FUNC_0601D210      = 0x0601D210u; ///< Tile/entry apply helper.
inline constexpr uint32_t P65_1_FUNC_0601F514      = 0x0601F514u; ///< Tail target (`0x0601FE6C`).
inline constexpr uint32_t P65_1_FUNC_06020FF6      = 0x06020FF6u; ///< Sub-spawn helper.
inline constexpr uint32_t P65_1_FUNC_0602BE78      = 0x0602BE78u; ///< Tail target (`0x0602C9CE`).
inline constexpr uint32_t P65_1_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check.
inline constexpr uint32_t P65_1_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle helper.
inline constexpr uint32_t P65_1_FUNC_0606DD04      = 0x0606DD04u; ///< Division helper (`r1 / r0`).
inline constexpr uint32_t P65_1_FUNC_06077948      = 0x06077948u; ///< Sin/cos helper A.
inline constexpr uint32_t P65_1_FUNC_06077988      = 0x06077988u; ///< Sin/cos helper B.

inline constexpr uint32_t P65_1_TBL_06082476       = 0x06082476u; ///< Pos offset X table.
inline constexpr uint32_t P65_1_TBL_06082478       = 0x06082478u; ///< Pos offset Y table.
inline constexpr uint32_t P65_1_TBL_06082486       = 0x06082486u; ///< Vel offset X table.
inline constexpr uint32_t P65_1_TBL_06082487       = 0x06082487u; ///< Vel offset Y table.
inline constexpr uint32_t P65_1_TBL_06082B34       = 0x06082B34u; ///< Spawn pos X table A.
inline constexpr uint32_t P65_1_TBL_06082B36       = 0x06082B36u; ///< Spawn pos Y table A.
inline constexpr uint32_t P65_1_TBL_06082B44       = 0x06082B44u; ///< Spawn vel X table A.
inline constexpr uint32_t P65_1_TBL_06082B45       = 0x06082B45u; ///< Spawn vel Y table A.
inline constexpr uint32_t P65_1_TBL_06082B4C       = 0x06082B4Cu; ///< Spawn pos X table B.
inline constexpr uint32_t P65_1_TBL_06082B4E       = 0x06082B4Eu; ///< Spawn pos Y table B.
inline constexpr uint32_t P65_1_TBL_06082B5C       = 0x06082B5Cu; ///< Spawn vel X table B.
inline constexpr uint32_t P65_1_TBL_06082B5D       = 0x06082B5Du; ///< Spawn vel Y table B.
inline constexpr uint32_t P65_1_ADDR_06088705      = 0x06088705u; ///< Global Z offset byte.
inline constexpr uint32_t P65_1_ADDR_060889BE      = 0x060889BEu; ///< Global scale word.
inline constexpr uint32_t P65_1_ARR_06089278       = 0x06089278u; ///< Actor array (43 * 0x114).
inline constexpr uint32_t P65_1_ADDR_060917C2      = 0x060917C2u; ///< Global flag byte.
inline constexpr uint32_t P65_1_ADDR_06094F48      = 0x06094F48u; ///< Global state ptr.

/// @brief Compute scaled offset `(base - 4 * param)` for `0x0604168A`.
constexpr int32_t p65_1_scaled_param(int32_t base, uint8_t param) noexcept {
    return base - (static_cast<int32_t>(param) << 2);
}

/// @brief Wrap angle > 180 degrees into `[-179, 180]` and shift to 16.16 fixed-point (`0x0606DC20`).
constexpr uint32_t p65_1_wrap_angle_fx16(int16_t angle) noexcept {
    const int16_t wrapped = (angle > 180) ? static_cast<int16_t>(angle - 360) : angle;
    return static_cast<uint32_t>(static_cast<uint16_t>(wrapped)) << 16;
}

} // namespace thor::game
