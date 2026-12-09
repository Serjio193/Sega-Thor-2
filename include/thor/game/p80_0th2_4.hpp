#pragma once
/**
 * @file p80_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P80 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607DF28`, `0x0607E05C`, `0x06030250`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P80_4_ADDR_06082CAC = 0x06082CACu;
inline constexpr uint32_t P80_4_ADDR_06082CD0 = 0x06082CD0u;
inline constexpr uint32_t P80_4_ADDR_060856CC = 0x060856CCu;

/// @brief True if masked 28-bit bus address falls in Low Work RAM (`0x00200000..0x002FFFFF`) or A-Bus (`0x02000000..0x058FFFFF`).
inline constexpr bool p80_4_is_direct_bus_addr(uint32_t raw_addr) {
    const uint32_t a = raw_addr & 0x0FFFFFFFu;
    return (a >= 0x00200000u && a < 0x00300000u) || (a >= 0x02000000u && a < 0x05900000u);
}

/// @brief Compute `int8_t(12 * int8_t(slot_type))` table byte offset (`0x0607DF60`).
inline constexpr int32_t p80_4_bus_table_offset(uint32_t slot_type) {
    const int32_t s = static_cast<int32_t>(static_cast<int8_t>(slot_type));
    return static_cast<int32_t>(static_cast<int8_t>(s * 12));
}

} // namespace thor::game
