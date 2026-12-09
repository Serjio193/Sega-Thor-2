#pragma once
/**
 * @file p107_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P107 Packet 3 (`0x0606C16C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606C16C` (entity state dispatcher with three `braf` jump tables).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P107_3_INIT_POS = 0x00280000u;
inline constexpr uint32_t P107_3_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P107_3_ENTITY_STRIDE = 0x0114u;
inline constexpr int32_t P107_3_ENTITY_COUNT = 43;
inline constexpr uint32_t P107_3_ENTITY_ARRAY_BASE = 0x060887B0u;

inline constexpr uint32_t P107_3_DATA_0606DB5C = 0x0606DB5Cu;
inline constexpr uint32_t P107_3_VAR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P107_3_VAR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P107_3_VAR_06096A5C = 0x06096A5Cu;

inline constexpr uint32_t P107_3_TBL_A_060864BC = 0x060864BCu;
inline constexpr uint32_t P107_3_TBL_B_060864F8 = 0x060864F8u;
inline constexpr uint32_t P107_3_TBL_C_060864EC = 0x060864ECu;

inline constexpr uint32_t P107_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P107_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P107_3_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P107_3_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P107_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P107_3_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P107_3_FUNC_0606DD04 = 0x0606DD04u;

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r12 + 108` (`0x0606C1E2..0x0606C1EE`).
inline constexpr uint16_t p107_3_scaled_base_0100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Scale `raw_val` by 3 (16-bit signed) and clamp to `[-80, 80]` (`0x0606C2DE..0x0606C2FA`).
inline constexpr int16_t p107_3_clamp_turn_rate(uint32_t raw_val) {
    int16_t v = static_cast<int16_t>(raw_val * 3u);
    if (v > 80) {
        v = 80;
    }
    if (v < -80) {
        v = -80;
    }
    return v;
}

/// @brief Decoded branch target from Table A (`0x0606C348..0x0606C368`, `mode43 == 0`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x0606C16C` (`0x0606C36A` = return, `0x0606C5E2` = common tail A).
inline constexpr uint32_t p107_3_braf_target_a(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x0606C5E2u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0024u, 0x0046u, 0x0046u, 0x0084u, 0x0028u,
        0x029Cu, 0x029Cu, 0x0036u, 0x0046u, 0x0046u,
        0x0036u, 0x029Cu, 0x0046u, 0x0046u, 0x0084u,
        0x0046u, 0x0084u,
    };
    return 0x0606C346u + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded branch target from Table B (`0x0606C62C..0x0606C64C`, `mode43 == 2`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x0606C16C` (`0x0606C64E` = return, `0x0606C688` = common tail B).
inline constexpr uint32_t p107_3_braf_target_b(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x0606C688u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0024u, 0x0038u, 0x0038u, 0x0038u, 0x0028u,
        0x005Eu, 0x005Eu, 0x0038u, 0x0038u, 0x0038u,
        0x0038u, 0x005Eu, 0x0038u, 0x0038u, 0x0038u,
        0x0038u, 0x0038u,
    };
    return 0x0606C62Au + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded branch target from Table C (`0x0606C6D0..0x0606C6F0`, `mode43 == 1`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x0606C16C` (`0x0606C6F2` = return, `0x0606C774` = common tail C check).
inline constexpr uint32_t p107_3_braf_target_c(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x0606C774u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0026u, 0x0044u, 0x0044u, 0x005Au, 0x002Au,
        0x00A8u, 0x00A8u, 0x0034u, 0x0044u, 0x0044u,
        0x0034u, 0x00A8u, 0x0044u, 0x0044u, 0x005Au,
        0x0044u, 0x005Au,
    };
    return 0x0606C6CCu + static_cast<uint32_t>(kOffsets[idx]);
}

} // namespace thor::game
