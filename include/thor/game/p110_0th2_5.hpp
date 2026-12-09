#pragma once
/**
 * @file p110_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P110 Packet-5 (`0x0602A50C`, `0x06048F98`, `0x0607BBB8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602A50C`, `0x06048F98`, and `0x0607BBB8`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P110_5_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint32_t P110_5_PARAM_00018000 = 0x00018000u;
inline constexpr uint32_t P110_5_PARAM_00040000 = 0x00040000u;
inline constexpr uint32_t P110_5_PARAM_005A0000 = 0x005A0000u;
inline constexpr uint32_t P110_5_PARAM_012C0000 = 0x012C0000u;
inline constexpr uint32_t P110_5_FIXED_ONE = 0x00010000u;
inline constexpr uint32_t P110_5_DOUBLE_65536_HI = 0x40F00000u;
inline constexpr uint32_t P110_5_STATE_BIT31_MASK = 0x80000000u;
inline constexpr uint8_t P110_5_FLAGS7_MASK_EE = 0xEEu;

inline constexpr uint32_t P110_5_DATA_06085C0C = 0x06085C0Cu;
inline constexpr uint32_t P110_5_DATA_06086AFC = 0x06086AFCu;
inline constexpr uint32_t P110_5_DATA_06086B02 = 0x06086B02u;
inline constexpr uint32_t P110_5_DATA_06086B04 = 0x06086B04u;
inline constexpr uint32_t P110_5_DATA_06087018 = 0x06087018u;
inline constexpr uint32_t P110_5_DATA_0608701C = 0x0608701Cu;
inline constexpr uint32_t P110_5_DATA_06087048 = 0x06087048u;
inline constexpr uint32_t P110_5_DATA_06087148 = 0x06087148u;
inline constexpr uint32_t P110_5_DATA_06087E18 = 0x06087E18u;
inline constexpr uint32_t P110_5_DATA_06087E20 = 0x06087E20u;
inline constexpr uint32_t P110_5_DATA_06087E24 = 0x06087E24u;
inline constexpr uint32_t P110_5_DATA_06087E2C = 0x06087E2Cu;
inline constexpr uint32_t P110_5_DATA_06087E34 = 0x06087E34u;
inline constexpr uint32_t P110_5_DATA_06087E40 = 0x06087E40u;
inline constexpr uint32_t P110_5_DATA_06087E48 = 0x06087E48u;
inline constexpr uint32_t P110_5_DATA_06087E50 = 0x06087E50u;
inline constexpr uint32_t P110_5_DATA_06087E58 = 0x06087E58u;
inline constexpr uint32_t P110_5_DATA_060885F4 = 0x060885F4u;
inline constexpr uint32_t P110_5_DATA_060917CC = 0x060917CCu;
inline constexpr uint32_t P110_5_DATA_060917D0 = 0x060917D0u;
inline constexpr uint32_t P110_5_DATA_060917D8 = 0x060917D8u;

inline constexpr uint32_t P110_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P110_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P110_5_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P110_5_FUNC_06018F90 = 0x06018F90u;
inline constexpr uint32_t P110_5_FUNC_060192C0 = 0x060192C0u;
inline constexpr uint32_t P110_5_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P110_5_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P110_5_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P110_5_FUNC_060193CC = 0x060193CCu;
inline constexpr uint32_t P110_5_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P110_5_FUNC_060198D2 = 0x060198D2u;
inline constexpr uint32_t P110_5_FUNC_0601998C = 0x0601998Cu;
inline constexpr uint32_t P110_5_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P110_5_FUNC_060294FC = 0x060294FCu;
inline constexpr uint32_t P110_5_FUNC_0602988E = 0x0602988Eu;
inline constexpr uint32_t P110_5_FUNC_060298D8 = 0x060298D8u;
inline constexpr uint32_t P110_5_FUNC_06029AF4 = 0x06029AF4u;
inline constexpr uint32_t P110_5_FUNC_06029B98 = 0x06029B98u;
inline constexpr uint32_t P110_5_FUNC_06029C3C = 0x06029C3Cu;
inline constexpr uint32_t P110_5_FUNC_06029D18 = 0x06029D18u;
inline constexpr uint32_t P110_5_FUNC_06029DE4 = 0x06029DE4u;
inline constexpr uint32_t P110_5_FUNC_0602A1E4 = 0x0602A1E4u;
inline constexpr uint32_t P110_5_FUNC_0602A336 = 0x0602A336u;
inline constexpr uint32_t P110_5_FUNC_06048BB4 = 0x06048BB4u;
inline constexpr uint32_t P110_5_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P110_5_FUNC_06071B80 = 0x06071B80u;
inline constexpr uint32_t P110_5_FUNC_06071C0C = 0x06071C0Cu;
inline constexpr uint32_t P110_5_FUNC_06071D04 = 0x06071D04u;
inline constexpr uint32_t P110_5_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P110_5_FUNC_06077988 = 0x06077988u;
inline constexpr uint32_t P110_5_FUNC_0607B7A8 = 0x0607B7A8u;
inline constexpr uint32_t P110_5_FUNC_0607B844 = 0x0607B844u;
inline constexpr uint32_t P110_5_FUNC_0607C880 = 0x0607C880u;
inline constexpr uint32_t P110_5_FUNC_0607C9F4 = 0x0607C9F4u;
inline constexpr uint32_t P110_5_FUNC_0607CB78 = 0x0607CB78u;
inline constexpr uint32_t P110_5_FUNC_0607CB8C = 0x0607CB8Cu;

/// @brief Compute `(val * 24) >> 4` matching `0x0602A6E2..0x0602A6F6`.
inline constexpr int32_t p110_5_scale_x_24_div_16(int32_t val) {
    return static_cast<int32_t>(static_cast<uint32_t>(val) * 24u) >> 4;
}

/// @brief Compute `(val * 20) >> 4` matching `0x0602A702..0x0602A710`.
inline constexpr int32_t p110_5_scale_y_20_div_16(int32_t val) {
    return static_cast<int32_t>(static_cast<uint32_t>(val) * 20u) >> 4;
}

/// @brief Compute `(uint32_t(byte97) << 4) + 0xD0` (`0x0602A58E..0x0602A598`).
inline constexpr uint32_t p110_5_anim_offset_from_u8(uint8_t byte97) {
    return (static_cast<uint32_t>(byte97) << 4) + 0x00D0u;
}

/// @brief Compute table entry address in `0x06085C0C` for index `idx` (`0x0604908A..0x060490A6`).
inline constexpr uint32_t p110_5_spawn_table_addr(uint32_t idx) {
    return P110_5_DATA_06085C0C + ((idx * 12u) & 0xFFu);
}

/// @brief Quantize negated distance `neg_dist` to 15-bit table entry (`0x0607C156..0x0607C16A`).
inline constexpr uint16_t p110_5_quantize_depth_u16(int32_t neg_dist) {
    return static_cast<uint16_t>((neg_dist >> 6) & 0x7FFFu);
}

/// @brief Compute signed half-round `(x < 0 ? x + 1 : x) >> 1` (`0x0607C1D4..0x0607C1DA`).
inline constexpr int32_t p110_5_div2_trunc_zero(int32_t x) {
    return (x < 0 ? (x + 1) : x) >> 1;
}

} // namespace thor::game
