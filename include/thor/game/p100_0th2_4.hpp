#pragma once
/**
 * @file p100_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P100 Packet-4 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06035D1C`, `0x060262E8`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P100_4_ADDR_06085310 = 0x06085310u;
inline constexpr uint32_t P100_4_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P100_4_ADDR_06088700 = 0x06088700u;
inline constexpr uint32_t P100_4_ADDR_06088B00 = 0x06088B00u;
inline constexpr uint32_t P100_4_ADDR_06088B02 = 0x06088B02u;
inline constexpr uint32_t P100_4_ADDR_060917BE = 0x060917BEu;
inline constexpr uint32_t P100_4_ADDR_060917BF = 0x060917BFu;
inline constexpr uint32_t P100_4_ADDR_06096523 = 0x06096523u;

inline constexpr uint32_t P100_4_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P100_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P100_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P100_4_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P100_4_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P100_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P100_4_FUNC_060166A2 = 0x060166A2u;
inline constexpr uint32_t P100_4_FUNC_0601715E = 0x0601715Eu;
inline constexpr uint32_t P100_4_FUNC_0601813A = 0x0601813Au;
inline constexpr uint32_t P100_4_FUNC_0601844C = 0x0601844Cu;
inline constexpr uint32_t P100_4_FUNC_0601847C = 0x0601847Cu;
inline constexpr uint32_t P100_4_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P100_4_FUNC_0601870A = 0x0601870Au;
inline constexpr uint32_t P100_4_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P100_4_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P100_4_FUNC_06019A6C = 0x06019A6Cu;
inline constexpr uint32_t P100_4_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P100_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P100_4_FUNC_060265CA = 0x060265CAu;
inline constexpr uint32_t P100_4_FUNC_060356B8 = 0x060356B8u;
inline constexpr uint32_t P100_4_FUNC_06035C4C = 0x06035C4Cu;
inline constexpr uint32_t P100_4_FUNC_0606DF28 = 0x0606DF28u;

/// @brief Compute `0x0100 + u8(val) * 54` (`0x06026334`).
inline constexpr uint16_t p100_4_scale_54(uint8_t val) {
    return static_cast<uint16_t>(0x0100u + static_cast<uint32_t>(val) * 54u);
}

} // namespace thor::game
