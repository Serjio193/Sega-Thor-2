#pragma once
/**
 * @file p96_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P96 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06041090`, `0x06024E42`, `0x06068F1C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P96_1_ADDR_06085A3C = 0x06085A3Cu;
inline constexpr uint32_t P96_1_ADDR_060863D4 = 0x060863D4u;
inline constexpr uint32_t P96_1_ADDR_06089164 = 0x06089164u;

inline constexpr uint32_t P96_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P96_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P96_1_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P96_1_FUNC_0600ED3C = 0x0600ED3Cu;
inline constexpr uint32_t P96_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P96_1_FUNC_0601BF08 = 0x0601BF08u;
inline constexpr uint32_t P96_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P96_1_FUNC_06040892 = 0x06040892u;
inline constexpr uint32_t P96_1_FUNC_06040AF4 = 0x06040AF4u;
inline constexpr uint32_t P96_1_FUNC_06040B22 = 0x06040B22u;
inline constexpr uint32_t P96_1_FUNC_06040F74 = 0x06040F74u;
inline constexpr uint32_t P96_1_FUNC_06041048 = 0x06041048u;
inline constexpr uint32_t P96_1_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P96_1_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P96_1_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P96_1_FUNC_06077988 = 0x06077988u;

/// @brief Scale fixed-point trig result by `(val << 5) >> 4` (`0x06024EEE`).
inline constexpr int32_t p96_1_scale_trig_32_16(int32_t val) {
    return (val << 5) >> 4;
}

} // namespace thor::game
