#pragma once
/**
 * @file p120_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P120 Packet 5 (`0x06067FCC`, `0x06069EE6`, `0x06081684`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06067FCC`: Clear `*(uint32_t*)(r4 + 48)` if `> 0`; if `*(int8_t*)(r4 + 0x62) != 0`,
 *   increment `*(int16_t*)(r4 + 0x50)` and decrement `*(int8_t*)(r4 + 0x62)`, returning `-1`
 *   while non-zero. Otherwise if `*(int8_t*)(r4 + 0x66) != 0`, call `0x060180B8(r4, 8)`,
 *   clear `*(uint8_t*)(r4 + 0x66)`, and if bit 1 of `(*(int8_t*)(r4 + 0x66) & 0x7E)` was set,
 *   call `0x0601BF98(r4, 3, 0x06086328)` and return `1`; else return `0`.
 * - `0x06069EE6`: Same state-timer/flag pattern as `0x06067FCC`, but on bit 1 set calls
 *   `0x0601BF98(r4, 1, 0x06086408)` and returns `1`; else returns `0`.
 * - `0x06081684`: Allocate 20-byte stack frame, save `r4` at `[sp]`, call `0x06081898(sp + 12)`,
 *   write `0x43` ('C') at `[sp + 12]` and `(uint8_t)r4` at `[sp + 16]`, call
 *   `0x060818AA(0, sp + 12, sp + 4)`, copy 6 response bytes from `[sp + 4 + {1,2,3,5,6,7}]`
 *   to `r5 + {1,2,4,0,3,5}`, and return `r0` from `0x060818AA`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06067FCC` & `0x06069EE6` shared constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_5_SUB_060180B8_ADDR = 0x060180B8u;
inline constexpr uint32_t P120_5_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P120_5_PTR_06086328 = 0x06086328u;
inline constexpr uint32_t P120_5_PTR_06086408 = 0x06086408u;

inline constexpr uint32_t P120_5_FIELD_OFFSET_48 = 48u;
inline constexpr uint32_t P120_5_FIELD_OFFSET_50 = 0x50u;
inline constexpr uint32_t P120_5_FIELD_OFFSET_62 = 0x62u;
inline constexpr uint32_t P120_5_FIELD_OFFSET_66 = 0x66u;
inline constexpr uint32_t P120_5_ARG5_8 = 8u;
inline constexpr uint32_t P120_5_ARG5_3 = 3u;
inline constexpr uint32_t P120_5_ARG5_1 = 1u;
inline constexpr uint32_t P120_5_MASK_7E = 0x7Eu;
inline constexpr uint32_t P120_5_BIT_2 = 0x2u;
inline constexpr uint32_t P120_5_MINUS_1 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x06081684` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_5_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P120_5_SUB_060818AA_ADDR = 0x060818AAu;
inline constexpr uint32_t P120_5_1684_STACK_FRAME_20 = 20u;
inline constexpr uint32_t P120_5_1684_CMD_OFFSET_12 = 12u;
inline constexpr uint32_t P120_5_1684_RSP_OFFSET_4 = 4u;
inline constexpr uint32_t P120_5_1684_CMD_BYTE_43 = 0x43u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b` / `mov.b`).
inline constexpr int32_t p120_5_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w`).
inline constexpr int32_t p120_5_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Zero-extend low 8 bits of `v` (`extu.b`).
inline constexpr uint32_t p120_5_extu_b(uint32_t v) {
    return v & 0xFFu;
}

/// @brief Return true when `static_cast<int32_t>(v) > 0` (`cmp/pl rN` -> T == 1).
inline constexpr bool p120_5_cmp_pl(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Return true when `(a & b) == 0` (`tst rN, rM` -> T == 1).
inline constexpr bool p120_5_tst_zero(uint32_t a, uint32_t b) {
    return (a & b) == 0u;
}

} // namespace thor::game
