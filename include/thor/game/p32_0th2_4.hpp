#pragma once
/**
 * @file p32_0th2_4.hpp
 * @brief Portable C++20 recovery of Batch P32-4 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E739C`, `0x002EB180`, `0x06006D50`, `0x0600A7F0`, `0x06010ACA`,
 * `0x06014414`, `0x06014C64`, `0x06019478`, `0x0601AA62`, `0x0601D010`,
 * `0x0601EE16`, `0x0601F07A`.
 */

#include <cstdint>

namespace thor::game {

/// Sprite/command table base cleared by `f_002E739C` (`0x0608C0D4`, 500 x 8-byte entries).
inline constexpr uint32_t P32_4_ADDR_SPRITE_TABLE_0608C0D4 = 0x0608C0D4u;

/// Number of 8-byte entries initialized by `f_002E739C`.
inline constexpr uint32_t P32_4_SPRITE_TABLE_COUNT = 500u;

/// Trailing 16-bit counter cleared to 0 by `f_002E739C` (`0x002FDF54`).
inline constexpr uint32_t P32_4_ADDR_SPRITE_COUNT_002FDF54 = 0x002FDF54u;

/// Global 16-bit accumulator A incremented by `f_002EB180` (`0x060886EE`).
inline constexpr uint32_t P32_4_ADDR_ACC_A_060886EE = 0x060886EEu;

/// Global 16-bit accumulator B incremented by `f_002EB180` (`0x060886F0`).
inline constexpr uint32_t P32_4_ADDR_ACC_B_060886F0 = 0x060886F0u;

/// Signed 8-bit HUD row/index byte read by `f_06006D50` (`0x06093206`).
inline constexpr uint32_t P32_4_ADDR_HUD_INDEX_06093206 = 0x06093206u;

/// HUD string/descriptor A passed by `f_06006D50` when arg == 0 (`0x06082D30`).
inline constexpr uint32_t P32_4_ADDR_HUD_DESC_A_06082D30 = 0x06082D30u;

/// HUD string/descriptor B passed by `f_06006D50` when arg != 0 (`0x06082D70`).
inline constexpr uint32_t P32_4_ADDR_HUD_DESC_B_06082D70 = 0x06082D70u;

/// Flag byte set to 1 by `f_0600A7F0` (`0x06088B04`).
inline constexpr uint32_t P32_4_ADDR_FLAG_06088B04 = 0x06088B04u;

/// Base 32-bit value read by `f_0600A7F0` (`0x0609BA8C`).
inline constexpr uint32_t P32_4_ADDR_BASE_VAL_0609BA8C = 0x0609BA8Cu;

/// Output 32-bit sum written by `f_0600A7F0` (`0x0609BA90`).
inline constexpr uint32_t P32_4_ADDR_SUM_OUT_0609BA90 = 0x0609BA90u;

/// 8-byte record table passed to `f_0600A26E` by `f_0600A7F0` (`0x060821D5`).
inline constexpr uint32_t P32_4_ADDR_TABLE_8B_060821D5 = 0x060821D5u;

/// 32-bit offset table indexed by `f_0600A7F0` (`0x060821F8`).
inline constexpr uint32_t P32_4_ADDR_TABLE_32B_060821F8 = 0x060821F8u;

/// Pointer to active actor/state record updated by `f_06010ACA` (`0x06094F48`).
inline constexpr uint32_t P32_4_ADDR_STATE_PTR_06094F48 = 0x06094F48u;

/// Saved byte from `actor + 92` written by `f_06010ACA` (`0x06094F4C`).
inline constexpr uint32_t P32_4_ADDR_SAVED_BYTE_06094F4C = 0x06094F4Cu;

/// Current floor index (`int16_t`) read by `f_06014414` (`0x06096A4A`).
inline constexpr uint32_t P32_4_ADDR_CUR_FLOOR_06096A4A = 0x06096A4Au;

/// Current room cell index (`int16_t`) read by `f_06014414` (`0x06096A4C`).
inline constexpr uint32_t P32_4_ADDR_CUR_CELL_06096A4C = 0x06096A4Cu;

/// Visited room bitmask table (`uint16_t[]` per floor) updated by `f_06014414` (`0x060886DC`).
inline constexpr uint32_t P32_4_ADDR_VISITED_MASK_060886DC = 0x060886DCu;

/// Command buffer passed to `f_06014A34` by `f_06014C64` (`0x06083C84`).
inline constexpr uint32_t P32_4_ADDR_CMD_BUF_06083C84 = 0x06083C84u;

/// Busy-wait scratch word written by `f_06014C64` (`0x06096504`).
inline constexpr uint32_t P32_4_ADDR_WAIT_SCRATCH_06096504 = 0x06096504u;

/// Bounded delay loop start value in `f_06014C64`.
inline constexpr uint32_t P32_4_WAIT_LOOP_COUNT = 0x200u;

/// 16-bit RNG/counter word read by `f_0601D010` (`0x06088B0A`).
inline constexpr uint32_t P32_4_ADDR_RNG_WORD_06088B0A = 0x06088B0Au;

/// Base SFX/effect ID used by `f_0601D010` (`0x2235`).
inline constexpr uint32_t P32_4_SFX_BASE_0x2235 = 0x2235u;

/// Callee addresses invoked by Batch P32-4 functions.
inline constexpr uint32_t P32_4_FN_002EB050 = 0x002EB050u;
inline constexpr uint32_t P32_4_FN_06004E34 = 0x06004E34u;
inline constexpr uint32_t P32_4_FN_0600A26E = 0x0600A26Eu;
inline constexpr uint32_t P32_4_FN_0600B204 = 0x0600B204u;
inline constexpr uint32_t P32_4_FN_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P32_4_FN_0600C592 = 0x0600C592u;
inline constexpr uint32_t P32_4_FN_06014A34 = 0x06014A34u;
inline constexpr uint32_t P32_4_FN_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P32_4_FN_0601C68C = 0x0601C68Cu;
inline constexpr uint32_t P32_4_FN_0601CA3A = 0x0601CA3Au;
inline constexpr uint32_t P32_4_FN_0606BEE8 = 0x0606BEE8u;

/**
 * @brief Step the countdown/reload state machine from `f_002EB180`.
 * @param active Non-zero if `f_002EB050` returned active; false resets counter to 1.
 * @param reload_val Signed 16-bit reload value from `actor + 0x76`.
 * @param counter In/out countdown value at `actor + 0x80`.
 * @param acc_a In/out 16-bit accumulator at `0x060886EE` (incremented by 16 on reload).
 * @param acc_b In/out 16-bit accumulator at `0x060886F0` (incremented by 16 on reload).
 * @return True if the counter reached 0 and triggered reload + accumulator increments.
 */
constexpr bool p32_4_step_countdown_002EB180(
    bool active,
    int16_t reload_val,
    int16_t& counter,
    int16_t& acc_a,
    int16_t& acc_b) noexcept {
    if (!active) {
        counter = 1;
        return false;
    }
    counter = static_cast<int16_t>(counter - 1);
    if (counter != 0) {
        return false;
    }
    counter = reload_val;
    acc_a = static_cast<int16_t>(acc_a + 16);
    acc_b = static_cast<int16_t>(acc_b + 16);
    return true;
}

/**
 * @brief Compute HUD Y coordinate `idx * 12 + 0xCB` from `f_06006D50`.
 * @param idx Signed 8-bit index read from `0x06093206`.
 * @return Computed 32-bit Y coordinate passed in `r6` to `f_06004E34`.
 */
constexpr uint32_t p32_4_calc_hud_y_06006D50(int8_t idx) noexcept {
    const int32_t scaled = static_cast<int32_t>(idx) * 12;
    return static_cast<uint32_t>(scaled) + 0xCBu;
}

/**
 * @brief Compute visited-room bitmask `1 << cell` from `f_06014414`.
 * @param cell Signed 16-bit cell index read from `0x06096A4C`.
 * @return 32-bit bitmask (`1u` when `cell <= 0`, `0u` when `cell >= 32`, else `1u << cell`).
 */
constexpr uint32_t p32_4_room_cell_bit_06014414(int16_t cell) noexcept {
    if (cell <= 0) {
        return 1u;
    }
    if (cell >= 32) {
        return 0u;
    }
    return 1u << static_cast<uint32_t>(cell);
}

/**
 * @brief Select 4-variant SFX/effect ID `(rng & 3) + 0x2235` from `f_0601D010`.
 * @param rng 16-bit value read from `0x06088B0A`.
 * @return Effect/SFX ID in `[0x2235, 0x2238]`.
 */
constexpr uint32_t p32_4_select_sfx_0601D010(uint16_t rng) noexcept {
    return (static_cast<uint32_t>(rng) & 0x3u) + P32_4_SFX_BASE_0x2235;
}

} // namespace thor::game
