#pragma once
/**
 * @file p100_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P100 Packet-3 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060215CC`, `0x0603E0D4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P100_3_ADDR_0608517C = 0x0608517Cu;
inline constexpr uint32_t P100_3_ADDR_060886FD = 0x060886FDu;
inline constexpr uint32_t P100_3_ADDR_06088B00 = 0x06088B00u;
inline constexpr uint32_t P100_3_ADDR_06088B02 = 0x06088B02u;
inline constexpr uint32_t P100_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P100_3_ADDR_060917BE = 0x060917BEu;
inline constexpr uint32_t P100_3_ADDR_060917BF = 0x060917BFu;
inline constexpr uint32_t P100_3_ADDR_06096523 = 0x06096523u;

inline constexpr uint32_t P100_3_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P100_3_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P100_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P100_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P100_3_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P100_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P100_3_FUNC_0600E1E4 = 0x0600E1E4u;
inline constexpr uint32_t P100_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P100_3_FUNC_0601813A = 0x0601813Au;
inline constexpr uint32_t P100_3_FUNC_0601844C = 0x0601844Cu;
inline constexpr uint32_t P100_3_FUNC_0601847C = 0x0601847Cu;
inline constexpr uint32_t P100_3_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P100_3_FUNC_0601870A = 0x0601870Au;
inline constexpr uint32_t P100_3_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P100_3_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P100_3_FUNC_0601985E = 0x0601985Eu;
inline constexpr uint32_t P100_3_FUNC_06019A6C = 0x06019A6Cu;
inline constexpr uint32_t P100_3_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P100_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P100_3_FUNC_0601B3F6 = 0x0601B3F6u;
inline constexpr uint32_t P100_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P100_3_FUNC_06021934 = 0x06021934u;
inline constexpr uint32_t P100_3_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P100_3_FUNC_0603C274 = 0x0603C274u;
inline constexpr uint32_t P100_3_FUNC_0603D73E = 0x0603D73Eu;
inline constexpr uint32_t P100_3_FUNC_0603E37E = 0x0603E37Eu;
inline constexpr uint32_t P100_3_FUNC_0603E438 = 0x0603E438u;

/// @brief Compute `0x0100 + u8(val) * 37` (`0x06021620`).
inline constexpr uint16_t p100_3_scale_37(uint8_t val) {
    return static_cast<uint16_t>(0x0100u + static_cast<uint32_t>(val) * 37u);
}

} // namespace thor::game
