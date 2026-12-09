#pragma once
/**
 * @file p87_0th2_3.hpp
 * @brief Recovered constants for Batch P87 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602AE26`, `0x0606A2F8`, `0x060412B0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P87_3_ADDR_06085A3C = 0x06085A3Cu;
inline constexpr uint32_t P87_3_ADDR_0608641C = 0x0608641Cu;
inline constexpr uint32_t P87_3_ADDR_06088D14 = 0x06088D14u;

inline constexpr uint32_t P87_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P87_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P87_3_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P87_3_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P87_3_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P87_3_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P87_3_FUNC_0601A94A = 0x0601A94Au;
inline constexpr uint32_t P87_3_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P87_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P87_3_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P87_3_FUNC_0602988E = 0x0602988Eu;
inline constexpr uint32_t P87_3_FUNC_0602A1E4 = 0x0602A1E4u;
inline constexpr uint32_t P87_3_FUNC_0604051C = 0x0604051Cu;
inline constexpr uint32_t P87_3_FUNC_060405D8 = 0x060405D8u;
inline constexpr uint32_t P87_3_FUNC_06041346 = 0x06041346u;
inline constexpr uint32_t P87_3_FUNC_060413E0 = 0x060413E0u;
inline constexpr uint32_t P87_3_FUNC_060699A4 = 0x060699A4u;

/// @brief Check if actor matches target pointer with active byte-29 flag (`0x0602AE56`).
inline constexpr bool p87_3_matches_target(uint8_t flag29, uint32_t ptr_c4, uint32_t cand) {
    return flag29 != 0u && ptr_c4 == cand;
}

} // namespace thor::game
