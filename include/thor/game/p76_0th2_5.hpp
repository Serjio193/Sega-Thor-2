#pragma once
/**
 * @file p76_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P76 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x06025C80`, `0x002EA80C`, `0x0607FC0A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P76_5_ADDR_2ED2C8 = 0x002ED2C8u;
inline constexpr uint32_t P76_5_ADDR_2FD504 = 0x002FD504u;
inline constexpr uint32_t P76_5_ADDR_2FDF58 = 0x002FDF58u;
inline constexpr uint32_t P76_5_ADDR_6000354 = 0x06000354u;
inline constexpr uint32_t P76_5_ADDR_88680 = 0x06088680u;
inline constexpr uint32_t P76_5_ADDR_88684 = 0x06088684u;
inline constexpr uint32_t P76_5_ADDR_88934 = 0x06088934u;
inline constexpr uint32_t P76_5_ADDR_BUP_STAT = 0x2010001Fu;

inline constexpr uint32_t P76_5_FUNC_0600EA76 = 0x0600EA76u;
inline constexpr uint32_t P76_5_FUNC_0600EAEC = 0x0600EAECu;
inline constexpr uint32_t P76_5_FUNC_0600EC96 = 0x0600EC96u;
inline constexpr uint32_t P76_5_FUNC_06019420 = 0x06019420u;
inline constexpr uint32_t P76_5_FUNC_06019478 = 0x06019478u;
inline constexpr uint32_t P76_5_FUNC_0601A06A = 0x0601A06Au;
inline constexpr uint32_t P76_5_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P76_5_FUNC_0601BA12 = 0x0601BA12u;
inline constexpr uint32_t P76_5_FUNC_0606BEC4 = 0x0606BEC4u;
inline constexpr uint32_t P76_5_FUNC_0606E0A8 = 0x0606E0A8u;
inline constexpr uint32_t P76_5_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P76_5_FUNC_06077988 = 0x06077988u;

inline constexpr uint32_t P76_5_FUNC_0607FCA0 = 0x0607FCA0u;
inline constexpr uint32_t P76_5_FUNC_0607FE38 = 0x0607FE38u;
inline constexpr uint32_t P76_5_FUNC_0607FEA4 = 0x0607FEA4u;
inline constexpr uint32_t P76_5_FUNC_0607FFF4 = 0x0607FFF4u;
inline constexpr uint32_t P76_5_FUNC_06080084 = 0x06080084u;
inline constexpr uint32_t P76_5_FUNC_060801AC = 0x060801ACu;
inline constexpr uint32_t P76_5_FUNC_060804BA = 0x060804BAu;
inline constexpr uint32_t P76_5_FUNC_060802DC = 0x060802DCu;

/// @brief Decode 2-digit packed BCD byte `0x00..0x99` to binary `0..99`.
inline constexpr uint8_t p76_5_bcd_to_bin(uint8_t bcd) {
    return static_cast<uint8_t>(((bcd >> 4) * 10u) + (bcd & 0x0Fu));
}

/// @brief Decode packed 2-byte BCD year `(b6, b5)` into Saturn BUP year `(hi*232 + lo*100 + dec(b5) + 68)`.
inline constexpr uint8_t p76_5_bup_year(uint8_t b6, uint8_t b5) {
    const uint32_t yr = (static_cast<uint32_t>(b6 >> 4) * 0x00E8u)
        + (static_cast<uint32_t>(b6 & 0x0Fu) * 100u)
        + p76_5_bcd_to_bin(b5) + 68u;
    return static_cast<uint8_t>(yr);
}

} // namespace thor::game
