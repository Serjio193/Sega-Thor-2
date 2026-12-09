#pragma once
/**
 * @file p78_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P78 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A2C6`, `0x0607AA6C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P78_1_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P78_1_ADDR_06088B0F = 0x06088B0Fu;

inline constexpr uint32_t P78_1_ADDR_06088548 = 0x06088548u;
inline constexpr uint32_t P78_1_ADDR_0608854C = 0x0608854Cu;
inline constexpr uint32_t P78_1_ADDR_0608855D = 0x0608855Du;
inline constexpr uint32_t P78_1_ADDR_0608855E = 0x0608855Eu;
inline constexpr uint32_t P78_1_ADDR_0608855F = 0x0608855Fu;
inline constexpr uint32_t P78_1_ADDR_06088563 = 0x06088563u;
inline constexpr uint32_t P78_1_ADDR_06088564 = 0x06088564u;
inline constexpr uint32_t P78_1_ADDR_06088570 = 0x06088570u;
inline constexpr uint32_t P78_1_ADDR_06088574 = 0x06088574u;
inline constexpr uint32_t P78_1_ADDR_06088578 = 0x06088578u;
inline constexpr uint32_t P78_1_ADDR_0608857C = 0x0608857Cu;
inline constexpr uint32_t P78_1_ADDR_06088580 = 0x06088580u;
inline constexpr uint32_t P78_1_ADDR_06088594 = 0x06088594u;
inline constexpr uint32_t P78_1_ADDR_060885A4 = 0x060885A4u;
inline constexpr uint32_t P78_1_ADDR_060885B0 = 0x060885B0u;
inline constexpr uint32_t P78_1_ADDR_060885B4 = 0x060885B4u;
inline constexpr uint32_t P78_1_ADDR_060885B8 = 0x060885B8u;
inline constexpr uint32_t P78_1_ADDR_060885BC = 0x060885BCu;
inline constexpr uint32_t P78_1_ADDR_060885C4 = 0x060885C4u;
inline constexpr uint32_t P78_1_ADDR_060885CC = 0x060885CCu;
inline constexpr uint32_t P78_1_ADDR_060885D0 = 0x060885D0u;
inline constexpr uint32_t P78_1_ADDR_060885DD = 0x060885DDu;

inline constexpr uint32_t P78_1_ADDR_SMPC_IREG0 = 0x20100001u;
inline constexpr uint32_t P78_1_ADDR_SMPC_IREG1 = 0x20100003u;
inline constexpr uint32_t P78_1_ADDR_SMPC_IREG2 = 0x20100005u;
inline constexpr uint32_t P78_1_ADDR_SMPC_COMREG = 0x2010001Fu;
inline constexpr uint32_t P78_1_ADDR_SMPC_SR = 0x20100061u;
inline constexpr uint32_t P78_1_ADDR_SMPC_SF = 0x20100063u;

inline constexpr uint32_t P78_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P78_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P78_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P78_1_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P78_1_FUNC_06059F1C = 0x06059F1Cu;
inline constexpr uint32_t P78_1_FUNC_0605AC70 = 0x0605AC70u;
inline constexpr uint32_t P78_1_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P78_1_FUNC_0607B31A = 0x0607B31Au;
inline constexpr uint32_t P78_1_FUNC_0607B416 = 0x0607B416u;
inline constexpr uint32_t P78_1_FUNC_0607B474 = 0x0607B474u;
inline constexpr uint32_t P78_1_FUNC_0607B490 = 0x0607B490u;

/// @brief Compute `(b >> 1) + 1` for signed byte `b` using SH-2 `shar` rounding (`0x0605A370`).
inline constexpr int32_t p78_1_half_plus_one(uint8_t b) {
    const int32_t v = static_cast<int32_t>(b);
    return (v >> 1) + 1;
}

/// @brief Wrap angle `a` into `(-180, 180]` by subtracting 360 if `a > 180` (`0x0605AC46`).
inline constexpr int32_t p78_1_wrap_deg_360(int32_t a) {
    return (a > 180) ? (a - 360) : a;
}

} // namespace thor::game
