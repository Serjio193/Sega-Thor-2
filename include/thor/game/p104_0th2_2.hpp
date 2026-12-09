#pragma once
/**
 * @file p104_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P104 Packet-2 (`0x06045444`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06045444` (277 insns).
 */

#include <cstdint>

namespace thor::game {

inline constexpr int32_t P104_2_ACCEL_STEP = 0x00000B00;
inline constexpr int32_t P104_2_DECEL_STEP = -0x00000B00;
inline constexpr int32_t P104_2_VEL_MAX = 0x0000D000;
inline constexpr int32_t P104_2_VEL_MIN = -0x0000D000;
inline constexpr int32_t P104_2_DIST_LIMIT = 0x017C;

inline constexpr uint32_t P104_2_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P104_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P104_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P104_2_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P104_2_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P104_2_FUNC_0604569E = 0x0604569Eu;
inline constexpr uint32_t P104_2_FUNC_0606BEAC = 0x0606BEACu;

/// @brief Advance and clamp an X/Y velocity component using SH-2 `cmp/hi` semantics (`0x0604547E..0x0604550A`).
/// @details Compares sign-extended 16-bit coordinates as unsigned 32-bit values (`cmp/hi`),
///          matching `target_u > self_u + (rng_val & 15)` before clamping to `[-0xD000, +0xD000]`.
inline constexpr int32_t p104_2_step_axis_velocity(
    int32_t vel, int16_t target_coord, int16_t self_coord, uint32_t rng_val) {
    const uint32_t target_u = static_cast<uint32_t>(static_cast<int32_t>(target_coord));
    const uint32_t self_u = static_cast<uint32_t>(static_cast<int32_t>(self_coord));
    const uint32_t threshold_u = self_u + (rng_val & 15u);
    if (target_u > threshold_u) {
        const int32_t next = static_cast<int32_t>(
            static_cast<uint32_t>(vel) + static_cast<uint32_t>(P104_2_ACCEL_STEP));
        return (next > P104_2_VEL_MAX) ? P104_2_VEL_MAX : next;
    }
    const int32_t next = static_cast<int32_t>(
        static_cast<uint32_t>(vel) + static_cast<uint32_t>(P104_2_DECEL_STEP));
    return (next >= P104_2_VEL_MIN) ? next : P104_2_VEL_MIN;
}

/// @brief Increment Z velocity by `+0x0B00` and clamp to `+0xD000` (`0x0604555C..0x0604556A`, `0x060455D4..0x060455E0`).
inline constexpr int32_t p104_2_step_vz_up(int32_t vz) {
    const int32_t next = static_cast<int32_t>(
        static_cast<uint32_t>(vz) + static_cast<uint32_t>(P104_2_ACCEL_STEP));
    return (next > P104_2_VEL_MAX) ? P104_2_VEL_MAX : next;
}

/// @brief Decrement Z velocity by `-0x0B00` and clamp to `-0xD000` (`0x0604556C..0x06045588`, `0x0604561A..0x06045626`).
inline constexpr int32_t p104_2_step_vz_down(int32_t vz) {
    const int32_t next = static_cast<int32_t>(
        static_cast<uint32_t>(vz) + static_cast<uint32_t>(P104_2_DECEL_STEP));
    return (next >= P104_2_VEL_MIN) ? next : P104_2_VEL_MIN;
}

/// @brief Compute Z chase threshold `target_z + b97 * 3 + 120` when `@(r14 + 0xD4) <= 0` (`0x060455B0..0x060455C4`).
inline constexpr int32_t p104_2_z_chase_threshold_inactive(int16_t target_z, uint8_t b97) {
    return static_cast<int32_t>(target_z) + static_cast<int32_t>(b97) * 3 + 120;
}

/// @brief Compute attack/action timer `(rng_val & 31) - b97 * 5 + 60` (`0x060455F2..0x06045608`).
inline constexpr int16_t p104_2_timer_from_rng(uint32_t rng_val, uint8_t b97) {
    return static_cast<int16_t>(
        static_cast<int32_t>(rng_val & 31u) - static_cast<int32_t>(b97) * 5 + 60);
}

/// @brief Compute cooldown `b97 * 10 + 120` for `@(r14 + 0xD4)` (`0x06045632..0x06045644`).
inline constexpr int16_t p104_2_cooldown_from_b97(uint8_t b97) {
    return static_cast<int16_t>(static_cast<int32_t>(b97) * 10 + 120);
}

} // namespace thor::game
