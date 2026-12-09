#pragma once
/**
 * @file p118_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P118 Packet 4 (`0x06080C94`, `0x0607CF48`, `0x06080738`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06080C94`: Allocate 24-byte stack frame, call `0x06081898(sp + 16)`, write opcode `0x51`
 *   and low byte of `r4` at `sp + 16` / `sp + 20`, call `0x060818AA(0, sp + 16, sp + 8)`,
 *   store `uint16_t` result from `sp + 14` into `*r5`, and return `0x060818AA` result in `r0`.
 * - `0x0607CF48`: Allocate 24-byte stack frame, call `0x06081898(sp + 16)`, write opcode `0x06`,
 *   call `0x060818AA(0, sp + 16, sp + 8)`, store `*(sp + 8) & 0x00FFFFFF` into `*r4`,
 *   call `0x06077F5C(0xFFFD)`, and return `0x060818AA` result in `r0`.
 * - `0x06080738`: Poll `0x06077F42()` up to `0x5F34` times testing bit `0x0400`; if set, call
 *   `0x06077F48(0xFBFF)` and return `0`, otherwise return `1` on timeout.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Shared BIOS/service call addresses (`0x06080C94`, `0x0607CF48`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_4_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P118_4_SUB_060818AA_ADDR = 0x060818AAu;
inline constexpr uint32_t P118_4_STACK_FRAME_SIZE = 24u;
inline constexpr uint32_t P118_4_RSP_OFFSET_8 = 8u;
inline constexpr uint32_t P118_4_CMD_OFFSET_16 = 16u;

// ---------------------------------------------------------------------------
// `0x06080C94` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_4_OPCODE_51 = 0x51u;
inline constexpr uint32_t P118_4_ARG_OFFSET_4 = 4u;
inline constexpr uint32_t P118_4_RESULT_OFFSET_6 = 6u;

// ---------------------------------------------------------------------------
// `0x0607CF48` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_4_OPCODE_06 = 0x06u;
inline constexpr uint32_t P118_4_MASK_24BIT = 0x00FFFFFFu;
inline constexpr uint32_t P118_4_ARG_FFFD = 0xFFFDu;
inline constexpr uint32_t P118_4_SUB_06077F5C_ADDR = 0x06077F5Cu;

// ---------------------------------------------------------------------------
// `0x06080738` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_4_SUB_06077F48_ADDR = 0x06077F48u;
inline constexpr uint32_t P118_4_SUB_06077F42_ADDR = 0x06077F42u;
inline constexpr uint32_t P118_4_ACK_MASK_FBFF = 0xFBFFu;
inline constexpr uint32_t P118_4_MAX_POLL_ITERS = 0x5F34u;
inline constexpr uint32_t P118_4_STATUS_BIT_0400 = 0x0400u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Zero-extend low 8 bits of `v` (`extu.b`).
inline constexpr uint32_t p118_4_extu_b(uint32_t v) {
    return v & 0xFFu;
}

/// @brief Zero-extend low 16 bits of `v` (`extu.w`).
inline constexpr uint32_t p118_4_extu_w(uint32_t v) {
    return v & 0xFFFFu;
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit unsigned (`mov.w` then `extu.w`).
inline constexpr uint32_t p118_4_read_u16_via_s16(uint16_t raw) {
    const uint32_t sext = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(raw)));
    return p118_4_extu_w(sext);
}

/// @brief Mask a 32-bit value to 24 bits (`and r2, r1` with `0x00FFFFFF`).
inline constexpr uint32_t p118_4_mask_24bit(uint32_t v) {
    return v & P118_4_MASK_24BIT;
}

/// @brief Return true when status word has bit `0x0400` clear (`tst r0, r0` -> T == 1).
inline constexpr bool p118_4_is_status_bit_clear(uint32_t status_word) {
    const uint32_t masked = p118_4_extu_w(status_word) & P118_4_STATUS_BIT_0400;
    return (masked & masked) == 0u;
}

/// @brief Return true when signed poll counter `iter` reached `0x5F34` (`cmp/ge r12, r14`).
inline constexpr bool p118_4_is_poll_exhausted(int32_t iter) {
    return iter >= static_cast<int32_t>(P118_4_MAX_POLL_ITERS);
}

} // namespace thor::game
