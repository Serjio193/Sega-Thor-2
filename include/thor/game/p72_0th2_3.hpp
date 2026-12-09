#pragma once
/**
 * @file p72_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P72 Packet-3 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601B00C`, `0x060493CE`, `0x06031D88`, `0x0607998C`, `0x06031EAC`,
 * `0x06042092`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P72_3_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P72_3_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P72_3_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P72_3_OFF_OBJ_FIELD0C    = 0x0Cu;       ///< 32-bit field (`+12`).
inline constexpr uint32_t P72_3_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit field (`+38`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit field (`+40`).
inline constexpr uint32_t P72_3_OFF_OBJ_FIELD30    = 0x30u;       ///< 32-bit field (`+48`).
inline constexpr uint32_t P72_3_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P72_3_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P72_3_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P72_3_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P72_3_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit state (`+76`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit field (`+80`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P72_3_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir/facing (`+92`).
inline constexpr uint32_t P72_3_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P72_3_OFF_OBJ_BYTE63     = 0x63u;       ///< 8-bit param (`+99`).
inline constexpr uint32_t P72_3_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit param (`+101`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P72_3_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P72_3_OFF_OBJ_FIELDC8    = 0xC8u;       ///< 32-bit field (`+200`).
inline constexpr uint32_t P72_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P72_3_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale helper.
inline constexpr uint32_t P72_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Audio/SFX trigger.
inline constexpr uint32_t P72_3_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P72_3_FUNC_06013924      = 0x06013924u; ///< Spawn/effect helper.
inline constexpr uint32_t P72_3_FUNC_06018998      = 0x06018998u; ///< Behavior query.
inline constexpr uint32_t P72_3_FUNC_06019344      = 0x06019344u; ///< Object alloc (`r4=size`).
inline constexpr uint32_t P72_3_FUNC_06019386      = 0x06019386u; ///< Object attach/init.
inline constexpr uint32_t P72_3_FUNC_06019D30      = 0x06019D30u; ///< Position/hitbox setup.
inline constexpr uint32_t P72_3_FUNC_0601ACF8      = 0x0601ACF8u; ///< Tile/wall probe.
inline constexpr uint32_t P72_3_FUNC_0601B1BA      = 0x0601B1BAu; ///< Direction/angle lookup.
inline constexpr uint32_t P72_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P72_3_FUNC_06030B14      = 0x06030B14u; ///< Ground/support check.
inline constexpr uint32_t P72_3_FUNC_06031ADC      = 0x06031ADCu; ///< Landing/bounce handler.
inline constexpr uint32_t P72_3_FUNC_06031BB4      = 0x06031BB4u; ///< Motion/gravity step.
inline constexpr uint32_t P72_3_FUNC_0604171A      = 0x0604171Au; ///< Init state helper.
inline constexpr uint32_t P72_3_FUNC_060417AC      = 0x060417ACu; ///< Update/guard helper.
inline constexpr uint32_t P72_3_FUNC_0604336E      = 0x0604336Eu; ///< Attack/action check.
inline constexpr uint32_t P72_3_FUNC_0606DE60      = 0x0606DE60u; ///< Mod/div helper (`r1`, `r0`).
inline constexpr uint32_t P72_3_FUNC_0607A642      = 0x0607A642u; ///< SCSP RAM clear.
inline constexpr uint32_t P72_3_FUNC_0607A704      = 0x0607A704u; ///< SCSP block transfer.

inline constexpr uint32_t P72_3_TBL_060856EC       = 0x060856ECu; ///< State table (`0x06031D88`, `0x06031EAC`).
inline constexpr uint32_t P72_3_TBL_06085A70       = 0x06085A70u; ///< State table (`0x06042092`).

// --- Map tile OR-scan globals (`0x0601B00C`) ---
inline constexpr uint32_t P72_3_ADDR_CLIP_X_MIN    = 0x06096A52u; ///< Clip rect min X (`s16`).
inline constexpr uint32_t P72_3_ADDR_CLIP_X_MAX    = 0x06096A54u; ///< Clip rect max X (`s16`).
inline constexpr uint32_t P72_3_ADDR_CLIP_Y_MIN    = 0x06096A56u; ///< Clip rect min Y (`s16`).
inline constexpr uint32_t P72_3_ADDR_CLIP_Y_MAX    = 0x06096A58u; ///< Clip rect max Y (`s16`).
inline constexpr uint32_t P72_3_ADDR_TILE_GRID     = 0x0609BAA0u; ///< 32-bit tile grid (`0x200` byte row stride).

// --- SMPC / SCSP hardware & sound driver globals (`0x0607998C`) ---
inline constexpr uint32_t P72_3_HW_SMPC_COMREG     = 0x2010001Fu; ///< SMPC command register (`u8`).
inline constexpr uint32_t P72_3_HW_SMPC_SF         = 0x20100063u; ///< SMPC status flag (`u8`, bit 0).
inline constexpr uint32_t P72_3_HW_SCSP_RAM_BASE   = 0x25A00000u; ///< SCSP sound RAM base.
inline constexpr uint32_t P72_3_HW_SCSP_MVOL       = 0x25B00400u; ///< SCSP master volume/reg (`u16`).

inline constexpr uint32_t P72_3_ADDR_SND_06088518  = 0x06088518u;
inline constexpr uint32_t P72_3_ADDR_SND_06088520  = 0x06088520u;
inline constexpr uint32_t P72_3_ADDR_SND_06088524  = 0x06088524u;
inline constexpr uint32_t P72_3_ADDR_SND_06088528  = 0x06088528u;
inline constexpr uint32_t P72_3_ADDR_SND_0608852C  = 0x0608852Cu;
inline constexpr uint32_t P72_3_ADDR_SND_06088530  = 0x06088530u;
inline constexpr uint32_t P72_3_ADDR_SND_06088534  = 0x06088534u;
inline constexpr uint32_t P72_3_ADDR_SND_06088538  = 0x06088538u;
inline constexpr uint32_t P72_3_ADDR_SND_0608853C  = 0x0608853Cu;
inline constexpr uint32_t P72_3_ADDR_SND_06088540  = 0x06088540u;
inline constexpr uint32_t P72_3_ADDR_SND_06088544  = 0x06088544u;

/// @brief Compute tile grid byte offset from top-left tile coordinates (`0x0601B00C`).
constexpr uint32_t p72_3_tile_grid_offset(int16_t x0, int16_t y0) noexcept {
    const uint32_t tx = static_cast<uint32_t>(static_cast<int32_t>(x0) >> 3);
    const uint32_t ty = static_cast<uint32_t>(static_cast<int32_t>(y0) >> 3);
    return (ty << 9) + (tx << 2);
}

/// @brief Order two signed 16-bit values ascending (`lo <= hi`).
constexpr void p72_3_sort_s16(int16_t& lo, int16_t& hi) noexcept {
    if (lo > hi) {
        const int16_t tmp = lo;
        lo = hi;
        hi = tmp;
    }
}

} // namespace thor::game
