#pragma once
/**
 * @file p92_0th2_5.hpp
 * @brief Recovered constants for Batch P92 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06010DCA`, `0x0604DB1A`, `0x0602DEAE`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P92_5_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P92_5_ADDR_06094F48 = 0x06094F48u;

inline constexpr uint32_t P92_5_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P92_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P92_5_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P92_5_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P92_5_FUNC_06010BC2 = 0x06010BC2u;
inline constexpr uint32_t P92_5_FUNC_06012D90 = 0x06012D90u;
inline constexpr uint32_t P92_5_FUNC_06012E48 = 0x06012E48u;
inline constexpr uint32_t P92_5_FUNC_06012F3A = 0x06012F3Au;
inline constexpr uint32_t P92_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P92_5_FUNC_06014BDC = 0x06014BDCu;
inline constexpr uint32_t P92_5_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P92_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P92_5_FUNC_0601BF08 = 0x0601BF08u;
inline constexpr uint32_t P92_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P92_5_FUNC_0604D282 = 0x0604D282u;
inline constexpr uint32_t P92_5_FUNC_0604D2AC = 0x0604D2ACu;
inline constexpr uint32_t P92_5_FUNC_0604D4A8 = 0x0604D4A8u;
inline constexpr uint32_t P92_5_FUNC_0604D7C0 = 0x0604D7C0u;
inline constexpr uint32_t P92_5_FUNC_0604F980 = 0x0604F980u;
inline constexpr uint32_t P92_5_FUNC_0604F9EE = 0x0604F9EEu;
inline constexpr uint32_t P92_5_FUNC_0604FA16 = 0x0604FA16u;

/// @brief Check whether `w12` is within `<= 80` (`0x0604DB68`).
inline constexpr bool p92_5_w12_le_80(int16_t w12) {
    return w12 <= 80;
}

} // namespace thor::game
