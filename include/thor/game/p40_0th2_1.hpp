#pragma once
/**
 * @file p40_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P40 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E4FF4`, `0x0600BD74`, `0x060140A4`, `0x0601413A`, `0x06030BB8`,
 * `0x0604B110`, `0x060556BA`, `0x0605ABB8`, `0x0606E0BC`, `0x06073BF0`,
 * `0x0607CEC8`, `0x0607DEAA`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM / hardware MMIO addresses referenced by P40 Packet-1.
inline constexpr uint32_t P40_1_ADDR_SCENE_STATE    = 0x06096A4Cu; ///< Signed 16-bit jump-table index (`f_0600BD74`).
inline constexpr uint32_t P40_1_ADDR_SCENE_JUMPTBL  = 0x060F8000u; ///< 32-bit handler table base (`f_0600BD74`).
inline constexpr uint32_t P40_1_ADDR_STATE_MIN2_B   = 0x06088704u; ///< Signed 8-bit state clamped >= 2 (`f_060140A4`).
inline constexpr uint32_t P40_1_ADDR_STATE_MIN1_B   = 0x06088706u; ///< Signed 8-bit state clamped >= 1 (`f_0601413A`).
inline constexpr uint32_t P40_1_ADDR_WORK_OBJ_A     = 0x06088D14u; ///< First work struct passed to `0x0600F73E`.
inline constexpr uint32_t P40_1_ADDR_WORK_OBJ_B     = 0x06088E28u; ///< Second work struct passed to `0x0600F73E`.
inline constexpr uint32_t P40_1_ADDR_CLEAR_FLAG     = 0x060B1C64u; ///< 32-bit flag zeroed by `f_0606E0BC`.
inline constexpr uint32_t P40_1_ADDR_VDP1_STATUS    = 0x25D00010u; ///< VDP1 EDSR 16-bit status register (`f_06073BF0`).

// Actor sub-struct offsets and call constants used by P40 Packet-1.
inline constexpr uint32_t P40_1_ACTOR_SUB_OFFSET    = 0xD4u;       ///< Sub-struct byte offset inside actor (`f_0604B110`, `f_060556BA`).
inline constexpr uint32_t P40_1_SUB_ARG_PTR_OFF     = 24u;         ///< `int32/ptr` field at `sub + 24`.
inline constexpr uint32_t P40_1_SUB_ARG_W28_OFF     = 28u;         ///< Signed 16-bit field at `sub + 28` (`f_060556BA`).
inline constexpr uint32_t P40_1_SUB_ARG_W32_OFF     = 32u;         ///< Signed 16-bit field at `sub + 32` (`f_0604B110`).
inline constexpr uint32_t P40_1_DRAW_PARAM_4B110_R6 = 8u;          ///< `r6` parameter in `f_0604B110`.
inline constexpr uint32_t P40_1_DRAW_PARAM_4B110_R7 = 0x190u;      ///< `r7` parameter (400) in `f_0604B110`.
inline constexpr uint32_t P40_1_DRAW_PARAM_556BA_R6 = 80u;         ///< `r6` parameter (0x50) in `f_060556BA`.
inline constexpr uint32_t P40_1_DRAW_STACK_ARG_556BA = 0x2007u;    ///< Stack word argument pushed by `f_060556BA`.
inline constexpr uint16_t P40_1_ALLOC_INIT_SENTINEL = 0xFFFEu;     ///< Signed `-2` written to allocated slot (`f_0605ABB8`).
inline constexpr uint16_t P40_1_VDP1_STATUS_BIT     = 0x0002u;     ///< Bit 1 polled in `f_06073BF0`.
inline constexpr uint8_t  P40_1_STACK_INIT_TAG      = 5u;          ///< Byte tag written to local stack buffer (`f_0607CEC8`).

/**
 * @brief Compute 32-bit jump-table entry address for signed 16-bit scene index (`f_0600BD74`).
 *
 * @param table_base Base guest address of the 32-bit function pointer table.
 * @param index      Signed 16-bit index loaded from `0x06096A4C`.
 * @return           Guest address of the 32-bit pointer entry (`table_base + (int32(index) << 2)`).
 */
[[nodiscard]] constexpr uint32_t p40_1_jump_entry_addr_0600BD74(
    uint32_t table_base, int16_t index) noexcept {
    const uint32_t byte_off = static_cast<uint32_t>(static_cast<int32_t>(index)) << 2;
    return table_base + byte_off;
}

/**
 * @brief Clamp a signed 8-bit state byte up to a minimum threshold (`f_060140A4`, `f_0601413A`).
 *
 * Mirrors `cmp/ge min_val, cur; bt skip; mov.b min_val, @ptr`.
 *
 * @param cur     Current signed 8-bit value.
 * @param min_val Minimum signed 8-bit value (`2` for `f_060140A4`, `1` for `f_0601413A`).
 * @return        `cur` if `cur >= min_val`, otherwise `min_val`.
 */
[[nodiscard]] constexpr int8_t p40_1_clamp_min_i8(int8_t cur, int8_t min_val) noexcept {
    return (cur >= min_val) ? cur : min_val;
}

/**
 * @brief Test whether VDP1 status register bit 1 (`0x0002`) is set (`f_06073BF0`).
 *
 * @param status_word 16-bit value read from `0x25D00010`.
 * @return            `true` when polling loop can exit (`(status_word & 0x0002) != 0`).
 */
[[nodiscard]] constexpr bool p40_1_is_status_ready_06073BF0(uint16_t status_word) noexcept {
    return (status_word & P40_1_VDP1_STATUS_BIT) != 0u;
}

/**
 * @brief Return the fixed status value `1` produced by `f_0606E0BC` and `f_0607DEAA`.
 *
 * @return Constant `1u`.
 */
[[nodiscard]] constexpr uint32_t p40_1_fixed_ok_result() noexcept {
    return 1u;
}

} // namespace thor::game
