#pragma once
/**
 * @file p107_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P107 Packet-5 (`0x06055760`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06055760` (four-table `braf` state dispatcher and sub-state handlers).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P107_5_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P107_5_VEL_STEP_INIT = 0x00029000u;
inline constexpr uint32_t P107_5_CLAMP_VEL_POS = 0x0000F000u;
inline constexpr uint32_t P107_5_CLAMP_VEL_NEG = 0xFFFF1000u;
inline constexpr int16_t P107_5_CLAMP_70 = 70;

inline constexpr uint32_t P107_5_ANGLE_180 = 0x00B40000u;
inline constexpr uint32_t P107_5_ANGLE_360 = 0x01680000u;
inline constexpr uint32_t P107_5_ANGLE_STEP = 0x000C0000u;
inline constexpr uint32_t P107_5_ANGLE_TURN = 0x001E0000u;

inline constexpr uint32_t P107_5_SCAN_BASE = 0x06089278u;
inline constexpr uint32_t P107_5_SCAN_STRIDE = 0x0114u;
inline constexpr int32_t P107_5_SCAN_COUNT = 43;

inline constexpr uint32_t P107_5_GVAR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P107_5_GVAR_06088B0F = 0x06088B0Fu;
inline constexpr uint32_t P107_5_GVAR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P107_5_GVAR_06096A5C = 0x06096A5Cu;

inline constexpr uint32_t P107_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P107_5_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P107_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P107_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P107_5_FUNC_06014BDC = 0x06014BDCu;
inline constexpr uint32_t P107_5_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P107_5_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P107_5_FUNC_060171D4 = 0x060171D4u;
inline constexpr uint32_t P107_5_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P107_5_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P107_5_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P107_5_FUNC_0601A854 = 0x0601A854u;
inline constexpr uint32_t P107_5_FUNC_0601C534 = 0x0601C534u;
inline constexpr uint32_t P107_5_FUNC_0601C53A = 0x0601C53Au;
inline constexpr uint32_t P107_5_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P107_5_FUNC_0601C638 = 0x0601C638u;
inline constexpr uint32_t P107_5_FUNC_0601CC22 = 0x0601CC22u;
inline constexpr uint32_t P107_5_FUNC_06056D34 = 0x06056D34u;
inline constexpr uint32_t P107_5_FUNC_06057702 = 0x06057702u;
inline constexpr uint32_t P107_5_FUNC_06057760 = 0x06057760u;
inline constexpr uint32_t P107_5_FUNC_06057798 = 0x06057798u;
inline constexpr uint32_t P107_5_FUNC_06057C1C = 0x06057C1Cu;
inline constexpr uint32_t P107_5_FUNC_06057D00 = 0x06057D00u;
inline constexpr uint32_t P107_5_FUNC_06057E40 = 0x06057E40u;
inline constexpr uint32_t P107_5_FUNC_06058000 = 0x06058000u;
inline constexpr uint32_t P107_5_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P107_5_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P107_5_FUNC_06077988 = 0x06077988u;
inline constexpr uint32_t P107_5_DATA_06058074 = 0x06058074u;
inline constexpr uint32_t P107_5_DATA_06058094 = 0x06058094u;

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r14 + 108` (`0x060557A0..0x060557AE`).
inline constexpr uint16_t p107_5_scaled_base_0100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Signed truncating division by 2 (`cmp/gt; addc; shar`, `0x06055F0E..0x06055F12`).
inline constexpr int32_t p107_5_half_trunc_i16(int16_t v) {
    return static_cast<int32_t>(v) / 2;
}

/// @brief Clamp signed 16-bit value to `[-70, 70]` (`0x06055862..0x06055874`).
inline constexpr int16_t p107_5_clamp_70(int16_t v) {
    if (v > P107_5_CLAMP_70) {
        return P107_5_CLAMP_70;
    }
    if (v < -P107_5_CLAMP_70) {
        return static_cast<int16_t>(-P107_5_CLAMP_70);
    }
    return v;
}

/// @brief Multiply 32-bit signed value by `factor` and arithmetic right shift by 4.
inline constexpr uint32_t p107_5_mul_shr4(int32_t val, int32_t factor) {
    return static_cast<uint32_t>((val * factor) >> 4);
}

/// @brief Decoded branch target from Table A (`0x060558F0..0x06055910`, `mode == 0`).
inline constexpr uint32_t p107_5_braf_target_a(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x060559B8u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0026u, 0x0048u, 0x0048u, 0x00A2u, 0x002Au,
        0x00CCu, 0x00CCu, 0x0038u, 0x0048u, 0x0048u,
        0x0038u, 0x00CCu, 0x0048u, 0x0048u, 0x00A2u,
        0x0048u, 0x00A2u,
    };
    return 0x060558ECu + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded branch target from Table B (`0x060559F8..0x06055A18`, `mode == 1`).
inline constexpr uint32_t p107_5_braf_target_b(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06055B2Cu;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0024u, 0x00A8u, 0x0050u, 0x00A8u, 0x0028u,
        0x0136u, 0x0136u, 0x0036u, 0x0050u, 0x0050u,
        0x0036u, 0x0136u, 0x00A8u, 0x0050u, 0x00A8u,
        0x0050u, 0x00A8u,
    };
    return 0x060559F6u + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded branch target from Table C (`0x06055B68..0x06055B88`, `mode == 2`).
inline constexpr uint32_t p107_5_braf_target_c(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06055C78u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0024u, 0x0050u, 0x0050u, 0x0050u, 0x0028u,
        0x0112u, 0x0112u, 0x0036u, 0x0050u, 0x0050u,
        0x0036u, 0x0112u, 0x0050u, 0x0050u, 0x0050u,
        0x0050u, 0x0050u,
    };
    return 0x06055B66u + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded branch target from Table D (`0x06055CB8..0x06055CD8`, `mode == 3`).
inline constexpr uint32_t p107_5_braf_target_d(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06055D74u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x0024u, 0x0038u, 0x0038u, 0x0042u, 0x0028u,
        0x00BEu, 0x00BEu, 0x0038u, 0x0038u, 0x0038u,
        0x0038u, 0x00BEu, 0x0038u, 0x0038u, 0x0042u,
        0x0038u, 0x0042u,
    };
    return 0x06055CB6u + static_cast<uint32_t>(kOffsets[idx]);
}

} // namespace thor::game
