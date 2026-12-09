#pragma once
/**
 * @file p100_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P100 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06021E40`, `0x06027FE4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P100_1_ADDR_06085360 = 0x06085360u;
inline constexpr uint32_t P100_1_ADDR_06088701 = 0x06088701u;
inline constexpr uint32_t P100_1_ADDR_06088B00 = 0x06088B00u;
inline constexpr uint32_t P100_1_ADDR_06088B02 = 0x06088B02u;
inline constexpr uint32_t P100_1_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P100_1_ADDR_060917BE = 0x060917BEu;
inline constexpr uint32_t P100_1_ADDR_060917BF = 0x060917BFu;
inline constexpr uint32_t P100_1_ADDR_060917C0 = 0x060917C0u;
inline constexpr uint32_t P100_1_ADDR_06096523 = 0x06096523u;
inline constexpr uint32_t P100_1_ADDR_06096A30 = 0x06096A30u;

inline constexpr uint32_t P100_1_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P100_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P100_1_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P100_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P100_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P100_1_FUNC_0601813A = 0x0601813Au;
inline constexpr uint32_t P100_1_FUNC_0601844C = 0x0601844Cu;
inline constexpr uint32_t P100_1_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P100_1_FUNC_0601847C = 0x0601847Cu;
inline constexpr uint32_t P100_1_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P100_1_FUNC_0601870A = 0x0601870Au;
inline constexpr uint32_t P100_1_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P100_1_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P100_1_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P100_1_FUNC_06019A6C = 0x06019A6Cu;
inline constexpr uint32_t P100_1_FUNC_06021934 = 0x06021934u;

/// @brief Compute `0x0100 + u8(val) * 19` (`0x06028030`).
inline constexpr uint16_t p100_1_scale_19(uint8_t val) {
    return static_cast<uint16_t>(0x0100u + static_cast<uint32_t>(val) * 19u);
}

} // namespace thor::game
