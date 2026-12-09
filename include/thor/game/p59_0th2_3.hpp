#pragma once
/**
 * @file p59_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P59 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E30EA`, `0x002E409C`, `0x002E7588`, `0x0600FAE4`, `0x06029AF4`,
 * `0x0602BA9C`, `0x0602D8D4`, `0x060405D8`, `0x06049FA6`, `0x06052B30`,
 * `0x06060DC2`, `0x06060ECC`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & actor array constants ---
inline constexpr uint32_t P59_3_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P59_3_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P59_3_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P59_3_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P59_3_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P59_3_OFF_OBJ_ACC_X      = 0x38u;       ///< 32-bit X accum (`+56`).
inline constexpr uint32_t P59_3_OFF_OBJ_ACC_Y      = 0x3Cu;       ///< 32-bit Y accum (`+60`).
inline constexpr uint32_t P59_3_OFF_OBJ_POS_X32    = 0x40u;       ///< 32-bit X pos (`+64`).
inline constexpr uint32_t P59_3_OFF_OBJ_POS_Y32    = 0x44u;       ///< 32-bit Y pos (`+68`).
inline constexpr uint32_t P59_3_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit state/anim (`+76`).
inline constexpr uint32_t P59_3_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit param (`+88`).
inline constexpr uint32_t P59_3_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flags (`+100`).
inline constexpr uint32_t P59_3_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit facing/dir (`+101`).
inline constexpr uint32_t P59_3_OFF_OBJ_WORD6C     = 0x6Cu;       ///< 16-bit param (`+108`).
inline constexpr uint32_t P59_3_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit counter (`+114`).
inline constexpr uint32_t P59_3_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit anim/mode (`+126`).
inline constexpr uint32_t P59_3_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P59_3_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit aux field (`+138`).
inline constexpr uint32_t P59_3_OFF_OBJ_LONG_BC    = 0xBCu;       ///< 32-bit flag/state (`+188`).
inline constexpr uint32_t P59_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

inline constexpr uint32_t P59_3_ACTOR_ARRAY_BASE   = 0x06089050u; ///< Actor pool base (`0x06060DC2`).
inline constexpr uint32_t P59_3_ACTOR_STRIDE       = 0x0114u;     ///< Actor struct stride (276 bytes).
inline constexpr int32_t  P59_3_ACTOR_COUNT        = 45;          ///< Actor pool slots.

// --- Target function & global addresses ---
inline constexpr uint32_t P59_3_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale (`0x06052B30`).
inline constexpr uint32_t P59_3_FUNC_06004108      = 0x06004108u; ///< Effect/DMA helper (`0x0600FAE4`).
inline constexpr uint32_t P59_3_FUNC_060051F6      = 0x0060051F6u & 0x0FFFFFFFu; ///< HUD text print.
inline constexpr uint32_t P59_3_FUNC_060052F6      = 0x060052F6u; ///< Sprite/tile draw (`0x002E409C`).
inline constexpr uint32_t P59_3_FUNC_060053E4      = 0x060053E4u; ///< Sprite/tile draw 5-arg (`0x002E409C`).
inline constexpr uint32_t P59_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper (`0x06060DC2`).
inline constexpr uint32_t P59_3_FUNC_0600B692      = 0x0600B692u; ///< Input/state read (`0x002E30EA`).
inline constexpr uint32_t P59_3_FUNC_06013924      = 0x06013924u; ///< Audio/SFX helper (`0x06060ECC`).
inline constexpr uint32_t P59_3_FUNC_0601443A      = 0x0601443Au; ///< Cutscene/event trigger (`0x0600FAE4`).
inline constexpr uint32_t P59_3_FUNC_060182CA      = 0x060182CAu; ///< Probe/sensor helper.
inline constexpr uint32_t P59_3_FUNC_06018DB4      = 0x06018DB4u; ///< Range/hitbox check.
inline constexpr uint32_t P59_3_FUNC_060192C0      = 0x060192C0u; ///< Height/ground query.
inline constexpr uint32_t P59_3_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search.
inline constexpr uint32_t P59_3_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir (`0x06052B30`).
inline constexpr uint32_t P59_3_FUNC_0601B488      = 0x0601B488u; ///< Facing/angle (`0x06052B30`).
inline constexpr uint32_t P59_3_FUNC_0601B6E2      = 0x0601B6E2u; ///< Anim/move setup (`0x06052B30`).
inline constexpr uint32_t P59_3_FUNC_0601B718      = 0x0601B718u; ///< Polar-to-XY vel (`0x06052B30`).
inline constexpr uint32_t P59_3_FUNC_0601BE92      = 0x0601BE92u; ///< Ground Z query (`0x060405D8`).
inline constexpr uint32_t P59_3_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x06049FA6`).
inline constexpr uint32_t P59_3_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle (`0x06049FA6`).
inline constexpr uint32_t P59_3_FUNC_0606DD04      = 0x0606DD04u; ///< Integer division (`r1 / r0`).
inline constexpr uint32_t P59_3_FUNC_06077948      = 0x06077948u; ///< Sin(angle) (`0x06049FA6`).
inline constexpr uint32_t P59_3_FUNC_06077988      = 0x06077988u; ///< Cos(angle) (`0x06049FA6`).
inline constexpr uint32_t P59_3_FUNC_002E7740      = 0x002E7740u; ///< HUD digit alloc (`0x002E7588`).
inline constexpr uint32_t P59_3_FUNC_002E776C      = 0x002E776Cu; ///< HUD digit draw (`0x002E7588`).

inline constexpr uint32_t P59_3_ADDR_002FD463      = 0x002FD463u; ///< HUD state byte B (`0x002E409C`).
inline constexpr uint32_t P59_3_ADDR_002FDF2F      = 0x002FDF2Fu; ///< 4-byte HUD string buf (`0x002E30EA`).
inline constexpr uint32_t P59_3_ADDR_002FDF38      = 0x002FDF38u; ///< HUD state byte A (`0x002E409C`).
inline constexpr uint32_t P59_3_ADDR_060886EC      = 0x060886ECu; ///< Debug/floor word (`0x002E30EA`).
inline constexpr uint32_t P59_3_ADDR_06088702      = 0x06088702u; ///< Pending event byte (`0x0600FAE4`).
inline constexpr uint32_t P59_3_ADDR_06088B0C      = 0x06088B0Cu; ///< Event lock byte (`0x0600FAE4`).
inline constexpr uint32_t P59_3_ADDR_060917B6      = 0x060917B6u; ///< Event state byte (`0x0600FAE4`).
inline constexpr uint32_t P59_3_ADDR_060917CC      = 0x060917CCu; ///< Bitmask A (`0x06029AF4`..).
inline constexpr uint32_t P59_3_ADDR_060917D0      = 0x060917D0u; ///< Bitmask B (`0x06029AF4`..).
inline constexpr uint32_t P59_3_ADDR_06094F48      = 0x06094F48u; ///< Global ptr (`0x0600FAE4`).
inline constexpr uint32_t P59_3_ADDR_06094F4E      = 0x06094F4Eu; ///< Last event byte (`0x0600FAE4`).
inline constexpr uint32_t P59_3_ADDR_06094F54      = 0x06094F54u; ///< Cleared word (`0x0600FAE4`).
inline constexpr uint32_t P59_3_ADDR_002C0ED0      = 0x002C0ED0u; ///< Asset/data ptr (`0x0600FAE4`).
inline constexpr uint32_t P59_3_ADDR_060D3D18      = 0x060D3D18u; ///< Dest buffer (`0x0600FAE4`).

/// @brief Clear the lowest set bit (among bits `1..19`) in `mask_a` and `mask_b`.
constexpr void p59_3_clear_first_flag_pair(uint32_t& mask_a, uint32_t& mask_b) noexcept {
    uint32_t keep = 1u;
    uint32_t bit = 2u;
    for (int i = 19; i > 0; --i) {
        if ((mask_a & bit) == 0u) {
            mask_a &= keep;
            mask_b &= keep;
            return;
        }
        keep |= bit;
        bit <<= 1;
    }
}

/// @brief Clamp vertical Z velocity step toward `target_z` (`0x060405D8`).
constexpr int32_t p59_3_step_z_vel(int32_t cur_z, int32_t target_z, int32_t vel) noexcept {
    constexpr int32_t kStep = 0x0D00;
    constexpr int32_t kMin = -0xD000;
    constexpr int32_t kMax = 0xD000;
    if (cur_z >= target_z + 8) {
        vel -= kStep;
        return (vel < kMin) ? kMin : vel;
    }
    if (cur_z <= target_z + 2) {
        vel += kStep;
        return (vel > kMax) ? kMax : vel;
    }
    return vel;
}

/// @brief Compute sprite sheet X/Y coordinates from packed byte (`0x002E409C`).
constexpr void p59_3_hud_tile_xy(int8_t packed, uint32_t& out_x, uint32_t& out_y) noexcept {
    const int32_t row = static_cast<int32_t>(packed) >> 3;
    const uint32_t col = static_cast<uint32_t>(static_cast<int32_t>(packed) & 7);
    out_x = col * 26u + 72u;
    out_y = static_cast<uint32_t>(row * 24 + 32);
}

} // namespace thor::game
