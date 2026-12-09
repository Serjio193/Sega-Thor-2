#pragma once
/**
 * @file p117_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P117 Packet 4 (`0x0604FA48`, `0x06078012`, `0x060780F8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0604FA48`: Conditional sub-struct (`r4 + 0xD4`) dispatch to `0x0601C68C` and `0x0601CA3A` when bit 0 of `*0x06088B0A` is set.
 * - `0x06078012`: Critical-section wrapper saving/masking SR interrupt level (`0xF`) around `0x06078050`.
 * - `0x060780F8`: Bounded poll (`0x00240000` iterations) of `0x25890008` against mask `r4 & 0xFFFF`, writing match to `*r5` or returning `-3`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0604FA48` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_4_SUBSTRUCT_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P117_4_FLAG_PTR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P117_4_FLAG_BIT0_MASK = 0x1u;
inline constexpr uint32_t P117_4_SUB_0601C68C_ADDR = 0x0601C68Cu;
inline constexpr uint32_t P117_4_SUB_0601CA3A_ADDR = 0x0601CA3Au;
inline constexpr uint32_t P117_4_PARAM_ADD_12 = 12u;
inline constexpr uint32_t P117_4_ARG6_24 = 0x18u;
inline constexpr uint32_t P117_4_ARG7_0198 = 0x198u;
inline constexpr uint32_t P117_4_STACK_ARG_220F = 0x220Fu;

// ---------------------------------------------------------------------------
// `0x06078012` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_4_SUB_06078050_ADDR = 0x06078050u;
inline constexpr uint32_t P117_4_SR_IMASK_CLEAR = 0xFFFFFF0Fu;
inline constexpr uint32_t P117_4_SR_IMASK_ALL = 0xF0u;
inline constexpr uint32_t P117_4_SR_IMASK_NIBBLE = 0xFu;
inline constexpr uint32_t P117_4_SR_VALID_MASK = 0x3F3u;

// ---------------------------------------------------------------------------
// `0x060780F8` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_4_POLL_REG_25890008 = 0x25890008u;
inline constexpr uint32_t P117_4_POLL_MAX_ITERS = 0x00240000u;
inline constexpr uint32_t P117_4_POLL_TIMEOUT_ERR = 0xFFFFFFFDu;
inline constexpr uint32_t P117_4_POLL_OK = 0u;
inline constexpr uint32_t P117_4_MASK_U16 = 0xFFFFu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w` / `mov.w`).
inline constexpr int32_t p117_4_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Extract the 4-bit interrupt mask level (`I3..I0`) from SH-2 `SR`.
inline constexpr uint32_t p117_4_extract_imask(uint32_t sr) {
    return (sr >> 4) & P117_4_SR_IMASK_NIBBLE;
}

/// @brief Replace the 4-bit interrupt mask level in `SR` with `imask` and apply `0x3F3` valid mask.
inline constexpr uint32_t p117_4_apply_imask(uint32_t sr, uint32_t imask) {
    return ((sr & P117_4_SR_IMASK_CLEAR) | ((imask & P117_4_SR_IMASK_NIBBLE) << 4)) &
           P117_4_SR_VALID_MASK;
}

/// @brief Return true when bit 0 of the 16-bit flag word at `0x06088B0A` is set.
inline constexpr bool p117_4_is_flag_active(uint32_t flag_word) {
    return (static_cast<uint32_t>(p117_4_exts_w(flag_word)) & P117_4_FLAG_BIT0_MASK) != 0u;
}

/// @brief Return true when any masked bit of `reg_val` matches `mask` (`(u16(reg_val) & u16(mask)) != 0`).
inline constexpr bool p117_4_poll_matched(uint32_t reg_val, uint32_t mask) {
    return ((reg_val & P117_4_MASK_U16) & (mask & P117_4_MASK_U16)) != 0u;
}

} // namespace thor::game
