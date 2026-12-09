#pragma once
/**
 * @file p40_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P40 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002EA416`, `0x0601404A`, `0x060140E0`, `0x060141A8`, `0x06033838`,
 * `0x06050B38`, `0x06058074`, `0x0605DCCE`, `0x0606EED0`, `0x06078498`,
 * `0x0607D378`, `0x060806FE`.
 */

#include <cstdint>

namespace thor::game {

// `f_002EA416` call and tail-jump targets (low WRAM).
inline constexpr uint32_t P40_3_SUB_002EA416  = 0x002EA15Cu;
inline constexpr uint32_t P40_3_TAIL_002EA416 = 0x002EA440u;

// `f_0601404A`, `f_060140E0`, `f_060141A8` shared flag-update targets and WRAM addresses.
inline constexpr uint32_t P40_3_FLAG_ADDR_0601404A = 0x06088703u;
inline constexpr uint32_t P40_3_FLAG_ADDR_060140E0 = 0x06088705u;
inline constexpr uint32_t P40_3_FLAG_ADDR_060141A8 = 0x06088706u;
inline constexpr int8_t   P40_3_MIN_VAL_0601404A   = 2;
inline constexpr int8_t   P40_3_MIN_VAL_060140E0   = 1;
inline constexpr int8_t   P40_3_MIN_VAL_060141A8   = 3;
inline constexpr uint32_t P40_3_OBJ_A_0601404A     = 0x06088D14u;
inline constexpr uint32_t P40_3_OBJ_B_0601404A     = 0x06088E28u;
inline constexpr uint32_t P40_3_UPDATE_0601404A    = 0x0600F73Eu;

// `f_06033838` subroutine, global pointer, and tail-jump target.
inline constexpr uint32_t P40_3_SUB_06033838    = 0x06033778u;
inline constexpr uint32_t P40_3_GLOBAL_06033838 = 0x06085754u;
inline constexpr uint32_t P40_3_TAIL_06033838   = 0x0601BF98u;

// Actor substruct offset (`+0xD4`) shared by `f_06050B38`, `f_06058074`, `f_0605DCCE`.
inline constexpr uint32_t P40_3_OFF_SUBSTRUCT_D4 = 0xD4u;

// `f_06050B38` threshold and subroutine target.
inline constexpr int16_t  P40_3_THRESHOLD_06050B38 = 24;
inline constexpr uint32_t P40_3_SUB_06050B38       = 0x06050B56u;

// `f_06058074` dispatch parameters and target.
inline constexpr uint32_t P40_3_TARGET_06058074   = 0x0601CA3Au;
inline constexpr uint32_t P40_3_PARAM_R6_06058074 = 0x0000000Au;
inline constexpr uint32_t P40_3_STACK_06058074    = 0x0000220Fu;

// `f_0605DCCE` dispatch parameters and target.
inline constexpr uint32_t P40_3_TARGET_0605DCCE   = 0x0601CA9Eu;
inline constexpr uint32_t P40_3_PARAM_R6_0605DCCE = 0x00000003u;
inline constexpr uint32_t P40_3_STACK_0605DCCE    = 0x00002005u;

// `f_06078498` cleanup targets.
inline constexpr uint32_t P40_3_SUB1_06078498 = 0x06079002u;
inline constexpr uint32_t P40_3_SUB2_06078498 = 0x0607961Au;
inline constexpr uint32_t P40_3_TAIL_06078498 = 0x0607907Eu;

// `f_0607D378` query target and mode argument.
inline constexpr uint32_t P40_3_SUB_0607D378  = 0x0607D288u;
inline constexpr uint32_t P40_3_MODE_0607D378 = 0x00000002u;

// `f_060806FE` query target, state base pointer, and byte field offset.
inline constexpr uint32_t P40_3_SUB_060806FE       = 0x0607CC2Cu;
inline constexpr uint32_t P40_3_STATE_PTR_060806FE = 0x06088648u;
inline constexpr uint32_t P40_3_STATE_OFF_060806FE = 0x40u;

/**
 * @brief Raise a signed 8-bit flag byte to at least `min_val` (`f_0601404A`, `f_060140E0`, `f_060141A8`).
 *
 * Mirrors SH-2 `cmp/ge` + conditional `mov.b` store semantics.
 *
 * @param val     Reference to the signed 8-bit flag byte in WRAM.
 * @param min_val Minimum signed 8-bit threshold to enforce.
 * @return        `true` if `val` was already `>= min_val` (no write needed), `false` if updated.
 */
[[nodiscard]] constexpr bool p40_3_raise_signed_byte_min(int8_t& val, int8_t min_val) noexcept {
    if (val >= min_val) {
        return true;
    }
    val = min_val;
    return false;
}

/**
 * @brief Check whether `f_06050B38` should trigger its sub-action and clear the counter.
 *
 * @param counter Signed 16-bit counter at `actor + 0xD4 + 8`.
 * @return        `true` when `counter >= 24`, `false` otherwise.
 */
[[nodiscard]] constexpr bool p40_3_should_trigger_06050B38(int16_t counter) noexcept {
    return counter >= P40_3_THRESHOLD_06050B38;
}

/**
 * @brief Fill `count` bytes at `dst` with `val` (`f_0606EED0`, SH-2 `memset`).
 *
 * @param dst   Destination byte buffer (must be valid for `count` bytes when `count > 0`).
 * @param val   Byte value to write (`r5 & 0xFF`).
 * @param count Unsigned byte count (`r6`).
 * @return      Original `dst` pointer (`r4` returned in `r0`).
 */
inline uint8_t* p40_3_memset_0606EED0(uint8_t* dst, uint8_t val, uint32_t count) noexcept {
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = val;
    }
    return dst;
}

/**
 * @brief Determine whether `f_06078498` should run its non-null object cleanup calls.
 *
 * @param obj_ptr Guest pointer passed in `r4`.
 * @return        `true` if `obj_ptr != 0`, `false` if null (skip directly to tail-call).
 */
[[nodiscard]] constexpr bool p40_3_has_object_06078498(uint32_t obj_ptr) noexcept {
    return obj_ptr != 0u;
}

} // namespace thor::game
