#pragma once
/**
 * @file p66_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P66 Packet-4 helpers and constants (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600A47C`, `0x06010568`, `0x0602CD14`, `0x06044F00`, `0x06048234`, `0x0605C8AC`.
 * Excluded (unbalanced prologue/epilogue or unpushed r13/r14):
 * `0x0605971A`, `0x0606BB4A`, `0x06058DB6`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P66_4_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit field (`+2`).
inline constexpr uint32_t P66_4_OFF_OBJ_BYTE05     = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P66_4_OFF_OBJ_BYTE06     = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P66_4_OFF_OBJ_BYTE07     = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P66_4_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P66_4_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P66_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD34     = 0x34u;       ///< 16-bit field (`+52`).
inline constexpr uint32_t P66_4_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P66_4_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P66_4_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P66_4_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit state/anim (`+76`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P66_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P66_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`).
inline constexpr uint32_t P66_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit HP (`+114`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit max HP (`+116`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P66_4_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P66_4_OFF_OBJ_LONG_B0    = 0xB0u;       ///< 32-bit field (`+176`).
inline constexpr uint32_t P66_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P66_4_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point scale helper.
inline constexpr uint32_t P66_4_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale helper.
inline constexpr uint32_t P66_4_FUNC_06004108      = 0x06004108u; ///< CD/DMA transfer helper.
inline constexpr uint32_t P66_4_FUNC_06004E34      = 0x06004E34u; ///< Palette/VDP setup.
inline constexpr uint32_t P66_4_FUNC_0600A17C      = 0x0600A17Cu; ///< File open (`0x0600A47C`).
inline constexpr uint32_t P66_4_FUNC_0600A1EC      = 0x0600A1ECu; ///< File read (`0x0600A47C`).
inline constexpr uint32_t P66_4_FUNC_0600A8A6      = 0x0600A8A6u; ///< Decompress/upload.
inline constexpr uint32_t P66_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Actor setup (`0x06044F00`).
inline constexpr uint32_t P66_4_FUNC_0600B204      = 0x0600B204u; ///< Anim/sound (`0x06010568`).
inline constexpr uint32_t P66_4_FUNC_0600E380      = 0x0600E380u; ///< Sub-init (`0x06048234`).
inline constexpr uint32_t P66_4_FUNC_06010094      = 0x06010094u; ///< Guard check (`0x06010568`).
inline constexpr uint32_t P66_4_FUNC_060103C2      = 0x060103C2u; ///< Sub-step (`0x06010568`).
inline constexpr uint32_t P66_4_FUNC_0601045C      = 0x0601045Cu; ///< Spawn helper (`0x06010568`).
inline constexpr uint32_t P66_4_FUNC_060138C0      = 0x060138C0u; ///< Slot alloc (`0x0602CD14`).
inline constexpr uint32_t P66_4_FUNC_06013924      = 0x06013924u; ///< SFX/trigger.
inline constexpr uint32_t P66_4_FUNC_06013A86      = 0x06013A86u; ///< Effect spawn (`0x0602CD14`).
inline constexpr uint32_t P66_4_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P66_4_FUNC_06019386      = 0x06019386u; ///< Link child object.
inline constexpr uint32_t P66_4_FUNC_06019A34      = 0x06019A34u; ///< Sprite/anim assign.
inline constexpr uint32_t P66_4_FUNC_0602B678      = 0x0602B678u; ///< Guard check (`0x0602CD14`).
inline constexpr uint32_t P66_4_FUNC_06048608      = 0x06048608u; ///< Sub-step (`0x06048234`).
inline constexpr uint32_t P66_4_FUNC_06048640      = 0x06048640u; ///< Sub-step (`0x06048234`).
inline constexpr uint32_t P66_4_FUNC_0604867A      = 0x0604867Au; ///< Sub-step (`0x06048234`).
inline constexpr uint32_t P66_4_FUNC_0606DD04      = 0x0606DD04u; ///< Integer division helper.
inline constexpr uint32_t P66_4_FUNC_06077948      = 0x06077948u; ///< Sin lookup.
inline constexpr uint32_t P66_4_FUNC_06077988      = 0x06077988u; ///< Cos lookup.
inline constexpr uint32_t P66_4_FUNC_06078498      = 0x06078498u; ///< File close/wait.
inline constexpr uint32_t P66_4_FUNC_060798B8      = 0x060798B8u; ///< CD status poll.

inline constexpr uint32_t P66_4_TBL_060821BC       = 0x060821BCu; ///< Boot file table A.
inline constexpr uint32_t P66_4_TBL_060821C4       = 0x060821C4u; ///< Boot file table B.
inline constexpr uint32_t P66_4_TBL_06082446       = 0x06082446u; ///< Spawn offset table X (state 85).
inline constexpr uint32_t P66_4_TBL_06082448       = 0x06082448u; ///< Spawn offset table Y (state 85).
inline constexpr uint32_t P66_4_TBL_06082456       = 0x06082456u; ///< Spawn offset table X (default).
inline constexpr uint32_t P66_4_TBL_06082458       = 0x06082458u; ///< Spawn offset table Y (default).
inline constexpr uint32_t P66_4_TBL_06082466       = 0x06082466u; ///< Spawn vel table X (state 85).
inline constexpr uint32_t P66_4_TBL_06082467       = 0x06082467u; ///< Spawn vel table Y (state 85).
inline constexpr uint32_t P66_4_TBL_0608246E       = 0x0608246Eu; ///< Spawn vel table X (default).
inline constexpr uint32_t P66_4_TBL_0608246F       = 0x0608246Fu; ///< Spawn vel table Y (default).
inline constexpr uint32_t P66_4_TBL_06085470       = 0x06085470u; ///< Vector table (`0x0602CD14`).
inline constexpr uint32_t P66_4_ADDR_06082E28      = 0x06082E28u; ///< CD busy flag.
inline constexpr uint32_t P66_4_ADDR_06088705      = 0x06088705u; ///< Height/Z bias byte.
inline constexpr uint32_t P66_4_ADDR_060889CC      = 0x060889CCu; ///< Palette/table buffer.
inline constexpr uint32_t P66_4_ADDR_06088B01      = 0x06088B01u; ///< Boot state byte.
inline constexpr uint32_t P66_4_ADDR_06088B0A      = 0x06088B0Au; ///< Frame counter word.
inline constexpr uint32_t P66_4_ADDR_06088D14      = 0x06088D14u; ///< Actor array base.
inline constexpr uint32_t P66_4_ADDR_06094F3C      = 0x06094F3Cu; ///< Global flag word.
inline constexpr uint32_t P66_4_ADDR_06094F48      = 0x06094F48u; ///< Global ptr.
inline constexpr uint32_t P66_4_ADDR_060B29CC      = 0x060B29CCu; ///< Boot load buffer.
inline constexpr uint32_t P66_4_ADDR_060B3D0C      = 0x060B3D0Cu; ///< Boot handle ptr.
inline constexpr uint32_t P66_4_ADDR_060B3D14      = 0x060B3D14u; ///< Boot size ptr.
inline constexpr uint32_t P66_4_ADDR_060B3D18      = 0x060B3D18u; ///< Boot load buffer.
inline constexpr uint32_t P66_4_ADDR_060D3D18      = 0x060D3D18u; ///< Boot scratch buffer.

/// @brief Compute scaled speed factor (`0x06048234`).
constexpr int32_t p66_4_calc_speed(uint8_t param97, int16_t w88) noexcept {
    const int32_t a = 0x1900 * static_cast<int32_t>(param97);
    const int32_t b = (0x012C - static_cast<int32_t>(w88)) * 144;
    return (a + b + 0x7000) >> 12;
}

/// @brief Compute directional spawn velocity (`0x06044F00`).
constexpr int32_t p66_4_dir_vel(uint8_t param97) noexcept {
    return (((static_cast<int32_t>(param97) + 1) >> 1) + 1) * 0x7000;
}

/// @brief Compute timer threshold from HP/max_HP (`0x0605C8AC`).
constexpr uint16_t p66_4_hp_timer(int16_t hp, int16_t max_hp, bool ge_div3) noexcept {
    const int32_t half = (static_cast<int32_t>(max_hp) + (max_hp < 0 ? 1 : 0)) >> 1;
    if (hp >= half) {
        return 0x00A0u;
    }
    if (ge_div3) {
        return 100u;
    }
    const int32_t quarter = (static_cast<int32_t>(max_hp) + (max_hp < 0 ? 3 : 0)) >> 2;
    return (hp >= quarter) ? 70u : 30u;
}

} // namespace thor::game
