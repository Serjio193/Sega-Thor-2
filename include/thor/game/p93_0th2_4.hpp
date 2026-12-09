#pragma once
/**
 * @file p93_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P93 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604017A`, `0x0602AD08`, `0x060658C2`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P93_4_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P93_4_ADDR_06086240 = 0x06086240u;
inline constexpr uint32_t P93_4_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P93_4_ADDR_06088AFC = 0x06088AFCu;

inline constexpr uint32_t P93_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P93_4_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P93_4_FUNC_060181E4 = 0x060181E4u;
inline constexpr uint32_t P93_4_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P93_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P93_4_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P93_4_FUNC_060294FC = 0x060294FCu;
inline constexpr uint32_t P93_4_FUNC_06029C3C = 0x06029C3Cu;
inline constexpr uint32_t P93_4_FUNC_06029D18 = 0x06029D18u;
inline constexpr uint32_t P93_4_FUNC_06029DE4 = 0x06029DE4u;
inline constexpr uint32_t P93_4_FUNC_0602A1E4 = 0x0602A1E4u;
inline constexpr uint32_t P93_4_FUNC_0602A2D4 = 0x0602A2D4u;
inline constexpr uint32_t P93_4_FUNC_0603EB7C = 0x0603EB7Cu;
inline constexpr uint32_t P93_4_FUNC_0603EECC = 0x0603EECCu;
inline constexpr uint32_t P93_4_FUNC_0603F146 = 0x0603F146u;
inline constexpr uint32_t P93_4_FUNC_0603F3EC = 0x0603F3ECu;
inline constexpr uint32_t P93_4_FUNC_06065610 = 0x06065610u;
inline constexpr uint32_t P93_4_FUNC_0606BEAC = 0x0606BEACu;

/// @brief Select flag bitmask `16` (`(b6 & 3) == 1`) vs `17` (`0x060658F2`).
inline constexpr uint8_t p93_4_flag_mask_16_17(uint8_t b6) {
    return ((b6 & 3u) == 1u) ? 16u : 17u;
}

} // namespace thor::game
