#pragma once
/**
 * @file p42_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P42 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F008`, `0x0606F026`, `0x0606F044`, `0x0606F062`, `0x0606F080`,
 * `0x0606F09E`, `0x0606F0BC`, `0x0606F0DA`, `0x0606F0F8`, `0x0606F116`,
 * `0x0606F134`, `0x0606F152`.
 */

#include <cstdint>

namespace thor::game {

// Function pointer dispatch table used by 0x0606F008..0x0606F152 thunks.
// Each thunk loads a 32-bit callback address from `0x06086B40 + (slot << 2)`
// via the shared tail at `0x0606F4E8`.
inline constexpr uint32_t P42_4_DISPATCH_TABLE_BASE = 0x06086B40u;
inline constexpr uint32_t P42_4_SLOT_0606F008       = 48u;  // 0x30
inline constexpr uint32_t P42_4_SLOT_0606F026       = 53u;  // 0x35
inline constexpr uint32_t P42_4_SLOT_0606F044       = 58u;  // 0x3A
inline constexpr uint32_t P42_4_SLOT_0606F062       = 63u;  // 0x3F
inline constexpr uint32_t P42_4_SLOT_0606F080       = 68u;  // 0x44
inline constexpr uint32_t P42_4_SLOT_0606F09E       = 73u;  // 0x49
inline constexpr uint32_t P42_4_SLOT_0606F0BC       = 78u;  // 0x4E
inline constexpr uint32_t P42_4_SLOT_0606F0DA       = 83u;  // 0x53
inline constexpr uint32_t P42_4_SLOT_0606F0F8       = 88u;  // 0x58
inline constexpr uint32_t P42_4_SLOT_0606F116       = 93u;  // 0x5D
inline constexpr uint32_t P42_4_SLOT_0606F134       = 98u;  // 0x62
inline constexpr uint32_t P42_4_SLOT_0606F152       = 103u; // 0x67

// Shared tail return PC pushed to PR when invoking a non-null callback.
inline constexpr uint32_t P42_4_DISPATCH_RET_PC     = 0x0606F4FAu;

/**
 * @brief Compute the guest WRAM address of a callback slot in `0x06086B40` (`0x0606F008`..`0x0606F152`).
 *
 * @param slot_index 32-bit table slot index (`48, 53, 58, ..., 103`).
 * @return           Effective guest WRAM address of the 32-bit function pointer entry.
 */
[[nodiscard]] constexpr uint32_t p42_4_dispatch_entry_addr(uint32_t slot_index) noexcept {
    return P42_4_DISPATCH_TABLE_BASE + (slot_index << 2u);
}

/**
 * @brief Compute the byte offset into the `0x06086B40` callback table (`slot_index << 2`).
 *
 * @param slot_index 32-bit table slot index.
 * @return           Byte offset from `P42_4_DISPATCH_TABLE_BASE`.
 */
[[nodiscard]] constexpr uint32_t p42_4_dispatch_byte_offset(uint32_t slot_index) noexcept {
    return slot_index << 2u;
}

} // namespace thor::game
