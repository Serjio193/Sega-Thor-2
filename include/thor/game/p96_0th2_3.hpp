#pragma once
/**
 * @file p96_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P96 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06043252`, `0x06065B08`, `0x0602A77C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P96_3_ADDR_06085788 = 0x06085788u;
inline constexpr uint32_t P96_3_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P96_3_ADDR_06086240 = 0x06086240u;
inline constexpr uint32_t P96_3_ADDR_06088B0F = 0x06088B0Fu;

inline constexpr uint32_t P96_3_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P96_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P96_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P96_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P96_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P96_3_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P96_3_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P96_3_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P96_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P96_3_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P96_3_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P96_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P96_3_FUNC_060294FC = 0x060294FCu;
inline constexpr uint32_t P96_3_FUNC_060341EC = 0x060341ECu;
inline constexpr uint32_t P96_3_FUNC_0603481E = 0x0603481Eu;
inline constexpr uint32_t P96_3_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P96_3_FUNC_06041B44 = 0x06041B44u;
inline constexpr uint32_t P96_3_FUNC_060655F0 = 0x060655F0u;

/// @brief Map random low 2 bits to anim index `20..23` (`0x0602A892`).
inline constexpr uint32_t p96_3_anim_20_to_23(uint32_t rnd) {
    return 20u + (rnd & 3u);
}

} // namespace thor::game
