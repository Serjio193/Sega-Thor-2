#pragma once
/**
 * @file p104_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P104 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604E620` (with tail helper `0x0604E908`), `0x06044460`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P104_1_VEL_MAX = 0x00016000u;
inline constexpr uint32_t P104_1_VEL_MIN = 0xFFFEA000u;
inline constexpr uint32_t P104_1_VEL_STEP = 0x2000u;

inline constexpr uint32_t P104_1_ADDR_06085DD4 = 0x06085DD4u;

inline constexpr uint32_t P104_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P104_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P104_1_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P104_1_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P104_1_FUNC_0601B394 = 0x0601B394u;
inline constexpr uint32_t P104_1_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P104_1_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P104_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P104_1_FUNC_060446AC = 0x060446ACu;
inline constexpr uint32_t P104_1_FUNC_0604D94C = 0x0604D94Cu;
inline constexpr uint32_t P104_1_FUNC_0604E734 = 0x0604E734u;
inline constexpr uint32_t P104_1_FUNC_0604E84C = 0x0604E84Cu;
inline constexpr uint32_t P104_1_FUNC_0604E968 = 0x0604E968u;
inline constexpr uint32_t P104_1_FUNC_0604EE5C = 0x0604EE5Cu;
inline constexpr uint32_t P104_1_FUNC_0606BEAC = 0x0606BEACu;

/// @brief Arithmetic right shift by 2 (`shar; shar`, `0x0604E64C..0x0604E656`).
inline constexpr int32_t p104_1_shar2_i32(int32_t v) {
    return v >> 2;
}

/// @brief Step `v` by `180` (`-180` if `v > 0`, `+180` if `v <= 0`, `0x0604E65A..0x0604E66E`).
inline constexpr uint16_t p104_1_step_towards_zero_180(int16_t v) {
    const int32_t delta = (v > 0) ? 180 : -180;
    return static_cast<uint16_t>(static_cast<int32_t>(v) - delta);
}

/// @brief Compute `(uint32_t(byte_val) << 9) + 0x0D00` for `r13 + 32` (`0x0604E6DC..0x0604E6EC`).
inline constexpr uint32_t p104_1_scaled_base_0d00(uint8_t byte_val) {
    return (static_cast<uint32_t>(byte_val) << 9) + 0x0D00u;
}

/// @brief Accelerate velocity by `±0x2000` and clamp to `[-0x00016000, +0x00016000]` (`0x060444BC..0x06044588`).
inline constexpr int32_t p104_1_accel_clamp_i32(int32_t vel, bool positive) {
    const uint32_t delta = positive ? P104_1_VEL_STEP : 0xFFFFE000u;
    const int32_t next = static_cast<int32_t>(static_cast<uint32_t>(vel) + delta);
    if (positive) {
        return (next > static_cast<int32_t>(P104_1_VEL_MAX))
                   ? static_cast<int32_t>(P104_1_VEL_MAX)
                   : next;
    }
    return (next < static_cast<int32_t>(P104_1_VEL_MIN))
               ? static_cast<int32_t>(P104_1_VEL_MIN)
               : next;
}

/// @brief Compute `-(v << 1)` with 32-bit wrap (`shll; neg`, `0x060445A4..0x060445B2`).
inline constexpr int32_t p104_1_neg_double_i32(int32_t v) {
    const uint32_t doubled = static_cast<uint32_t>(v) << 1;
    return static_cast<int32_t>(0u - doubled);
}

/// @brief Compute `0x00DC - 30 * byte_val` for `r12 + 18` (`0x0604463C..0x0604467E`).
inline constexpr uint16_t p104_1_anim_rate_dc_minus_30(uint8_t byte_val) {
    return static_cast<uint16_t>(0x00DC - 30 * static_cast<int32_t>(byte_val));
}

} // namespace thor::game
