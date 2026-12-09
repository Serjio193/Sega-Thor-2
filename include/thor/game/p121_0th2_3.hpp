#pragma once
/**
 * @file p121_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P121 Packet 3 (`0x0602FC64`, `0x06041F38`, `0x06079E8C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0602FC64`: Entity state timer/randomization routine. Calls `0x0602FED8` and `0x0602FF58(r4)`.
 *   If `r0 == 0`, decrements `*(int16_t*)(r14 + 0x80)` and, when it reaches `0`, calls
 *   `0x06009F44` to set `*(int16_t*)(r14 + 0x80) = (r0 & 0x3F) + 90`, `*(int16_t*)(r14 + 0x7E) = 1`,
 *   `*(int16_t*)(r14 + 0x4C) = 2`, loops `0x06009F44` until `(r0 & 3) != *(int8_t*)(r13 + 12)`,
 *   writes `-1` to `*(int8_t*)(r13 + 12)`, and tail-calls `0x0601980E(r14, *r13)`.
 * - `0x06041F38`: Entity action dispatcher via `braf` jump table at `0x06041F5C` (base `0x06041F5A`)
 *   indexed by `(*(int16_t*)(r14 + 0x52) >> 2)` when `< 12` unsigned:
 *   - `0x06041F74`: Accumulates `*(r14 + 0x40)`/`*(r14 + 0x44)` into `*(r14 + 56)`/`*(r14 + 60)`.
 *   - `0x06041F8A`: Checks flag bit `4` at `*(r14 + 5)` and `*(int16_t*)(r14 + 12) == 0`, selects
 *     `r5 = 84` or `25` based on bit `0x20000000` of `*(r14 + 0xBC)`, `r6 = 30`, and tail-calls `0x06013924`.
 *   - `0x06041FB2`: Checks flag bit `4` at `*(r14 + 5)` and calls `0x06041E74(r14)`.
 * - `0x06079E8C`: Command packet writer guarded by lock `*0x06088520`. Acquires lock, calls
 *   `0x0607A70A()`, and if `(r0 & 0xFF) != 0` writes 4 byte args + `0x100` header to `*0x06088544`,
 *   releases lock, and returns `0` (or `1` on lock contention / `0x0607A70A` failure).
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0602FC64` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_3_SUB_0602FED8_ADDR = 0x0602FED8u;
inline constexpr uint32_t P121_3_SUB_0602FF58_ADDR = 0x0602FF58u;
inline constexpr uint32_t P121_3_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P121_3_SUB_0601980E_ADDR = 0x0601980Eu;
inline constexpr uint32_t P121_3_2FC64_STATE_OFF = 0xD4u;
inline constexpr uint32_t P121_3_2FC64_TIMER_OFF = 0x80u;
inline constexpr uint32_t P121_3_2FC64_FLAG7E_OFF = 0x7Eu;
inline constexpr uint32_t P121_3_2FC64_MODE4C_OFF = 0x4Cu;
inline constexpr uint32_t P121_3_2FC64_DIR5C_OFF = 0x5Cu;
inline constexpr uint32_t P121_3_2FC64_RAND_MASK_63 = 0x3Fu;
inline constexpr uint32_t P121_3_2FC64_TIMER_BASE = 90u;
inline constexpr uint32_t P121_3_2FC64_DIR_MASK_3 = 0x3u;
inline constexpr uint32_t P121_3_2FC64_MINUS_1 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x06041F38` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_3_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P121_3_SUB_06041E74_ADDR = 0x06041E74u;
inline constexpr uint32_t P121_3_41F38_JUMPTABLE_BASE = 0x06041F5Cu;
inline constexpr uint32_t P121_3_41F38_BRAF_BASE = 0x06041F5Au;
inline constexpr uint32_t P121_3_41F38_CASE_06041F74 = 0x06041F74u;
inline constexpr uint32_t P121_3_41F38_CASE_06041F8A = 0x06041F8Au;
inline constexpr uint32_t P121_3_41F38_CASE_06041FB2 = 0x06041FB2u;
inline constexpr uint32_t P121_3_41F38_ACTION_OFF = 0x52u;
inline constexpr uint32_t P121_3_41F38_MAX_CASES = 0xCu;
inline constexpr uint32_t P121_3_41F38_FLAG_BIT4 = 0x4u;
inline constexpr uint32_t P121_3_41F38_BIT_29 = 0x20000000u;
inline constexpr uint32_t P121_3_41F38_FLAGS_BC_OFF = 0xBCu;

// ---------------------------------------------------------------------------
// `0x06079E8C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P121_3_SUB_0607A70A_ADDR = 0x0607A70Au;
inline constexpr uint32_t P121_3_79E8C_LOCK_ADDR = 0x06088520u;
inline constexpr uint32_t P121_3_79E8C_BUF_PTR_ADDR = 0x06088544u;
inline constexpr uint32_t P121_3_79E8C_FRAME_SIZE_16 = 16u;
inline constexpr uint32_t P121_3_79E8C_CMD_HEADER = 0x100u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p121_3_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `(lhs & rhs) == 0` (`tst rhs, lhs` -> T == 1).
inline constexpr bool p121_3_is_tst_zero(uint32_t lhs, uint32_t rhs) {
    return (lhs & rhs) == 0u;
}

/// @brief Return true when `lhs >= rhs` unsigned (`cmp/hs rhs, lhs` -> T == 1).
inline constexpr bool p121_3_is_hs(uint32_t lhs, uint32_t rhs) {
    return lhs >= rhs;
}

/// @brief Arithmetic shift right by 1 (`shar rN`), updating `t_out` with old bit 0.
inline constexpr uint32_t p121_3_shar(uint32_t v, uint32_t& t_out) {
    t_out = v & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(v) >> 1);
}

/// @brief Logical shift left by 1 (`shll rN`), updating `t_out` with old bit 31.
inline constexpr uint32_t p121_3_shll(uint32_t v, uint32_t& t_out) {
    t_out = (v >> 31) & 1u;
    return v << 1;
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w` / `mov.w` load).
inline constexpr uint32_t p121_3_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v & 0xFFFFu)));
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`mov.b` load).
inline constexpr uint32_t p121_3_exts_b(uint8_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

} // namespace thor::game
