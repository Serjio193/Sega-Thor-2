#pragma once
/**
 * @file p106_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P106 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06029368`, `0x06048718`, `0x06031BE6`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P106_1_OFFSET_SUB_D4 = 0x00D4u;
inline constexpr uint16_t P106_1_ANIM_BASE_100 = 0x0100u;
inline constexpr uint16_t P106_1_DIST_B4 = 0x00B4u;
inline constexpr uint32_t P106_1_FALL_VEL_060000 = 0x00060000u;
inline constexpr uint32_t P106_1_IMPULSE_0B0000 = 0x000B0000u;

inline constexpr uint32_t P106_1_ADDR_060853B0 = 0x060853B0u;
inline constexpr uint32_t P106_1_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P106_1_ADDR_06085BC4 = 0x06085BC4u;
inline constexpr uint32_t P106_1_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P106_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P106_1_FUNC_06014BDC = 0x06014BDCu;
inline constexpr uint32_t P106_1_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P106_1_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P106_1_FUNC_06018AE8 = 0x06018AE8u;
inline constexpr uint32_t P106_1_FUNC_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P106_1_FUNC_06018C30 = 0x06018C30u;
inline constexpr uint32_t P106_1_FUNC_0601AAE8 = 0x0601AAE8u;
inline constexpr uint32_t P106_1_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P106_1_FUNC_0601AF1E = 0x0601AF1Eu;
inline constexpr uint32_t P106_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P106_1_FUNC_06029878 = 0x06029878u;
inline constexpr uint32_t P106_1_FUNC_0602988E = 0x0602988Eu;
inline constexpr uint32_t P106_1_FUNC_06031B10 = 0x06031B10u;
inline constexpr uint32_t P106_1_FUNC_06031B88 = 0x06031B88u;
inline constexpr uint32_t P106_1_FUNC_06031BB4 = 0x06031BB4u;
inline constexpr uint32_t P106_1_FUNC_06048E66 = 0x06048E66u;

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r14 + 108` (`0x060293DC`, `0x06048750`).
inline constexpr uint16_t p106_1_scaled_base_100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + P106_1_ANIM_BASE_100);
}

/// @brief Compute `uint32_t(byte_val) << 2` for `r14 + 110` (`0x06048760..0x06048766`).
inline constexpr uint16_t p106_1_scaled_4(uint8_t byte_val) {
    return static_cast<uint16_t>(static_cast<uint32_t>(byte_val) << 2);
}

/// @brief Toggle bit 1 (`xor #2`) on an 8-bit facing/direction byte (`0x06029454`, `0x06031D30`).
inline constexpr uint8_t p106_1_toggle_facing_bit1(uint8_t val) {
    return static_cast<uint8_t>(val ^ 2u);
}

/// @brief Decoded `braf` jump-table target addresses for `0x06029368` (`0x0602942C`, `r0 = 1..17`).
/// @return Guest target PC (`0x060294D8` for out-of-range `code - 1 >= 17`).
inline constexpr uint32_t p106_1_braf_target_06029368(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x060294D8u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x003Cu, 0x0026u, 0x0040u, 0x0040u, 0x0082u, 0x00B0u, 0x00B0u, 0x00B0u, 0x0026u,
        0x0040u, 0x00B0u, 0x00B0u, 0x0026u, 0x0040u, 0x0040u, 0x0068u, 0x0068u,
    };
    return 0x06029428u + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded `braf` jump-table target addresses for `0x06048718` (`0x0604881C`, `r0 = 1..17`).
/// @return Guest target PC (`0x06048872` for out-of-range `code - 1 >= 17`).
inline constexpr uint32_t p106_1_braf_target_06048718(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06048872u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0026u, 0x002Au, 0x002Au, 0x0036u, 0x005Au, 0x005Au, 0x005Au, 0x005Au, 0x002Au,
        0x002Au, 0x005Au, 0x005Au, 0x002Au, 0x002Au, 0x0036u, 0x002Au, 0x0036u,
    };
    return 0x06048818u + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded `braf` jump-table target addresses for `0x06031BE6` (`0x06031CAC`, `r0 = -3..6`).
/// @return Guest target PC (`0x06031D54` for out-of-range `code + 3 >= 10`).
inline constexpr uint32_t p106_1_braf_target_06031BE6(uint32_t code) {
    const uint32_t idx = code + 3u;
    if (idx >= 10u) {
        return 0x06031D54u;
    }
    constexpr uint16_t kOffsets[10] = {
        0x001Au, 0x0070u, 0x00A6u, 0x00A6u, 0x00A6u, 0x0036u, 0x003Eu, 0x0058u, 0x001Au, 0x001Au,
    };
    return 0x06031CA6u + static_cast<uint32_t>(kOffsets[idx]);
}

} // namespace thor::game
