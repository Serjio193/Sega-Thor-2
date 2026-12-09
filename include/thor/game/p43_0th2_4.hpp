#pragma once
/**
 * @file p43_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P43 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F170`, `0x0606F18E`, `0x0606F1AC`, `0x0606F1CA`, `0x0606F1E8`,
 * `0x0606F206`, `0x0606F224`, `0x0606F242`, `0x0606F260`, `0x0606F27E`,
 * `0x0606F29C`, `0x0606F2BA`.
 */

#include <cstdint>

namespace thor::game {

// Function pointer dispatch table used by 0x0606F170..0x0606F2BA thunks.
// Each thunk loads a 32-bit callback address from `0x06086B40 + (slot << 2)`
// via the shared tail at `0x0606F4E8`. Note that SH-2 `mov #imm,r0` sign-extends
// 8-bit immediates >= 0x80 (`-128..-93`), so those slots index below `0x06086B40`.
inline constexpr uint32_t P43_4_DISPATCH_TABLE_BASE = 0x06086B40u;
inline constexpr int32_t P43_4_SLOT_0606F170        = 108;  // 0x6C
inline constexpr int32_t P43_4_SLOT_0606F18E        = 113;  // 0x71
inline constexpr int32_t P43_4_SLOT_0606F1AC        = 118;  // 0x76
inline constexpr int32_t P43_4_SLOT_0606F1CA        = 123;  // 0x7B
inline constexpr int32_t P43_4_SLOT_0606F1E8        = -128; // 0xFFFFFF80
inline constexpr int32_t P43_4_SLOT_0606F206        = -123; // 0xFFFFFF85
inline constexpr int32_t P43_4_SLOT_0606F224        = -118; // 0xFFFFFF8A
inline constexpr int32_t P43_4_SLOT_0606F242        = -113; // 0xFFFFFF8F
inline constexpr int32_t P43_4_SLOT_0606F260        = -108; // 0xFFFFFF94
inline constexpr int32_t P43_4_SLOT_0606F27E        = -103; // 0xFFFFFF99
inline constexpr int32_t P43_4_SLOT_0606F29C        = -98;  // 0xFFFFFF9E
inline constexpr int32_t P43_4_SLOT_0606F2BA        = -93;  // 0xFFFFFFA3

// Shared tail return PC pushed to PR when invoking a non-null callback.
inline constexpr uint32_t P43_4_DISPATCH_RET_PC     = 0x0606F4FAu;

/**
 * @brief Compute the 32-bit byte offset into the `0x06086B40` callback table (`slot_index << 2`).
 *
 * Uses unsigned 32-bit shift semantics matching SH-2 `shll2 r0` for both
 * positive (`108..123`) and negative (`-128..-93`) sign-extended slot indices.
 *
 * @param slot_index Signed 32-bit table slot index.
 * @return           32-bit byte offset from `P43_4_DISPATCH_TABLE_BASE` (modulo 2^32).
 */
[[nodiscard]] constexpr uint32_t p43_4_dispatch_byte_offset(int32_t slot_index) noexcept {
    return static_cast<uint32_t>(slot_index) << 2u;
}

/**
 * @brief Compute the guest WRAM address of a callback slot in `0x06086B40` (`0x0606F170`..`0x0606F2BA`).
 *
 * @param slot_index Signed 32-bit table slot index (`108..123` or `-128..-93`).
 * @return           Effective guest WRAM address of the 32-bit function pointer entry.
 */
[[nodiscard]] constexpr uint32_t p43_4_dispatch_entry_addr(int32_t slot_index) noexcept {
    return P43_4_DISPATCH_TABLE_BASE + p43_4_dispatch_byte_offset(slot_index);
}

} // namespace thor::game
