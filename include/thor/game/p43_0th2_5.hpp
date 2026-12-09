#pragma once
/**
 * @file p43_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P43-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F176`, `0x0606F194`, `0x0606F1B2`, `0x0606F1D0`, `0x0606F1EE`,
 * `0x0606F20C`, `0x0606F22A`, `0x0606F248`, `0x0606F266`, `0x0606F284`,
 * `0x0606F2A2`, `0x0606F2C0`.
 *
 * All 12 entry points are callback-table dispatch thunks that sign-extend an
 * 8-bit immediate (`109..124`, `-127..-92`) into `r0`, shift left by 2, load a
 * 32-bit function pointer from `0x06086B40 + (r0 << 2)` (with 32-bit unsigned
 * wrap for negative sign-extended immediates), skip if null, or preserve
 * `macl`, `mach`, and `pr` around an indirect call returning at `0x0606F4FA`.
 */

#include <cstdint>

namespace thor::game {

/// Callback pointer table base (`0x06086B40`) and shared return PC (`0x0606F4FA`) for `0x0606F176..0x0606F2C0`.
inline constexpr uint32_t P43_5_kCallbackTable_06086B40 = 0x06086B40u;
inline constexpr uint32_t P43_5_kCallbackRetPC_0606F4FA = 0x0606F4FAu;

/// First and last thunk addresses and stride covered by Batch P43-5.
inline constexpr uint32_t P43_5_kFirstThunkAddr = 0x0606F176u;
inline constexpr uint32_t P43_5_kLastThunkAddr  = 0x0606F2C0u;
inline constexpr uint32_t P43_5_kThunkStride    = 0x1Eu;
inline constexpr uint32_t P43_5_kFirstSlotImm8  = 109u;
inline constexpr uint32_t P43_5_kSlotStride     = 5u;

/**
 * @brief Map a Batch P43-5 callback-table thunk address (`0x0606F176..0x0606F2C0`)
 *        to its sign-extended SH-2 `mov #imm, r0` slot index.
 * @param func_addr Guest entry address of the thunk.
 * @return Signed slot index (`109, 114, 119, 124, -127, -122, -117, -112, -107, -102, -97, -92`),
 *         or `-1` if `func_addr` is not in this packet.
 */
constexpr int32_t p43_5_callback_slot_index(uint32_t func_addr) noexcept {
    switch (func_addr) {
        case 0x0606F176u: return 109;
        case 0x0606F194u: return 114;
        case 0x0606F1B2u: return 119;
        case 0x0606F1D0u: return 124;
        case 0x0606F1EEu: return -127;
        case 0x0606F20Cu: return -122;
        case 0x0606F22Au: return -117;
        case 0x0606F248u: return -112;
        case 0x0606F266u: return -107;
        case 0x0606F284u: return -102;
        case 0x0606F2A2u: return -97;
        case 0x0606F2C0u: return -92;
        default: return -1;
    }
}

/**
 * @brief Compute the guest address of callback table entry `slot_index`
 *        (`0x06086B40 + (uint32_t(slot_index) << 2)`).
 * @param slot_index Sign-extended 32-bit slot index from `mov #imm, r0`.
 * @return Guest 32-bit pointer slot address (wrapping in 32-bit unsigned space).
 */
constexpr uint32_t p43_5_callback_entry_addr(int32_t slot_index) noexcept {
    return P43_5_kCallbackTable_06086B40 + (static_cast<uint32_t>(slot_index) << 2u);
}

/**
 * @brief Check whether a guest callback pointer is non-null and therefore invocable.
 * @param target_addr 32-bit function pointer loaded from the callback table.
 * @return `true` if `target_addr != 0`, `false` otherwise.
 */
constexpr bool p43_5_has_callback(uint32_t target_addr) noexcept {
    return target_addr != 0u;
}

} // namespace thor::game
