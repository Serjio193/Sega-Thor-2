#pragma once
/**
 * @file p74_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P74 Packet-1 functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060275DC`, `0x0603CEA8`, `0x0606CE0C`, `0x0601965C`, `0x0604C634`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P74_1_ADDR_OBJ_TABLE = 0x06089278u;
inline constexpr uint32_t P74_1_ADDR_PLAYER = 0x06088D14u;

inline constexpr uint32_t P74_1_OFF_SUBSTRUCT_D4 = 0x00D4u;
inline constexpr uint32_t P74_1_OFF_OBJ_WORD80 = 0x0080u;
inline constexpr uint32_t P74_1_OFF_OBJ_WORD82 = 0x0082u;
inline constexpr uint32_t P74_1_OFF_OBJ_A4 = 0x00A4u;
inline constexpr uint32_t P74_1_OFF_OBJ_B0 = 0x00B0u;

inline constexpr uint32_t P74_1_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P74_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P74_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P74_1_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P74_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P74_1_FUNC_0600EAEC = 0x0600EAECu;
inline constexpr uint32_t P74_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P74_1_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P74_1_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P74_1_FUNC_06019420 = 0x06019420u;
inline constexpr uint32_t P74_1_FUNC_06019478 = 0x06019478u;
inline constexpr uint32_t P74_1_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P74_1_FUNC_0601AA14 = 0x0601AA14u;
inline constexpr uint32_t P74_1_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P74_1_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P74_1_FUNC_0601B4C8 = 0x0601B4C8u;
inline constexpr uint32_t P74_1_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P74_1_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P74_1_FUNC_0603D058 = 0x0603D058u;
inline constexpr uint32_t P74_1_FUNC_0604C1E4 = 0x0604C1E4u;
inline constexpr uint32_t P74_1_FUNC_0604C328 = 0x0604C328u;
inline constexpr uint32_t P74_1_FUNC_0606BEC4 = 0x0606BEC4u;
inline constexpr uint32_t P74_1_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P74_1_FUNC_0606CABC = 0x0606CABCu;
inline constexpr uint32_t P74_1_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P74_1_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P74_1_FUNC_06077988 = 0x06077988u;

/// @brief Compute signed half toward zero, matching SH-2 `cmp/gt; addc; shar`.
[[nodiscard]] constexpr int16_t p74_1_half_toward_zero(int16_t v) noexcept {
    return static_cast<int16_t>((v < 0 ? (v + 1) : v) >> 1);
}

/// @brief Compute wrapped signed 16-bit angle in (-180, 180] and shift by 16 bits.
[[nodiscard]] constexpr uint32_t p74_1_wrap_angle_fp16(int16_t ang) noexcept {
    int32_t a = ang;
    if (a > 0x00B4) {
        a -= 0x0168;
    }
    return static_cast<uint32_t>(a) << 16;
}

} // namespace thor::game
