#pragma once
/**
 * @file p44_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P44 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F2D8`, `0x0606F2F6`, `0x0606F314`, `0x0606F332`, `0x0606F350`,
 * `0x0606F36E`, `0x0606F38C`, `0x0606F3AA`, `0x0606F3C8`, `0x0606F3E6`,
 * `0x0606F404`, `0x0606F422`.
 */

#include <cstdint>

namespace thor::game {

// Function pointer dispatch table used by 0x0606F2D8..0x0606F422 thunks.
// Each thunk loads a 32-bit callback address from `0x06086B40 + (slot << 2)`
// via the shared tail at `0x0606F4E8`. Note that SH-2 `mov #imm,r0` sign-extends
// 8-bit immediates >= 0x80 (`-88..-33`), so all 12 slots index below `0x06086B40`.
inline constexpr uint32_t P44_4_DISPATCH_TABLE_BASE = 0x06086B40u;
inline constexpr int32_t P44_4_SLOT_0606F2D8        = -88; // 0xFFFFFFA8
inline constexpr int32_t P44_4_SLOT_0606F2F6        = -83; // 0xFFFFFFAD
inline constexpr int32_t P44_4_SLOT_0606F314        = -78; // 0xFFFFFFB2
inline constexpr int32_t P44_4_SLOT_0606F332        = -73; // 0xFFFFFFB7
inline constexpr int32_t P44_4_SLOT_0606F350        = -68; // 0xFFFFFFBC
inline constexpr int32_t P44_4_SLOT_0606F36E        = -63; // 0xFFFFFFC1
inline constexpr int32_t P44_4_SLOT_0606F38C        = -58; // 0xFFFFFFC6
inline constexpr int32_t P44_4_SLOT_0606F3AA        = -53; // 0xFFFFFFCB
inline constexpr int32_t P44_4_SLOT_0606F3C8        = -48; // 0xFFFFFFD0
inline constexpr int32_t P44_4_SLOT_0606F3E6        = -43; // 0xFFFFFFD5
inline constexpr int32_t P44_4_SLOT_0606F404        = -38; // 0xFFFFFFDA
inline constexpr int32_t P44_4_SLOT_0606F422        = -33; // 0xFFFFFFDF

// Shared tail return PC pushed to PR when invoking a non-null callback.
inline constexpr uint32_t P44_4_DISPATCH_RET_PC     = 0x0606F4FAu;

/**
 * @brief Compute the 32-bit byte offset into the `0x06086B40` callback table (`slot_index << 2`).
 *
 * Uses unsigned 32-bit shift semantics matching SH-2 `shll2 r0` for negative
 * sign-extended slot indices (`-88..-33`).
 *
 * @param slot_index Signed 32-bit table slot index.
 * @return           32-bit byte offset from `P44_4_DISPATCH_TABLE_BASE` (modulo 2^32).
 */
[[nodiscard]] constexpr uint32_t p44_4_dispatch_byte_offset(int32_t slot_index) noexcept {
    return static_cast<uint32_t>(slot_index) << 2u;
}

/**
 * @brief Compute the guest WRAM address of a callback slot in `0x06086B40` (`0x0606F2D8`..`0x0606F422`).
 *
 * @param slot_index Signed 32-bit table slot index (`-88..-33`).
 * @return           Effective guest WRAM address of the 32-bit function pointer entry.
 */
[[nodiscard]] constexpr uint32_t p44_4_dispatch_entry_addr(int32_t slot_index) noexcept {
    return P44_4_DISPATCH_TABLE_BASE + p44_4_dispatch_byte_offset(slot_index);
}

} // namespace thor::game
