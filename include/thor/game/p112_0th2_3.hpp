#pragma once
/**
 * @file p112_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P112 Packet-3 (`0x0601D8D0`, `0x06010E9A`, `0x06052330`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601D8D0`, `0x06010E9A`, and `0x06052330`.
 */

#include <cstdint>

namespace thor::game {

// Dispatch targets for 0x0601D8D0.
inline constexpr uint32_t P112_3_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P112_3_FUNC_0600C380 = 0x0600C380u;

// Globals and targets for 0x06010E9A.
inline constexpr uint32_t P112_3_PTR_06094F48 = 0x06094F48u;
inline constexpr uint32_t P112_3_FUNC_06010BC2 = 0x06010BC2u;
inline constexpr uint32_t P112_3_RET_06010EB2 = 0x06010EB2u;
inline constexpr uint32_t P112_3_FUNC_06012D90 = 0x06012D90u;
inline constexpr uint8_t P112_3_GLOBAL_STATE_2 = 2u;
inline constexpr uint32_t P112_3_GLOBAL_BYTE_OFFSET_11 = 11u;

// Shared entity offsets and flags.
inline constexpr uint32_t P112_3_ENTITY_WORD_OFFSET_2 = 2u;
inline constexpr uint32_t P112_3_ENTITY_BYTE_OFFSET_5 = 5u;
inline constexpr uint32_t P112_3_ENTITY_FLAG_BIT0 = 1u;
inline constexpr uint32_t P112_3_ENTITY_FLAG_BIT5 = 32u;

// Offsets, constants, and targets for 0x06052330.
inline constexpr uint32_t P112_3_SUBSTRUCT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P112_3_ENTITY_WORD_OFFSET_0080 = 0x0080u;
inline constexpr uint32_t P112_3_SUBSTRUCT_WORD_OFFSET_22 = 22u;
inline constexpr uint32_t P112_3_PARAM_16 = 16u;
inline constexpr uint32_t P112_3_PARAM_25 = 25u;
inline constexpr int32_t P112_3_ANGLE_STEP_30 = 30;
inline constexpr int32_t P112_3_ANGLE_LIMIT_180 = 0x00B4;
inline constexpr uint32_t P112_3_ANGLE_WRAP_360 = 0x0168u;
inline constexpr uint32_t P112_3_PTR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P112_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P112_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P112_3_FUNC_0605217A = 0x0605217Au;

/// @brief Sign-extend an 8-bit guest value to 32-bit unsigned (SH-2 `mov.b` load semantics).
inline constexpr uint32_t p112_3_sext8(uint8_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a 16-bit guest value to 32-bit unsigned (SH-2 `mov.w` load semantics).
inline constexpr uint32_t p112_3_sext16(uint16_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Advance a signed 16-bit angle by +30 and wrap by -360 if strictly greater than 180 (`0x0605238C`..`0x060523A0`).
inline constexpr uint16_t p112_3_advance_angle_u16(uint16_t initial_angle) {
    const uint32_t added = p112_3_sext16(initial_angle) + static_cast<uint32_t>(P112_3_ANGLE_STEP_30);
    const int32_t stored = static_cast<int32_t>(static_cast<int16_t>(static_cast<uint16_t>(added)));
    if (stored > P112_3_ANGLE_LIMIT_180) {
        return static_cast<uint16_t>(static_cast<uint32_t>(stored) - P112_3_ANGLE_WRAP_360);
    }
    return static_cast<uint16_t>(stored);
}

} // namespace thor::game
