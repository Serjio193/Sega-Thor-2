#pragma once
/**
 * @file p72_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P72 Packet-1 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603FC1C`, `0x0605C388`, `0x0603C52C`, `0x060801AC`, `0x06072FF0`,
 * `0x0604CF0E`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P72_1_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P72_1_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P72_1_OFF_OBJ_FLAGS8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P72_1_OFF_OBJ_X16        = 0x10u; ///< 16-bit X pos (`+16`).
inline constexpr uint32_t P72_1_OFF_OBJ_Y16        = 0x14u; ///< 16-bit Y pos (`+20`).
inline constexpr uint32_t P72_1_OFF_OBJ_Z16        = 0x18u; ///< 16-bit Z pos (`+24`).
inline constexpr uint32_t P72_1_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P72_1_OFF_OBJ_PARAM34    = 0x34u; ///< 32-bit param/gravity (`+52`).
inline constexpr uint32_t P72_1_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P72_1_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P72_1_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P72_1_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P72_1_OFF_OBJ_STATE76    = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P72_1_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P72_1_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit mode (`+82`).
inline constexpr uint32_t P72_1_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P72_1_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P72_1_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P72_1_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit phase/step (`+97`).
inline constexpr uint32_t P72_1_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P72_1_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer/dir (`+128`).
inline constexpr uint32_t P72_1_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P72_1_FUNC_0600406C      = 0x0600406Cu; ///< Scale/param lookup.
inline constexpr uint32_t P72_1_FUNC_0600B1E6      = 0x0600B1E6u; ///< Death/despawn transition.
inline constexpr uint32_t P72_1_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P72_1_FUNC_0600E384      = 0x0600E384u; ///< Step/callback trigger.
inline constexpr uint32_t P72_1_FUNC_06013924      = 0x06013924u; ///< SFX/anim trigger.
inline constexpr uint32_t P72_1_FUNC_06018BD4      = 0x06018BD4u; ///< State/target query.
inline constexpr uint32_t P72_1_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target entity lookup.
inline constexpr uint32_t P72_1_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir/angle lookup.
inline constexpr uint32_t P72_1_FUNC_0601B1E8      = 0x0601B1E8u; ///< Facing/angle delta check.
inline constexpr uint32_t P72_1_FUNC_0601B488      = 0x0601B488u; ///< Target angle query.
inline constexpr uint32_t P72_1_FUNC_0601B5C6      = 0x0601B5C6u; ///< Turn-step toward target.
inline constexpr uint32_t P72_1_FUNC_0601B6E2      = 0x0601B6E2u; ///< Velocity from angle/speed.
inline constexpr uint32_t P72_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P72_1_FUNC_0603D73E      = 0x0603D73Eu; ///< Sub-update (`0x0603C52C`).
inline constexpr uint32_t P72_1_FUNC_0603EB1C      = 0x0603EB1Cu; ///< Callback (`0x0603FC1C`).
inline constexpr uint32_t P72_1_FUNC_0603ECCE      = 0x0603ECCEu; ///< Pre-check (`0x0603FC1C`).
inline constexpr uint32_t P72_1_FUNC_0603EE0A      = 0x0603EE0Au; ///< Sub-step (`0x0603FC1C`).
inline constexpr uint32_t P72_1_FUNC_0603F1E4      = 0x0603F1E4u; ///< Target check (`0x0603FC1C`).
inline constexpr uint32_t P72_1_FUNC_0603F496      = 0x0603F496u; ///< Post-update (`0x0603FC1C`).
inline constexpr uint32_t P72_1_FUNC_0606BEAC      = 0x0606BEACu; ///< 2D distance (`0x0605C388`).
inline constexpr uint32_t P72_1_FUNC_0606BEC4      = 0x0606BEC4u; ///< 3D distance (`0x0604CF0E`).
inline constexpr uint32_t P72_1_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle (`0x0604CF0E`).
inline constexpr uint32_t P72_1_FUNC_0606DDB8      = 0x0606DDB8u; ///< Integer div (`0x06072FF0`).
inline constexpr uint32_t P72_1_FUNC_06072D70      = 0x06072D70u; ///< Sound driver wait (`0x06072FF0`).
inline constexpr uint32_t P72_1_FUNC_06072DF0      = 0x06072DF0u; ///< Sound slot commit (`0x06072FF0`).
inline constexpr uint32_t P72_1_FUNC_06072E8C      = 0x06072E8Cu; ///< Sound slot write (`0x06072FF0`).
inline constexpr uint32_t P72_1_FUNC_06073550      = 0x06073550u; ///< Pitch/rate helper (`0x06072FF0`).
inline constexpr uint32_t P72_1_FUNC_06077948      = 0x06077948u; ///< Fixed sin (`0x0604CF0E`).
inline constexpr uint32_t P72_1_FUNC_06077988      = 0x06077988u; ///< Fixed cos (`0x0604CF0E`).
inline constexpr uint32_t P72_1_FUNC_06080654      = 0x06080654u; ///< Busy/ready poll (`0x060801AC`).
inline constexpr uint32_t P72_1_FUNC_060806FE      = 0x060806FEu; ///< Commit/flush (`0x060801AC`).
inline constexpr uint32_t P72_1_FUNC_060810D8      = 0x060810D8u; ///< Stream setup (`0x060801AC`).
inline constexpr uint32_t P72_1_FUNC_060816F6      = 0x060816F6u; ///< Stream check (`0x060801AC`).
inline constexpr uint32_t P72_1_FUNC_06081744      = 0x06081744u; ///< Stream open (`0x060801AC`).

inline constexpr uint32_t P72_1_TBL_060859A0       = 0x060859A0u; ///< State table (`0x0603C52C`).
inline constexpr uint32_t P72_1_TBL_060859F0       = 0x060859F0u; ///< State table (`0x0603FC1C`).
inline constexpr uint32_t P72_1_TBL_06086538       = 0x06086538u; ///< Sound note table (`0x06072FF0`).
inline constexpr uint32_t P72_1_ADDR_06088648      = 0x06088648u; ///< Stream ctx ptr (`0x060801AC`).
inline constexpr uint32_t P72_1_ADDR_06088B0A      = 0x06088B0Au; ///< Global frame/tick (`0x0605C388`).
inline constexpr uint32_t P72_1_ADDR_06088F3C      = 0x06088F3Cu; ///< Player obj (`0x0604CF0E`).
inline constexpr uint32_t P72_1_ADDR_060917BF      = 0x060917BFu; ///< Hit flag byte (`0x0604CF0E`).
inline constexpr uint32_t P72_1_ADDR_25A00000      = 0x25A00000u; ///< Sound RAM base (`0x06072FF0`).
inline constexpr uint32_t P72_1_ADDR_25A00404      = 0x25A00404u; ///< Sound slot base (`0x06072FF0`).

/// @brief Clamp-stepped 32-bit velocity update (`0x0605C388`).
constexpr int32_t p72_1_step_clamp_vel(int32_t cur, bool pos_dir) noexcept {
    constexpr int32_t kStep = 0x2000;
    constexpr int32_t kMax  = 0x0001F000;
    constexpr int32_t kMin  = -0x0001F000;
    if (pos_dir) {
        const int32_t next = cur + kStep;
        return (next > kMax) ? kMax : next;
    }
    const int32_t next = cur - kStep;
    return (next < kMin) ? kMin : next;
}

/// @brief Wrap signed angle from `0..360` into `-180..180` (`0x0604CF0E`).
constexpr int32_t p72_1_wrap_deg180(int16_t deg) noexcept {
    int32_t d = deg;
    if (d > 180) {
        d -= 360;
    }
    return d;
}

/// @brief Pack sound slot byte 2 from flags and channel (`0x06072FF0`).
constexpr uint8_t p72_1_pack_snd_flags(uint8_t b37, uint8_t b38, uint32_t chan) noexcept {
    const uint32_t f0 = (b37 == 1u) ? 0u : 0x80u;
    const uint32_t f1 = (b38 == 16u) ? 0u : 0x10u;
    return static_cast<uint8_t>((f0 | f1 | (chan & 7u)) & 0xFFu);
}

} // namespace thor::game
