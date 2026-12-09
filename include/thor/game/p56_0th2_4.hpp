#pragma once
/**
 * @file p56_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P56 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060101DC`, `0x0601155C`, `0x0602BF7C`, `0x0602C68A`, `0x0602DA9C`,
 * `0x0603DEC4`, `0x0604FADC`, `0x060513A8`, `0x06054D58`, `0x06054DA4`,
 * `0x0606335A`, `0x0606AEE4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P56_4_OFF_OBJ_LONG8      = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD0C     = 0x0Cu; ///< Signed 16-bit field (`+12`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD18     = 0x18u; ///< Signed 16-bit field (`+24`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE1E     = 0x1Eu; ///< 8-bit flag (`+30`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD2A     = 0x2Au; ///< Signed 16-bit field (`+42`).
inline constexpr uint32_t P56_4_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit field (`+82`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE5E     = 0x5Eu; ///< 8-bit param (`+94`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE5F     = 0x5Fu; ///< 8-bit substate (`+95`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE62     = 0x62u; ///< Signed 8-bit step (`+98`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE64     = 0x64u; ///< 8-bit flag (`+100`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE66     = 0x66u; ///< 8-bit flag (`+102`).
inline constexpr uint32_t P56_4_OFF_OBJ_BYTE67     = 0x67u; ///< 8-bit flag (`+103`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD68     = 0x68u; ///< Signed 16-bit field (`+104`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD6A     = 0x6Au; ///< 16-bit field (`+106`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD76     = 0x76u; ///< 16-bit field (`+118`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD7C     = 0x7Cu; ///< Signed 16-bit field (`+124`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD7E     = 0x7Eu; ///< Signed 16-bit state (`+126`).
inline constexpr uint32_t P56_4_OFF_OBJ_WORD80     = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P56_4_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P56_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P56_4_FUNC_0600B204      = 0x0600B204u; ///< Sound/effect helper.
inline constexpr uint32_t P56_4_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P56_4_FUNC_06010094      = 0x06010094u; ///< Sub-tick (`0x060101DC`).
inline constexpr uint32_t P56_4_FUNC_06010260      = 0x06010260u; ///< Sub-tick (`0x060101DC`).
inline constexpr uint32_t P56_4_FUNC_06010BC2      = 0x06010BC2u; ///< Sub-tick (`0x0601155C`).
inline constexpr uint32_t P56_4_FUNC_06012E48      = 0x06012E48u; ///< Tail (`0x0601155C`).
inline constexpr uint32_t P56_4_FUNC_06012E92      = 0x06012E92u; ///< Tail (`0x060101DC`).
inline constexpr uint32_t P56_4_FUNC_06013246      = 0x06013246u; ///< Fallback (`0x060101DC`).
inline constexpr uint32_t P56_4_FUNC_06013924      = 0x06013924u; ///< Tail (`0x06054D58`/`0x06054DA4`).
inline constexpr uint32_t P56_4_FUNC_06018090      = 0x06018090u; ///< Sub-tick (`0x0606335A`/`0x0606AEE4`).
inline constexpr uint32_t P56_4_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P56_4_FUNC_060180C8      = 0x060180C8u; ///< Flag/state update (`0x0606AEE4`).
inline constexpr uint32_t P56_4_FUNC_06019344      = 0x06019344u; ///< Allocator (`0x0603DEC4`).
inline constexpr uint32_t P56_4_FUNC_060193A6      = 0x060193A6u; ///< Lookup (`0x0603DEC4`).
inline constexpr uint32_t P56_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P56_4_FUNC_0602B678      = 0x0602B678u; ///< Sub-check (`0x0602BF7C`/`0x0602C68A`).
inline constexpr uint32_t P56_4_FUNC_0602B6FE      = 0x0602B6FEu; ///< Sub-check (`0x0602BF7C`).
inline constexpr uint32_t P56_4_FUNC_0602B75C      = 0x0602B75Cu; ///< Sub-check (`0x0602BF7C`).
inline constexpr uint32_t P56_4_FUNC_0602B804      = 0x0602B804u; ///< Sub-check (`0x0602BF7C`).
inline constexpr uint32_t P56_4_FUNC_0602BB40      = 0x0602BB40u; ///< Sub-check (`0x0602BF7C`).
inline constexpr uint32_t P56_4_FUNC_0602BD24      = 0x0602BD24u; ///< Sub-check (`0x0602BF7C`).
inline constexpr uint32_t P56_4_FUNC_0602BE78      = 0x0602BE78u; ///< Tail (`0x0602BF7C`/`0x0602C68A`).
inline constexpr uint32_t P56_4_FUNC_0602D1A4      = 0x0602D1A4u; ///< Sub-check (`0x0602DA9C`).
inline constexpr uint32_t P56_4_FUNC_0602D2EC      = 0x0602D2ECu; ///< Sub-check (`0x0602DA9C`).
inline constexpr uint32_t P56_4_FUNC_0602D426      = 0x0602D426u; ///< Sub-check (`0x0602DA9C`).
inline constexpr uint32_t P56_4_FUNC_0602D724      = 0x0602D724u; ///< Sub-check (`0x0602DA9C`).
inline constexpr uint32_t P56_4_FUNC_0602D990      = 0x0602D990u; ///< Tail (`0x0602DA9C`).
inline constexpr uint32_t P56_4_FUNC_0602DA16      = 0x0602DA16u; ///< Sub-check (`0x0602DA9C`).
inline constexpr uint32_t P56_4_FUNC_0605011C      = 0x0605011Cu; ///< Sub-tick (`0x060513A8`).
inline constexpr uint32_t P56_4_FUNC_06050DA2      = 0x06050DA2u; ///< Sub-tick (`0x060513A8`).
inline constexpr uint32_t P56_4_FUNC_06052984      = 0x06052984u; ///< Sub-tick (`0x060513A8`).
inline constexpr uint32_t P56_4_FUNC_060547F6      = 0x060547F6u; ///< Tail (`0x06054D58`/`0x06054DA4`).
inline constexpr uint32_t P56_4_FUNC_06054A58      = 0x06054A58u; ///< Sub-tick (`0x06054D58`/`0x06054DA4`).
inline constexpr uint32_t P56_4_FUNC_0606AE76      = 0x0606AE76u; ///< Tail (`0x0606AEE4`).

inline constexpr uint32_t P56_4_TBL_060859A0       = 0x060859A0u; ///< State table (`0x0603DEC4`).
inline constexpr uint32_t P56_4_TBL_06085E34       = 0x06085E34u; ///< State table (`0x0604FADC`/`0x060513A8`).
inline constexpr uint32_t P56_4_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06054D58`/`0x06054DA4`).
inline constexpr uint32_t P56_4_TBL_06086130       = 0x06086130u; ///< State table (`0x0606335A`).
inline constexpr uint32_t P56_4_PTR_060886F3       = 0x060886F3u; ///< Mode byte (`0x0601155C`).
inline constexpr uint32_t P56_4_PTR_06088AF8       = 0x06088AF8u; ///< Active target actor ptr.
inline constexpr uint32_t P56_4_PTR_06088AFC       = 0x06088AFCu; ///< Active target flag word.
inline constexpr uint32_t P56_4_PTR_06094F48       = 0x06094F48u; ///< Global state struct ptr.

/// @brief Check threshold `(w18 - w2a >= 64) && (w0c >= 64)` for `0x060101DC`.
constexpr bool p56_4_meets_height_threshold(int16_t w18, int16_t w2a, int16_t w0c) noexcept {
    return (static_cast<int32_t>(w18) - static_cast<int32_t>(w2a) >= 64) &&
           (static_cast<int32_t>(w0c) >= 64);
}

/// @brief Classify masked flags (`& 0xE000u`) for `0x0603DEC4`: `1` = alloc, `2` = lookup, `0` = passthrough.
constexpr uint32_t p56_4_classify_sub_flags(uint32_t raw_flags) noexcept {
    const uint32_t masked = raw_flags & 0x0000E000u;
    if (masked == 0x0000u || masked == 0x2000u || masked == 0x4000u || masked == 0x6000u) {
        return 1u;
    }
    if (masked == 0x8000u) {
        return 2u;
    }
    return 0u;
}

} // namespace thor::game
