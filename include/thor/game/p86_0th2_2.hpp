#pragma once
/**
 * @file p86_0th2_2.hpp
 * @brief Recovered constants for Batch P86 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060694EC`, `0x0607B708`, `0x06042892`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P86_2_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P86_2_ADDR_060863E8 = 0x060863E8u;
inline constexpr uint32_t P86_2_ADDR_25F00000 = 0x25F00000u;

inline constexpr uint32_t P86_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P86_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P86_2_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P86_2_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P86_2_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P86_2_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P86_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P86_2_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P86_2_FUNC_060426DC = 0x060426DCu;
inline constexpr uint32_t P86_2_FUNC_06075618 = 0x06075618u;
inline constexpr uint32_t P86_2_FUNC_06075B42 = 0x06075B42u;
inline constexpr uint32_t P86_2_FUNC_06080B78 = 0x06080B78u;

/// @brief Compute VDP2 CRAM destination address (`0x25F00000 + (bank << shift_b) + (idx << shift_i)`).
inline constexpr uint32_t p86_2_cram_addr(uint32_t bank, uint32_t idx, bool is_32bit) {
    return P86_2_ADDR_25F00000 + (bank << (is_32bit ? 10u : 9u)) + (idx << (is_32bit ? 2u : 1u));
}

} // namespace thor::game
