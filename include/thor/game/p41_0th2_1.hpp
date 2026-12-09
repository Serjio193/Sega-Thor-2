#pragma once
/**
 * @file p41_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P41 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601C53A`, `0x0606120A`, `0x0606DC00`, `0x0606EEFA`, `0x0606EF18`,
 * `0x0606EF36`, `0x0606EF54`, `0x0606EF72`, `0x0606EF90`, `0x0606EFAE`,
 * `0x0606EFCC`, `0x0606EFEA`.
 */

#include <cstddef>
#include <cstdint>

namespace thor::game {

// Fixed guest WRAM table base referenced by P41 Packet-1 callback trampolines.
inline constexpr uint32_t P41_1_ADDR_CB_TABLE       = 0x06086B40u; ///< 32-bit callback pointer table (`0x0606EEFA`..`0x0606EFEA`).

// Actor sub-struct offsets and draw-call constants (`0x0606120A`, `0x0606DC00`).
inline constexpr uint32_t P41_1_ACTOR_SUB_OFFSET    = 0xD4u;   ///< Sub-struct byte offset inside actor.
inline constexpr uint32_t P41_1_DRAW_STACK_ARG_220F = 0x220Fu; ///< Stack word argument pushed by `0x0606120A` and `0x0606DC00`.

inline constexpr uint32_t P41_1_SUB_6120A_PTR_OFF   = 8u;      ///< `uint32/ptr` field at `sub + 8` (`f_0606120A`).
inline constexpr uint32_t P41_1_SUB_6120A_W_OFF     = 36u;     ///< Signed 16-bit field at `sub + 36` (`f_0606120A`).
inline constexpr uint32_t P41_1_DRAW_PARAM_6120A_R6 = 40u;     ///< `r6` parameter (`0x28`) in `f_0606120A`.

inline constexpr uint32_t P41_1_SUB_6DC00_PTR_OFF   = 16u;     ///< `uint32/ptr` field at `sub + 16` (`f_0606DC00`).
inline constexpr uint32_t P41_1_SUB_6DC00_W_OFF     = 22u;     ///< Signed 16-bit field at `sub + 22` (`f_0606DC00`).
inline constexpr uint32_t P41_1_DRAW_PARAM_6DC00_R6 = 30u;     ///< `r6` parameter (`0x1E`) in `f_0606DC00`.

// 6-byte (3 x int16_t) sentinel-terminated list constants (`0x0601C53A`).
inline constexpr uint32_t P41_1_ENTRY_STRIDE_6      = 6u;      ///< Byte stride per entry in `f_0601C53A`.
inline constexpr int16_t  P41_1_LIST_END_SENTINEL   = -1;      ///< Negative sentinel (`0xFFFF`) terminating the list.

// Callback table slot indices for the 9 trampolines in `p_0th2_031.cpp`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EEFA    = 3u;      ///< Slot index for `f_0606EEFA`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EF18    = 8u;      ///< Slot index for `f_0606EF18`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EF36    = 13u;     ///< Slot index for `f_0606EF36`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EF54    = 18u;     ///< Slot index for `f_0606EF54`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EF72    = 23u;     ///< Slot index for `f_0606EF72`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EF90    = 28u;     ///< Slot index for `f_0606EF90`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EFAE    = 33u;     ///< Slot index for `f_0606EFAE`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EFCC    = 38u;     ///< Slot index for `f_0606EFCC`.
inline constexpr uint32_t P41_1_CB_SLOT_0606EFEA    = 43u;     ///< Slot index for `f_0606EFEA`.

/**
 * @brief Compute 32-bit callback table entry address (`0x0606EEFA`..`0x0606EFEA`).
 *
 * @param table_base Base guest address of the 32-bit callback pointer table (`0x06086B40`).
 * @param slot_index Zero-based 32-bit slot index.
 * @return           Guest address of the callback pointer (`table_base + (slot_index << 2)`).
 */
[[nodiscard]] constexpr uint32_t p41_1_cb_entry_addr(
    uint32_t table_base, uint32_t slot_index) noexcept {
    return table_base + (slot_index << 2);
}

/**
 * @brief Test whether a 16-bit entry header word is the negative list-end sentinel (`f_0601C53A`).
 *
 * @param word0 Signed 16-bit word at entry offset `+0`.
 * @return      `true` if `word0 < 0` (list terminator reached).
 */
[[nodiscard]] constexpr bool p41_1_is_list_end_0601C53A(int16_t word0) noexcept {
    return word0 < 0;
}

/**
 * @brief Append a `(val_a, val_b)` pair to a sentinel-terminated 3-word entry list (`f_0601C53A`).
 *
 * Scans 3-word (`6`-byte) entries until `entry[0] < 0`, writes `{0, val_a, val_b}` into that
 * slot, and writes `-1` into the next slot's `entry[0]` terminator.
 *
 * @param words       Flat array of `int16_t` with capacity `>= (max_entries + 1) * 3` words.
 * @param max_entries Maximum number of data entries before the trailing terminator word.
 * @param val_a       16-bit value written to `+2`.
 * @param val_b       16-bit value written to `+4`.
 * @return            Zero-based entry index written, or `max_entries` if no sentinel was found.
 */
inline std::size_t p41_1_append_entry_0601C53A(
    int16_t* words, std::size_t max_entries, int16_t val_a, int16_t val_b) noexcept {
    for (std::size_t i = 0; i < max_entries; ++i) {
        const std::size_t base = i * 3u;
        if (p41_1_is_list_end_0601C53A(words[base])) {
            words[base]      = 0;
            words[base + 1u] = val_a;
            words[base + 2u] = val_b;
            words[base + 3u] = P41_1_LIST_END_SENTINEL;
            return i;
        }
    }
    return max_entries;
}

} // namespace thor::game
