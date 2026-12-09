#pragma once
/**
 * @file p34_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P34 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EBB28`, `0x0600B084`, `0x06016C54`, `0x0601BE20`, `0x0601E84E`,
 * `0x06021D54`, `0x06024D22`, `0x06026084`, `0x06026830`, `0x06028444`,
 * `0x06028E40`, `0x06029954`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM / data addresses referenced by P34 Packet-4 functions.
inline constexpr uint32_t P34_4_ADDR_DATA_002FDB44 = 0x002FDB44u;
inline constexpr uint32_t P34_4_ADDR_WRAM_060831DC = 0x060831DCu;
inline constexpr uint32_t P34_4_ADDR_WRAM_06088D14 = 0x06088D14u;
inline constexpr uint32_t P34_4_ADDR_WRAM_060917B2 = 0x060917B2u;
inline constexpr uint32_t P34_4_ADDR_WRAM_060917BE = 0x060917BEu;

// Guest subroutine targets called or tail-jumped by P34 Packet-4 functions.
inline constexpr uint32_t P34_4_FUNC_002EBCAC = 0x002EBCACu;
inline constexpr uint32_t P34_4_FUNC_002EBD12 = 0x002EBD12u;
inline constexpr uint32_t P34_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P34_4_FUNC_0600B0E8 = 0x0600B0E8u;
inline constexpr uint32_t P34_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P34_4_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P34_4_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P34_4_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P34_4_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P34_4_FUNC_0600DF24 = 0x0600DF24u;
inline constexpr uint32_t P34_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P34_4_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P34_4_FUNC_0601822C = 0x0601822Cu;
inline constexpr uint32_t P34_4_FUNC_060182CA = 0x060182CAu;
inline constexpr uint32_t P34_4_FUNC_060183D4 = 0x060183D4u;
inline constexpr uint32_t P34_4_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P34_4_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P34_4_FUNC_060198D2 = 0x060198D2u;
inline constexpr uint32_t P34_4_FUNC_0601A250 = 0x0601A250u;
inline constexpr uint32_t P34_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P34_4_FUNC_06021934 = 0x06021934u;
inline constexpr uint32_t P34_4_FUNC_0602403A = 0x0602403Au;
inline constexpr uint32_t P34_4_FUNC_06024546 = 0x06024546u;
inline constexpr uint32_t P34_4_FUNC_060265CA = 0x060265CAu;
inline constexpr uint32_t P34_4_FUNC_06029A18 = 0x06029A18u;
inline constexpr uint32_t P34_4_FUNC_06029B98 = 0x06029B98u;
inline constexpr uint32_t P34_4_FUNC_0606BEAC = 0x0606BEACu;

// Struct layout / table constants used by P34 Packet-4 functions.
inline constexpr uint32_t P34_4_ACTOR_TABLE_COUNT = 64u;
inline constexpr uint32_t P34_4_ACTOR_STRIDE = 0x114u;
inline constexpr uint32_t P34_4_SUB_OFFSET = 0xD4u;
inline constexpr int32_t P34_4_MIN_TABLE_KEY_06016C54 = 78;
inline constexpr int32_t P34_4_DIST_THRESHOLD_06024D22 = 0xF0;
inline constexpr uint32_t P34_4_FLAG_BIT_06028E40 = 0x00800000u;

/**
 * @brief Result of the RNG-based table roll in `f_06016C54`.
 */
struct P34_4_RollInfo {
    uint32_t table_addr; ///< Guest WRAM address of the 2-byte `(threshold, value)` pair.
    int32_t roll;        ///< Computed roll in `[0, 99]`.
};

/**
 * @brief Compute the table entry address and `[0, 99]` roll for `f_06016C54`.
 *
 * Mirrors `(rng & 0xFFFF) * 200 >> 16`, folding `[100, 199]` down by 100 into
 * `r5 = 1` (or `0` for `[0, 99]`), and indexing `0x060831DC + (((key - 78) * 2 + r5) * 2)`.
 *
 * @param key     Signed 16-bit key (`>= 78`).
 * @param rng_val Raw 32-bit return value from `0x06009F44` (low 16 bits used).
 * @return        `P34_4_RollInfo` with the guest pair address and normalized roll.
 */
[[nodiscard]] constexpr P34_4_RollInfo p34_4_compute_roll_06016C54(
    int16_t key,
    uint32_t rng_val) noexcept {
    const uint32_t prod = (rng_val & 0xFFFFu) * 200u;
    int32_t roll = static_cast<int32_t>(prod >> 16);
    int32_t sub_idx = 0;
    if (roll >= 100) {
        roll -= 100;
        sub_idx = 1;
    }
    const int32_t idx = (((static_cast<int32_t>(key) - P34_4_MIN_TABLE_KEY_06016C54) << 1) + sub_idx) << 1;
    return P34_4_RollInfo{
        P34_4_ADDR_WRAM_060831DC + static_cast<uint32_t>(idx),
        roll,
    };
}

/**
 * @brief Evaluate the threshold check for `f_06016C54`.
 *
 * Scales `raw_thresh` by 8 when `scale_flag != 0` and returns `drop_val` if `roll < threshold`,
 * otherwise `0`.
 *
 * @param roll       Normalized roll in `[0, 99]`.
 * @param scale_flag Non-zero when `0x060917B2` is non-zero (multiplies threshold by 8).
 * @param raw_thresh Signed 8-bit threshold byte at `table_addr`.
 * @param drop_val   Signed 8-bit result byte at `table_addr + 1`.
 * @param out_t      Receives the SH-2 T-bit (`roll >= threshold`).
 * @return           `0` when `roll >= threshold`, otherwise `(int32_t)drop_val`.
 */
[[nodiscard]] constexpr int32_t p34_4_eval_roll_06016C54(
    int32_t roll,
    int16_t scale_flag,
    int8_t raw_thresh,
    int8_t drop_val,
    bool& out_t) noexcept {
    int32_t thresh = static_cast<int32_t>(raw_thresh);
    if (scale_flag != 0) {
        thresh = static_cast<int32_t>(static_cast<uint32_t>(thresh) << 3);
    }
    out_t = (roll >= thresh);
    return out_t ? 0 : static_cast<int32_t>(drop_val);
}

/**
 * @brief Compute the parity comparison result for `f_0601BE20`.
 *
 * Mirrors the two `0x060182CA` return values `a` (for `r4`) and `b` (for `r5`):
 * returns `0` when `b == 0` or `a == b`; otherwise returns `1` iff `a` and `b`
 * have opposite bit-0 parity (with `a == 0` returning `0` when `b` is odd).
 *
 * @param a     First lookup result (`r4`).
 * @param b     Second lookup result (`r5`).
 * @param out_t Receives the resulting SH-2 T-bit.
 * @return      `1` or `0` matching `f_0601BE20`.
 */
[[nodiscard]] constexpr uint32_t p34_4_parity_cmp_0601BE20(
    uint32_t a,
    uint32_t b,
    bool& out_t) noexcept {
    if (b == 0u || a == b) {
        out_t = true;
        return 0u;
    }
    if ((b & 1u) == 0u) {
        out_t = true;
        return a & 1u;
    }
    if (a == 0u) {
        out_t = true;
        return 0u;
    }
    if ((a & 1u) == 0u) {
        out_t = true;
        return 1u;
    }
    out_t = false;
    return 0u;
}

/**
 * @brief Compute the scaled `r6` parameter `((uint8_t)val << 4) + 80` for `f_06029954`.
 *
 * @param val Unsigned byte loaded from `r13 + 97`.
 * @return    Scaled integer argument passed in `r6` to `0x060198D2`.
 */
[[nodiscard]] constexpr uint32_t p34_4_scale_param_06029954(uint8_t val) noexcept {
    return (static_cast<uint32_t>(val) << 4) + 80u;
}

} // namespace thor::game
