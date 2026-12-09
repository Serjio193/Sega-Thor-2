#pragma once
/**
 * @file p75_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P75 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06074ED8`, `0x06044142`, `0x0601847C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P75_4_ADDR_86B00 = 0x06086B00u;
inline constexpr uint32_t P75_4_ADDR_86F64 = 0x06086F64u;
inline constexpr uint32_t P75_4_ADDR_86F68 = 0x06086F68u;
inline constexpr uint32_t P75_4_ADDR_86F90 = 0x06086F90u;
inline constexpr uint32_t P75_4_ADDR_86FD8 = 0x06086FD8u;
inline constexpr uint32_t P75_4_ADDR_87018 = 0x06087018u;
inline constexpr uint32_t P75_4_ADDR_87028 = 0x06087028u;
inline constexpr uint32_t P75_4_ADDR_87E20 = 0x06087E20u;
inline constexpr uint32_t P75_4_ADDR_87E24 = 0x06087E24u;
inline constexpr uint32_t P75_4_ADDR_87E2C = 0x06087E2Cu;
inline constexpr uint32_t P75_4_ADDR_87E34 = 0x06087E34u;
inline constexpr uint32_t P75_4_ADDR_87E40 = 0x06087E40u;
inline constexpr uint32_t P75_4_ADDR_87E48 = 0x06087E48u;
inline constexpr uint32_t P75_4_ADDR_87E58 = 0x06087E58u;
inline constexpr uint32_t P75_4_ADDR_88B02 = 0x06088B02u;
inline constexpr uint32_t P75_4_ADDR_88D14 = 0x06088D14u;
inline constexpr uint32_t P75_4_ADDR_917B6 = 0x060917B6u;
inline constexpr uint32_t P75_4_ADDR_917BF = 0x060917BFu;
inline constexpr uint32_t P75_4_ADDR_917C4 = 0x060917C4u;
inline constexpr uint32_t P75_4_ADDR_96498 = 0x06096498u;
inline constexpr uint32_t P75_4_ADDR_96499 = 0x06096499u;
inline constexpr uint32_t P75_4_ADDR_9649A = 0x0609649Au;
inline constexpr uint32_t P75_4_ADDR_9649B = 0x0609649Bu;
inline constexpr uint32_t P75_4_ADDR_9662C = 0x0609662Cu;
inline constexpr uint32_t P75_4_ADDR_96A2E = 0x06096A2Eu;
inline constexpr uint32_t P75_4_ADDR_96A30 = 0x06096A30u;
inline constexpr uint32_t P75_4_ADDR_96A32 = 0x06096A32u;
inline constexpr uint32_t P75_4_ADDR_96A34 = 0x06096A34u;

inline constexpr uint32_t P75_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P75_4_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P75_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P75_4_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P75_4_FUNC_06075AF0 = 0x06075AF0u;
inline constexpr uint32_t P75_4_FUNC_06077534 = 0x06077534u;

/// @brief Compute `0x00A0 - b97 * 6` delay preset used in `0x06044142`.
inline constexpr int16_t p75_4_delay_a0(uint8_t b97) {
    return static_cast<int16_t>(0x00A0 - static_cast<int32_t>(b97) * 6);
}

/// @brief Compute `0x00DC - b97 * 8` delay preset used in `0x06044142`.
inline constexpr int16_t p75_4_delay_dc(uint8_t b97) {
    return static_cast<int16_t>(0x00DC - (static_cast<int32_t>(b97) << 3));
}

} // namespace thor::game
