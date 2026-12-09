#pragma once
/**
 * @file p106_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P106 Packet-4 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06030838`, `0x0605DFBC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P106_4_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P106_4_ADDR_0608608C = 0x0608608Cu;
inline constexpr uint32_t P106_4_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P106_4_ADDR_06088AFC = 0x06088AFCu;
inline constexpr uint32_t P106_4_ADDR_06096A64 = 0x06096A64u;

inline constexpr uint32_t P106_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P106_4_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P106_4_FUNC_06018AE8 = 0x06018AE8u;
inline constexpr uint32_t P106_4_FUNC_06018C30 = 0x06018C30u;
inline constexpr uint32_t P106_4_FUNC_0601A994 = 0x0601A994u;
inline constexpr uint32_t P106_4_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P106_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P106_4_FUNC_06030BD8 = 0x06030BD8u;
inline constexpr uint32_t P106_4_FUNC_060321D4 = 0x060321D4u;

/// @brief Compute `SH-2 braf @rn` target address: `pc_braf + 4 + int32(disp)`.
inline constexpr uint32_t p106_4_braf_target(uint32_t braf_pc, int16_t disp) {
    return braf_pc + 4u + static_cast<uint32_t>(static_cast<int32_t>(disp));
}

/// @brief Compute `uint16((uint32(byte_val) << 5) + 0x0100)` (`0x06030868..0x06030872`).
inline constexpr uint16_t p106_4_scaled_base_0100_32(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Compute `v - trunc_div2(v - 256)` (`0x06030920..0x06030934`).
inline constexpr uint16_t p106_4_halve_diff_256(int16_t v) {
    const int32_t diff = static_cast<int32_t>(v) - 256;
    const int32_t half = (diff + ((diff < 0) ? 1 : 0)) >> 1;
    return static_cast<uint16_t>(static_cast<int32_t>(v) - half);
}

/// @brief Compute `uint16(36 * uint32(byte_val) + 0x0100)` (`0x0605E028..0x0605E038`).
inline constexpr uint16_t p106_4_scaled_base_0100_36(uint8_t byte_val) {
    const uint32_t b = static_cast<uint32_t>(byte_val);
    return static_cast<uint16_t>(b * 36u + 0x0100u);
}

/// @brief Resolve `braf` jump-table target at `0x060309E8` (table `0x060309F4`, 18 entries).
inline constexpr uint32_t p106_4_table_060309f4(uint32_t idx) {
    constexpr int16_t kDisp[18] = {
        0x00C8, 0x0058, 0x002C, 0x0046, 0x0046, 0x005C,
        0x00C8, 0x00C8, 0x00C8, 0x002C, 0x0046, 0x00C8,
        0x0046, 0x002C, 0x0046, 0x0046, 0x003E, 0x003E,
    };
    if (idx >= 18u) {
        return 0x06030AB4u;
    }
    return p106_4_braf_target(0x060309E8u, kDisp[idx]);
}

/// @brief Resolve `braf` jump-table target at `0x0605E07A` (table `0x0605E084`, 17 entries for `r0 - 1`).
inline constexpr uint32_t p106_4_table_0605e084(uint32_t idx_minus_1) {
    constexpr int16_t kDisp[17] = {
        0x0028, 0x00BE, 0x00FC, 0x016E, 0x006C, 0x01A8,
        0x01A8, 0x002C, 0x00BE, 0x00FC, 0x002C, 0x01A8,
        0x00BE, 0x00FC, 0x016E, 0x00FC, 0x016E,
    };
    if (idx_minus_1 >= 17u) {
        return 0x0605E226u;
    }
    return p106_4_braf_target(0x0605E07Au, kDisp[idx_minus_1]);
}

/// @brief Resolve `braf` jump-table target at `0x0605E246` (table `0x0605E250`, 17 entries for `r0 - 1`).
inline constexpr uint32_t p106_4_table_0605e250(uint32_t idx_minus_1) {
    constexpr int16_t kDisp[17] = {
        0x0028, 0x002C, 0x002C, 0x002C, 0x002C, 0x0054,
        0x0054, 0x002C, 0x0054, 0x0054, 0x002C, 0x0054,
        0x002C, 0x002C, 0x002C, 0x002C, 0x002C,
    };
    if (idx_minus_1 >= 17u) {
        return 0x0605E29Eu;
    }
    return p106_4_braf_target(0x0605E246u, kDisp[idx_minus_1]);
}

} // namespace thor::game
