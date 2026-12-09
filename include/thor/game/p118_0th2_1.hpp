#pragma once
/**
 * @file p118_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P118 Packet 1 (`0x0607EE82`, `0x060813DC`, `0x0607855C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607EE82`: Call `0x0607F41A(*(r4 + 12), *(r4 + 28))`; if non-zero return `0`,
 *   otherwise call `0x0607FC6E` and return `0` if non-zero or `1` if zero.
 * - `0x060813DC`: Allocate 20-byte stack frame, call `0x06081898(sp + 12)`, write `50`
 *   to `*(uint8_t*)(sp + 12)`, call `0x060818AA(0, sp + 12, sp + 4)`, store
 *   `*(uint8_t*)(sp + 8)` to `*(uint32_t*)r4`, and return `0x060818AA`'s result.
 * - `0x0607855C`: If `r4 == 0`, tail-call `0x0607907E(-11)`; else look up entry
 *   `*(uint32_t*)0x06088504 + 4 + (*(uint32_t*)(r4 + 40) << 4)`, call its `+12`
 *   vtable slot with `r4 + 12`, call `0x0607907E(0)`, and return the slot's result.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607EE82` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_1_SUB_0607F41A_ADDR = 0x0607F41Au;
inline constexpr uint32_t P118_1_SUB_0607FC6E_ADDR = 0x0607FC6Eu;
inline constexpr uint32_t P118_1_EE82_ARG4_OFFSET_12 = 12u;
inline constexpr uint32_t P118_1_EE82_ARG5_OFFSET_28 = 28u;

// ---------------------------------------------------------------------------
// `0x060813DC` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_1_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P118_1_SUB_060818AA_ADDR = 0x060818AAu;
inline constexpr uint32_t P118_1_13DC_STACK_FRAME_SIZE = 20u;
inline constexpr uint32_t P118_1_13DC_BUF_OFFSET_12 = 12u;
inline constexpr uint32_t P118_1_13DC_OUT_OFFSET_4 = 4u;
inline constexpr uint32_t P118_1_13DC_READ_OFFSET_4 = 4u;
inline constexpr uint32_t P118_1_13DC_MAGIC_50 = 0x32u;

// ---------------------------------------------------------------------------
// `0x0607855C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_1_SUB_0607907E_ADDR = 0x0607907Eu;
inline constexpr uint32_t P118_1_PTR_06088504 = 0x06088504u;
inline constexpr uint32_t P118_1_ERR_MINUS_11 = 0xFFFFFFF5u;
inline constexpr uint32_t P118_1_855C_CTX_OFFSET_12 = 12u;
inline constexpr uint32_t P118_1_855C_IDX_OFFSET_28 = 28u;
inline constexpr uint32_t P118_1_855C_TBL_HDR_OFFSET_4 = 4u;
inline constexpr uint32_t P118_1_855C_ENTRY_SHIFT = 4u;
inline constexpr uint32_t P118_1_855C_SLOT_OFFSET_12 = 12u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b @disp, r0`).
inline constexpr int32_t p118_1_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Zero-extend low 8 bits of `v` (`extu.b`).
inline constexpr uint32_t p118_1_extu_b(uint32_t v) {
    return v & 0xFFu;
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p118_1_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Compute entry address in the `0x06088504` table (`base + 4 + (idx << 4)`).
inline constexpr uint32_t p118_1_table_entry_addr(uint32_t table_base, uint32_t idx) {
    return (table_base + P118_1_855C_TBL_HDR_OFFSET_4) + (idx << P118_1_855C_ENTRY_SHIFT);
}

} // namespace thor::game
