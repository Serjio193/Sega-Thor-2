#pragma once
/**
 * @file p66_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P66 Packet-5 helpers and constants (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06004D66`, `0x06049A98`, `0x06057D00`, `0x0605FCD8`, `0x06064010`, `0x0606D5AC`.
 * Excluded (mid-function entries with unbalanced prologue/epilogue and unpushed r12..r14):
 * `0x06053FA2`, `0x06009FFA`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P66_5_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit scale/field (`+2`).
inline constexpr uint32_t P66_5_OFF_OBJ_BYTE05     = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P66_5_OFF_OBJ_BYTE07     = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P66_5_OFF_OBJ_FLAGS08    = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P66_5_OFF_OBJ_FLAGS0C    = 0x0Cu;       ///< 32-bit flags (`+12`).
inline constexpr uint32_t P66_5_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit type/mode (`+30`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P66_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P66_5_OFF_OBJ_POS_Z32    = 0x34u;       ///< 32-bit Z pos/vel (`+52`).
inline constexpr uint32_t P66_5_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P66_5_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P66_5_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P66_5_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit sprite/anim (`+76`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P66_5_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P66_5_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD70     = 0x70u;       ///< 16-bit field (`+112`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit field (`+116`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`+118`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD78     = 0x78u;       ///< 16-bit field (`+120`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P66_5_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P66_5_OFF_OBJ_LONG_B0    = 0xB0u;       ///< 32-bit field (`+176`).
inline constexpr uint32_t P66_5_OFF_OBJ_LONG_B4    = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P66_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P66_5_FUNC_06004086      = 0x06004086u; ///< SMPC pad decode (`0x06004D66`).
inline constexpr uint32_t P66_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P66_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init helper (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_0600E380      = 0x0600E380u; ///< State/anim check.
inline constexpr uint32_t P66_5_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P66_5_FUNC_06018AE0      = 0x06018AE0u; ///< Object setup (`0x06049A98`).
inline constexpr uint32_t P66_5_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P66_5_FUNC_06019386      = 0x06019386u; ///< Copy pos/parent (`0x06019386`).
inline constexpr uint32_t P66_5_FUNC_060193A6      = 0x060193A6u; ///< Active check.
inline constexpr uint32_t P66_5_FUNC_06019DA2      = 0x06019DA2u; ///< Launch projectile (`0x06049A98`).
inline constexpr uint32_t P66_5_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target query (`0x06049A98`).
inline constexpr uint32_t P66_5_FUNC_0601B488      = 0x0601B488u; ///< Angle helper (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_0601B6E2      = 0x0601B6E2u; ///< Velocity from angle (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_0601BCE4      = 0x0601BCE4u; ///< Direction query (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_0601BFD4      = 0x0601BFD4u; ///< Collision check (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_06063F66      = 0x06063F66u; ///< Sub-check (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_06064150      = 0x06064150u; ///< Sub-update (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_060648F2      = 0x060648F2u; ///< Tail target (`0x06064010`).
inline constexpr uint32_t P66_5_FUNC_0606DD04      = 0x0606DD04u; ///< Signed division (`r1 / r0 -> r0`).

inline constexpr uint32_t P66_5_TBL_06086130       = 0x06086130u; ///< State table (`0x06064010`).
inline constexpr uint32_t P66_5_ARR_06088D14       = 0x06088D14u; ///< Actor A (`0x06064010`).
inline constexpr uint32_t P66_5_ARR_06088E28       = 0x06088E28u; ///< Actor B (`0x06064010`).
inline constexpr uint32_t P66_5_PTR_060931F0       = 0x060931F0u; ///< SMPC raw pad buffer ptr (`0x06004D66`).

/// @brief Compute 13-bit active-high pad state (`~raw & 0x1FFF`) (`0x06004D66`).
constexpr uint16_t p66_5_mask_pad_bits(uint32_t raw) noexcept {
    return static_cast<uint16_t>((~raw) & 0x1FFFu);
}

/// @brief Compute rising-edge mask (`cur & ~prev`) and pack `(edge << 16) | cur` (`0x06004D66`).
constexpr uint32_t p66_5_pack_pad_history(uint16_t cur, uint16_t prev) noexcept {
    const uint16_t edge = static_cast<uint16_t>(cur & static_cast<uint16_t>(~prev));
    return (static_cast<uint32_t>(edge) << 16) | static_cast<uint32_t>(cur);
}

/// @brief Clamp history count up to 127 (`0x06004D66`).
constexpr int16_t p66_5_inc_clamp_127(int16_t count) noexcept {
    return (count >= 126) ? static_cast<int16_t>(127) : static_cast<int16_t>(count + 1);
}

/// @brief Compute timer (`180 + 4 * param`) for `0x06064010`.
constexpr uint16_t p66_5_timer_180_add_4x(uint8_t param) noexcept {
    return static_cast<uint16_t>(180u + (static_cast<uint32_t>(param) << 2));
}

/// @brief Compute signed velocity step `((r & 3) * 2 - 3) * 0x29000` for `0x0605FCD8`.
constexpr uint32_t p66_5_rand_vel_29000(uint32_t rnd) noexcept {
    const int32_t factor = static_cast<int32_t>((rnd & 3u) << 1) - 3;
    return static_cast<uint32_t>(factor) * 0x00029000u;
}

} // namespace thor::game
