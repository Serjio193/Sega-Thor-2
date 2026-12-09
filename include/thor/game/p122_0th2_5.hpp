#pragma once
/**
 * @file p122_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P122 Packet 5 (`0x0607A65C`, `0x0607E80E`, `0x0600A1EC`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607A65C`: Sound/data table lookup scanning entries at `*0x0608852C` (terminated by bit `0x80000000`),
 *   matching `(entry & 0x70000000)` via `0x0606EDB8` against `r6 & 0xFFFF` and `(entry & 0x0F000000) >> 24`
 *   against `r7 & 0xFFFF`. On match, writes `(entry & 0x000FFFFF) + 0x25A00000` to `*r4` and the entry's
 *   second 32-bit word pointer to `*r5`.
 * - `0x0607E80E`: Status code mapper on `r5` storing mapped result code into `*r6` and returning `0` on
 *   handled codes (`0` when `0x0607FA6E()` returns `0`, `3`, `4`, `6`, or default) or `1` (`1`, `2`, or `0x0607FA6E() != 0`).
 * - `0x0600A1EC`: CD/sector read wrapper splitting `r5` into 2048-byte sector LBA (`(r5 & 0xFFF80000) >> 19`)
 *   and sector count (`((r5 & 0x0007FFFF) + 0x7FF) >> 11`), calling `0x060784B4` and `0x060787A4`, and
 *   logging error context to `0x06082E10..0x06082E24` via `0x0600A428` on negative return values.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607A65C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_5_SUB_0606EDB8_ADDR = 0x0606EDB8u;
inline constexpr uint32_t P122_5_7A65C_TABLE_PTR_ADDR = 0x0608852Cu;
inline constexpr uint32_t P122_5_7A65C_OFFSET_MASK = 0x000FFFFFu;
inline constexpr uint32_t P122_5_7A65C_SCSP_BASE = 0x25A00000u;
inline constexpr uint32_t P122_5_7A65C_TAG_MASK = 0x70000000u;
inline constexpr uint32_t P122_5_7A65C_END_BIT = 0x80000000u;
inline constexpr uint32_t P122_5_7A65C_SUBTYPE_MASK = 0x0F000000u;

// ---------------------------------------------------------------------------
// `0x0607E80E` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_5_SUB_0607FA6E_ADDR = 0x0607FA6Eu;

// ---------------------------------------------------------------------------
// `0x0600A1EC` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_5_SUB_060784B4_ADDR = 0x060784B4u;
inline constexpr uint32_t P122_5_SUB_060787A4_ADDR = 0x060787A4u;
inline constexpr uint32_t P122_5_SUB_0600A428_ADDR = 0x0600A428u;

inline constexpr uint32_t P122_5_A1EC_OFFSET_MASK = 0xFFF80000u;
inline constexpr uint32_t P122_5_A1EC_SIZE_MASK = 0x0007FFFFu;
inline constexpr uint32_t P122_5_A1EC_SECTOR_ROUND = 0x7FFu;

inline constexpr uint32_t P122_5_A1EC_ERR_ARG0_ADDR = 0x06082E10u;
inline constexpr uint32_t P122_5_A1EC_ERR_ARG1_ADDR = 0x06082E14u;
inline constexpr uint32_t P122_5_A1EC_ERR_ARG2_ADDR = 0x06082E18u;
inline constexpr uint32_t P122_5_A1EC_ERR_SECS_ADDR = 0x06082E1Cu;
inline constexpr uint32_t P122_5_A1EC_ERR_SIZE_ADDR = 0x06082E20u;
inline constexpr uint32_t P122_5_A1EC_ERR_RET_ADDR = 0x06082E24u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p122_5_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p122_5_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Compute SCSP RAM address from a packed table entry (`(entry & 0x000FFFFF) + 0x25A00000`).
inline constexpr uint32_t p122_5_extract_scsp_addr(uint32_t entry) {
    return (entry & P122_5_7A65C_OFFSET_MASK) + P122_5_7A65C_SCSP_BASE;
}

/// @brief Extract the 4-bit subtype nibble at bits 27..24 (`(entry & 0x0F000000) >> 24`).
inline constexpr uint32_t p122_5_extract_subtype(uint32_t entry) {
    return (entry & P122_5_7A65C_SUBTYPE_MASK) >> 24u;
}

/// @brief Extract the 13-bit sector offset from packed `r5` (`(packed & 0xFFF80000) >> 19`).
inline constexpr uint32_t p122_5_extract_sector_offset(uint32_t packed) {
    return (packed & P122_5_A1EC_OFFSET_MASK) >> 19u;
}

/// @brief Extract the 2048-byte sector count from packed `r5` (`((packed & 0x0007FFFF) + 0x7FF) >> 11`).
inline constexpr uint32_t p122_5_extract_sector_count(uint32_t packed) {
    return ((packed & P122_5_A1EC_SIZE_MASK) + P122_5_A1EC_SECTOR_ROUND) >> 11u;
}

} // namespace thor::game
