#pragma once
/**
 * @file p106_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P106 Packet-5 (`0x060439F0`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060439F0` (`braf` jump-table state dispatcher).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P106_5_VEL_MAX = 0x00016000u;
inline constexpr uint32_t P106_5_FLAG_BIT31 = 0x80000000u;
inline constexpr uint32_t P106_5_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint32_t P106_5_TBL_06085AE0 = 0x06085AE0u;

inline constexpr uint32_t P106_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P106_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P106_5_FUNC_06018754 = 0x06018754u;

/// @brief Compute `100 - 10 * byte_val` for `r12 + 18` (`0x06043A66..0x06043A78`).
inline constexpr uint16_t p106_5_anim_rate_64_minus_10(uint8_t byte_val) {
    return static_cast<uint16_t>(100 - 10 * static_cast<int32_t>(byte_val));
}

/// @brief Compute `0x00DC - 30 * byte_val` for `r12 + 18` (`0x06043C7E..0x06043C8C`).
inline constexpr uint16_t p106_5_anim_rate_dc_minus_30(uint8_t byte_val) {
    return static_cast<uint16_t>(0x00DC - 30 * static_cast<int32_t>(byte_val));
}

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r14 + 108` (`0x06043A82..0x06043A94`).
inline constexpr uint16_t p106_5_scaled_base_0100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Signed truncating division by 2 (`cmp/gt; addc; shar`, `0x06043B3A..0x06043B3E`).
inline constexpr int32_t p106_5_half_trunc_i16(int16_t v) {
    return static_cast<int32_t>(v) / 2;
}

/// @brief Decoded branch target from the first `braf` table (`0x06043AD4..0x06043AF4`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x060439F0` (`0x06043BD0` = return, `0x06043BD4` = common tail).
inline constexpr uint32_t p106_5_braf_target_a(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06043BD4u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0100u, 0x003Cu, 0x003Cu, 0x009Au, 0x0026u,
        0x0104u, 0x0104u, 0x0104u, 0x0104u, 0x0104u,
        0x0104u, 0x0104u, 0x003Cu, 0x003Cu, 0x009Au,
        0x003Cu, 0x009Au,
    };
    return 0x06043AD0u + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded branch target from the second `braf` table (`0x06043C04..0x06043C24`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x060439F0` (`0x06043CE4` = return, `0x06043CE8` = common tail).
inline constexpr uint32_t p106_5_braf_target_b(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06043CE8u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x00E6u, 0x0028u, 0x0028u, 0x009Eu, 0x0042u,
        0x006Cu, 0x00EAu, 0x00EAu, 0x00EAu, 0x00EAu,
        0x00EAu, 0x00EAu, 0x0028u, 0x0028u, 0x009Eu,
        0x0028u, 0x009Eu,
    };
    return 0x06043BFEu + static_cast<uint32_t>(kOffsets[idx]);
}

} // namespace thor::game
