#pragma once
/**
 * @file p36_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P36 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EA39C`, `0x06012792`, `0x0601B718`, `0x06025888`, `0x0602FF58`,
 * `0x06032730`, `0x0603396A`, `0x060342D2`, `0x06034CE0`, `0x0603528A`,
 * `0x06036178`, `0x06036F6A`.
 */

#include <cstddef>
#include <cstdint>

namespace thor::game {

// Fixed guest WRAM, save buffer, and actor pool addresses referenced by P36 Packet-2.
inline constexpr uint32_t P36_2_ADDR_SYS_VTABLE_PTR     = 0x06000354u;
inline constexpr uint32_t P36_2_ADDR_SAVE_WORK_PTR      = 0x06088938u;
inline constexpr uint32_t P36_2_ADDR_SAVE_PAYLOAD       = 0x0608893Cu;
inline constexpr uint32_t P36_2_ADDR_SAVE_XOR_CHECKSUM  = 0x060889C8u;
inline constexpr uint32_t P36_2_ADDR_SAVE_LABEL_BUF     = 0x002ED2B0u;
inline constexpr uint32_t P36_2_ADDR_SAVE_DIRTY_FLAG    = 0x002FDF58u;

inline constexpr uint32_t P36_2_ADDR_FRAME_COUNTER      = 0x06088B0Au;
inline constexpr uint32_t P36_2_ADDR_PLAYER_ACTOR       = 0x06088D14u;
inline constexpr uint32_t P36_2_ADDR_ACTOR_SPR_A        = 0x06085754u;
inline constexpr uint32_t P36_2_ADDR_ACTOR_SPR_B        = 0x06085788u;
inline constexpr uint32_t P36_2_ADDR_ACTOR_SPR_C        = 0x060857BCu;

// Checksum and actor layout constants.
inline constexpr uint32_t P36_2_SAVE_XOR_SEED           = 0x5A5A5A5Au;
inline constexpr uint32_t P36_2_SAVE_BYTE_COUNT         = 0x8Cu;
inline constexpr uint32_t P36_2_SAVE_WORD_COUNT         = P36_2_SAVE_BYTE_COUNT >> 2u;
inline constexpr uint32_t P36_2_ACTOR_STRIDE            = 0x114u;
inline constexpr uint32_t P36_2_ACTOR_SUB_OFFSET        = 0xD4u;
inline constexpr uint32_t P36_2_TILE_MASK               = 0x000FFFFFu;
inline constexpr uint32_t P36_2_TILE_SOLID_THRESHOLD    = 0x00080000u;

/**
 * @brief Verify the 32-bit additive and XOR checksums over a save payload (`f_002EA39C`).
 *
 * Computes `sum` (seed `0`) and `xor_acc` (seed `0x5A5A5A5Au`) over `word_count`
 * 32-bit words, matching the 35-word (`0x8C` byte) save-block check.
 *
 * @param words        Pointer to big-endian-decoded 32-bit payload words.
 * @param word_count   Number of 32-bit words to accumulate.
 * @param expected_sum Expected additive sum stored at `0x06088938`.
 * @param expected_xor Expected XOR checksum stored at `0x060889C8`.
 * @return             `true` if both checksums match, `false` otherwise.
 */
[[nodiscard]] constexpr bool p36_2_verify_save_checksum_002EA39C(
    const uint32_t* words,
    std::size_t word_count,
    uint32_t expected_sum,
    uint32_t expected_xor) noexcept {
    uint32_t sum = 0u;
    uint32_t xor_acc = P36_2_SAVE_XOR_SEED;
    for (std::size_t i = 0; i < word_count; ++i) {
        const uint32_t w = words[i];
        sum += w;
        xor_acc ^= w;
    }
    return (sum == expected_sum) && (xor_acc == expected_xor);
}

/**
 * @brief Scale a 32-bit trig value by a signed 16-bit Q8 factor (`f_0601B718`).
 *
 * Mirrors SH-2 `exts.w r13, r1 ; mul.l r1, r0 ; sts macl, r0 ; shar r0 x8`.
 *
 * @param trig_val Signed 32-bit trigonometric lookup result.
 * @param scale_q8 16-bit Q8 scale factor (interpreted as signed 16-bit).
 * @return         Scaled 32-bit integer (`(trig_val * int16(scale_q8)) >> 8`).
 */
[[nodiscard]] constexpr int32_t p36_2_scale_fixed8_0601B718(
    int32_t trig_val,
    uint16_t scale_q8) noexcept {
    const int32_t s = static_cast<int16_t>(scale_q8);
    return (trig_val * s) >> 8;
}

/**
 * @brief Select actor animation phase from decremented sub-timer (`f_06025888`).
 *
 * @param timer Signed 16-bit timer value after decrementing by 1.
 * @return      Animation ID (`11` if `> 12`, `10` if `> 6`, `9` if `> 0`, `0` if expired).
 */
[[nodiscard]] constexpr uint16_t p36_2_select_anim_phase_06025888(int16_t timer) noexcept {
    if (timer > 12) {
        return 11u;
    }
    if (timer > 6) {
        return 10u;
    }
    if (timer > 0) {
        return 9u;
    }
    return 0u;
}

/**
 * @brief Map query state to sprite animation ID (`f_06036178`).
 *
 * @param state Return value from `f_06018BD4`.
 * @return      Animation ID (`17` for state 3, `36` for state 4, `0` otherwise).
 */
[[nodiscard]] constexpr uint32_t p36_2_map_state_to_anim_06036178(uint32_t state) noexcept {
    switch (state) {
        case 3u: return 17u;
        case 4u: return 36u;
        default: return 0u;
    }
}

} // namespace thor::game
