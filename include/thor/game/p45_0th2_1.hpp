#pragma once
/**
 * @file p45_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P45 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06010B9C`, `0x0601D6F0`, `0x0604ADAA`, `0x06059998`, `0x0606F43A`,
 * `0x0606F458`, `0x0606F476`, `0x0606F494`, `0x0606F4B2`, `0x0606F4D0`,
 * `0x06077514`, `0x0607EEBE`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06010B9C: Object state update & tail-dispatch to 0x0600E380 ---
inline constexpr uint32_t P45_1_ADDR_STATE_PTR   = 0x06094F48u; ///< Pointer to active state struct.
inline constexpr uint32_t P45_1_OFF_STATE_BYTE11 = 11u;         ///< Byte offset +11 in state struct (set to 2).
inline constexpr uint32_t P45_1_OFF_OBJ_FLAGS5   = 5u;          ///< Byte offset +5 in object struct (flags).
inline constexpr uint32_t P45_1_OBJ_FLAG_BIT0    = 0x1u;        ///< Bit 0 test mask for `0x06012D90` call.
inline constexpr uint32_t P45_1_FUNC_06012D90    = 0x06012D90u; ///< Conditional helper when flag bit 0 is set.
inline constexpr uint32_t P45_1_RET_06010BB6     = 0x06010BB6u; ///< Return PC for `0x06012D90` call.
inline constexpr uint32_t P45_1_FUNC_0600E380    = 0x0600E380u; ///< Tail-call target with `r5 = 0`.

// --- 0x0601D6F0: 64-entry object table linear ID search ---
inline constexpr uint32_t P45_1_ADDR_OBJ_TABLE   = 0x06088D14u; ///< Base address of 64-slot object table.
inline constexpr uint32_t P45_1_OBJ_TABLE_COUNT  = 64u;         ///< Number of slots (`0x40`).
inline constexpr uint32_t P45_1_OBJ_TABLE_STRIDE = 0x114u;      ///< Byte stride per slot (276 bytes).

// --- 0x0604ADAA: Decrement timer at @(0x80, r4) after 0x0600E380 ---
inline constexpr uint32_t P45_1_RET_0604ADB6     = 0x0604ADB6u; ///< Return PC for `0x0600E380` call.
inline constexpr uint32_t P45_1_OFF_OBJ_TIMER80  = 0x80u;       ///< Signed 16-bit timer offset (`128`).
inline constexpr uint32_t P45_1_FUNC_0604A658    = 0x0604A658u; ///< Tail-call target when timer hits 0.

// --- 0x06059998: Conditional call to 0x0601BF98 after 0x06059928 ---
inline constexpr uint32_t P45_1_FUNC_06059928    = 0x06059928u; ///< Probe/predicate subroutine.
inline constexpr uint32_t P45_1_RET_060599A2     = 0x060599A2u; ///< Return PC for `0x06059928` call.
inline constexpr uint32_t P45_1_ADDR_06085F40    = 0x06085F40u; ///< `r6` argument passed to `0x0601BF98`.
inline constexpr uint32_t P45_1_FUNC_0601BF98    = 0x0601BF98u; ///< Secondary subroutine when `r0 != 0`.
inline constexpr uint32_t P45_1_RET_060599B0     = 0x060599B0u; ///< Return PC for `0x0601BF98` call.
inline constexpr uint32_t P45_1_PARAM_06059998_R5 = 20u;        ///< `r5` immediate (`0x14`) for `0x0601BF98`.

// --- 0x0606F43A..0x0606F4D0: Callback-table dispatchers (shared 0x0606F4E8 tail) ---
inline constexpr uint32_t P45_1_ADDR_CB_TABLE    = 0x06086B40u; ///< Base address of 32-bit callback table.
inline constexpr uint32_t P45_1_CB_RET_PC        = 0x0606F4FAu; ///< Shared return PC for `jsr @r2`.
inline constexpr uint32_t P45_1_CB_SLOT_0606F43A = 0xFFFFFFE3u; ///< Slot index (-29) for `f_0606F43A`.
inline constexpr uint32_t P45_1_CB_SLOT_0606F458 = 0xFFFFFFE8u; ///< Slot index (-24) for `f_0606F458`.
inline constexpr uint32_t P45_1_CB_SLOT_0606F476 = 0xFFFFFFEDu; ///< Slot index (-19) for `f_0606F476`.
inline constexpr uint32_t P45_1_CB_SLOT_0606F494 = 0xFFFFFFF2u; ///< Slot index (-14) for `f_0606F494`.
inline constexpr uint32_t P45_1_CB_SLOT_0606F4B2 = 0xFFFFFFF7u; ///< Slot index (-9)  for `f_0606F4B2`.
inline constexpr uint32_t P45_1_CB_SLOT_0606F4D0 = 0xFFFFFFFCu; ///< Slot index (-4)  for `f_0606F4D0`.

// --- 0x06077514: Two-stage WRAM synchronization busy-wait barrier ---
inline constexpr uint32_t P45_1_ADDR_SYNC_ACTIVE = 0x06086B28u; ///< Active flag; barrier skipped if 0.
inline constexpr uint32_t P45_1_ADDR_SYNC_FLAG0  = 0x06086B30u; ///< Stage-1 handshake word (set to 1, wait 0).
inline constexpr uint32_t P45_1_ADDR_SYNC_FLAG1  = 0x06086B34u; ///< Stage-2 handshake word (wait 0).

// --- 0x0607EEBE: Wrapper calling 0x0607F2B2 and storing non-negative handle ---
inline constexpr uint32_t P45_1_FUNC_0607F2B2    = 0x0607F2B2u; ///< Allocator/lookup subroutine.
inline constexpr uint32_t P45_1_RET_0607EEC8     = 0x0607EEC8u; ///< Return PC for `0x0607F2B2` call.
inline constexpr uint32_t P45_1_OFF_OUT_HANDLE28 = 28u;         ///< Longword offset +28 in `r4` struct.

/**
 * @brief Compute the WRAM address of slot `index` in the 64-entry object table (`0x0601D6F0`).
 *
 * @param table_base Base guest address of the object table (`0x06088D14`).
 * @param index      Slot index in `[0, 63]`.
 * @return           Guest address `table_base + index * 0x114`.
 */
[[nodiscard]] constexpr uint32_t p45_1_obj_slot_addr(
    uint32_t table_base, uint32_t index) noexcept {
    return table_base + (index * P45_1_OBJ_TABLE_STRIDE);
}

/**
 * @brief Decrement a signed 16-bit timer value by 1 with 16-bit wrap (`0x0604ADAA`).
 *
 * @param timer Current signed 16-bit timer value.
 * @return      Updated signed 16-bit timer value (`timer - 1`).
 */
[[nodiscard]] constexpr int16_t p45_1_dec_timer16(int16_t timer) noexcept {
    return static_cast<int16_t>(static_cast<uint16_t>(timer) - 1u);
}

/**
 * @brief Compute 32-bit byte offset into the callback pointer table (`0x0606F43A`..`0x0606F4D0`).
 *
 * @param slot_index Sign-extended 32-bit slot index (`mov #imm, r0`).
 * @return           Byte offset (`slot_index << 2`, mod 2^32).
 */
[[nodiscard]] constexpr uint32_t p45_1_cb_byte_offset(uint32_t slot_index) noexcept {
    return slot_index << 2;
}

/**
 * @brief Compute 32-bit callback table entry address (`0x0606F43A`..`0x0606F4D0`).
 *
 * @param table_base Base guest address of the 32-bit callback pointer table.
 * @param slot_index Sign-extended 32-bit slot index (`mov #imm, r0`).
 * @return           Guest address of the callback pointer (`table_base + (slot_index << 2)`).
 */
[[nodiscard]] constexpr uint32_t p45_1_cb_entry_addr(
    uint32_t table_base, uint32_t slot_index) noexcept {
    return table_base + (slot_index << 2);
}

/**
 * @brief Test whether a 32-bit value is non-negative as signed `int32_t` (`cmp/pz` in `0x0607EEBE`).
 *
 * @param val 32-bit guest register value.
 * @return    `true` if `(int32_t)val >= 0`, `false` otherwise.
 */
[[nodiscard]] constexpr bool p45_1_is_non_negative_s32(uint32_t val) noexcept {
    return static_cast<int32_t>(val) >= 0;
}

} // namespace thor::game
