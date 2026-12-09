#pragma once
/**
 * @file p106_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P106 Packet-3 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602CE5C`, `0x0603BF68` (including local helper `0x0603C204`).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P106_3_Z_VEL_DEFAULT = 0x00060000u;
inline constexpr uint32_t P106_3_FLAG_BIT19 = 0x00080000u;
inline constexpr uint32_t P106_3_FLAG_BIT18 = 0x00040000u;

inline constexpr uint32_t P106_3_ADDR_060854C0 = 0x060854C0u;
inline constexpr uint32_t P106_3_ADDR_06085968 = 0x06085968u;
inline constexpr uint32_t P106_3_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P106_3_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P106_3_ADDR_06088AFC = 0x06088AFCu;

inline constexpr uint32_t P106_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P106_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P106_3_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P106_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P106_3_FUNC_06018AE8 = 0x06018AE8u;
inline constexpr uint32_t P106_3_FUNC_06018C30 = 0x06018C30u;
inline constexpr uint32_t P106_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P106_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P106_3_FUNC_0602D0CC = 0x0602D0CCu;
inline constexpr uint32_t P106_3_FUNC_0602D3EA = 0x0602D3EAu;
inline constexpr uint32_t P106_3_FUNC_0602D5B6 = 0x0602D5B6u;

/// @brief Compute `73 * byte_val + 256` for `r14 + 108` (`0x0602CF14..0x0602CF2A`).
inline constexpr uint16_t p106_3_anim_rate_73_plus_256(uint8_t byte_val) {
    return static_cast<uint16_t>(73 * static_cast<int32_t>(byte_val) + 256);
}

/// @brief Compute `(byte_val << 5) + 256` for `r14 + 108` (`0x0603C084..0x0603C098`).
inline constexpr uint16_t p106_3_anim_rate_32_plus_256(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 256u);
}

/// @brief Compute `v - ((v - 256) / 2)` with truncation toward zero (`0x0603BFCC..0x0603BFE0`).
inline constexpr uint16_t p106_3_half_offset_256_i16(int16_t v) {
    int32_t d = static_cast<int32_t>(v) - 256;
    if (d < 0) {
        d += 1;
    }
    return static_cast<uint16_t>(static_cast<int32_t>(v) - (d >> 1));
}

/// @brief Arithmetic right shift by 1 on a signed byte (`shar`, `0x0603C144..0x0603C14A`).
inline constexpr uint8_t p106_3_shar1_i8(uint8_t b) {
    return static_cast<uint8_t>(static_cast<int8_t>(b) >> 1);
}

/// @brief Toggle bit 1 (`^ 2`) on an 8-bit direction/facing byte (`0x0602CF8C`, `0x0602CFE0`, `0x0603C15C`).
inline constexpr uint8_t p106_3_xor2_u8(uint8_t b) {
    return static_cast<uint8_t>(b ^ 2u);
}

} // namespace thor::game
