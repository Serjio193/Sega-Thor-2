#pragma once
/**
 * @file p67_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P67 Packet-2 helpers (1 of 12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06053B22`.
 * Excluded (11 mid-function epilogue/tail fragments with unbalanced stack pops
 * or reads of unpushed callee-saved `r8..r14`):
 * `0x0603540A`, `0x06036E06`, `0x060538F6`, `0x06069C0E`, `0x0603C28E`,
 * `0x0604F462`, `0x060663EE`, `0x0603746E`, `0x0606A552`, `0x0604015E`,
 * `0x06051D22`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P67_2_FUNC_06053B22 = 0x06053B22u; ///< Decrement byte at `@(r0,r4)` and test zero.

/**
 * @brief Decrement `r2_in` by 1, extract low byte for `mov.b`, sign-extend 8->32 bits,
 *        and return `0` when the signed byte result is zero, otherwise `0xFFFFFFFF`.
 *
 * Matches `0x06053B22` (`add #-1,r2; mov.b r2,@(r0,r4); exts.b r2,r2; tst r2,r2`).
 *
 * @param r2_in   Input 32-bit `r2` value.
 * @param r2_out  Updated 32-bit `r2` after `exts.b(r2_in - 1)`.
 * @param byte_out Low 8 bits written to memory.
 * @return `0u` if `r2_out == 0u`, else `0xFFFFFFFFu`.
 */
constexpr uint32_t p67_2_dec_byte_step(
    uint32_t r2_in, uint32_t& r2_out, uint8_t& byte_out) noexcept {
    const uint32_t dec = r2_in - 1u;
    byte_out = static_cast<uint8_t>(dec & 0xFFu);
    r2_out = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(byte_out)));
    return (r2_out == 0u) ? 0u : 0xFFFFFFFFu;
}

} // namespace thor::game
