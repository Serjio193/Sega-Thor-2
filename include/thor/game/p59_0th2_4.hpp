#pragma once
/**
 * @file p59_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P59 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E547C`, `0x002E74D8`, `0x06006F60`, `0x06028900`, `0x06038164`,
 * `0x0603F3EC`, `0x06047AB8`, `0x060483B4`, `0x0604D520`, `0x0605CFD4`,
 * `0x0605F89C`, `0x060637A8`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P59_4_OFF_OBJ_BYTE5     = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P59_4_OFF_OBJ_FLAGS     = 0x08u; ///< 32-bit state flags (`+8`).
inline constexpr uint32_t P59_4_OFF_OBJ_POS_X     = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P59_4_OFF_OBJ_POS_Y     = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P59_4_OFF_OBJ_BYTE1E    = 0x1Eu; ///< 8-bit field (`+30`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD26    = 0x26u; ///< 16-bit field (`+38`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD28    = 0x28u; ///< 16-bit field (`+40`).
inline constexpr uint32_t P59_4_OFF_OBJ_VEL_Z     = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P59_4_OFF_OBJ_VEL_Z2    = 0x34u; ///< 32-bit Z2 vel (`+52`).
inline constexpr uint32_t P59_4_OFF_OBJ_POS_FX    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P59_4_OFF_OBJ_POS_FY    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P59_4_OFF_OBJ_VEL_X     = 0x40u; ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P59_4_OFF_OBJ_VEL_Y     = 0x44u; ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD4C    = 0x4Cu; ///< 16-bit anim/state (`+76`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD52    = 0x52u; ///< 16-bit type/state (`+82`).
inline constexpr uint32_t P59_4_OFF_OBJ_DIR       = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P59_4_OFF_OBJ_BYTE61    = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P59_4_OFF_OBJ_BYTE64    = 0x64u; ///< 8-bit status (`+100`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD76    = 0x76u; ///< 16-bit field (`+118`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD7E    = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD80    = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P59_4_OFF_OBJ_WORD8A    = 0x8Au; ///< 16-bit field (`+138`).
inline constexpr uint32_t P59_4_OFF_SUBSTRUCT_D4  = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P59_4_FUNC_002E7740     = 0x002E7740u; ///< Alloc digit sprite (`0x002E74D8`).
inline constexpr uint32_t P59_4_FUNC_002E776C     = 0x002E776Cu; ///< Set digit tile (`0x002E74D8`).
inline constexpr uint32_t P59_4_FUNC_0600406C     = 0x0600406Cu; ///< Param lookup (`0x0603F3EC`).
inline constexpr uint32_t P59_4_FUNC_06009F44     = 0x06009F44u; ///< PRNG helper (`0x0605F89C`).
inline constexpr uint32_t P59_4_FUNC_0600B1E6     = 0x0600B1E6u; ///< Anim/state init (`0x060637A8`).
inline constexpr uint32_t P59_4_FUNC_0600B204     = 0x0600B204u; ///< Sub-anim init (`0x06028900`).
inline constexpr uint32_t P59_4_FUNC_0600E380     = 0x0600E380u; ///< Step helper (`0x06047AB8`, `0x060483B4`).
inline constexpr uint32_t P59_4_FUNC_0600E384     = 0x0600E384u; ///< Callback step (`0x0605CFD4`, `0x060637A8`).
inline constexpr uint32_t P59_4_FUNC_06013924     = 0x06013924u; ///< Effect/SFX (`0x06047AB8`, `0x0605CFD4`).
inline constexpr uint32_t P59_4_FUNC_06014D08     = 0x06014D08u; ///< Screen/scroll sync (`0x06006F60`).
inline constexpr uint32_t P59_4_FUNC_06018AE0     = 0x06018AE0u; ///< Target/face helper (`0x0605F89C`).
inline constexpr uint32_t P59_4_FUNC_06019386     = 0x06019386u; ///< Spawn link (`0x06028900`).
inline constexpr uint32_t P59_4_FUNC_060193CC     = 0x060193CCu; ///< Angle-to-dir4 (`0x0605F89C`).
inline constexpr uint32_t P59_4_FUNC_06019492     = 0x06019492u; ///< Probe check (`0x0603F3EC`).
inline constexpr uint32_t P59_4_FUNC_0601980E     = 0x0601980Eu; ///< Projectile launch (`0x06028900`).
inline constexpr uint32_t P59_4_FUNC_06019A34     = 0x06019A34u; ///< Projectile init (`0x06028900`).
inline constexpr uint32_t P59_4_FUNC_0601A4C6     = 0x0601A4C6u; ///< Target search (`0x06047AB8`).
inline constexpr uint32_t P59_4_FUNC_0601B1BA     = 0x0601B1BAu; ///< Dir-to-frame (`0x06038164`).
inline constexpr uint32_t P59_4_FUNC_0601B1E8     = 0x0601B1E8u; ///< Range/LOS check (`0x0603F3EC`).
inline constexpr uint32_t P59_4_FUNC_0601B44C     = 0x0601B44Cu; ///< Atan2 angle (`0x0604D520`).
inline constexpr uint32_t P59_4_FUNC_0601B5C6     = 0x0601B5C6u; ///< Turn step (`0x06038164`).
inline constexpr uint32_t P59_4_FUNC_0601B6EC     = 0x0601B6ECu; ///< Knockback vel (`0x0604D520`).
inline constexpr uint32_t P59_4_FUNC_0601BF98     = 0x0601BF98u; ///< State transition (`0x06038164`, `0x0603F3EC`).
inline constexpr uint32_t P59_4_FUNC_06037F8C     = 0x06037F8Cu; ///< Sub-check (`0x06038164`).
inline constexpr uint32_t P59_4_FUNC_06048608     = 0x06048608u; ///< Sub-tick (`0x060483B4`).
inline constexpr uint32_t P59_4_FUNC_0605D9A6     = 0x0605D9A6u; ///< Sub-tick (`0x0605CFD4`).
inline constexpr uint32_t P59_4_FUNC_06061352     = 0x06061352u; ///< Pre-check (`0x060637A8`).
inline constexpr uint32_t P59_4_FUNC_0606373C     = 0x0606373Cu; ///< Sub-tick (`0x060637A8`).
inline constexpr uint32_t P59_4_FUNC_06063D7A     = 0x06063D7Au; ///< Hit/step check (`0x060637A8`).
inline constexpr uint32_t P59_4_FUNC_0606BEAC     = 0x0606BEACu; ///< Distance check (`0x06047AB8`).
inline constexpr uint32_t P59_4_FUNC_0606DD04     = 0x0606DD04u; ///< Unsigned div (`0x002E74D8`).
inline constexpr uint32_t P59_4_FUNC_06077948     = 0x06077948u; ///< Sin 16.16 (`0x060483B4`, `0x0605CFD4`, `0x0605F89C`).
inline constexpr uint32_t P59_4_FUNC_06077988     = 0x06077988u; ///< Cos 16.16 (`0x060483B4`, `0x0605CFD4`, `0x0605F89C`).

inline constexpr uint32_t P59_4_ADDR_VDP1_TILE    = 0x25C30000u; ///< Tile pattern base (`0x002E547C`).
inline constexpr uint32_t P59_4_ADDR_VDP2_DST     = 0x25E18020u; ///< VDP2 scroll dst (`0x06006F60`).
inline constexpr uint32_t P59_4_ADDR_VDP2_SRC     = 0x25E18420u; ///< VDP2 scroll src (`0x06006F60`).
inline constexpr uint32_t P59_4_ADDR_002EDD88     = 0x002EDD88u; ///< Projectile sprite (`0x06028900`).
inline constexpr uint32_t P59_4_ADDR_002FD554     = 0x002FD554u; ///< Projectile anim (`0x06028900`).
inline constexpr uint32_t P59_4_CB_0605CD0C       = 0x0605CD0Cu; ///< Callback (`0x0605CFD4`).
inline constexpr uint32_t P59_4_CB_06063874       = 0x06063874u; ///< Callback (`0x060637A8`).
inline constexpr uint32_t P59_4_TBL_0608585C      = 0x0608585Cu; ///< State table (`0x06038164`).
inline constexpr uint32_t P59_4_TBL_060859F0      = 0x060859F0u; ///< State table (`0x0603F3EC`).
inline constexpr uint32_t P59_4_ADDR_06088B0A     = 0x06088B0Au; ///< Frame counter (`0x0605CFD4`).
inline constexpr uint32_t P59_4_ADDR_060917BE     = 0x060917BEu; ///< Flag byte (`0x06028900`).
inline constexpr uint32_t P59_4_ADDR_06093206     = 0x06093206u; ///< Scroll counter (`0x06006F60`).
inline constexpr uint32_t P59_4_ADDR_06093207     = 0x06093207u; ///< VBlank skip flag (`0x06006F60`).
inline constexpr uint32_t P59_4_ADDR_06093208     = 0x06093208u; ///< Sync state byte (`0x06006F60`).
inline constexpr uint32_t P59_4_ADDR_06096514     = 0x06096514u; ///< VBlank tick (`0x06006F60`).
inline constexpr uint32_t P59_4_ADDR_06096A30     = 0x06096A30u; ///< Pad/sync word (`0x06006F60`).

/// @brief Pack 2 MSB-first bits from `bits` at `pair_idx` (0..7) into a 4bpp byte (`0x002E547C`).
constexpr uint8_t p59_4_pack_1bpp_pair(uint16_t bits, int pair_idx, uint8_t fg) noexcept {
    const uint16_t shifted = static_cast<uint16_t>(bits << (pair_idx * 2));
    const uint32_t hi = ((shifted & 0x8000u) != 0u) ? (static_cast<uint32_t>(fg) << 4) : 0u;
    const uint32_t lo = ((shifted & 0x4000u) != 0u) ? static_cast<uint32_t>(fg) : 0u;
    return static_cast<uint8_t>(hi | lo);
}

/// @brief Scale signed fixed-point value by `mul` and arithmetic-shift right by 4.
constexpr int32_t p59_4_vel_scale_shr4(int32_t v, int32_t mul) noexcept {
    return static_cast<int32_t>(static_cast<uint32_t>(v) * static_cast<uint32_t>(mul)) >> 4;
}

/// @brief Advance 16.16 signed angle in `[-180, +180]` deg by `delta`, wrapping at `+180` (`0x060483B4`).
constexpr int32_t p59_4_wrap_angle_16_16(int32_t cur, int32_t delta) noexcept {
    constexpr int32_t kHalfTurn = 0x00B40000;
    constexpr int32_t kFullTurn = 0x01680000;
    int32_t a = cur + kHalfTurn + delta;
    if (a > kFullTurn) {
        a -= kFullTurn;
    }
    return a - kHalfTurn;
}

/// @brief Compute knockback Z velocity from `(vx, vy)` if `(abs(vx)+abs(vy))>>2` has non-zero high word (`0x0604D520`).
constexpr bool p59_4_knockback_z_vel(int32_t vx, int32_t vy, uint32_t& out_vel) noexcept {
    const int32_t ax = (vx >= 0) ? vx : static_cast<int32_t>(0u - static_cast<uint32_t>(vx));
    const int32_t ay = (vy >= 0) ? vy : static_cast<int32_t>(0u - static_cast<uint32_t>(vy));
    const int32_t avg = (ax + ay) >> 2;
    if (static_cast<int16_t>(static_cast<uint32_t>(avg) >> 16) == 0) {
        return false;
    }
    out_vel = static_cast<uint32_t>(avg + 0x0004A000);
    return true;
}

} // namespace thor::game
