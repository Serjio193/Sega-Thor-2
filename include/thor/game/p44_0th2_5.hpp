#pragma once
/**
 * @file p44_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P44-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F2DE`, `0x0606F2FC`, `0x0606F31A`, `0x0606F338`, `0x0606F356`,
 * `0x0606F374`, `0x0606F392`, `0x0606F3B0`, `0x0606F3CE`, `0x0606F3EC`,
 * `0x0606F40A`, `0x0606F428`.
 *
 * All 12 entry points are callback-table dispatch thunks that sign-extend a
 * negative 8-bit immediate (`-87..-32`, stride `5`) into `r0`, shift left by 2,
 * load a 32-bit function pointer from `0x06086B40 + (r0 << 2)` (with 32-bit
 * unsigned wrap), skip if null, or preserve `macl`, `mach`, and `pr` around an
 * indirect call returning at `0x0606F4FA`.
 */

#include <cstdint>

namespace thor::game {

/// Callback pointer table base (`0x06086B40`) and shared return PC (`0x0606F4FA`) for `0x0606F2DE..0x0606F428`.
inline constexpr uint32_t P44_5_kCallbackTable_06086B40 = 0x06086B40u;
inline constexpr uint32_t P44_5_kCallbackRetPC_0606F4FA = 0x0606F4FAu;

/// First and last thunk addresses and stride covered by Batch P44-5.
inline constexpr uint32_t P44_5_kFirstThunkAddr = 0x0606F2DEu;
inline constexpr uint32_t P44_5_kLastThunkAddr  = 0x0606F428u;
inline constexpr uint32_t P44_5_kThunkStride    = 0x1Eu;
inline constexpr int32_t  P44_5_kFirstSlotImm8  = -87;
inline constexpr int32_t  P44_5_kSlotStride     = 5;

/**
 * @brief Map a Batch P44-5 callback-table thunk address (`0x0606F2DE..0x0606F428`)
 *        to its sign-extended SH-2 `mov #imm, r0` slot index.
 * @param func_addr Guest entry address of the thunk.
 * @return Signed slot index (`-87, -82, -77, -72, -67, -62, -57, -52, -47, -42, -37, -32`),
 *         or `0` if `func_addr` is not in this packet (all valid slots in P44-5 are negative).
 */
constexpr int32_t p44_5_callback_slot_index(uint32_t func_addr) noexcept {
    switch (func_addr) {
        case 0x0606F2DEu: return -87;
        case 0x0606F2FCu: return -82;
        case 0x0606F31Au: return -77;
        case 0x0606F338u: return -72;
        case 0x0606F356u: return -67;
        case 0x0606F374u: return -62;
        case 0x0606F392u: return -57;
        case 0x0606F3B0u: return -52;
        case 0x0606F3CEu: return -47;
        case 0x0606F3ECu: return -42;
        case 0x0606F40Au: return -37;
        case 0x0606F428u: return -32;
        default: return 0;
    }
}

/**
 * @brief Compute the guest address of callback table entry `slot_index`
 *        (`0x06086B40 + (uint32_t(slot_index) << 2)`).
 * @param slot_index Sign-extended 32-bit slot index from `mov #imm, r0`.
 * @return Guest 32-bit pointer slot address (wrapping in 32-bit unsigned space).
 */
constexpr uint32_t p44_5_callback_entry_addr(int32_t slot_index) noexcept {
    return P44_5_kCallbackTable_06086B40 + (static_cast<uint32_t>(slot_index) << 2u);
}

/**
 * @brief Check whether a guest callback pointer is non-null and therefore invocable.
 * @param target_addr 32-bit function pointer loaded from the callback table.
 * @return `true` if `target_addr != 0`, `false` otherwise.
 */
constexpr bool p44_5_has_callback(uint32_t target_addr) noexcept {
    return target_addr != 0u;
}

} // namespace thor::game
