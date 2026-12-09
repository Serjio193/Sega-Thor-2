#pragma once
/**
 * @file p49_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P49 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601C558`, `0x06030B58`, `0x0603D73E`, `0x0604342C`, `0x0605281C`,
 * `0x06064346`, `0x060668FC`, `0x060733F6`, `0x0607346C`, `0x06079E50`,
 * `0x0607D850`, `0x06081034`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06079E50: Guarded init/reset call (0x0607A70A) + 0x06088544 word store (0xD00) ---
inline constexpr uint32_t P49_2_ADDR_06088520        = 0x06088520u; ///< Reentrancy/init guard longword.
inline constexpr uint32_t P49_2_FUNC_0607A70A        = 0x0607A70Au; ///< Setup subroutine called when guard is 0.
inline constexpr uint32_t P49_2_RET_06079E6C         = 0x06079E6Cu; ///< Return PC for `0x0607A70A`.
inline constexpr uint32_t P49_2_ADDR_06088544        = 0x06088544u; ///< Pointer-to-word target written with `0xD00`.
inline constexpr uint16_t P49_2_VAL_0D00             = 0x0D00u;     ///< 16-bit value stored via `@0x06088544`.

// --- 0x0607D850: Table-indexed tail-jump via 0x06082C7C ---
inline constexpr uint32_t P49_2_STACK_FRAME_8        = 8u;          ///< Scratch stack frame size in bytes.
inline constexpr uint32_t P49_2_OFF_OBJ_LONG1C       = 28u;         ///< Longword offset (`0x1C`) in `r5` struct.
inline constexpr uint32_t P49_2_ADDR_06082C7C        = 0x06082C7Cu; ///< Base of 16-byte dispatch table entries.
inline constexpr uint32_t P49_2_OFF_TBL_FUNC8        = 8u;          ///< Function pointer offset inside table entry.

// --- 0x0603D73E: Sub-struct (+0xD4) state update via 0x0601B18C / 0x0601ACF8 ---
inline constexpr uint32_t P49_2_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P49_2_OFF_D4_WORD6         = 6u;          ///< Signed 16-bit field (`+6`) inside `+0xD4`.
inline constexpr uint32_t P49_2_OFF_D4_WORDA         = 10u;         ///< 16-bit field (`+10`) inside `+0xD4`.
inline constexpr uint32_t P49_2_OFF_OBJ_FLAGS8       = 8u;          ///< Longword flags (`+8`) in object.
inline constexpr uint32_t P49_2_MASK_FLAGS8_30       = 0x30u;       ///< Bits 4..5 tested on `@(8, r14)`.
inline constexpr int32_t  P49_2_THRESH_STATE_2       = 2;           ///< Minimum state threshold (`>= 2`) for return 1.
inline constexpr uint32_t P49_2_FUNC_0601B18C        = 0x0601B18Cu; ///< Shared helper subroutine.
inline constexpr uint32_t P49_2_RET_0603D752         = 0x0603D752u; ///< Return PC for `0x0601B18C` in `0x0603D73E`.
inline constexpr uint32_t P49_2_FUNC_0601ACF8        = 0x0601ACF8u; ///< State evaluation subroutine.
inline constexpr uint32_t P49_2_RET_0603D75A         = 0x0603D75Au; ///< Return PC for `0x0601ACF8`.

// --- 0x0604342C: Dual probe (0x06019492) + conditional 0x0601BF98 ---
inline constexpr uint32_t P49_2_PARAM_0604342C_R6_A  = 0xBAu;       ///< First `r6` probe offset (`186`).
inline constexpr uint32_t P49_2_PARAM_0604342C_R6_B  = 0xAEu;       ///< Fallback `r6` probe offset (`174`).
inline constexpr uint32_t P49_2_FUNC_06019492        = 0x06019492u; ///< Probe subroutine.
inline constexpr uint32_t P49_2_RET_06043440         = 0x06043440u; ///< Return PC for first `0x06019492`.
inline constexpr uint32_t P49_2_RET_0604344E         = 0x0604344Eu; ///< Return PC for second `0x06019492`.
inline constexpr uint32_t P49_2_PARAM_0604342C_R5    = 0x18u;       ///< `r5` argument (`24`) for `0x0601BF98`.
inline constexpr uint32_t P49_2_ADDR_06085A70        = 0x06085A70u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P49_2_FUNC_0601BF98        = 0x0601BF98u; ///< Follow-up subroutine.
inline constexpr uint32_t P49_2_RET_0604345C         = 0x0604345Cu; ///< Return PC for `0x0601BF98`.

// --- 0x0607346C & 0x060733F6: Three-step longword block copy ---
inline constexpr uint32_t P49_2_FUNC_060733F6        = 0x060733F6u; ///< Overlap-safe 32-bit `memmove` helper.
inline constexpr uint32_t P49_2_RET_06073488         = 0x06073488u; ///< Return PC for first `0x060733F6`.
inline constexpr uint32_t P49_2_RET_06073494         = 0x06073494u; ///< Return PC for second `0x060733F6`.
inline constexpr uint32_t P49_2_RET_060734A0         = 0x060734A0u; ///< Return PC for third `0x060733F6`.

// --- 0x06081034: Stack-buffered 0x64 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P49_2_STACK_FRAME_16       = 16u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P49_2_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P49_2_RET_06081044         = 0x06081044u; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P49_2_VAL_CMD_64           = 0x64u;       ///< Command byte (`100`) written to buffer.
inline constexpr uint32_t P49_2_PARAM_06081034_R4    = 0x80u;       ///< `r4` argument (`128`) for `0x060818AE`.
inline constexpr uint32_t P49_2_FUNC_060818AE        = 0x060818AEu; ///< Command dispatch subroutine.
inline constexpr uint32_t P49_2_RET_0608106C         = 0x0608106Cu; ///< Return PC for `0x060818AE`.

// --- 0x06030B58: Sub-struct (+0xD4) + byte 0x5C update -> tail 0x0601B6EC ---
inline constexpr uint32_t P49_2_STACK_FRAME_4        = 4u;          ///< Local stack slot for saved `r6`.
inline constexpr uint32_t P49_2_OFF_D4_WORD4         = 4u;          ///< 16-bit field (`+4`) inside `+0xD4`.
inline constexpr uint32_t P49_2_OFF_D4_LONG8         = 8u;          ///< 32-bit field (`+8`) inside `+0xD4`.
inline constexpr uint32_t P49_2_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Byte offset (`92`) in object.
inline constexpr uint32_t P49_2_RET_06030B76         = 0x06030B76u; ///< Return PC for `0x0601B18C` in `0x06030B58`.
inline constexpr uint32_t P49_2_FUNC_0601B6EC        = 0x0601B6ECu; ///< Tail-call target.

// --- 0x06064346: Conditional target update via 0x0601B488 / 0x0601B18C / tail 0x0601B6E2 ---
inline constexpr uint32_t P49_2_OFF_TGT_BYTE64       = 0x64u;       ///< Byte offset (`100`) tested for bit 1.
inline constexpr uint32_t P49_2_OFF_TGT_BYTE65       = 0x65u;       ///< Byte offset (`101`) receiving result.
inline constexpr uint8_t  P49_2_MASK_TST_BYTE64_02   = 0x02u;       ///< Bit 1 mask tested on `@(0x64, r14)`.
inline constexpr uint32_t P49_2_FUNC_0601B488        = 0x0601B488u; ///< First helper subroutine.
inline constexpr uint32_t P49_2_RET_06064360         = 0x06064360u; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P49_2_RET_0606436A         = 0x0606436Au; ///< Return PC for `0x0601B18C` in `0x06064346`.
inline constexpr uint32_t P49_2_PARAM_06064346_R6    = 0x0000C000u; ///< `r6` argument (`0xC000`) for `0x0601B6E2`.
inline constexpr uint32_t P49_2_FUNC_0601B6E2        = 0x0601B6E2u; ///< Tail-call target.

// --- 0x0601C558: 6-byte-stride angle wrapping loop ---
inline constexpr int32_t  P49_2_ANGLE_MAX_POS        = 180;         ///< Upper bound (`0xB4`) before `-360` wrap.
inline constexpr int32_t  P49_2_ANGLE_MIN_NEG        = -180;        ///< Lower threshold (`0xFFFFFF4C`) for `+360` wrap.
inline constexpr int32_t  P49_2_ANGLE_FULL_TURN      = 360;         ///< Full-turn wrap adjustment (`0x168`).
inline constexpr uint32_t P49_2_OFF_REC_ANGLE        = 4u;          ///< Byte offset (`+4`) to 16-bit angle in record.
inline constexpr uint32_t P49_2_STRIDE_REC_6         = 6u;          ///< Record stride in bytes.

// --- 0x0605281C: Timer80 check/decrement -> 0x0600B1E6 or tail 0x0601BF98 ---
inline constexpr uint32_t P49_2_OFF_OBJ_TIMER80      = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P49_2_PARAM_0605281C_R5_A  = 40u;         ///< `r5` argument (`0x28`) for `0x0600B1E6`.
inline constexpr uint32_t P49_2_FUNC_0600B1E6        = 0x0600B1E6u; ///< Subroutine called when `timer80 < 0`.
inline constexpr uint32_t P49_2_RET_06052832         = 0x06052832u; ///< Return PC for `0x0600B1E6`.
inline constexpr int16_t  P49_2_VAL_TIMER80_30       = 30;          ///< Reload value (`0x1E`) written to `+0x80`.
inline constexpr uint32_t P49_2_PARAM_0605281C_R5_B  = 41u;         ///< `r5` argument (`0x29`) for `0x0601BF98`.
inline constexpr uint32_t P49_2_ADDR_06085E34        = 0x06085E34u; ///< `r6` state pointer for `0x0601BF98`.

// --- 0x060668FC: Fixed-point damping toward zero (step 0x24000) ---
inline constexpr uint32_t P49_2_DAMP_STEP_24000      = 0x00024000u; ///< Fixed-point damping step (`0x24000`).

/**
 * @brief Evaluate `0x0603D73E` final return flag from object flags and state value.
 *
 * @param flags8    32-bit flags read from `@(8, obj)`.
 * @param state_val Signed 32-bit value returned by `0x0601ACF8`.
 * @return          `1` if `(flags8 & 0x30) != 0` or `state_val >= 2`, else `0`.
 */
constexpr uint32_t p49_2_eval_0603D73E_ret(uint32_t flags8, int32_t state_val) noexcept {
    if ((flags8 & P49_2_MASK_FLAGS8_30) != 0u) {
        return 1u;
    }
    return (state_val >= P49_2_THRESH_STATE_2) ? 1u : 0u;
}

/**
 * @brief Wrap a 16-bit signed angle after adding a signed delta into `(-180, 180]`.
 *
 * Mirrors the exact SH-2 branch logic in `0x0601C558`: values `> 180` subtract `360`,
 * values `<= -180` add `360`.
 *
 * @param angle Current 16-bit signed angle.
 * @param delta Signed 16-bit delta to add.
 * @return      Wrapped 16-bit angle result.
 */
constexpr int16_t p49_2_wrap_angle_deg(int16_t angle, int16_t delta) noexcept {
    int32_t sum = static_cast<int32_t>(angle) + static_cast<int32_t>(delta);
    if (sum > P49_2_ANGLE_MAX_POS) {
        sum -= P49_2_ANGLE_FULL_TURN;
    } else if (sum <= P49_2_ANGLE_MIN_NEG) {
        sum += P49_2_ANGLE_FULL_TURN;
    }
    return static_cast<int16_t>(sum);
}

/**
 * @brief Apply `0x060668FC` / `0x06066030` fixed-point damping toward zero.
 *
 * Computes `step_adj = ((val < 0 ? -step : step) + val) >> 3` (via three arithmetic
 * right shifts by 1), clamping to `0` when `step_adj` is `0`, `-1`, or crosses zero.
 *
 * @param val  Input signed 32-bit fixed-point value (`r4`).
 * @param step Positive fixed-point step (`r5`, `0x00024000` at `0x060668FC`).
 * @return     Damped 32-bit value (`r0`).
 */
constexpr int32_t p49_2_damp_fixed(int32_t val, uint32_t step) noexcept {
    if (val == 0) {
        return 0;
    }
    uint32_t r5 = (val < 0) ? (0u - step) : step;
    r5 += static_cast<uint32_t>(val);
    r5 = static_cast<uint32_t>(static_cast<int32_t>(r5) >> 1);
    r5 = static_cast<uint32_t>(static_cast<int32_t>(r5) >> 1);
    r5 = static_cast<uint32_t>(static_cast<int32_t>(r5) >> 1);
    if (r5 == 0u || r5 == 0xFFFFFFFFu) {
        return 0;
    }
    const uint32_t r4_orig = static_cast<uint32_t>(val);
    const uint32_t r4_next = r4_orig - r5;
    if (static_cast<int32_t>(r4_orig ^ r4_next) < 0) {
        return 0;
    }
    return static_cast<int32_t>(r4_next);
}

} // namespace thor::game
