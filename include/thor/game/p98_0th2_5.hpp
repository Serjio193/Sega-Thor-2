#pragma once
/**
 * @file p98_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P98 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060633FA`, `0x06063B5A`, `0x0604FF84`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P98_5_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P98_5_ADDR_06086130 = 0x06086130u;

inline constexpr uint32_t P98_5_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P98_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P98_5_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P98_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P98_5_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P98_5_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P98_5_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P98_5_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P98_5_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P98_5_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P98_5_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P98_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P98_5_FUNC_0604FB34 = 0x0604FB34u;
inline constexpr uint32_t P98_5_FUNC_0604FC08 = 0x0604FC08u;
inline constexpr uint32_t P98_5_FUNC_0604FF46 = 0x0604FF46u;
inline constexpr uint32_t P98_5_FUNC_06063294 = 0x06063294u;
inline constexpr uint32_t P98_5_FUNC_06063310 = 0x06063310u;
inline constexpr uint32_t P98_5_FUNC_060633C8 = 0x060633C8u;
inline constexpr uint32_t P98_5_FUNC_06063772 = 0x06063772u;
inline constexpr uint32_t P98_5_FUNC_060637A8 = 0x060637A8u;
inline constexpr uint32_t P98_5_FUNC_0606472E = 0x0606472Eu;
inline constexpr uint32_t P98_5_FUNC_060648F2 = 0x060648F2u;
inline constexpr uint32_t P98_5_FUNC_0606BEE8 = 0x0606BEE8u;

/// @brief Compute `40 - (u8(val) << 2)` (`0x06063B88`).
inline constexpr int32_t p98_5_timer_40(uint8_t val) {
    return 40 - (static_cast<int32_t>(val) << 2);
}

} // namespace thor::game
