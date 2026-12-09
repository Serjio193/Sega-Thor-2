#pragma once
/**
 * @file p97_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P97 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060534CE`, `0x0603705E`, `0x06051480`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P97_4_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P97_4_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P97_4_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P97_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P97_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P97_4_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P97_4_FUNC_0600E1E4 = 0x0600E1E4u;
inline constexpr uint32_t P97_4_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P97_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P97_4_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P97_4_FUNC_0601B274 = 0x0601B274u;
inline constexpr uint32_t P97_4_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P97_4_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P97_4_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P97_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P97_4_FUNC_0603560C = 0x0603560Cu;
inline constexpr uint32_t P97_4_FUNC_060356FC = 0x060356FCu;
inline constexpr uint32_t P97_4_FUNC_06036294 = 0x06036294u;
inline constexpr uint32_t P97_4_FUNC_06036B00 = 0x06036B00u;
inline constexpr uint32_t P97_4_FUNC_06037008 = 0x06037008u;
inline constexpr uint32_t P97_4_FUNC_06050DA2 = 0x06050DA2u;
inline constexpr uint32_t P97_4_FUNC_060513A8 = 0x060513A8u;
inline constexpr uint32_t P97_4_FUNC_06051F3E = 0x06051F3Eu;
inline constexpr uint32_t P97_4_FUNC_06052BD2 = 0x06052BD2u;
inline constexpr uint32_t P97_4_FUNC_06052C88 = 0x06052C88u;
inline constexpr uint32_t P97_4_FUNC_06052FE6 = 0x06052FE6u;
inline constexpr uint32_t P97_4_FUNC_0605320A = 0x0605320Au;
inline constexpr uint32_t P97_4_FUNC_06053284 = 0x06053284u;
inline constexpr uint32_t P97_4_FUNC_060532FC = 0x060532FCu;
inline constexpr uint32_t P97_4_FUNC_06053350 = 0x06053350u;
inline constexpr uint32_t P97_4_FUNC_0605338E = 0x0605338Eu;
inline constexpr uint32_t P97_4_FUNC_060533FA = 0x060533FAu;
inline constexpr uint32_t P97_4_FUNC_06053434 = 0x06053434u;
inline constexpr uint32_t P97_4_FUNC_06053AB8 = 0x06053AB8u;

/// @brief Compute `46 - (u8(val) << 1)` (`0x060535A6`).
inline constexpr int32_t p97_4_timer_46(uint8_t val) {
    return 46 - (static_cast<int32_t>(val) << 1);
}

} // namespace thor::game
