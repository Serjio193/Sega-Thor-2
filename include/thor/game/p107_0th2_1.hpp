#pragma once
/**
 * @file p107_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P107 Packet-1 (`0x06046B7C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06046B7C` (`braf` jump-table entity state dispatcher).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P107_1_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P107_1_VEL_00070000 = 0x00070000u;
inline constexpr uint32_t P107_1_VEL_00060000 = 0x00060000u;
inline constexpr uint32_t P107_1_FLAG_BIT31 = 0x80000000u;

inline constexpr uint32_t P107_1_PTR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P107_1_TBL_06085B50 = 0x06085B50u;

inline constexpr uint32_t P107_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P107_1_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P107_1_FUNC_06018AE8 = 0x06018AE8u;
inline constexpr uint32_t P107_1_FUNC_06018C30 = 0x06018C30u;
inline constexpr uint32_t P107_1_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P107_1_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P107_1_FUNC_06077988 = 0x06077988u;

inline constexpr uint32_t P107_1_ANGLE_NEG90 = 0xFFA60000u;
inline constexpr uint32_t P107_1_ANGLE_POS90 = 0x005A0000u;
inline constexpr uint32_t P107_1_ANGLE_POS180 = 0x00B40000u;

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r14 + 108` (`0x06046C38..0x06046C48`).
inline constexpr uint16_t p107_1_scaled_base_0100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Compute `((v * 5) << 4) >> 4` (28-bit sign-extended `5 * v`, `0x06046F22..0x06046F34`).
inline constexpr int32_t p107_1_scale_5_s28(int32_t v) {
    return static_cast<int32_t>((static_cast<uint32_t>(v) * 5u) << 4) >> 4;
}

/// @brief Compute `(v * 69) >> 4` (arithmetic shift right 4, `0x06046F40..0x06046F50`).
inline constexpr int32_t p107_1_scale_69_div16(int32_t v) {
    return static_cast<int32_t>(static_cast<uint32_t>(v) * 69u) >> 4;
}

/// @brief Map facing direction `0..3` to fixed-point angle (`0x06046EF0..0x06046F1A`).
inline constexpr uint32_t p107_1_facing_angle(int32_t dir) {
    switch (dir) {
    case 0:
        return P107_1_ANGLE_NEG90;
    case 1:
        return 0u;
    case 2:
        return P107_1_ANGLE_POS90;
    case 3:
        return P107_1_ANGLE_POS180;
    default:
        return 0u;
    }
}

/// @brief Decoded branch target from the `braf` table (`0x06046D6C..0x06046D8C`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x06046B7C` (`0x06046D8E` = return, `0x06046E80` = common tail).
inline constexpr uint32_t p107_1_braf_target(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06046E80u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x002Cu, 0x004Cu, 0x0072u, 0x00DCu, 0x00A6u,
        0x011Eu, 0x011Eu, 0x0030u, 0x004Cu, 0x0072u,
        0x0030u, 0x011Eu, 0x004Cu, 0x0072u, 0x00DCu,
        0x0072u, 0x00DCu,
    };
    return 0x06046D62u + static_cast<uint32_t>(kOffsets[idx]);
}

} // namespace thor::game
