#pragma once
/**
 * @file p42_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P42-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F00E`, `0x0606F02C`, `0x0606F04A`, `0x0606F068`, `0x0606F086`,
 * `0x0606F0A4`, `0x0606F0C2`, `0x0606F0E0`, `0x0606F0FE`, `0x0606F11C`,
 * `0x0606F13A`, `0x0606F158`.
 *
 * All 12 entry points are callback-table dispatch thunks that load a 32-bit
 * function pointer from `0x06086B40 + (slot << 2)`, skip if null, or preserve
 * `macl`, `mach`, and `pr` around an indirect call returning at `0x0606F4FA`.
 */

#include <cstdint>

namespace thor::game {

/// Callback pointer table base (`0x06086B40`) and shared return PC (`0x0606F4FA`) for `0x0606F00E..0x0606F158`.
inline constexpr uint32_t P42_5_kCallbackTable_06086B40 = 0x06086B40u;
inline constexpr uint32_t P42_5_kCallbackRetPC_0606F4FA = 0x0606F4FAu;

/// First and last thunk addresses and slot indices covered by Batch P42-5.
inline constexpr uint32_t P42_5_kFirstThunkAddr = 0x0606F00Eu;
inline constexpr uint32_t P42_5_kLastThunkAddr  = 0x0606F158u;
inline constexpr uint32_t P42_5_kThunkStride    = 0x1Eu;
inline constexpr uint32_t P42_5_kFirstSlotIndex = 49u;
inline constexpr uint32_t P42_5_kSlotStride     = 5u;

/**
 * @brief Map a Batch P42-5 callback-table thunk address (`0x0606F00E..0x0606F158`) to its slot index.
 * @param func_addr Guest entry address of the thunk.
 * @return Slot index (`49, 54, 59, 64, 69, 74, 79, 84, 89, 94, 99, 104`), or `-1` if not in this packet.
 */
constexpr int32_t p42_5_callback_slot_index(uint32_t func_addr) noexcept {
    switch (func_addr) {
        case 0x0606F00Eu: return 49;
        case 0x0606F02Cu: return 54;
        case 0x0606F04Au: return 59;
        case 0x0606F068u: return 64;
        case 0x0606F086u: return 69;
        case 0x0606F0A4u: return 74;
        case 0x0606F0C2u: return 79;
        case 0x0606F0E0u: return 84;
        case 0x0606F0FEu: return 89;
        case 0x0606F11Cu: return 94;
        case 0x0606F13Au: return 99;
        case 0x0606F158u: return 104;
        default: return -1;
    }
}

/**
 * @brief Compute the guest address of callback table entry `slot_index` (`0x06086B40 + (slot_index << 2)`).
 * @param slot_index Zero-based 32-bit function pointer slot index.
 * @return Guest 32-bit pointer slot address.
 */
constexpr uint32_t p42_5_callback_entry_addr(uint32_t slot_index) noexcept {
    return P42_5_kCallbackTable_06086B40 + (slot_index << 2u);
}

/**
 * @brief Check whether a guest callback pointer is non-null and therefore invocable.
 * @param target_addr 32-bit function pointer loaded from the callback table.
 * @return `true` if `target_addr != 0`, `false` otherwise.
 */
constexpr bool p42_5_has_callback(uint32_t target_addr) noexcept {
    return target_addr != 0u;
}

} // namespace thor::game
