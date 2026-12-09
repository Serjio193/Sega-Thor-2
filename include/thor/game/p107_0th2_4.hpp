#pragma once
/**
 * @file p107_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P107 Packet 4 (`0x0605AD00`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605AD00` (entity/boss state-machine dispatcher with `braf` jump table).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P107_4_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P107_4_ENTITY_STRIDE = 0x0114u;
inline constexpr int32_t P107_4_ENTITY_SCAN_COUNT = 43;

inline constexpr uint32_t P107_4_VEL_INIT = 0x005A0000u;
inline constexpr uint32_t P107_4_VEL_PHASE17 = 0x00030000u;
inline constexpr uint32_t P107_4_VEL_PROJ = 0x00032000u;
inline constexpr uint32_t P107_4_VEL_CASE3_Y = 0xFFFF4000u;

inline constexpr uint32_t P107_4_PROJ_ANGLE_INIT = 0xFF350000u;
inline constexpr uint32_t P107_4_PROJ_ANGLE_STEP = 0x002D0000u;

inline constexpr uint32_t P107_4_ADDR_06096A5C = 0x06096A5Cu;
inline constexpr uint32_t P107_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P107_4_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P107_4_ADDR_06089278 = 0x06089278u;
inline constexpr uint32_t P107_4_TBL_06085FEC = 0x06085FECu;

inline constexpr uint32_t P107_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P107_4_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P107_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P107_4_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P107_4_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P107_4_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P107_4_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P107_4_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P107_4_FUNC_0601C4E4 = 0x0601C4E4u;
inline constexpr uint32_t P107_4_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P107_4_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P107_4_FUNC_06077988 = 0x06077988u;

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r13 + 108` (`0x0605AD86..0x0605AD96`).
inline constexpr uint16_t p107_4_scaled_base_0100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Signed truncating division by 4 (`cmp/pz; bt; add #3; shar; shar`).
inline constexpr int32_t p107_4_div4_trunc_i32(int32_t v) {
    return v / 4;
}

/// @brief Compute clamped Y offset `clamp(3 * ((target_y - self_y) / 4), -80, 80)` (`0x0605ADD0..0x0605ADFE`).
inline constexpr int16_t p107_4_clamped_target_offset(int16_t target_y, int16_t self_y) {
    const int32_t diff = static_cast<int32_t>(target_y) - static_cast<int32_t>(self_y);
    int32_t val = (diff / 4) * 3;
    if (val > 80) {
        val = 80;
    } else if (val < -80) {
        val = -80;
    }
    return static_cast<int16_t>(val);
}

/// @brief Compute `uint8(byte_val) + 26` for `r12 + 22` (`0x0605B536..0x0605B53E`).
inline constexpr uint16_t p107_4_anim_rate_plus_26(uint8_t byte_val) {
    return static_cast<uint16_t>(static_cast<uint32_t>(byte_val) + 26u);
}

/// @brief Compute `-( (cos_val * 31) >> 4 )` for `r13 + 64` (`0x0605AEF0..0x0605AF0A`).
inline constexpr int32_t p107_4_proj_vel_x(int32_t cos_val) {
    const int32_t prod = static_cast<int32_t>(static_cast<int64_t>(cos_val) * 31);
    const int32_t scaled = prod >> 4;
    return static_cast<int32_t>(0u - static_cast<uint32_t>(scaled));
}

/// @brief Compute `-( (sin_val * 26) >> 4 )` for `r13 + 68` (`0x0605AF10..0x0605AF26`).
inline constexpr int32_t p107_4_proj_vel_y(int32_t sin_val) {
    const int32_t prod = static_cast<int32_t>(static_cast<int64_t>(sin_val) * 26);
    const int32_t scaled = prod >> 4;
    return static_cast<int32_t>(0u - static_cast<uint32_t>(scaled));
}

/// @brief Compute `(trig_val * 50) >> 4` for ring-projectile velocity (`0x0605B1C8..0x0605B1DA`).
inline constexpr int32_t p107_4_ring_vel(int32_t trig_val) {
    const int32_t prod = static_cast<int32_t>(static_cast<int64_t>(trig_val) * 50);
    return prod >> 4;
}

/// @brief Compute `((rng & 15) << 2) - 30` jitter (`0x0605B01E..0x0605B028`).
inline constexpr int32_t p107_4_jitter_15_shl2_minus_30(uint32_t rng) {
    return static_cast<int32_t>((rng & 15u) << 2) - 30;
}

/// @brief Compute `(rng & 7) << 2` jitter (`0x0605B04A..0x0605B054`).
inline constexpr int32_t p107_4_jitter_7_shl2(uint32_t rng) {
    return static_cast<int32_t>((rng & 7u) << 2);
}

/// @brief Decoded branch target from the `braf` jump table (`0x0605B4AC..0x0605B4CE`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x0605AD00` (`0x0605B4CE` = return, `0x0605B66C` = common tail).
inline constexpr uint32_t p107_4_braf_target(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x0605B66Cu;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0038u, 0x0058u, 0x0076u, 0x00D2u, 0x004Au,
        0x01D6u, 0x01D6u, 0x003Cu, 0x0076u, 0x0076u,
        0x003Cu, 0x01D6u, 0x0058u, 0x0076u, 0x00D2u,
        0x0076u, 0x00D2u,
    };
    return 0x0605B496u + static_cast<uint32_t>(kOffsets[idx]);
}

} // namespace thor::game
