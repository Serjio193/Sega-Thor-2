#pragma once
/**
 * @file p45_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P45 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060127A0`, `0x0601D820`, `0x06054206`, `0x060629E6`, `0x0606F440`,
 * `0x0606F45E`, `0x0606F47C`, `0x0606F49A`, `0x0606F4B8`, `0x0606F4D6`,
 * `0x0607DD10`, `0x0607F28C`.
 */

#include <cstdint>

namespace thor::game {

// Guest call targets referenced by P45 Packet-2.
inline constexpr uint32_t P45_2_ADDR_0600E380 = 0x0600E380u; ///< Tail-call target from `0x060127A0`.
inline constexpr uint32_t P45_2_ADDR_06012D90 = 0x06012D90u; ///< Subroutine called by `0x060127A0` when `(ctx[5] & 1) != 0`.
inline constexpr uint32_t P45_2_ADDR_06017A84 = 0x06017A84u; ///< First init/query subroutine called by `0x0601D820`.
inline constexpr uint32_t P45_2_ADDR_06017AD8 = 0x06017AD8u; ///< Second init/query subroutine called by `0x0601D820`.
inline constexpr uint32_t P45_2_ADDR_06017D54 = 0x06017D54u; ///< Tail-call target from `0x0601D820` with `r4 = 0x06083D50`.
inline constexpr uint32_t P45_2_ADDR_0601CA9E = 0x0601CA9Eu; ///< Subroutine called by `0x060629E6` when `(flag & 1) != 0`.
inline constexpr uint32_t P45_2_ADDR_0606F4FA = 0x0606F4FAu; ///< Shared return PC after indirect callback (`0x0606F440`..`0x0606F4D6`).
inline constexpr uint32_t P45_2_ADDR_0607CDC8 = 0x0607CDC8u; ///< Byte-read / query helper called twice by `0x0607F28C`.
inline constexpr uint32_t P45_2_ADDR_060809D0 = 0x060809D0u; ///< Status query helper called by `0x0607DD10`.

// Guest WRAM addresses referenced by P45 Packet-2.
inline constexpr uint32_t P45_2_WRAM_06083D50 = 0x06083D50u; ///< Base of struct updated and passed by `0x0601D820`.
inline constexpr uint32_t P45_2_WRAM_06086B40 = 0x06086B40u; ///< Base of 32-bit callback pointer table (`0x0606F4E8`).
inline constexpr uint32_t P45_2_WRAM_06088B0A = 0x06088B0Au; ///< 16-bit flag word tested by `0x060629E6` (`bit 0`).
inline constexpr uint32_t P45_2_WRAM_06094F48 = 0x06094F48u; ///< Pointer to struct whose byte `+11` is set to `2` by `0x060127A0`.

// Struct offsets and constants used by P45 Packet-2.
inline constexpr uint32_t P45_2_LINKED_BASE_OFFSET = 0xD4u;     ///< Base offset within node struct (`0x06054206`, `0x060629E6`).
inline constexpr uint32_t P45_2_MASK_24BIT = 0x00FFFFFFu;       ///< 24-bit return mask applied in `0x0607F28C`.
inline constexpr uint32_t P45_2_ARG_2007 = 0x00002007u;         ///< Stack argument pushed by `0x060629E6` before `0x0601CA9E`.

// Callback table slot indices (sign-extended `mov #imm, r0`) for the 6 dispatch trampolines.
inline constexpr uint32_t P45_2_SLOT_0606F440 = 0xFFFFFFE4u; ///< Slot -28 (`0x0606F440`, wraps below `0x06086B40`).
inline constexpr uint32_t P45_2_SLOT_0606F45E = 0xFFFFFFE9u; ///< Slot -23 (`0x0606F45E`, wraps below `0x06086B40`).
inline constexpr uint32_t P45_2_SLOT_0606F47C = 0xFFFFFFEEu; ///< Slot -18 (`0x0606F47C`, wraps below `0x06086B40`).
inline constexpr uint32_t P45_2_SLOT_0606F49A = 0xFFFFFFF3u; ///< Slot -13 (`0x0606F49A`, wraps below `0x06086B40`).
inline constexpr uint32_t P45_2_SLOT_0606F4B8 = 0xFFFFFFF8u; ///< Slot -8 (`0x0606F4B8`, wraps below `0x06086B40`).
inline constexpr uint32_t P45_2_SLOT_0606F4D6 = 0xFFFFFFFDu; ///< Slot -3 (`0x0606F4D6`, wraps below `0x06086B40`).

/**
 * @brief Compute the guest WRAM address of a callback pointer slot relative to `0x06086B40`.
 *
 * Mirrors SH-2 `mov #imm,r0; shll2 r0; mov.l @(r0,r1),r2` where `r1 = 0x06086B40`.
 * Negative 8-bit immediates (`-128..-1`) are sign-extended to 32-bit `uint32_t` and wrap
 * modulo 2^32 when shifted left by 2 and added to `0x06086B40`.
 *
 * @param slot_index Sign-extended 32-bit slot index in the callback table.
 * @return           Guest WRAM address of the 32-bit callback pointer.
 */
[[nodiscard]] constexpr uint32_t p45_2_callback_slot_addr(uint32_t slot_index) noexcept {
    return P45_2_WRAM_06086B40 + (slot_index << 2u);
}

/**
 * @brief Normalize the 32-bit value read from the stack slot in `0x0607DD10`.
 *
 * @param slot_value 32-bit value written to the stack slot by `0x060809D0`.
 * @return           `1u` when `slot_value == 1u`, otherwise `0u`.
 */
[[nodiscard]] constexpr uint32_t p45_2_normalize_bool_slot(uint32_t slot_value) noexcept {
    return (slot_value == 1u) ? 1u : 0u;
}

/**
 * @brief Mask a 32-bit stack result to 24 bits as performed by `0x0607F28C`.
 *
 * @param raw_value 32-bit value read from the stack slot after `0x0607CDC8`.
 * @return          Lower 24 bits (`raw_value & 0x00FFFFFFu`).
 */
[[nodiscard]] constexpr uint32_t p45_2_mask_24bit(uint32_t raw_value) noexcept {
    return raw_value & P45_2_MASK_24BIT;
}

} // namespace thor::game
