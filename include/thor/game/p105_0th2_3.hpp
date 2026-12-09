#pragma once
/**
 * @file p105_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P105 Packet-3 (`0x06056D34`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06056D34` dispatcher and state sub-handlers (`0x06056DD6`,
 *         `0x06056E1C`, `0x06056E4E`, `0x06056F40`, `0x0605700A`, `0x0605708C`,
 *         `0x060570F0`, `0x060572F2`).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P105_3_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P105_3_ADDR_06088B0F = 0x06088B0Fu;
inline constexpr uint32_t P105_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P105_3_ADDR_06089278 = 0x06089278u;

inline constexpr uint32_t P105_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P105_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P105_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P105_3_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P105_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P105_3_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P105_3_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P105_3_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P105_3_FUNC_06057702 = 0x06057702u;
inline constexpr uint32_t P105_3_FUNC_06057C1C = 0x06057C1Cu;
inline constexpr uint32_t P105_3_FUNC_06057D00 = 0x06057D00u;
inline constexpr uint32_t P105_3_FUNC_06057E40 = 0x06057E40u;
inline constexpr uint32_t P105_3_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P105_3_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P105_3_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P105_3_FUNC_06077988 = 0x06077988u;

inline constexpr uint32_t P105_3_TABLE_COUNT = 59u;
inline constexpr uint32_t P105_3_TABLE_STRIDE = 0x0114u;
inline constexpr int16_t P105_3_HP_THRESHOLD_015E = 0x015E;
inline constexpr int16_t P105_3_HP_THRESHOLD_0172 = 0x0172;
inline constexpr uint32_t P105_3_GRAVITY_Z = 0x00019000u;
inline constexpr uint32_t P105_3_FALL_VY = 0xFFFF1000u;

/// @brief Multiply 32-bit signed `factor * v` with 32-bit wrap, then arithmetic right shift by 4 (`mul.l; sts macl; 4x shar`).
inline constexpr int32_t p105_3_mul_shar4_i32(int32_t factor, int32_t v) {
    const int32_t prod = static_cast<int32_t>(static_cast<uint32_t>(factor) * static_cast<uint32_t>(v));
    return prod >> 4;
}

/// @brief Compute Z/Y-lift velocity `( ((rng_val & mask) + rand_add + bias) << 13 )`.
inline constexpr uint32_t p105_3_proj_vel_z_u32(uint32_t rng_val, int32_t rand_add, uint32_t mask, int32_t bias) {
    const uint32_t base = static_cast<uint32_t>(static_cast<int32_t>(rng_val & mask) + rand_add + bias);
    return base << 13;
}

/// @brief Compute projectile X/Y offset `cur_pos + int16(rand_scale) * int16((rng_val & 15) * mul_val + offset)`.
inline constexpr uint16_t p105_3_proj_jitter_pos_u16(uint32_t rng_val, int32_t mul_val, int32_t offset, int16_t rand_scale, int16_t cur_pos) {
    const int16_t delta_unit = static_cast<int16_t>(static_cast<int32_t>(rng_val & 15u) * mul_val + offset);
    const int32_t scaled = static_cast<int32_t>(rand_scale) * static_cast<int32_t>(delta_unit);
    return static_cast<uint16_t>(static_cast<int32_t>(cur_pos) + scaled);
}

/// @brief Compute projectile timer `(rng_val & 31) + 0x0100`.
inline constexpr uint16_t p105_3_proj_timer_u16(uint32_t rng_val) {
    return static_cast<uint16_t>((rng_val & 31u) + 0x0100u);
}

/// @brief Compute projectile animation ID: `(rng_val & 1) + 32` if `mode_a`, else `((rng_val & 3) << 1) + 20`.
inline constexpr uint16_t p105_3_proj_anim_id_u16(uint32_t rng_val, bool mode_a) {
    if (mode_a) {
        return static_cast<uint16_t>((rng_val & 1u) + 32u);
    }
    return static_cast<uint16_t>(((rng_val & 3u) << 1) + 20u);
}

/// @brief Compute attack cooldown `base - rand_val` as 16-bit unsigned (`neg; add #base`).
inline constexpr uint16_t p105_3_attack_cooldown_u16(int32_t rand_val, int32_t base) {
    return static_cast<uint16_t>(base - rand_val);
}

} // namespace thor::game
