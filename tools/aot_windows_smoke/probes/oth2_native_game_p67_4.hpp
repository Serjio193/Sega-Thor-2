#pragma once
/**
 * @file oth2_native_game_p67_4.hpp
 * @brief Direct-call native overrides for P67 Packet-4 game functions (0 wired, 12 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 *
 * Excluded mid-function / unbalanced-frame addresses (all 12 in `p67_disasm_4.txt`):
 * - `0x0603BAB2`: unbalanced epilogue (`+4, pr, r11..r14`), reads unpushed `r14`.
 * - `0x060639E2`: unbalanced epilogue (`pr, r13..r14`, tail `bra 0x0606472E`), reads unpushed `r14`.
 * - `0x0604119E`: unbalanced epilogue (`pr, r12..r14`), reads unpushed `r14`.
 * - `0x06062FB2`: unbalanced epilogue (`+20, pr, r13..r14`), reads unpushed `r14`.
 * - `0x06010756`: unbalanced epilogue (`+24, pr, r10..r14`), reads unpushed `r14`.
 * - `0x06041A8E`: unbalanced epilogue (`+4, pr, r8, r11..r14`), reads unpushed `r14`.
 * - `0x0605094A`: unbalanced epilogue (`-4, +8, pr, r13..r14`), reads unpushed `r13`, `r14`.
 * - `0x0607877E`: unbalanced epilogue (`+8, macl, pr, r13..r14`), reads unpushed `r13`, `r14`.
 * - `0x06041E5A`: unbalanced epilogue (`pr` popped on all exit paths without push).
 * - `0x0602845E`: unbalanced epilogue (`pr, r13..r14`), reads unpushed `r13`, `r14`.
 * - `0x06043692`: unbalanced epilogue (`+4, pr, r14`), reads unpushed `r14`.
 * - `0x06064542`: unbalanced epilogue (`+16, pr, r12..r14`), reads unpushed `r13`, `r14`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p67_0th2_4.hpp"

namespace thor::probe {

/// @brief Dispatch P67 Packet-4 native overrides (`0` wired, `12` excluded to fallback).
inline bool handle_p67_4_game_func(SH2Context& c, uint32_t addr) {
    (void)c;
    (void)addr;
    return false;
}

} // namespace thor::probe
