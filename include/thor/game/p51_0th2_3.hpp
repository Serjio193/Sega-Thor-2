#pragma once
/**
 * @file p51_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P51 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060113F2`, `0x0604380A`, `0x06049A2E`, `0x0604E734`, `0x06060E62`,
 * `0x0606235A`, `0x060689CE`, `0x06072E8C`, `0x06079660`, `0x06079BE4`,
 * `0x0607A308`, `0x0607D8E6`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0604E734: Sub-struct (+0xD4) timer tick & 0x0604E77E / 0x0600406C reset ---
inline constexpr uint32_t P51_3_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P51_3_OFF_D4_WORD2         = 2u;          ///< 16-bit parameter at `+2` in `+0xD4`.
inline constexpr uint32_t P51_3_OFF_D4_BYTE10        = 10u;         ///< Signed 8-bit countdown timer at `+10` in `+0xD4`.
inline constexpr uint32_t P51_3_OFF_OBJ_BYTE61       = 0x61u;       ///< Unsigned byte field (`97`) in object.
inline constexpr uint32_t P51_3_FUNC_0604E77E        = 0x0604E77Eu; ///< Sub-object spawn/reset subroutine.
inline constexpr uint32_t P51_3_RET_0604E750         = 0x0604E750u; ///< Return PC for `0x0604E77E` in `0x0604E734`.
inline constexpr uint32_t P51_3_FUNC_0600406C        = 0x0600406Cu; ///< Pseudo-random/range helper subroutine.
inline constexpr uint32_t P51_3_RET_0604E764         = 0x0604E764u; ///< Return PC for `0x0600406C` in `0x0604E734`.
inline constexpr int32_t  P51_3_TIMER_BIAS_26        = 26;          ///< Base reload bias added to `-r0`.
inline constexpr int32_t  P51_3_TIMER_MIN_5          = 5;           ///< Minimum clamped timer value (`5` frames).

// --- 0x06060E62: State-check & attack/action trigger (0x0601A4C6 / 0x06018DB4 / 0x06013924) ---
inline constexpr uint32_t P51_3_FUNC_0601A4C6        = 0x0601A4C6u; ///< Target-check subroutine (`r5 = 2`).
inline constexpr uint32_t P51_3_RET_06060E74         = 0x06060E74u; ///< Return PC for `0x0601A4C6` in `0x06060E62`.
inline constexpr uint32_t P51_3_FUNC_06018DB4        = 0x06018DB4u; ///< Range/LOS predicate (`r6 = 24, r7 = 64`).
inline constexpr uint32_t P51_3_RET_06060E84         = 0x06060E84u; ///< Return PC for `0x06018DB4` in `0x06060E62`.
inline constexpr uint32_t P51_3_FUNC_06013924        = 0x06013924u; ///< Action-setup subroutine (`r5 = 54, r6 = 32`).
inline constexpr uint32_t P51_3_RET_06060E9E         = 0x06060E9Eu; ///< Return PC for `0x06013924` in `0x06060E62`.
inline constexpr uint32_t P51_3_OFF_OBJ_WORD4C       = 0x4Cu;       ///< 16-bit action state (`76`) in object.
inline constexpr uint32_t P51_3_OFF_OBJ_WORD7E       = 0x7Eu;       ///< 16-bit sub-state (`126`) in object.
inline constexpr uint32_t P51_3_OFF_D4_WORD20        = 20u;         ///< 16-bit timer/angle at `+20` in `+0xD4`.
inline constexpr uint32_t P51_3_OFF_D4_WORD26        = 26u;         ///< 16-bit flag at `+26` in `+0xD4`.

// --- 0x06079BE4 & 0x0607A308: Shared-lock command dispatch (0x8200 / 0x8600) ---
inline constexpr uint32_t P51_3_ADDR_06088520        = 0x06088520u; ///< 32-bit command-queue busy lock flag.
inline constexpr uint32_t P51_3_ADDR_06088544        = 0x06088544u; ///< Pointer to active command packet buffer.
inline constexpr uint32_t P51_3_FUNC_0607A70A        = 0x0607A70Au; ///< Queue-ready / handshake poll subroutine.
inline constexpr uint32_t P51_3_RET_06079C04         = 0x06079C04u; ///< Return PC for `0x0607A70A` in `0x06079BE4`.
inline constexpr uint32_t P51_3_RET_0607A328         = 0x0607A328u; ///< Return PC for `0x0607A70A` in `0x0607A308`.
inline constexpr uint16_t P51_3_CMD_8200             = 0x8200u;     ///< Command header word for `0x06079BE4`.
inline constexpr uint16_t P51_3_CMD_8600             = 0x8600u;     ///< Command header word for `0x0607A308`.

// --- 0x0607D8E6: State-6 reset & scaled +8 field update via 0x0606DDB8 ---
inline constexpr uint32_t P51_3_OFF_D4_LONG8         = 8u;          ///< 32-bit field at `+8`.
inline constexpr uint32_t P51_3_OFF_D4_LONG24        = 24u;         ///< 32-bit field at `+24`.
inline constexpr uint32_t P51_3_OFF_D4_LONG28        = 28u;         ///< 32-bit field at `+28`.
inline constexpr uint32_t P51_3_OFF_D4_LONG52        = 52u;         ///< 32-bit state field at `+52`.
inline constexpr uint32_t P51_3_OFF_D4_LONG56        = 56u;         ///< 32-bit mode field at `+56`.
inline constexpr uint32_t P51_3_FUNC_0606DDB8        = 0x0606DDB8u; ///< Fixed-point / table helper subroutine.
inline constexpr uint32_t P51_3_RET_0607D91C         = 0x0607D91Cu; ///< Return PC for `0x0606DDB8` in `0x0607D8E6`.

// --- 0x060113F2: Object check (0x06010094) -> 0x0600B204 or 0x06011524/0x0600E380 ---
inline constexpr uint32_t P51_3_OFF_OBJ_BYTE5        = 5u;          ///< Flags byte offset (`+5`) in object.
inline constexpr uint32_t P51_3_FUNC_06010094        = 0x06010094u; ///< Guard predicate subroutine.
inline constexpr uint32_t P51_3_RET_060113FC         = 0x060113FCu; ///< Return PC for `0x06010094`.
inline constexpr uint32_t P51_3_FUNC_06012D52        = 0x06012D52u; ///< Secondary check subroutine (`r4 = 12`).
inline constexpr uint32_t P51_3_RET_0601140E         = 0x0601140Eu; ///< Return PC for `0x06012D52`.
inline constexpr uint32_t P51_3_FUNC_0600B204        = 0x0600B204u; ///< Tail-call target on bit-0 set.
inline constexpr uint32_t P51_3_FUNC_06011524        = 0x06011524u; ///< First clear-bit-0 subroutine.
inline constexpr uint32_t P51_3_RET_0601142C         = 0x0601142Cu; ///< Return PC for `0x06011524`.
inline constexpr uint32_t P51_3_FUNC_0600E380        = 0x0600E380u; ///< Second clear-bit-0 subroutine (`r5 = 4`).
inline constexpr uint32_t P51_3_RET_06011434         = 0x06011434u; ///< Return PC for `0x0600E380` in `0x060113F2`.
inline constexpr uint32_t P51_3_ADDR_06094F48        = 0x06094F48u; ///< Global pointer whose `+11` byte is set to `2`.

// --- 0x060689CE: Object +0x80/+0x68 dispatch -> 0x06017010 or 0x0601BF98 ---
inline constexpr uint32_t P51_3_OFF_OBJ_BYTE7        = 7u;          ///< Flags byte offset (`+7`) in object.
inline constexpr uint32_t P51_3_OFF_OBJ_BYTE5F       = 0x5Fu;       ///< Byte field (`95`) cleared on negative `+0x80`.
inline constexpr uint32_t P51_3_OFF_OBJ_WORD68       = 0x68u;       ///< 16-bit field (`104`) checked when `+0x80 >= 0`.
inline constexpr uint32_t P51_3_OFF_OBJ_WORD76       = 0x76u;       ///< 16-bit field (`118`) cleared on negative `+0x80`.
inline constexpr uint32_t P51_3_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer/state (`+0x80`).
inline constexpr uint32_t P51_3_FUNC_0600B1E6        = 0x0600B1E6u; ///< State-reset subroutine.
inline constexpr uint32_t P51_3_RET_060689E4         = 0x060689E4u; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P51_3_FUNC_06017010        = 0x06017010u; ///< Tail-call target on negative `+0x80`.
inline constexpr uint32_t P51_3_ADDR_060863B8        = 0x060863B8u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P51_3_FUNC_0601BF98        = 0x0601BF98u; ///< State-init tail-call target.

// --- 0x06079660: Query via 0x06078690 & 0x0607D816 ---
inline constexpr uint32_t P51_3_STACK_FRAME_8        = 8u;          ///< Local stack buffer size in bytes.
inline constexpr uint32_t P51_3_OFF_OBJ_PLUS12       = 12u;         ///< Offset to embedded struct (`r4 + 12`).
inline constexpr uint32_t P51_3_OFF_SUB_LONG50       = 0x50u;       ///< 32-bit state field (`80`) in embedded struct.
inline constexpr uint32_t P51_3_FUNC_06078690        = 0x06078690u; ///< Status query subroutine.
inline constexpr uint32_t P51_3_RET_0607967C         = 0x0607967Cu; ///< Return PC for `0x06078690`.
inline constexpr uint32_t P51_3_FUNC_0607D816        = 0x0607D816u; ///< Secondary check subroutine.
inline constexpr uint32_t P51_3_RET_0607968E         = 0x0607968Eu; ///< Return PC for `0x0607D816`.

// --- 0x0604380A: Sub-struct (+0xD4) init via 0x0601B488 -> 0x0601BF98 ---
inline constexpr uint32_t P51_3_OFF_D4_WORD16        = 16u;         ///< 16-bit result at `+16` in `+0xD4`.
inline constexpr uint32_t P51_3_OFF_D4_WORD18        = 18u;         ///< 16-bit computed field at `+18` in `+0xD4`.
inline constexpr uint32_t P51_3_OFF_D4_WORD28        = 28u;         ///< 16-bit computed field at `+28` in `+0xD4`.
inline constexpr uint32_t P51_3_FUNC_0601B488        = 0x0601B488u; ///< Initial computation subroutine.
inline constexpr uint32_t P51_3_RET_0604381E         = 0x0604381Eu; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P51_3_ADDR_06085A70        = 0x06085A70u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P51_3_PARAM_0604380A_R5    = 27u;         ///< `r5` argument (`0x1B`) for `0x0601BF98`.
inline constexpr uint32_t P51_3_BIAS_00007D00        = 0x7D00u;     ///< Bias added to `byte61 << 8` at `+8` in `+0xD4`.

// --- 0x0606235A: Midpoint / scaled-delta coordinate match ---
inline constexpr uint32_t P51_3_OFF_OBJ_WORD16       = 16u;         ///< 16-bit coordinate at `+16`.
inline constexpr uint32_t P51_3_OFF_OBJ_WORD20       = 20u;         ///< 16-bit coordinate at `+20`.
inline constexpr uint32_t P51_3_ADDR_06096A52        = 0x06096A52u; ///< Global 16-bit base X.
inline constexpr uint32_t P51_3_ADDR_06096A54        = 0x06096A54u; ///< Global 16-bit target X.
inline constexpr uint32_t P51_3_ADDR_06096A56        = 0x06096A56u; ///< Global 16-bit base Y.
inline constexpr uint32_t P51_3_ADDR_06096A58        = 0x06096A58u; ///< Global 16-bit target Y.
inline constexpr uint32_t P51_3_RET_06062390         = 0x06062390u; ///< Return PC for `0x0606DD04` in `0x0606235A`.
inline constexpr uint32_t P51_3_FUNC_0606DD04        = 0x0606DD04u; ///< Division/table helper (`r0 = 5`).

// --- 0x06072E8C: Bytewise copy-with-verify loop (delay via 0x06072D70) ---
inline constexpr uint32_t P51_3_FUNC_06072D70        = 0x06072D70u; ///< Wait/retry delay subroutine (`r4 = 0x100`).
inline constexpr uint32_t P51_3_RET_06072EAE         = 0x06072EAEu; ///< Return PC for `0x06072D70` in `0x06072E8C`.
inline constexpr uint32_t P51_3_PARAM_06072E8C_WAIT  = 0x100u;      ///< Delay argument (`256`) passed to `0x06072D70`.

// --- 0x06049A2E: Object +0x4C state 0x22 -> 0x1B -> 0x14 transition ---
inline constexpr uint32_t P51_3_RET_06049A5E         = 0x06049A5Eu; ///< Return PC for `0x0600E380` in `0x06049A2E`.
inline constexpr uint16_t P51_3_STATE_4C_22          = 0x22u;       ///< Entry state `34` at `@(0x4C, obj)`.
inline constexpr uint16_t P51_3_STATE_4C_1B          = 0x1Bu;       ///< Intermediate state `27` at `@(0x4C, obj)`.
inline constexpr uint16_t P51_3_STATE_4C_14          = 0x14u;       ///< Final state `20` at `@(0x4C, obj)`.
inline constexpr uint16_t P51_3_VAL_WORD80_00B4      = 0xB4u;       ///< Timer reload (`180`) written to `@(0x80, obj)`.

/**
 * @brief Compute clamped signed 8-bit timer reload `(26 - val)` with minimum `5` (`0x0604E734`).
 * @param val Unsigned 32-bit return value from `0x0600406C`.
 * @return Clamped signed 8-bit timer value (`>= 5`).
 */
constexpr int8_t p51_3_clamp_timer_0604E734(uint32_t val) noexcept {
    const int32_t raw = static_cast<int8_t>((0u - val) + static_cast<uint32_t>(P51_3_TIMER_BIAS_26));
    return static_cast<int8_t>(raw < P51_3_TIMER_MIN_5 ? P51_3_TIMER_MIN_5 : raw);
}

/**
 * @brief Compute `+0xD4+18` word `(byte61 >> 1) + 6` for `0x0604380A`.
 * @param byte61 Unsigned byte from `@(0x61, obj)`.
 * @return 16-bit value written to `@(18, sub)`.
 */
constexpr uint16_t p51_3_calc_field18_0604380A(uint8_t byte61) noexcept {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte61) >> 1u) + 6u);
}

/**
 * @brief Compute `+0xD4+8` longword `(byte61 << 8) + 0x7D00` for `0x0604380A`.
 * @param byte61 Unsigned byte from `@(0x61, obj)`.
 * @return 32-bit value written to `@(8, sub)`.
 */
constexpr uint32_t p51_3_calc_field8_0604380A(uint8_t byte61) noexcept {
    return (static_cast<uint32_t>(byte61) << 8u) + P51_3_BIAS_00007D00;
}

/**
 * @brief Compute `+0xD4+28` word `120 - (byte61 << 4)` for `0x0604380A`.
 * @param byte61 Unsigned byte from `@(0x61, obj)`.
 * @return 16-bit value written to `@(28, sub)`.
 */
constexpr uint16_t p51_3_calc_field28_0604380A(uint8_t byte61) noexcept {
    return static_cast<uint16_t>(120u - (static_cast<uint32_t>(byte61) << 4u));
}

/**
 * @brief Compute SH-2 signed midpoint `base + trunc((target - base) / 2)` (`0x0606235A`).
 * @param target Signed 16-bit target coordinate (`0x06096A54`).
 * @param base   Signed 16-bit base coordinate (`0x06096A52`).
 * @return Signed 32-bit midpoint matching SH-2 `sub`/`cmp/gt`/`addc`/`shar`/`add`.
 */
constexpr int32_t p51_3_midpoint_i16(int16_t target, int16_t base) noexcept {
    int32_t diff = static_cast<int32_t>(target) - static_cast<int32_t>(base);
    // SH-2 `cmp/gt r3,r2` (r2=0) + `addc r2,r3` + `shar r3` truncates negative diffs toward zero.
    if (diff < 0) {
        diff += 1;
    }
    return (diff >> 1) + static_cast<int32_t>(base);
}

/**
 * @brief Compute `(target - base) * 3` passed in `r1` to `0x0606DD04` in `0x0606235A`.
 * @param target Signed 16-bit target coordinate (`0x06096A58`).
 * @param base   Signed 16-bit base coordinate (`0x06096A56`).
 * @return Signed 32-bit scaled delta.
 */
constexpr int32_t p51_3_scaled_delta3_i16(int16_t target, int16_t base) noexcept {
    const int32_t diff = static_cast<int32_t>(target) - static_cast<int32_t>(base);
    return diff * 3;
}

} // namespace thor::game
