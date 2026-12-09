#pragma once
/**
 * @file p46_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P46 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600C944`, `0x0601D714`, `0x06037884`, `0x06040AF4`, `0x06051FFC`,
 * `0x0605DA04`, `0x060611D6`, `0x0606ABA4`, `0x0606E67C`, `0x06078B18`,
 * `0x0607A642`, `0x06080D7C`.
 */

#include <cstdint>

namespace thor::game {

// Guest call targets referenced by P46 Packet-2.
inline constexpr uint32_t P46_2_ADDR_0600B1E6 = 0x0600B1E6u; ///< Subroutine called by `0x0606ABA4` when `*(int16_t*)(r4 + 0x80) < 0`.
inline constexpr uint32_t P46_2_ADDR_06019344 = 0x06019344u; ///< Alloc/query helper called with `r4 = 1` by `0x06051FFC`.
inline constexpr uint32_t P46_2_ADDR_060193CC = 0x060193CCu; ///< Byte-conversion helper called by `0x060611D6`.
inline constexpr uint32_t P46_2_ADDR_0601A4C6 = 0x0601A4C6u; ///< Predicate called with `r5 = 2` by `0x0605DA04` and `0x060611D6`.
inline constexpr uint32_t P46_2_ADDR_0601ACF8 = 0x0601ACF8u; ///< Rank/count query called by `0x06040AF4`.
inline constexpr uint32_t P46_2_ADDR_0601B18C = 0x0601B18Cu; ///< Lookup helper called by `0x06040AF4` on `*(int16_t*)(r4 + 0xE4)`.
inline constexpr uint32_t P46_2_ADDR_0601BF98 = 0x0601BF98u; ///< Flag/state setter called & tail-jumped by `0x06051FFC` with `r5 = 31`.
inline constexpr uint32_t P46_2_ADDR_0601C4E4 = 0x0601C4E4u; ///< Handle/object resolver called by `0x0605DA04` and `0x060611D6`.
inline constexpr uint32_t P46_2_ADDR_06035D5C = 0x06035D5Cu; ///< Tail-call target from `0x06037884` when `*(int16_t*)(r4 + 0x80) < 0`.
inline constexpr uint32_t P46_2_ADDR_06035DAA = 0x06035DAAu; ///< Tail-call target from `0x06037884` when `*(int16_t*)(r4 + 0x80) >= 0`.
inline constexpr uint32_t P46_2_ADDR_06036E1C = 0x06036E1Cu; ///< Helper called by `0x06037884` when `*(int16_t*)(r4 + 0x80) >= 0`.
inline constexpr uint32_t P46_2_ADDR_0606DF28 = 0x0606DF28u; ///< Copy/init helper called by `0x06051FFC` when `0x06019344(1) != 0`.
inline constexpr uint32_t P46_2_ADDR_0606EED0 = 0x0606EED0u; ///< `memset`-like fill routine targeted by `0x0607A642` (`bzero`).
inline constexpr uint32_t P46_2_ADDR_0606F518 = 0x0606F518u; ///< Error/null-handle handler called with `0x504` by `0x0606E67C`.
inline constexpr uint32_t P46_2_ADDR_0606F89C = 0x0606F89Cu; ///< Query helper called by `0x0606E67C` when `r4 != 0`.
inline constexpr uint32_t P46_2_ADDR_06075824 = 0x06075824u; ///< Config/mask registration helper called 4x by `0x0600C944`.
inline constexpr uint32_t P46_2_ADDR_06075AA4 = 0x06075AA4u; ///< Config helper called with `(3, 1)` by `0x0600C944`.
inline constexpr uint32_t P46_2_ADDR_06077F42 = 0x06077F42u; ///< Status/attribute query called by `0x06080D7C`.
inline constexpr uint32_t P46_2_ADDR_0607E5A0 = 0x0607E5A0u; ///< Stream/open helper called by `0x06078B18` when `*(r4 + 40) == 0`.
inline constexpr uint32_t P46_2_ADDR_060818AA = 0x060818AAu; ///< Action helper called by `0x06080D7C` when `(status & 0x40) != 0`.

// Guest WRAM addresses and table geometry referenced by P46 Packet-2.
inline constexpr uint32_t P46_2_WRAM_06085E34 = 0x06085E34u; ///< Pointer argument passed in `r6` by `0x06051FFC`.
inline constexpr uint32_t P46_2_WRAM_06087EA4 = 0x06087EA4u; ///< Byte flag address ORed with `0x20 | 0x40` by `0x0600C944`.
inline constexpr uint32_t P46_2_WRAM_06088D14 = 0x06088D14u; ///< Base of 64-entry table scanned by `0x0601D714`.
inline constexpr uint32_t P46_2_TABLE_ENTRIES = 64u;         ///< Entry count for `0x06088D14` table (`0x0601D714`).
inline constexpr uint32_t P46_2_ENTRY_STRIDE  = 0x114u;      ///< Byte stride (276 B) of `0x06088D14` table (`0x0601D714`).
inline constexpr uint32_t P46_2_STRUCT_OFFSET_80 = 0x80u;    ///< `int16_t` state field offset (`0x06037884`, `0x0606ABA4`).
inline constexpr uint32_t P46_2_STRUCT_OFFSET_D4 = 0xD4u;    ///< Sub-struct offset (`0x06040AF4`, `0x0605DA04`, `0x060611D6`, `0x0606ABA4`).
inline constexpr uint32_t P46_2_STRUCT_OFFSET_95 = 0x95u;    ///< Byte field offset written by `0x0606ABA4`.
inline constexpr uint32_t P46_2_STRUCT_OFFSET_5C = 0x5Cu;    ///< Byte field offset written by `0x060611D6`.
inline constexpr uint32_t P46_2_ERROR_CODE_504   = 0x504u;   ///< Error code passed to `0x0606F518` by `0x0606E67C`.
inline constexpr uint32_t P46_2_STATUS_MASK_40   = 0x40u;    ///< Bit 6 tested on `extu.w r0` in `0x06080D7C`.

/**
 * @brief Compute the byte address of entry `index` in the `0x06088D14` table (`0x0601D714`).
 *
 * @param index Zero-based table index (`0..63`).
 * @return      Guest WRAM address `0x06088D14 + index * 0x114`.
 */
[[nodiscard]] constexpr uint32_t p46_2_table_entry_addr(uint32_t index) noexcept {
    return P46_2_WRAM_06088D14 + index * P46_2_ENTRY_STRIDE;
}

/**
 * @brief Test whether an entry in the `0x06088D14` table matches the target signed byte (`0x0601D714`).
 *
 * @param active_word Signed 16-bit word at entry offset `+0` (must be `> 0`).
 * @param entry_id    Signed 8-bit identifier at entry offset `+4`.
 * @param target_id   Low 8 bits of `r4`, sign-extended (`exts.b r4, r3`).
 * @return            `true` when `active_word > 0` and `entry_id == (int8_t)target_id`.
 */
[[nodiscard]] constexpr bool p46_2_entry_matches(int16_t active_word, int8_t entry_id, uint32_t target_id) noexcept {
    return active_word > 0 && entry_id == static_cast<int8_t>(target_id);
}

/**
 * @brief Apply the `0x20 | 0x40` flag bits set by `0x0600C944` on byte `0x06087EA4`.
 *
 * @param prev_byte Existing signed byte value at `0x06087EA4`.
 * @return          Sign-extended 32-bit value with bits 5 and 6 (`0x60`) set.
 */
[[nodiscard]] constexpr uint32_t p46_2_apply_boot_flags(int8_t prev_byte) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(prev_byte)) | 0x20u | 0x40u;
}

/**
 * @brief Threshold check performed at the end of `0x06040AF4` (`cmp/ge #3, r0; movt r0`).
 *
 * @param value Signed 32-bit value returned by `0x0601ACF8`.
 * @return      `1u` when `value >= 3`, otherwise `0u`.
 */
[[nodiscard]] constexpr uint32_t p46_2_ge_three(int32_t value) noexcept {
    return (value >= 3) ? 1u : 0u;
}

/**
 * @brief Test bit 6 (`0x40`) of the unsigned 16-bit status returned by `0x06077F42` in `0x06080D7C`.
 *
 * @param raw_status Raw 32-bit `r0` returned by `0x06077F42`.
 * @return           `true` when `(raw_status & 0x40u) != 0u`.
 */
[[nodiscard]] constexpr bool p46_2_has_status_bit40(uint32_t raw_status) noexcept {
    return ((raw_status & 0xFFFFu) & P46_2_STATUS_MASK_40) != 0u;
}

} // namespace thor::game
