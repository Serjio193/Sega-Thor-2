#pragma once
/**
 * @file p105_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P105 Packet 4 (`0x0605E4F4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605E4F4` (1325 insns, including state handlers `0x0605E676`,
 *         `0x0605E7EC`, `0x0605E91C`, `0x0605EB7C`, `0x0605ED94`, `0x0605EEA4`,
 *         `0x0605EECA`, and tail helpers `0x0605EF4A`, `0x0605EFB4`).
 */

#include <cstdint>

namespace thor::game {

/// @brief Byte offset from entity base (`r4`) to AI/state sub-struct (`r13`).
inline constexpr uint32_t P105_4_STATE_OFFSET = 0x00D4u;

/// @brief Global RAM addresses referenced by `0x0605E4F4`.
inline constexpr uint32_t P105_4_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P105_4_ADDR_060917B6 = 0x060917B6u;
inline constexpr uint32_t P105_4_ADDR_060917C0 = 0x060917C0u;

/// @brief External guest subroutines called from `0x0605E4F4`.
inline constexpr uint32_t P105_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P105_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P105_4_FUNC_060171D4 = 0x060171D4u;
inline constexpr uint32_t P105_4_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P105_4_FUNC_06060DC2 = 0x06060DC2u;
inline constexpr uint32_t P105_4_FUNC_06060E62 = 0x06060E62u;
inline constexpr uint32_t P105_4_FUNC_06060ECC = 0x06060ECCu;
inline constexpr uint32_t P105_4_FUNC_06060FCC = 0x06060FCCu;
inline constexpr uint32_t P105_4_FUNC_06061124 = 0x06061124u;
inline constexpr uint32_t P105_4_FUNC_06061180 = 0x06061180u;
inline constexpr uint32_t P105_4_FUNC_060611D6 = 0x060611D6u;
inline constexpr uint32_t P105_4_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P105_4_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P105_4_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P105_4_FUNC_06077988 = 0x06077988u;

/// @brief Velocity and fixed-point constants used in state handlers.
inline constexpr uint32_t P105_4_VEL_Z_050000 = 0x00050000u;
inline constexpr uint32_t P105_4_VEL_Z_060000 = 0x00060000u;
inline constexpr uint32_t P105_4_VEL_Z_120000 = 0x00120000u;
inline constexpr uint32_t P105_4_VEL_Z_180000 = 0x00180000u;
inline constexpr uint32_t P105_4_VEL_XY_STEP_29000 = 0x00029000u;

/// @brief Signed division by 2 towards zero (`cmp/gt r2,r1; addc r1,r2; shar r2`, `0x0605E93C..0x0605E940`).
inline constexpr int32_t p105_4_div2_trunc_i32(int32_t v) {
    const uint32_t bias = (v < 0) ? 1u : 0u;
    const int32_t adjusted = static_cast<int32_t>(static_cast<uint32_t>(v) + bias);
    return adjusted >> 1;
}

/// @brief Compute `60 + (rng & 7) * 30` (`0x0605E69C..0x0605E6A6`).
inline constexpr uint16_t p105_4_timer_60_plus_30(uint32_t rng) {
    return static_cast<uint16_t>(60 + static_cast<int32_t>(rng & 7u) * 30);
}

/// @brief Compute `180 + (rng & 7) * 40` (`0x0605E836..0x0605E844`).
inline constexpr uint16_t p105_4_timer_180_plus_40(uint32_t rng) {
    return static_cast<uint16_t>(0x00B4 + static_cast<int32_t>(rng & 7u) * 40);
}

/// @brief Compute `240 + (rng & 3) * 30` (`0x0605E9CC..0x0605E9D8`).
inline constexpr uint16_t p105_4_timer_240_plus_30(uint32_t rng) {
    return static_cast<uint16_t>(0x00F0 + static_cast<int32_t>(rng & 3u) * 30);
}

/// @brief Compute `180 + (rng & 3) * 30` (`0x0605EC12..0x0605EC1E`).
inline constexpr uint16_t p105_4_timer_180_plus_30(uint32_t rng) {
    return static_cast<uint16_t>(0x00B4 + static_cast<int32_t>(rng & 3u) * 30);
}

/// @brief Compute `base - (uint32_t(byte_val) << shift)` for entity `+128` timer.
inline constexpr uint16_t p105_4_anim_timer(uint8_t byte_val, uint8_t shift, int32_t base) {
    const uint32_t scaled = static_cast<uint32_t>(byte_val) << shift;
    return static_cast<uint16_t>(static_cast<uint32_t>(base) - scaled);
}

/// @brief Compute `(((rng & 3) << 1) - 3) * 0x00029000` (`0x0605E978..0x0605E982`).
inline constexpr int32_t p105_4_rand_vel_29000(uint32_t rng) {
    const int32_t factor = static_cast<int32_t>((rng & 3u) << 1) - 3;
    return static_cast<int32_t>(static_cast<uint32_t>(factor) * P105_4_VEL_XY_STEP_29000);
}

/// @brief Compute `(v * mul) >> 4` with 32-bit product (`mul.l` + 4x `shar`, `0x0605EF0E..0x0605F034`).
inline constexpr int32_t p105_4_scale_shr4_i32(int32_t v, int32_t mul) {
    const int32_t prod = static_cast<int32_t>(static_cast<uint32_t>(v) * static_cast<uint32_t>(mul));
    return prod >> 4;
}

} // namespace thor::game
