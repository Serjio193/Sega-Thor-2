#pragma once
/**
 * @file p65_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P65 Packet-5 helpers and constants (11 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06018326`, `0x060225F2`, `0x0602A110`, `0x0602CA1C`, `0x0602E6B8`,
 * `0x0604B78E`, `0x06050DB6`, `0x06053148`, `0x0605AB2E`, `0x0605C550`, `0x0605F7AC`.
 * Excluded: `0x06035CDE` (mid-function epilogue fragment; unbalanced stack, reads unpushed `r14`).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P65_5_OFF_OBJ_FLAGS5     = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P65_5_OFF_OBJ_FLAGS6     = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P65_5_OFF_OBJ_FLAGS7     = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P65_5_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P65_5_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P65_5_OFF_OBJ_POS_Z      = 0x18u;       ///< 16/32-bit Z (`+24`).
inline constexpr uint32_t P65_5_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P65_5_OFF_OBJ_HALF_W     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P65_5_OFF_OBJ_HALF_H     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P65_5_OFF_OBJ_Z_SHADOW   = 0x2Au;       ///< 16-bit Z shadow (`+42`).
inline constexpr uint32_t P65_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P65_5_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P65_5_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P65_5_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P65_5_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P65_5_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P65_5_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P65_5_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P65_5_OFF_OBJ_WORD56     = 0x56u;       ///< 16-bit field (`+86`).
inline constexpr uint32_t P65_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P65_5_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P65_5_OFF_OBJ_DIR        = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P65_5_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P65_5_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P65_5_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`).
inline constexpr uint32_t P65_5_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P65_5_OFF_OBJ_TIMER      = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P65_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P65_5_FUNC_0600406C      = 0x0600406Cu; ///< Scale/mul helper.
inline constexpr uint32_t P65_5_FUNC_06004076      = 0x06004076u; ///< Scale/mul helper B.
inline constexpr uint32_t P65_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P65_5_FUNC_0600B204      = 0x0600B204u; ///< Anim/sprite helper.
inline constexpr uint32_t P65_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object init/refresh.
inline constexpr uint32_t P65_5_FUNC_0600E1E4      = 0x0600E1E4u; ///< Floor Z query.
inline constexpr uint32_t P65_5_FUNC_0600E380      = 0x0600E380u; ///< Motion step helper.
inline constexpr uint32_t P65_5_FUNC_060138C0      = 0x060138C0u; ///< Effect slot alloc.
inline constexpr uint32_t P65_5_FUNC_06013924      = 0x06013924u; ///< Effect/sound trigger.
inline constexpr uint32_t P65_5_FUNC_06013A86      = 0x06013A86u; ///< Particle/projectile spawn.
inline constexpr uint32_t P65_5_FUNC_06018460      = 0x06018460u; ///< Facing/state helper.
inline constexpr uint32_t P65_5_FUNC_06018AE0      = 0x06018AE0u; ///< Actor state helper.
inline constexpr uint32_t P65_5_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P65_5_FUNC_06019386      = 0x06019386u; ///< Object link/init.
inline constexpr uint32_t P65_5_FUNC_06019A34      = 0x06019A34u; ///< Sprite/model setup.
inline constexpr uint32_t P65_5_FUNC_0601A28C      = 0x0601A28Cu; ///< Angle step toward target.
inline constexpr uint32_t P65_5_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target angle query.
inline constexpr uint32_t P65_5_FUNC_0601B792      = 0x0601B792u; ///< 3D offset from angles.
inline constexpr uint32_t P65_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P65_5_FUNC_0601CA9E      = 0x0601CA9Eu; ///< Projectile/effect spawn.
inline constexpr uint32_t P65_5_FUNC_06021934      = 0x06021934u; ///< Tail target (`0x060225F2`).
inline constexpr uint32_t P65_5_FUNC_0602B678      = 0x0602B678u; ///< Pre-check (`0x0602CA1C`).
inline constexpr uint32_t P65_5_FUNC_0602BE78      = 0x0602BE78u; ///< Tail target (`0x0602CA1C`).
inline constexpr uint32_t P65_5_FUNC_0602D990      = 0x0602D990u; ///< Tail target (`0x0602E6B8`).
inline constexpr uint32_t P65_5_FUNC_060611D6      = 0x060611D6u; ///< Sub-action (`0x0605F7AC`).
inline constexpr uint32_t P65_5_FUNC_0606DF28      = 0x0606DF28u; ///< Struct copy (r2->r1, r0 bytes).
inline constexpr uint32_t P65_5_FUNC_06077948      = 0x06077948u; ///< Fixed-point sin(angle).
inline constexpr uint32_t P65_5_FUNC_06077988      = 0x06077988u; ///< Fixed-point cos(angle).

inline constexpr uint32_t P65_5_TBL_060854A0       = 0x060854A0u; ///< Dir offset X table (`0x0602CA1C`).
inline constexpr uint32_t P65_5_TBL_060854A4       = 0x060854A4u; ///< Dir offset Y table (`0x0602CA1C`).
inline constexpr uint32_t P65_5_TBL_06085E34       = 0x06085E34u; ///< State table (`0x06050DB6`).
inline constexpr uint32_t P65_5_ADDR_06088B0A      = 0x06088B0Au; ///< Frame/tick counter word.
inline constexpr uint32_t P65_5_ADDR_06088B0F      = 0x06088B0Fu; ///< Global byte (`0x0604B78E`).
inline constexpr uint32_t P65_5_ARR_06089278       = 0x06089278u; ///< Object array (`stride 0x114`).
inline constexpr uint32_t P65_5_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Velocity step/clamp used by `0x0605C550` (`+0x3C00` / `-0x3C00` with wrap-clamp).
constexpr int32_t p65_5_clamp_vel(int32_t vel, bool positive) noexcept {
    if (positive) {
        vel += 0x3C00;
        return (vel > 0x0001F000) ? 0x00049000 : vel;
    }
    vel -= 0x3C00;
    return (vel < -0x0001F000) ? -0x00049000 : vel;
}

/// @brief Step angle by +/-60 deg (`0x003C0000`) around `0x00B40000`..`0x01680000` (`0x0605F7AC`).
constexpr int32_t p65_5_step_angle_60deg(int32_t base_ang, uint32_t prng) noexcept {
    constexpr int32_t k180 = 0x00B40000;
    constexpr int32_t k360 = 0x01680000;
    constexpr int32_t k60  = 0x003C0000;
    int32_t ang = base_ang + k180;
    if ((prng & 1u) == 1u) {
        ang -= k60;
        if (ang < 0) {
            ang += k360;
        }
    } else {
        ang += k60;
        if (ang > k360) {
            ang -= k360;
        }
    }
    return ang - k180;
}

/// @brief Shift 16-bit X/Y position by `2 * half_extents` along facing direction `0..3` (`0x0602E6B8`).
constexpr void p65_5_shift_pos_by_dir(
    int8_t dir, int16_t& x, int16_t& y, int16_t hw, int16_t hh) noexcept {
    switch (dir) {
        case 0: y = static_cast<int16_t>(y - (hh << 1)); break;
        case 1: x = static_cast<int16_t>(x + (hw << 1)); break;
        case 2: y = static_cast<int16_t>(y + (hh << 1)); break;
        case 3: x = static_cast<int16_t>(x - (hw << 1)); break;
        default: break;
    }
}

} // namespace thor::game
