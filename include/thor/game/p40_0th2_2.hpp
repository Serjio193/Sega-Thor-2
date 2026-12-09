#pragma once
/**
 * @file p40_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P40 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E500C`, `0x06012116`, `0x060140C2`, `0x06014158`, `0x060337FA`,
 * `0x0604C2EA`, `0x06057AD0`, `0x0605DCAE`, `0x0606E598`, `0x06077F70`,
 * `0x0607D35C`, `0x0607EBD8`.
 */

#include <cstdint>

namespace thor::game {

// Guest call targets referenced by P40 Packet-2.
inline constexpr uint32_t P40_2_ADDR_060046DC = 0x060046DCu;
inline constexpr uint32_t P40_2_ADDR_06004760 = 0x06004760u;
inline constexpr uint32_t P40_2_ADDR_060049B8 = 0x060049B8u;
inline constexpr uint32_t P40_2_ADDR_06004AF0 = 0x06004AF0u;
inline constexpr uint32_t P40_2_ADDR_0600E380 = 0x0600E380u;
inline constexpr uint32_t P40_2_ADDR_0600F73E = 0x0600F73Eu;
inline constexpr uint32_t P40_2_ADDR_060120B8 = 0x060120B8u;
inline constexpr uint32_t P40_2_ADDR_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P40_2_ADDR_0601C4E4 = 0x0601C4E4u;
inline constexpr uint32_t P40_2_ADDR_0601CA3A = 0x0601CA3Au;
inline constexpr uint32_t P40_2_ADDR_06033778 = 0x06033778u;
inline constexpr uint32_t P40_2_ADDR_0604C328 = 0x0604C328u;
inline constexpr uint32_t P40_2_ADDR_0606F518 = 0x0606F518u;
inline constexpr uint32_t P40_2_ADDR_0606FA10 = 0x0606FA10u;
inline constexpr uint32_t P40_2_ADDR_06077F5C = 0x06077F5Cu;
inline constexpr uint32_t P40_2_ADDR_0607D288 = 0x0607D288u;
inline constexpr uint32_t P40_2_ADDR_0607F5EA = 0x0607F5EAu;
inline constexpr uint32_t P40_2_ADDR_0607FC6E = 0x0607FC6Eu;

// Guest WRAM addresses referenced by P40 Packet-2.
inline constexpr uint32_t P40_2_WRAM_06085754     = 0x06085754u;
inline constexpr uint32_t P40_2_WRAM_06088500     = 0x06088500u; ///< Cleared 16-bit status/flag word (`0x06077F70`).
inline constexpr uint32_t P40_2_WRAM_06088704     = 0x06088704u; ///< Signed byte clamped >= 3 (`0x060140C2`).
inline constexpr uint32_t P40_2_WRAM_06088706     = 0x06088706u; ///< Signed byte clamped >= 2 (`0x06014158`).
inline constexpr uint32_t P40_2_WRAM_06088D14     = 0x06088D14u; ///< First state block passed to `0x0600F73E`.
inline constexpr uint32_t P40_2_WRAM_06088E28     = 0x06088E28u; ///< Second state block passed to `0x0600F73E`.
inline constexpr uint32_t P40_2_WRAM_06094F48_PTR = 0x06094F48u; ///< Pointer whose target+11 is set to 2 (`0x06012116`).

// Struct offsets and immediate constants used by P40 Packet-2.
inline constexpr uint32_t P40_2_ACTOR_SUB_OFFSET    = 0xD4u;   ///< Embedded sub-struct offset on actor (`0x06057AD0`, `0x0605DCAE`).
inline constexpr uint32_t P40_2_ACTOR_FLAGS5_OFFSET = 5u;      ///< Actor flags byte `+5` (`0x0604C2EA`).
inline constexpr uint8_t  P40_2_FLAGS5_BIT0_MASK    = 0x01u;   ///< Bit 0 tested before `0x0604C328` cleanup.
inline constexpr uint8_t  P40_2_STATE_BYTE_VAL      = 0x02u;   ///< Value written to `*(0x06094F48) + 11` (`0x06012116`).
inline constexpr uint32_t P40_2_STACK_ARG_2005      = 0x2005u; ///< Stack word pushed for `0x0601CA3A` (`0x0605DCAE`).
inline constexpr uint32_t P40_2_ERR_CODE_0504       = 0x504u;  ///< Error/status code passed to `0x0606F518` when `r4 == 0`.
inline constexpr uint32_t P40_2_ARG_0BE1            = 0xBE1u;  ///< Argument passed to `0x06077F5C` (`0x06077F70`).
inline constexpr uint32_t P40_2_MASK_FFFF           = 0xFFFFu; ///< `r6` mask passed to `0x0607F5EA` (`0x0607EBD8`).
inline constexpr int8_t   P40_2_CLAMP_MIN_3         = 3;       ///< Minimum signed byte for `0x060140C2`.
inline constexpr int8_t   P40_2_CLAMP_MIN_2         = 2;       ///< Minimum signed byte for `0x06014158`.

/**
 * @brief Result of clamping a signed 8-bit guest value up to a minimum threshold.
 */
struct P40ClampMinI8Result {
    int8_t value;    ///< Resulting signed 8-bit value (`max(current, min_val)`).
    bool   already_ge; ///< Exact SH-2 `cmp/ge` result (`current >= min_val`).
};

/**
 * @brief Clamp a signed 8-bit value up to `min_val` (`f_060140C2`, `f_06014158`).
 *
 * Mirrors SH-2 `mov.b @r5,r3; cmp/ge r4,r3; bt ...; mov.b r4,@r5`.
 *
 * @param current Current signed 8-bit value read from WRAM.
 * @param min_val Minimum signed 8-bit threshold.
 * @return        Clamped value and `cmp/ge` T-bit outcome.
 */
[[nodiscard]] constexpr P40ClampMinI8Result p40_2_clamp_min_i8(
    int8_t current,
    int8_t min_val) noexcept {
    const bool ge = static_cast<int32_t>(current) >= static_cast<int32_t>(min_val);
    return P40ClampMinI8Result{ge ? current : min_val, ge};
}

/**
 * @brief Compute the actor embedded sub-struct address (`actor + 0xD4`).
 *
 * Used by `f_06057AD0` and `f_0605DCAE`.
 *
 * @param actor Base guest address of the actor (`r4`).
 * @return      Guest address of the embedded sub-struct.
 */
[[nodiscard]] constexpr uint32_t p40_2_actor_sub_addr(uint32_t actor) noexcept {
    return actor + P40_2_ACTOR_SUB_OFFSET;
}

/**
 * @brief Test whether bit 0 of actor flags byte `+5` is clear (`f_0604C2EA`).
 *
 * @param flags5 Signed 8-bit value read from `actor + 5`.
 * @return       `true` when `(flags5 & 1) == 0` (skip cleanup), `false` otherwise.
 */
[[nodiscard]] constexpr bool p40_2_is_flags5_bit0_clear_0604C2EA(int8_t flags5) noexcept {
    return (static_cast<uint32_t>(static_cast<int32_t>(flags5)) & P40_2_FLAGS5_BIT0_MASK) == 0u;
}

/**
 * @brief Sign-extend an 8-bit value read from stack slot `[r15 + 0]` (`f_0607D35C`).
 *
 * @param byte_val Raw 8-bit value written by `f_0607D288` into stack buffer.
 * @return         32-bit sign-extended result returned in `r0`.
 */
[[nodiscard]] constexpr uint32_t p40_2_sign_extend_byte_0607D35C(uint8_t byte_val) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(byte_val)));
}

/**
 * @brief Sign-extend a 16-bit value read from `sub + 24` (`f_0605DCAE`).
 *
 * @param half_val Raw 16-bit value at `actor + 0xD4 + 24`.
 * @return         32-bit sign-extended value passed in `r7`.
 */
[[nodiscard]] constexpr uint32_t p40_2_sign_extend_i16_0605DCAE(uint16_t half_val) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(half_val)));
}

} // namespace thor::game
