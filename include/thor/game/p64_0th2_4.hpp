#pragma once
/**
 * @file p64_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P64 Packet-4 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06011F24`, `0x06048F00`, `0x0604BCD8`, `0x06054DB6`, `0x0605BE40`,
 * `0x060718F0`, `0x06071C20`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P64_4_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags/state (`+2`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE06     = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE07     = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P64_4_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P64_4_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P64_4_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit kind (`+30`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit Z shadow (`+42`).
inline constexpr uint32_t P64_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD34     = 0x34u;       ///< 16-bit Z32 hi (`+52`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD38     = 0x38u;       ///< 16-bit X32 hi (`+56`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD3C     = 0x3Cu;       ///< 16-bit Y32 hi (`+60`).
inline constexpr uint32_t P64_4_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P64_4_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P64_4_OFF_OBJ_COL_OR     = 0x48u;       ///< 32-bit tile OR (`+72`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit field (`+116`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P64_4_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE93     = 0x93u;       ///< 8-bit tile flag (`+147`).
inline constexpr uint32_t P64_4_OFF_OBJ_BYTE94     = 0x94u;       ///< 8-bit tile max (`+148`).
inline constexpr uint32_t P64_4_OFF_OBJ_FIELD_B0   = 0xB0u;       ///< 32-bit field (`+176`).
inline constexpr uint32_t P64_4_OFF_OBJ_FIELD_B4   = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P64_4_OFF_OBJ_COL_AND    = 0xBCu;       ///< 32-bit tile AND (`+188`).
inline constexpr uint32_t P64_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P64_4_FUNC_0600406C      = 0x0600406Cu; ///< Scale/PRNG helper.
inline constexpr uint32_t P64_4_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P64_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Sub-init (`0x06048F00`).
inline constexpr uint32_t P64_4_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object pos init.
inline constexpr uint32_t P64_4_FUNC_06013924      = 0x06013924u; ///< Sound/SFX trigger.
inline constexpr uint32_t P64_4_FUNC_06018DB4      = 0x06018DB4u; ///< Proximity/range check.
inline constexpr uint32_t P64_4_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P64_4_FUNC_06019386      = 0x06019386u; ///< Copy parent pos.
inline constexpr uint32_t P64_4_FUNC_06019A34      = 0x06019A34u; ///< Anim/sprite bind.
inline constexpr uint32_t P64_4_FUNC_0601A4C6      = 0x0601A4C6u; ///< Find target actor.
inline constexpr uint32_t P64_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P64_4_FUNC_0604BC20      = 0x0604BC20u; ///< Dash/lunge setup.
inline constexpr uint32_t P64_4_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle helper.
inline constexpr uint32_t P64_4_FUNC_0606DD04      = 0x0606DD04u; ///< Signed div (`r1 / r0`).
inline constexpr uint32_t P64_4_FUNC_0606DF28      = 0x0606DF28u; ///< Struct copy (`r2->r1`).
inline constexpr uint32_t P64_4_FUNC_06077948      = 0x06077948u; ///< Sin lookup.
inline constexpr uint32_t P64_4_FUNC_06077988      = 0x06077988u; ///< Cos lookup.

inline constexpr uint32_t P64_4_TBL_06085E34       = 0x06085E34u; ///< State table (`0x06054DB6`).
inline constexpr uint32_t P64_4_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Signed division by 2 rounded toward zero (SH-2 `cmp/gt; addc; shar`).
constexpr int32_t p64_4_div2_trunc(int32_t v) noexcept {
    return (v < 0 ? (v + 1) : v) >> 1;
}

/// @brief Wrap angle > 180 by subtracting 360 (`0x06071C20`).
constexpr int16_t p64_4_wrap_angle_180(int16_t ang) noexcept {
    return (ang > 180) ? static_cast<int16_t>(ang - 360) : ang;
}

/// @brief Compute directional burst velocity (`0x06048F00`).
constexpr int32_t p64_4_burst_speed(uint8_t param) noexcept {
    const int32_t half = (static_cast<int32_t>(param) + 1) >> 1;
    return (half + 1) * 0x7000;
}

} // namespace thor::game
