#pragma once
/**
 * @file p67_0th2_4.hpp
 * @brief Portable C++20 record for Thor 2 P67 Packet-4 (0 wired, 12 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 *
 * All 12 candidate addresses in `p67_disasm_4.txt` are mid-function tail/epilogue
 * fragments with unbalanced stack prologue/epilogue (popping `pr` and/or `r8..r14`
 * without corresponding pushes), and 11 of 12 read unpushed callee-saved `r13`/`r14`:
 * - `0x0603BAB2`: pops `4 + pr + r11..r14`, reads unpushed `r14`.
 * - `0x060639E2`: pops `pr + r13..r14` (`bra 0x0606472E`), reads unpushed `r14`.
 * - `0x0604119E`: pops `pr + r12..r14`, reads unpushed `r14`.
 * - `0x06062FB2`: pops `20 + pr + r13..r14`, reads unpushed `r14`.
 * - `0x06010756`: pops `24 + pr + r10..r14`, reads unpushed `r14`.
 * - `0x06041A8E`: pops `4 + pr + r8 + r11..r14`, reads unpushed `r14`.
 * - `0x0605094A`: pushes 4, pops `8 + pr + r13..r14`, reads unpushed `r13`, `r14`.
 * - `0x0607877E`: pops `8 + macl + pr + r13..r14`, reads unpushed `r13`, `r14`.
 * - `0x06041E5A`: pops `pr` on all return paths without pushing `pr`.
 * - `0x0602845E`: pops `pr + r13..r14`, reads unpushed `r13`, `r14`.
 * - `0x06043692`: pops `4 + pr + r14`, reads unpushed `r14`.
 * - `0x06064542`: pops `16 + pr + r12..r14`, reads unpushed `r13`, `r14` and caller stack.
 */

#include <cstdint>

namespace thor::game {

/// @brief Number of candidate addresses wired in P67 Packet-4 (`0` of `12`).
inline constexpr uint32_t P67_4_WIRED_COUNT = 0u;

/// @brief Number of candidate addresses excluded in P67 Packet-4 (`12` of `12`).
inline constexpr uint32_t P67_4_EXCLUDED_COUNT = 12u;

} // namespace thor::game
