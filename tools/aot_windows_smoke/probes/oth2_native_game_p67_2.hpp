#pragma once
/**
 * @file oth2_native_game_p67_2.hpp
 * @brief Direct-call native overrides for P67 Packet-2 game functions (1 of 12 wired).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06053B22`.
 * Excluded (unbalanced prologue/epilogue or unpushed callee-saved `r8..r14` reads):
 * `0x0603540A`, `0x06036E06`, `0x060538F6`, `0x06069C0E`, `0x0603C28E`,
 * `0x0604F462`, `0x060663EE`, `0x0603746E`, `0x0606A552`, `0x0604015E`,
 * `0x06051D22`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p67_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06053B22` (decrement byte at `@(r0,r4)`, return 0 if zero else -1).
inline void p67_2_f_06053B22(SH2Context& c) {
    const uint32_t ea = c.r[4] + c.r[0];
    uint32_t new_r2 = 0u;
    uint8_t byte_val = 0u;
    const uint32_t ret = thor::game::p67_2_dec_byte_step(c.r[2], new_r2, byte_val);
    st8(ea, byte_val);
    c.r[2] = new_r2;
    c.r[0] = ret;
}

/// @brief Dispatch P67 Packet-2 native overrides (`1` wired function).
inline bool handle_p67_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case thor::game::P67_2_FUNC_06053B22: p67_2_f_06053B22(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
