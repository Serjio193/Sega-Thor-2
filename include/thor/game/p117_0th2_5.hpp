#pragma once
/**
 * @file p117_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P117 Packet 5 (`0x0607CBF0`, `0x06081420`, `0x06081930`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607CBF0`: Stack-buffer initialization and 3-stage dispatch via `0x06081898`, `0x060818C0`, and `0x06081974`.
 * - `0x06081420`: Packet header/payload formatting (`0x06081898`, `0x0608145E` x2, `0x060818AE`).
 * - `0x06081930`: Interrupt-masked (`SR.I = 15`) call to `0x0606DF28(r0=12, r1=r4, r2=0x0608866C)` with SR restore.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607CBF0` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_5_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P117_5_SUB_060818C0_ADDR = 0x060818C0u;
inline constexpr uint32_t P117_5_SUB_06081974_ADDR = 0x06081974u;
inline constexpr uint32_t P117_5_FRAME_SIZE_24 = 24u;
inline constexpr uint32_t P117_5_BUF_OFFSET_16 = 16u;
inline constexpr uint32_t P117_5_BUF_OFFSET_8 = 8u;
inline constexpr uint32_t P117_5_SAVED_R0_OFFSET_4 = 4u;

// ---------------------------------------------------------------------------
// `0x06081420` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_5_SUB_0608145E_ADDR = 0x0608145Eu;
inline constexpr uint32_t P117_5_SUB_060818AE_ADDR = 0x060818AEu;
inline constexpr uint32_t P117_5_FRAME_SIZE_8 = 8u;
inline constexpr uint32_t P117_5_PACKET_TAG_16 = 0x10u;
inline constexpr uint32_t P117_5_SRC_BYTE_OFFSET_16 = 0x10u;
inline constexpr uint32_t P117_5_SRC_NEXT_OFFSET_8 = 8u;
inline constexpr uint32_t P117_5_DST_OFFSET_1 = 1u;
inline constexpr uint32_t P117_5_DST_OFFSET_4 = 4u;
inline constexpr uint32_t P117_5_DST_OFFSET_5 = 5u;

// ---------------------------------------------------------------------------
// `0x06081930` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_5_SUB_0606DF28_ADDR = 0x0606DF28u;
inline constexpr uint32_t P117_5_PTR_0608866C = 0x0608866Cu;
inline constexpr uint32_t P117_5_ARG_R0_12 = 0xCu;
inline constexpr uint32_t P117_5_SR_IMASK_CLEAR = 0xFFFFFF0Fu;
inline constexpr uint32_t P117_5_SR_IMASK_DISABLE = 0xF0u;
inline constexpr uint32_t P117_5_SR_VALID_MASK = 0x3F3u;
inline constexpr uint32_t P117_5_SR_IMASK_SHIFT = 4u;
inline constexpr uint32_t P117_5_SR_IMASK_NIBBLE = 0xFu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b @..., rN`).
inline constexpr int32_t p117_5_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Extract SH-2 SR interrupt mask bits `I3..I0` (`(sr >> 4) & 0xF`).
inline constexpr uint32_t p117_5_sr_extract_imask(uint32_t sr) {
    return (sr >> P117_5_SR_IMASK_SHIFT) & P117_5_SR_IMASK_NIBBLE;
}

/// @brief Compute SR value with interrupt mask set to 15 (`0xF0`) and masked to valid SR bits (`0x3F3`).
inline constexpr uint32_t p117_5_sr_disable_imask(uint32_t sr) {
    return ((sr & P117_5_SR_IMASK_CLEAR) | P117_5_SR_IMASK_DISABLE) & P117_5_SR_VALID_MASK;
}

/// @brief Restore previously saved 4-bit interrupt mask into `sr` and mask to valid SR bits (`0x3F3`).
inline constexpr uint32_t p117_5_sr_restore_imask(uint32_t sr, uint32_t saved_imask) {
    const uint32_t shifted = (saved_imask & P117_5_SR_IMASK_NIBBLE) << P117_5_SR_IMASK_SHIFT;
    return (shifted | (sr & P117_5_SR_IMASK_CLEAR)) & P117_5_SR_VALID_MASK;
}

} // namespace thor::game
