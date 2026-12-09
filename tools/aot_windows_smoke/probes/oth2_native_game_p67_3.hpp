#pragma once
/**
 * @file oth2_native_game_p67_3.hpp
 * @brief Direct-call native overrides for P67 Packet-3 game functions (1 wired, 11 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0603B41A`.
 * Excluded (unbalanced prologue/epilogue and/or unpushed callee-saved `r8..r14` reads):
 * `0x0600A252`, `0x0600F99E`, `0x0603BDE2`, `0x0603E09A`, `0x0603FDF2`,
 * `0x06042A06`, `0x0604FA96`, `0x060596A6`, `0x0605AB82`, `0x06061956`,
 * `0x06066556`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p67_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603B41A` (store `r0` to `@(14,r5)`, add `u8(@(97,r4))<<2`, store to `@(r1+r4)`).
inline void p67_3_f_0603B41A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = c.r[5];
    const uint32_t dst = c.r[1] + obj;
    c.r[1] = dst;
    st16(sub + thor::game::P67_3_OFF_SUB_WORD0E, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = ld8(obj + thor::game::P67_3_OFF_OBJ_BYTE61);
    const int16_t base_val = static_cast<int16_t>(ld16(sub + thor::game::P67_3_OFF_SUB_WORD0E));
    const uint32_t param_scaled = static_cast<uint32_t>(param) << 2;
    const int32_t result = thor::game::p67_3_add_param_scaled4(base_val, param);
    c.r[3] = param_scaled;
    c.r[0] = static_cast<uint32_t>(result);
    st16(dst, static_cast<uint16_t>(result));
}

/// @brief Dispatch P67 Packet-3 native overrides (`1` wired function).
inline bool handle_p67_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603B41Au: p67_3_f_0603B41A(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
