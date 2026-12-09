#pragma once
/**
 * @file p40_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P40 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06004F3C`, `0x06014068`, `0x060140FE`, `0x060152CA`, `0x060426BC`,
 * `0x06053DF4`, `0x06058094`, `0x0606137A`, `0x06070404`, `0x06078E04`,
 * `0x0607D420`, `0x06081898`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses and struct offsets referenced by P40 Packet-4.
inline constexpr uint32_t P40_4_ADDR_BUSY_FLAG_06096524 = 0x06096524u;
inline constexpr uint32_t P40_4_ADDR_PARAM_LO_06093200  = 0x06093200u;
inline constexpr uint32_t P40_4_ADDR_PARAM_HI_06093202  = 0x06093202u;
inline constexpr uint32_t P40_4_ADDR_COUNTER_06096504   = 0x06096504u;

inline constexpr uint32_t P40_4_ADDR_CLAMP_FLAG_06088703 = 0x06088703u;
inline constexpr uint32_t P40_4_ADDR_CLAMP_FLAG_06088705 = 0x06088705u;
inline constexpr uint32_t P40_4_ADDR_ACTOR_SLOT0         = 0x06088D14u;
inline constexpr uint32_t P40_4_ADDR_ACTOR_SLOT1         = 0x06088E28u;
inline constexpr int8_t   P40_4_CLAMP_MIN_06014068       = 3;
inline constexpr int8_t   P40_4_CLAMP_MIN_060140FE       = 2;

inline constexpr uint32_t P40_4_COUNTDOWN_START          = 0x200u;

inline constexpr uint32_t P40_4_ACTOR_EXT_OFFSET         = 0xD4u;
inline constexpr uint32_t P40_4_ACTOR_PROP62_OFFSET      = 0x62u;
inline constexpr uint32_t P40_4_ACTOR_LINK_NEXT_OFFSET   = 0xDCu; // 0xD4 + 8
inline constexpr uint32_t P40_4_ACTOR_LINK_HEAD_OFFSET   = 0xE8u; // 0xD4 + 20

inline constexpr uint32_t P40_4_ARG_CONST_10             = 10u;
inline constexpr uint32_t P40_4_ARG_TAG_0X220F           = 0x220Fu;
inline constexpr uint16_t P40_4_FLAG_BIT_0X20            = 0x20u;

inline constexpr uint32_t P40_4_ADDR_CLEAR_PTR_060B1CF0  = 0x060B1CF0u;
inline constexpr uint32_t P40_4_ADDR_PTR_06088504        = 0x06088504u;
inline constexpr uint32_t P40_4_OBJ_COPY_OFFSET          = 0xB8u;
inline constexpr uint32_t P40_4_ADDR_COPY_SRC_06082CE4   = 0x06082CE4u;
inline constexpr uint32_t P40_4_COPY_WORDS_12            = 12u;
inline constexpr uint32_t P40_4_COPY_WORDS_8             = 8u;

/**
 * @brief Clamp a signed 8-bit state/flag value up to `min_val` (`f_06014068`, `f_060140FE`).
 *
 * @param val     Current signed 8-bit value loaded from WRAM.
 * @param min_val Minimum signed 8-bit threshold (3 for `0x06014068`, 2 for `0x060140FE`).
 * @return        `val` if `val >= min_val`, otherwise `min_val`.
 */
[[nodiscard]] constexpr int8_t p40_4_clamp_min_i8(int8_t val, int8_t min_val) noexcept {
    return (val >= min_val) ? val : min_val;
}

/**
 * @brief Advance one iteration of the `0x200` descending pair-write loop (`f_060152CA`).
 *
 * Writes `cur` and `cur - 1` as the two sequential outputs, decrements `cur` by 2,
 * and returns whether another iteration remains (`cur > 0`).
 *
 * @param cur        In/out loop counter (starts at `0x200` in `f_060152CA`).
 * @param out_first  First 32-bit value written in this iteration (`cur`).
 * @param out_second Second 32-bit value written in this iteration (`cur - 1`).
 * @return           `true` if `cur > 0` after decrementing by 2, `false` when finished.
 */
[[nodiscard]] constexpr bool p40_4_countdown_step_060152CA(
    int32_t& cur,
    int32_t& out_first,
    int32_t& out_second) noexcept {
    out_first = cur;
    out_second = cur - 1;
    cur -= 2;
    return cur > 0;
}

/**
 * @brief Compute an actor extension field address (`actor_base + 0xD4 + field_off`).
 *
 * Used by `f_060426BC`, `f_06053DF4`, and `f_06058094`.
 *
 * @param actor_base Base guest address of the actor struct.
 * @param field_off  Byte offset within the `0xD4` extension block.
 * @return           Effective guest WRAM address.
 */
[[nodiscard]] constexpr uint32_t p40_4_actor_ext_addr(
    uint32_t actor_base,
    uint32_t field_off) noexcept {
    return actor_base + P40_4_ACTOR_EXT_OFFSET + field_off;
}

/**
 * @brief Test actor flag bit `0x20` for branch dispatch (`f_0606137A`).
 *
 * @param flags Signed 16-bit flags loaded from `actor + 2`.
 * @return      `true` if bit `0x20` is set (calls `0x060613B8`), `false` otherwise (`0x0606145C`).
 */
[[nodiscard]] constexpr bool p40_4_has_flag_0606137A(int16_t flags) noexcept {
    return (static_cast<uint16_t>(flags) & P40_4_FLAG_BIT_0X20) != 0u;
}

} // namespace thor::game
