#pragma once
/**
 * @file p42_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P42 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F002`, `0x0606F020`, `0x0606F03E`, `0x0606F05C`, `0x0606F07A`,
 * `0x0606F098`, `0x0606F0B6`, `0x0606F0D4`, `0x0606F0F2`, `0x0606F110`,
 * `0x0606F12E`, `0x0606F14C`.
 */

#include <cstdint>

namespace thor::game {

// `f_0606F002`..`f_0606F14C` shared callback table (`0x06086B40`) and return PC.
// Each stub loads `r0 = slot_index`, shifts `r0 <<= 2`, and branches to `0x0606F4E8`.
inline constexpr uint32_t P42_3_CALLBACK_TABLE_BASE = 0x06086B40u;
inline constexpr uint32_t P42_3_CALLBACK_RET_PC     = 0x0606F4FAu;

inline constexpr uint32_t P42_3_SLOT_0606F002 = 47u;   // 0x2F
inline constexpr uint32_t P42_3_SLOT_0606F020 = 52u;   // 0x34
inline constexpr uint32_t P42_3_SLOT_0606F03E = 57u;   // 0x39
inline constexpr uint32_t P42_3_SLOT_0606F05C = 62u;   // 0x3E
inline constexpr uint32_t P42_3_SLOT_0606F07A = 67u;   // 0x43
inline constexpr uint32_t P42_3_SLOT_0606F098 = 72u;   // 0x48
inline constexpr uint32_t P42_3_SLOT_0606F0B6 = 77u;   // 0x4D
inline constexpr uint32_t P42_3_SLOT_0606F0D4 = 82u;   // 0x52
inline constexpr uint32_t P42_3_SLOT_0606F0F2 = 87u;   // 0x57
inline constexpr uint32_t P42_3_SLOT_0606F110 = 92u;   // 0x5C
inline constexpr uint32_t P42_3_SLOT_0606F12E = 97u;   // 0x61
inline constexpr uint32_t P42_3_SLOT_0606F14C = 102u;  // 0x66

/**
 * @brief Compute the guest WRAM address of a 32-bit callback slot in `0x06086B40`.
 *
 * Mirrors SH-2 `shll2 r0` + `mov.l @(r0,r1),r2` indexing used by `f_0606F002`..`f_0606F14C`.
 *
 * @param slot_index Zero-based callback slot index (stride 4 bytes).
 * @return           Guest address `0x06086B40 + (slot_index << 2)`.
 */
[[nodiscard]] constexpr uint32_t p42_3_callback_slot_addr(uint32_t slot_index) noexcept {
    return P42_3_CALLBACK_TABLE_BASE + (slot_index << 2);
}

/**
 * @brief Check whether a loaded callback table entry is non-null (`tst r2,r2`).
 *
 * @param fn_ptr 32-bit guest function pointer loaded from the callback table.
 * @return       `true` if `fn_ptr != 0`, `false` if null (skip invocation).
 */
[[nodiscard]] constexpr bool p42_3_has_callback(uint32_t fn_ptr) noexcept {
    return fn_ptr != 0u;
}

} // namespace thor::game
