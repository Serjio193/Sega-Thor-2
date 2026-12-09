#pragma once
/**
 * @file p57_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P57 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06012B24`, `0x0600D7FC`, `0x0600DA5C`, `0x0600D65C`, `0x0602B13A`,
 * `0x0603E4D4`, `0x06061CBA`, `0x0600D45A`, `0x060672F6`, `0x06075498`,
 * `0x06004F56`, `0x06021AE0`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & offset constants ---
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P57_3_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P57_3_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P57_3_OFF_OBJ_WORD18     = 0x18u; ///< 16-bit Z/aux (`+24`).
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE1F     = 0x1Fu; ///< 8-bit bbox offset (`+31`).
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE20     = 0x20u; ///< 8-bit bbox offset (`+32`).
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE21     = 0x21u; ///< 8-bit bbox offset (`+33`).
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE22     = 0x22u; ///< 8-bit bbox offset (`+34`).
inline constexpr uint32_t P57_3_OFF_OBJ_WORD24     = 0x24u; ///< 16-bit bbox Z (`+36`).
inline constexpr uint32_t P57_3_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit dir/quadrant (`+92`).
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE5E     = 0x5Eu; ///< 8-bit flags (`+94`).
inline constexpr uint32_t P57_3_OFF_OBJ_BYTE5F     = 0x5Fu; ///< 8-bit substate (`+95`).
inline constexpr uint32_t P57_3_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state index (`+126`).
inline constexpr uint32_t P57_3_OFF_OBJ_WORD80     = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P57_3_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & mid-function continuation addresses ---
inline constexpr uint32_t P57_3_FUNC_06004AF0      = 0x06004AF0u; ///< Fade-complete callback (`0x06004F56`).
inline constexpr uint32_t P57_3_CONT_06004FE2      = 0x06004FE2u; ///< Inactive-fade branch (`0x06004F56`).
inline constexpr uint32_t P57_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P57_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P57_3_CONT_0600D61A      = 0x0600D61Au; ///< Collision loop entry (`0x0600D45A`).
inline constexpr uint32_t P57_3_CONT_0600D64A      = 0x0600D64Au; ///< Early-exit epilog (`0x0600D45A`).
inline constexpr uint32_t P57_3_CONT_0600D7CA      = 0x0600D7CAu; ///< Collision loop entry (`0x0600D65C`).
inline constexpr uint32_t P57_3_CONT_0600D7D8      = 0x0600D7D8u; ///< Early-exit epilog (`0x0600D65C`).
inline constexpr uint32_t P57_3_CONT_0600D902      = 0x0600D902u; ///< Collision loop entry (`0x0600D7FC`).
inline constexpr uint32_t P57_3_CONT_0600D90C      = 0x0600D90Cu; ///< Early-exit epilog (`0x0600D7FC`).
inline constexpr uint32_t P57_3_CONT_0600DB62      = 0x0600DB62u; ///< Collision loop entry (`0x0600DA5C`).
inline constexpr uint32_t P57_3_CONT_0600DB6C      = 0x0600DB6Cu; ///< Early-exit epilog (`0x0600DA5C`).
inline constexpr uint32_t P57_3_CONT_06012BE6      = 0x06012BE6u; ///< Main loop continuation (`0x06012B24`).
inline constexpr uint32_t P57_3_FUNC_06017010      = 0x06017010u; ///< Sound/effect trigger (`0x060672F6`).
inline constexpr uint32_t P57_3_FUNC_060180C8      = 0x060180C8u; ///< Tail helper (`0x060672F6`).
inline constexpr uint32_t P57_3_FUNC_060181B2      = 0x060181B2u; ///< Probe/check helper (`0x0603E4D4`).
inline constexpr uint32_t P57_3_FUNC_0601980E      = 0x0601980Eu; ///< Velocity/speed helper (`0x06021AE0`).
inline constexpr uint32_t P57_3_FUNC_0601A94A      = 0x0601A94Au; ///< State check helper (`0x060672F6`).
inline constexpr uint32_t P57_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P57_3_FUNC_06021856      = 0x06021856u; ///< Tail step (`0x06021AE0`).
inline constexpr uint32_t P57_3_FUNC_0602188E      = 0x0602188Eu; ///< Sub-check (`0x06021AE0`).
inline constexpr uint32_t P57_3_FUNC_06021962      = 0x06021962u; ///< Sub-check (`0x06021AE0`).
inline constexpr uint32_t P57_3_FUNC_06029800      = 0x06029800u; ///< Sub-check (`0x0602B13A`).
inline constexpr uint32_t P57_3_FUNC_06029D18      = 0x06029D18u; ///< Sub-check (`0x0602B13A`).
inline constexpr uint32_t P57_3_FUNC_0602A1E4      = 0x0602A1E4u; ///< Sub-check (`0x0602B13A`).
inline constexpr uint32_t P57_3_CONT_0602B290      = 0x0602B290u; ///< Main body continuation (`0x0602B13A`).
inline constexpr uint32_t P57_3_CONT_0602B2DC      = 0x0602B2DCu; ///< Early-exit epilog (`0x0602B13A`).
inline constexpr uint32_t P57_3_FUNC_0603C204      = 0x0603C204u; ///< Override state tail (`0x0603E4D4`).
inline constexpr uint32_t P57_3_FUNC_060671B0      = 0x060671B0u; ///< Tail step (`0x060672F6`).
inline constexpr uint32_t P57_3_CONT_06075538      = 0x06075538u; ///< Epilog continuation (`0x06075498`).
inline constexpr uint32_t P57_3_FUNC_06075618      = 0x06075618u; ///< VDP/DMA transfer helper (`0x06075498`).
inline constexpr uint32_t P57_3_FUNC_0607772C      = 0x0607772Cu; ///< Palette/fade apply (`0x06004F56`).

// --- Global tables & RAM addresses ---
inline constexpr uint32_t P57_3_TBL_06082414       = 0x06082414u; ///< 8-byte entry table (`0x06012B24`).
inline constexpr uint32_t P57_3_TBL_060859A0       = 0x060859A0u; ///< State table (`0x0603E4D4`).
inline constexpr uint32_t P57_3_TBL_06086130       = 0x06086130u; ///< State table (`0x06061CBA`).
inline constexpr uint32_t P57_3_TBL_060862E0       = 0x060862E0u; ///< State table (`0x060672F6`).
inline constexpr uint32_t P57_3_ADDR_06086B06      = 0x06086B06u; ///< 16-bit return status (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_06087148      = 0x06087148u; ///< Buffer A (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_060877B0      = 0x060877B0u; ///< Buffer B (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_06087E18      = 0x06087E18u; ///< 32-bit count A (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_06087E1C      = 0x06087E1Cu; ///< 32-bit count B (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_06087E20      = 0x06087E20u; ///< 16-bit pending flags (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_06087E24      = 0x06087E24u; ///< 32-bit dest ptr A (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_06087E28      = 0x06087E28u; ///< 32-bit dest ptr B (`0x06075498`).
inline constexpr uint32_t P57_3_ADDR_06089278      = 0x06089278u; ///< Table base (`0x0602B13A`).
inline constexpr uint32_t P57_3_ADDR_06091714      = 0x06091714u; ///< Collision grid/table base.
inline constexpr uint32_t P57_3_ADDR_06093200      = 0x06093200u; ///< 16-bit fade level (`0x06004F56`).
inline constexpr uint32_t P57_3_ADDR_06093202      = 0x06093202u; ///< 16-bit fade step (`0x06004F56`).
inline constexpr uint32_t P57_3_ADDR_06094F34      = 0x06094F34u; ///< Shared collision/work ptr.
inline constexpr uint32_t P57_3_ADDR_06094F38      = 0x06094F38u; ///< Work base (`0x06012B24`).
inline constexpr uint32_t P57_3_ADDR_06094F40      = 0x06094F40u; ///< 16-bit param (`0x06012B24`).
inline constexpr uint32_t P57_3_ADDR_06094F42      = 0x06094F42u; ///< 16-bit frame/count (`0x06012B24`).
inline constexpr uint32_t P57_3_ADDR_06094F44      = 0x06094F44u; ///< 32-bit param (`0x06012B24`).
inline constexpr uint32_t P57_3_ADDR_06096524      = 0x06096524u; ///< 8-bit fade active flag (`0x06004F56`).

inline constexpr int16_t P57_3_FADE_MIN            = -255;        ///< `0xFF01` signed 16-bit floor.

/// @brief Compute clamped fade level (`cur - step`, floored at `-255`) for `0x06004F56`.
constexpr int16_t p57_3_step_fade(int16_t cur, int16_t step) noexcept {
    const int16_t next = static_cast<int16_t>(cur - step);
    return (next < P57_3_FADE_MIN) ? P57_3_FADE_MIN : next;
}

/// @brief Select next state from low nibble of PRNG output (`0x06061CBA`).
constexpr uint32_t p57_3_state_from_rng(uint32_t rng) noexcept {
    const uint32_t n = rng & 0xFu;
    if (n == 2u || n == 3u || n == 8u) {
        return 6u;
    }
    if (n == 4u || n == 5u) {
        return 8u;
    }
    return 9u;
}

} // namespace thor::game
