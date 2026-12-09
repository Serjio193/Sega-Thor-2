#pragma once
/**
 * @file oth2_native_game_p67_1.hpp
 * @brief Direct-call native overrides for P67 Packet-1 game functions (1 wired, 11 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0606629A`.
 * Excluded (unbalanced epilogue / unpushed callee-saved `r11..r14`):
 * `0x0601F716`, `0x06030BC2`, `0x06032BAE`, `0x06036C1A`, `0x06039466`,
 * `0x0604D21E`, `0x06050946`, `0x0605198E`, `0x060528FA`, `0x060528FE`,
 * `0x0606487E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p67_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606629A` (returns 1 iff `r1 == 0` and `*(int32_t*)(r4 + 0xBC) < 0`).
inline void p67_1_f_0606629A(SH2Context& c) {
    const int32_t field_bc = static_cast<int32_t>(ld32(c.r[4] + thor::game::P67_1_OFF_OBJ_FIELD_BC));
    c.r[0] = thor::game::p67_1_check_zero_and_neg(c.r[1], field_bc);
}

/// @brief Dispatch P67 Packet-1 native overrides (`1` wired function).
inline bool handle_p67_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606629Au: p67_1_f_0606629A(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
