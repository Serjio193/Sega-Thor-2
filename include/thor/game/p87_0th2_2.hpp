#pragma once
/**
 * @file p87_0th2_2.hpp
 * @brief Recovered constants for Batch P87 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A944`, `0x060652E4`, `0x06040404`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P87_2_ADDR_06085A3C = 0x06085A3Cu;
inline constexpr uint32_t P87_2_ADDR_060861FC = 0x060861FCu;
inline constexpr uint32_t P87_2_ADDR_06088F3C = 0x06088F3Cu;
inline constexpr uint32_t P87_2_ADDR_060917B6 = 0x060917B6u;
inline constexpr uint32_t P87_2_ADDR_060B3D18 = 0x060B3D18u;

inline constexpr uint32_t P87_2_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P87_2_FUNC_060078F4 = 0x060078F4u;
inline constexpr uint32_t P87_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P87_2_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P87_2_FUNC_060138AC = 0x060138ACu;
inline constexpr uint32_t P87_2_FUNC_060146A0 = 0x060146A0u;
inline constexpr uint32_t P87_2_FUNC_060147D4 = 0x060147D4u;
inline constexpr uint32_t P87_2_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P87_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P87_2_FUNC_0601CDD0 = 0x0601CDD0u;
inline constexpr uint32_t P87_2_FUNC_0604049A = 0x0604049Au;

/// @brief Compute `((a0 & 0xFF) * 12)` sign-extended from 8-bit (`0x0606530E`).
inline constexpr int32_t p87_2_table_offset(uint16_t a0) {
    return static_cast<int32_t>(static_cast<int8_t>((a0 & 0xFFu) * 12u));
}

} // namespace thor::game
