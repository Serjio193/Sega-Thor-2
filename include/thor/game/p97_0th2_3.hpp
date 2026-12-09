#pragma once
/**
 * @file p97_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P97 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06043126`, `0x060354CE`, `0x06010CB4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P97_3_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P97_3_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P97_3_ADDR_06094F48 = 0x06094F48u;

inline constexpr uint32_t P97_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P97_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P97_3_FUNC_06010BC2 = 0x06010BC2u;
inline constexpr uint32_t P97_3_FUNC_06012D52 = 0x06012D52u;
inline constexpr uint32_t P97_3_FUNC_06012D90 = 0x06012D90u;
inline constexpr uint32_t P97_3_FUNC_06012E48 = 0x06012E48u;
inline constexpr uint32_t P97_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P97_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P97_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P97_3_FUNC_060351BE = 0x060351BEu;
inline constexpr uint32_t P97_3_FUNC_060352C4 = 0x060352C4u;
inline constexpr uint32_t P97_3_FUNC_060353E2 = 0x060353E2u;
inline constexpr uint32_t P97_3_FUNC_0603559A = 0x0603559Au;
inline constexpr uint32_t P97_3_FUNC_0603560C = 0x0603560Cu;
inline constexpr uint32_t P97_3_FUNC_060356FC = 0x060356FCu;
inline constexpr uint32_t P97_3_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P97_3_FUNC_06041AA6 = 0x06041AA6u;
inline constexpr uint32_t P97_3_FUNC_06041DA0 = 0x06041DA0u;
inline constexpr uint32_t P97_3_FUNC_06041E30 = 0x06041E30u;
inline constexpr uint32_t P97_3_FUNC_060426DC = 0x060426DCu;
inline constexpr uint32_t P97_3_FUNC_06042D48 = 0x06042D48u;
inline constexpr uint32_t P97_3_FUNC_0604336E = 0x0604336Eu;

/// @brief Compute `(u8(val) << 9) + base` (`0x06035648`).
inline constexpr uint32_t p97_3_state_tag(uint8_t val, uint32_t base) {
    return (static_cast<uint32_t>(val) << 9) + base;
}

} // namespace thor::game
