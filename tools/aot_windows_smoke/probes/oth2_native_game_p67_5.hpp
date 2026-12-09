#pragma once
/**
 * @file oth2_native_game_p67_5.hpp
 * @brief Direct-call native overrides for P67 Packet-5 game functions (1 wired, 11 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x06063792`.
 * Excluded (unbalanced prologue/epilogue or unpushed callee-saved `r8..r14`):
 * `0x06050A16`, `0x060120A2`, `0x0604542E`, `0x0603294E`, `0x060443CA`,
 * `0x0605A4F2`, `0x06033AAE`, `0x0604FBEE`, `0x0602DACE`, `0x06047682`, `0x0606AFCE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p67_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06063792` (set object flags/fields and callback ptr `0x06063DF8`).
inline void p67_5_f_06063792(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    st8(obj + thor::game::P67_5_OFF_OBJ_BYTE6, static_cast<uint8_t>(c.r[0]));
    const uint8_t flags = ld8(obj + thor::game::P67_5_OFF_OBJ_BYTE7);
    st8(obj + thor::game::P67_5_OFF_OBJ_BYTE7, thor::game::p67_5_set_flags_19(flags));
    st32(obj + thor::game::P67_5_OFF_OBJ_LONG8, c.r[3]);
    st16(other + thor::game::P67_5_OFF_OTHER_WORDC, thor::game::P67_5_STATE_VAL_13);
    c.r[3] = thor::game::P67_5_PTR_06063DF8;
    c.r[0] = thor::game::P67_5_OFF_OBJ_LONGB0;
    st32(obj + thor::game::P67_5_OFF_OBJ_LONGB0, thor::game::P67_5_PTR_06063DF8);
}

/// @brief Dispatch P67 Packet-5 native overrides (`1` wired function).
inline bool handle_p67_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06063792u: p67_5_f_06063792(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
