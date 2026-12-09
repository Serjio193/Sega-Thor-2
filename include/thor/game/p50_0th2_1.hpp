#pragma once
/**
 * @file p50_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P50 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603B08A`, `0x0603C7EA`, `0x06042FCC`, `0x060519A2`, `0x0605D444`,
 * `0x0605F94A`, `0x06067F86`, `0x06075AF0`, `0x0607B416`, `0x0607CDC8`,
 * `0x06080E3C`, `0x06081554`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P50_1_OFF_OBJ_BYTE5        = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P50_1_OFF_OBJ_BYTE7        = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P50_1_OFF_OBJ_LONG30       = 0x30u;       ///< 32-bit field (`+48`) in actor/object.
inline constexpr uint32_t P50_1_OFF_OBJ_LONG40       = 0x40u;       ///< 32-bit field (`+64`) in actor/object.
inline constexpr uint32_t P50_1_OFF_OBJ_LONG44       = 0x44u;       ///< 32-bit field (`+68`) in actor/object.
inline constexpr uint32_t P50_1_OFF_OBJ_WORD4C       = 0x4Cu;       ///< 16-bit field (`+76`) in actor/object.
inline constexpr uint32_t P50_1_OFF_OBJ_WORD7E       = 0x7Eu;       ///< 16-bit state index (`+126`) in actor/object.
inline constexpr uint32_t P50_1_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P50_1_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.
inline constexpr uint32_t P50_1_OFF_D4_WORD20        = 20u;         ///< 16-bit field at `+20` in `+0xD4`.
inline constexpr uint32_t P50_1_OFF_D4_WORD24        = 24u;         ///< 16-bit field at `+24` in `+0xD4`.
inline constexpr uint32_t P50_1_OFF_D4_WORD28        = 28u;         ///< 16-bit field at `+28` in `+0xD4`.

inline constexpr uint32_t P50_1_FUNC_0600E380        = 0x0600E380u; ///< Shared object timer/state update subroutine.
inline constexpr uint32_t P50_1_FUNC_0600B1E6        = 0x0600B1E6u; ///< Shared negative-timer transition helper.
inline constexpr uint32_t P50_1_FUNC_0601BF98        = 0x0601BF98u; ///< Shared table-driven callback helper.
inline constexpr uint32_t P50_1_FUNC_06081898        = 0x06081898u; ///< Stack command buffer init subroutine.
inline constexpr uint32_t P50_1_FUNC_060818AE        = 0x060818AEu; ///< Stack command dispatch subroutine.

// --- 0x0607CDC8: Stack-buffered 0x03 command via 0x06081898 / 0x060818AA ---
inline constexpr uint32_t P50_1_STACK_FRAME_24       = 24u;         ///< Local stack frame size in bytes.
inline constexpr uint8_t  P50_1_VAL_CMD_03           = 0x03u;       ///< Command byte (`3`) written to buffer.
inline constexpr uint32_t P50_1_RET_0607CDD8         = 0x0607CDD8u; ///< Return PC for `0x06081898`.
inline constexpr uint32_t P50_1_FUNC_060818AA        = 0x060818AAu; ///< Command query subroutine.
inline constexpr uint32_t P50_1_RET_0607CDF8         = 0x0607CDF8u; ///< Return PC for `0x060818AA`.

// --- 0x0603C7EA & 0x0603B08A: Sub-struct (+0xD4) flag update & 0x0601A7C0 tail-call ---
inline constexpr uint32_t P50_1_FUNC_0601A994        = 0x0601A994u; ///< Negative-timer handler.
inline constexpr uint32_t P50_1_RET_0603C804         = 0x0603C804u; ///< Return PC for `0x0601A994` in `0x0603C7EA`.
inline constexpr uint32_t P50_1_RET_0603B0A6         = 0x0603B0A6u; ///< Return PC for `0x0601A994` in `0x0603B08A`.
inline constexpr uint32_t P50_1_FUNC_0601A9D0        = 0x0601A9D0u; ///< Active-timer probe subroutine.
inline constexpr uint32_t P50_1_RET_0603C818         = 0x0603C818u; ///< Return PC for `0x0601A9D0` in `0x0603C7EA`.
inline constexpr uint32_t P50_1_RET_0603B0BA         = 0x0603B0BAu; ///< Return PC for `0x0601A9D0` in `0x0603B08A`.
inline constexpr uint32_t P50_1_FUNC_0601A7C0        = 0x0601A7C0u; ///< Tail-call target when probe != 0.
inline constexpr uint32_t P50_1_MASK_CLR_BIT0        = 0xFFFFFFFEu; ///< Bitmask clearing bit 0 of `+0xD4` flags.
inline constexpr uint32_t P50_1_FLAG_BIT7            = 0x80u;       ///< Bit 7 set in `+0xD4` flags by `0x0603C7EA`.

// --- 0x060519A2: State dispatch via 0x0600B1E6 / 0x06013924 / 0x0601BF98 ---
inline constexpr uint32_t P50_1_PARAM_060519A2_R5_A  = 21u;         ///< `r5` (`0x15`) for `0x0600B1E6`.
inline constexpr uint32_t P50_1_RET_060519B8         = 0x060519B8u; ///< Return PC for `0x0600B1E6`.
inline constexpr uint8_t  P50_1_FLAG_BYTE7_BIT4      = 0x10u;       ///< Bit 4 OR'd into `@(7, obj)`.
inline constexpr uint32_t P50_1_FUNC_06013924        = 0x06013924u; ///< Tail-call target (`r5=112, r6=30`).
inline constexpr uint32_t P50_1_PARAM_060519A2_R5_B  = 112u;        ///< `r5` (`0x70`) for `0x06013924`.
inline constexpr uint32_t P50_1_PARAM_060519A2_R6_B  = 30u;         ///< `r6` (`0x1E`) for `0x06013924`.
inline constexpr uint32_t P50_1_PARAM_060519A2_R5_C  = 24u;         ///< `r5` (`0x18`) for `0x0601BF98`.
inline constexpr uint32_t P50_1_ADDR_06085E34        = 0x06085E34u; ///< `r6` table pointer for `0x0601BF98`.

// --- 0x06067F86: State dispatch via 0x0600B1E6 / 0x0606805C / 0x060180B8 / 0x0601BF98 / 0x0600E380 ---
inline constexpr uint32_t P50_1_RET_06067F9C         = 0x06067F9Cu; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P50_1_FUNC_0606805C        = 0x0606805Cu; ///< Local helper called after `0x0600B1E6`.
inline constexpr uint32_t P50_1_RET_06067FA0         = 0x06067FA0u; ///< Return PC for `0x0606805C`.
inline constexpr uint32_t P50_1_FUNC_060180B8        = 0x060180B8u; ///< Tail-call target (`r5=-1`).
inline constexpr uint32_t P50_1_ADDR_06086328        = 0x06086328u; ///< `r6` table pointer for `0x0601BF98`.

// --- 0x06081554 & 0x06080E3C: Stack-buffered 0x40 / 0x55 commands ---
inline constexpr uint32_t P50_1_STACK_FRAME_20       = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint8_t  P50_1_VAL_CMD_40           = 0x40u;       ///< Command byte (`64`) for `0x06081554`.
inline constexpr uint8_t  P50_1_VAL_CMD_55           = 0x55u;       ///< Command byte (`85`) for `0x06080E3C`.
inline constexpr uint32_t P50_1_PARAM_CMD_R4_40      = 0x40u;       ///< `r4` argument (`64`) for `0x060818AE`.
inline constexpr uint32_t P50_1_RET_06081566         = 0x06081566u; ///< Return PC for `0x06081898` in `0x06081554`.
inline constexpr uint32_t P50_1_RET_06081592         = 0x06081592u; ///< Return PC for `0x060818AE` in `0x06081554`.
inline constexpr uint32_t P50_1_RET_06080E4E         = 0x06080E4Eu; ///< Return PC for `0x06081898` in `0x06080E3C`.
inline constexpr uint32_t P50_1_RET_06080E7E         = 0x06080E7Eu; ///< Return PC for `0x060818AE` in `0x06080E3C`.

// --- 0x06042FCC: Angle difference sign step via 0x0601B1BA ---
inline constexpr uint32_t P50_1_FUNC_0601B1BA        = 0x0601B1BAu; ///< Angle lookup subroutine.
inline constexpr uint32_t P50_1_RET_06042FDC         = 0x06042FDCu; ///< Return PC for `0x0601B1BA`.
inline constexpr int32_t  P50_1_ANGLE_360            = 360;         ///< Full-circle degrees (`0x168`).
inline constexpr int32_t  P50_1_ANGLE_NEG_180        = -180;        ///< Lower wrap threshold (`0xFFFFFF4C`).
inline constexpr int32_t  P50_1_ANGLE_POS_180        = 180;         ///< Upper wrap threshold (`0xB4`).

// --- 0x0605D444: Conditional +0x4C/+0x7E reset via 0x0600E380 & 0x06018AFE ---
inline constexpr uint32_t P50_1_RET_0605D45A         = 0x0605D45Au; ///< Return PC for `0x0600E380`.
inline constexpr uint32_t P50_1_FUNC_06018AFE        = 0x06018AFEu; ///< State query subroutine.
inline constexpr uint32_t P50_1_RET_0605D460         = 0x0605D460u; ///< Return PC for `0x06018AFE`.
inline constexpr uint16_t P50_1_VAL_WORD7E_27        = 27u;         ///< Value (`0x1B`) stored to `+0x7E`.

// --- 0x0607B416: Bounded loop processing via 0x0607B45A & 0x0607B474 ---
inline constexpr uint32_t P50_1_ADDR_06088566        = 0x06088566u; ///< 16-bit upper limit address.
inline constexpr uint32_t P50_1_ADDR_06088570        = 0x06088570u; ///< 32-bit processed counter address.
inline constexpr uint32_t P50_1_ADDR_060885D0        = 0x060885D0u; ///< 32-bit remaining count address.
inline constexpr uint32_t P50_1_PARAM_0607B416_R12   = 0xF0u;       ///< `r4` (`240`) for `0x0607B45A`.
inline constexpr uint32_t P50_1_PARAM_0607B474_R4    = 0x0Fu;       ///< `r4` (`15`) for `0x0607B474`.
inline constexpr uint32_t P50_1_FUNC_0607B45A        = 0x0607B45Au; ///< First loop body subroutine.
inline constexpr uint32_t P50_1_RET_0607B42C         = 0x0607B42Cu; ///< Return PC for `0x0607B45A`.
inline constexpr uint32_t P50_1_FUNC_0607B474        = 0x0607B474u; ///< Second loop body subroutine.
inline constexpr uint32_t P50_1_RET_0607B430         = 0x0607B430u; ///< Return PC for `0x0607B474`.

// --- 0x0605F94A: Conditional reset when +0xD4+24 != 4 and (byte5 & 1) ---
inline constexpr uint32_t P50_1_RET_0605F964         = 0x0605F964u; ///< Return PC for `0x0600E380`.
inline constexpr uint16_t P50_1_VAL_WORD4C_2         = 2u;          ///< Value stored to `+0x4C`.
inline constexpr uint16_t P50_1_VAL_WORD7E_12        = 12u;         ///< Value (`0x0C`) stored to `+0x7E`.
inline constexpr uint16_t P50_1_VAL_D4_WORD28_40     = 40u;         ///< Value (`0x28`) stored to `+0xD4+28`.

// --- 0x06075AF0: Subsystem init sequence & 8-entry table zeroing ---
inline constexpr uint32_t P50_1_ADDR_06087EAC        = 0x06087EACu; ///< 8-entry 32-bit table base.
inline constexpr uint32_t P50_1_ADDR_06087ECC        = 0x06087ECCu; ///< 32-bit state word cleared to 0.
inline constexpr uint32_t P50_1_ADDR_06087EF8        = 0x06087EF8u; ///< 8-bit state byte cleared to `r14`.
inline constexpr int32_t  P50_1_TABLE_06087EAC_COUNT = 8;           ///< Number of 32-bit entries cleared.
inline constexpr uint32_t P50_1_FUNC_060767BC        = 0x060767BCu; ///< Init stage 1 (`bsr`).
inline constexpr uint32_t P50_1_RET_06075B00         = 0x06075B00u; ///< Return PC for `0x060767BC`.
inline constexpr uint32_t P50_1_FUNC_06076D2C        = 0x06076D2Cu; ///< Init stage 2.
inline constexpr uint32_t P50_1_RET_06075B06         = 0x06075B06u; ///< Return PC for `0x06076D2C`.
inline constexpr uint32_t P50_1_FUNC_06076E08        = 0x06076E08u; ///< Init stage 3.
inline constexpr uint32_t P50_1_RET_06075B0C         = 0x06075B0Cu; ///< Return PC for `0x06076E08`.
inline constexpr uint32_t P50_1_FUNC_06076E98        = 0x06076E98u; ///< Init stage 4.
inline constexpr uint32_t P50_1_RET_06075B12         = 0x06075B12u; ///< Return PC for `0x06076E98`.
inline constexpr uint32_t P50_1_FUNC_06076F74        = 0x06076F74u; ///< Init stage 5.
inline constexpr uint32_t P50_1_RET_06075B18         = 0x06075B18u; ///< Return PC for `0x06076F74`.
inline constexpr uint32_t P50_1_FUNC_06077030        = 0x06077030u; ///< Init stage 6.
inline constexpr uint32_t P50_1_RET_06075B1E         = 0x06075B1Eu; ///< Return PC for `0x06077030`.

/**
 * @brief Wrap a signed 16-bit angle difference into `(-180, 180]` and return its sign step (`0x06042FCC`).
 * @param delta Signed 16-bit angle difference (`target - current`).
 * @return `+1` if wrapped difference `>= 0`, `-1` otherwise.
 */
constexpr int32_t p50_1_wrap_angle_step(int16_t delta) noexcept {
    int32_t d = static_cast<int32_t>(delta);
    if (d <= P50_1_ANGLE_NEG_180) {
        d += P50_1_ANGLE_360;
    } else if (d > P50_1_ANGLE_POS_180) {
        d -= P50_1_ANGLE_360;
    }
    return (static_cast<int16_t>(d) >= 0) ? 1 : -1;
}

/**
 * @brief Combine base direction byte with angle sign step, masked to 2 bits (`0x06042FCC`).
 * @param base_dir Signed 8-bit base direction loaded from stack slot.
 * @param delta    Signed 16-bit angle difference.
 * @return `(step + base_dir) & 3`.
 */
constexpr uint32_t p50_1_next_dir_4way(int8_t base_dir, int16_t delta) noexcept {
    const int32_t sum = p50_1_wrap_angle_step(delta) + static_cast<int32_t>(base_dir);
    return static_cast<uint32_t>(sum) & 0x3u;
}

/**
 * @brief Check whether `0x0605D444` triggers the `+0x4C`/`+0x7E` reset for `0x06018AFE` return value.
 * @param state Return value from `0x06018AFE`.
 * @return `true` when `state` is `2`, `4`, or `5`.
 */
constexpr bool p50_1_is_reset_state_0605D444(uint32_t state) noexcept {
    return state == 2u || state == 4u || state == 5u;
}

} // namespace thor::game
