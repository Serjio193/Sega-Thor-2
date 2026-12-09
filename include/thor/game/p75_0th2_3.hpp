#pragma once
/**
 * @file p75_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P75 Packet-3 functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603D2E0`, `0x0602AF1E`, `0x060601F0`, `0x0606C7C0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P75_3_ADDR_VTABLE_859A0 = 0x060859A0u;
inline constexpr uint32_t P75_3_ADDR_88D14 = 0x06088D14u;
inline constexpr uint32_t P75_3_ADDR_917CC = 0x060917CCu;
inline constexpr uint32_t P75_3_ADDR_917D0 = 0x060917D0u;

inline constexpr uint32_t P75_3_OFF_SUB_D4 = 0x00D4u;

inline constexpr uint32_t P75_3_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P75_3_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P75_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P75_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P75_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P75_3_FUNC_060182CA = 0x060182CAu;
inline constexpr uint32_t P75_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P75_3_FUNC_06018F90 = 0x06018F90u;
inline constexpr uint32_t P75_3_FUNC_060192C0 = 0x060192C0u;
inline constexpr uint32_t P75_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P75_3_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P75_3_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P75_3_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P75_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P75_3_FUNC_0601B1E8 = 0x0601B1E8u;
inline constexpr uint32_t P75_3_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P75_3_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P75_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P75_3_FUNC_0601C4E4 = 0x0601C4E4u;
inline constexpr uint32_t P75_3_FUNC_0602988E = 0x0602988Eu;
inline constexpr uint32_t P75_3_FUNC_06029AF4 = 0x06029AF4u;
inline constexpr uint32_t P75_3_FUNC_06029C3C = 0x06029C3Cu;
inline constexpr uint32_t P75_3_FUNC_06029D18 = 0x06029D18u;
inline constexpr uint32_t P75_3_FUNC_06029DE4 = 0x06029DE4u;
inline constexpr uint32_t P75_3_FUNC_0602A1E4 = 0x0602A1E4u;
inline constexpr uint32_t P75_3_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P75_3_FUNC_0603D4E2 = 0x0603D4E2u;
inline constexpr uint32_t P75_3_FUNC_0603D66E = 0x0603D66Eu;
inline constexpr uint32_t P75_3_FUNC_0603D73E = 0x0603D73Eu;
inline constexpr uint32_t P75_3_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P75_3_FUNC_0606CABC = 0x0606CABCu;
inline constexpr uint32_t P75_3_FUNC_0606CB18 = 0x0606CB18u;
inline constexpr uint32_t P75_3_FUNC_0606D8F0 = 0x0606D8F0u;
inline constexpr uint32_t P75_3_FUNC_0606DD04 = 0x0606DD04u;

/// @brief Compute timer preset `90 - (byte97 * 8)` used by `0x0603D2E0`.
inline constexpr int16_t p75_3_timer_from_byte97(uint8_t b97) {
    return static_cast<int16_t>(90 - static_cast<int32_t>(static_cast<uint32_t>(b97) << 3));
}

/// @brief Wrap 4-way direction index `(dir +/- 1) & 3`.
inline constexpr uint8_t p75_3_turn_dir4(int8_t dir, bool cw) {
    return static_cast<uint8_t>((static_cast<int32_t>(dir) + (cw ? 1 : -1)) & 3);
}

} // namespace thor::game
