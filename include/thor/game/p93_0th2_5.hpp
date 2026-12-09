#pragma once
/**
 * @file p93_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P93 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604EEA6`, `0x060100EE`, `0x06020E9C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P93_5_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P93_5_ADDR_06088B03 = 0x06088B03u;
inline constexpr uint32_t P93_5_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P93_5_ADDR_06088B0F = 0x06088B0Fu;
inline constexpr uint32_t P93_5_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P93_5_ADDR_060917B8 = 0x060917B8u;
inline constexpr uint32_t P93_5_ADDR_06094F3C = 0x06094F3Cu;
inline constexpr uint32_t P93_5_ADDR_06094F3E = 0x06094F3Eu;
inline constexpr uint32_t P93_5_ADDR_06094F42 = 0x06094F42u;
inline constexpr uint32_t P93_5_ADDR_06096A34 = 0x06096A34u;

inline constexpr uint32_t P93_5_FUNC_002E49D4 = 0x002E49D4u;
inline constexpr uint32_t P93_5_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P93_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P93_5_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P93_5_FUNC_0600DCBC = 0x0600DCBCu;
inline constexpr uint32_t P93_5_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P93_5_FUNC_06012E92 = 0x06012E92u;
inline constexpr uint32_t P93_5_FUNC_06013246 = 0x06013246u;
inline constexpr uint32_t P93_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P93_5_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P93_5_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P93_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P93_5_FUNC_0601F514 = 0x0601F514u;
inline constexpr uint32_t P93_5_FUNC_0601F72A = 0x0601F72Au;
inline constexpr uint32_t P93_5_FUNC_0602036C = 0x0602036Cu;
inline constexpr uint32_t P93_5_FUNC_0604D94C = 0x0604D94Cu;
inline constexpr uint32_t P93_5_FUNC_0604E734 = 0x0604E734u;
inline constexpr uint32_t P93_5_FUNC_0604EA34 = 0x0604EA34u;
inline constexpr uint32_t P93_5_FUNC_0606BEAC = 0x0606BEACu;

/// @brief Compute `32 - b97 * 3` as 16-bit timer value (`0x0604EF20`).
inline constexpr uint16_t p93_5_timer_32_sub_3x(uint8_t b97) {
    return static_cast<uint16_t>(32 - static_cast<int32_t>(b97) * 3);
}

} // namespace thor::game
