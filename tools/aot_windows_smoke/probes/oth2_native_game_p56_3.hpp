#pragma once
/**
 * @file oth2_native_game_p56_3.hpp
 * @brief Direct-call native overrides for P56 Packet-3 game functions.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Implements 6 complete functions: `0x06024F58`, `0x0602DAEA`, `0x0604FD66`,
 * `0x0602C98A`, `0x0602C644`, `0x0605863E`.
 * Leaves 6 truncated packet functions on SaturnKit AOT fallback.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p56_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06024F58`.
inline void p56_3_f_06024F58(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    const int16_t state = static_cast<int16_t>(ld16(obj + thor::game::P56_3_OFF_OBJ_WORD4C));
    if (state == 14) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_3_FUNC_06024F96);
        return;
    }
    if (state == 19) {
        c.r[4] = obj;
        native_jsr(c, 0x06024F82u, thor::game::P56_3_FUNC_06018460);
        c.r[4] = obj;
        native_jsr(c, 0x06024F88u, thor::game::P56_3_FUNC_06023F24);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_3_FUNC_06024546);
    }
}

/// @brief Native override for `0x0602DAEA`.
inline void p56_3_f_0602DAEA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602DAF2u, thor::game::P56_3_FUNC_0602DA16);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602DAFAu, thor::game::P56_3_FUNC_0602D426);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602DB02u, thor::game::P56_3_FUNC_0602D1A4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602DB0Au, thor::game::P56_3_FUNC_0602D724);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602DB12u, thor::game::P56_3_FUNC_0602D2EC);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_3_FUNC_0602D990);
    }
}

/// @brief Native override for `0x0604FD66`.
inline void p56_3_f_0604FD66(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0604FD76u, thor::game::P56_3_FUNC_06009F44);
    const uint8_t param = ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE61);
    const auto choice = thor::game::p56_3_choose_state_0604FD66(c.r[0], param);
    c.r[6] = thor::game::P56_3_TBL_06085E34;
    c.r[5] = choice.state;
    c.r[4] = obj;
    native_jsr(c, 0x0604FD9Cu, thor::game::P56_3_FUNC_0601BF98);
    c.r[0] = choice.ret;
}

/// @brief Native override for `0x0602C98A`.
inline void p56_3_f_0602C98A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602C994u, thor::game::P56_3_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602C99Eu, thor::game::P56_3_FUNC_0602B6FE);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602C9A6u, thor::game::P56_3_FUNC_0602BB40);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602C9AEu, thor::game::P56_3_FUNC_0602BD24);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P56_3_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P56_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_3_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0602C644`.
inline void p56_3_f_0602C644(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602C64Cu, thor::game::P56_3_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_3_OFF_OBJ_WORD52)) == 0) {
        const int16_t timer = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P56_3_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P56_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer == 0) {
            st16(obj + thor::game::P56_3_OFF_OBJ_WORD50, 1u);
        }
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0602C676u, thor::game::P56_3_FUNC_0600E380);
    if ((ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_3_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0605863E`.
inline void p56_3_f_0605863E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x06058654u, thor::game::P56_3_FUNC_0600B1E6);
        st8(obj + thor::game::P56_3_OFF_OBJ_BYTE7, ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE7) & 0xEEu);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06058660u, thor::game::P56_3_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE7) & 8u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x0605866Eu, thor::game::P56_3_FUNC_06058ACA);
    }
    c.r[4] = obj;
    native_jsr(c, 0x06058672u, thor::game::P56_3_FUNC_0605858A);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_3_FUNC_06058C84);
    }
}

/// @brief Dispatch P56 Packet-3 native overrides (`6` complete functions).
inline bool handle_p56_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06024F58u: p56_3_f_06024F58(c); return true;
        case 0x0602C644u: p56_3_f_0602C644(c); return true;
        case 0x0602C98Au: p56_3_f_0602C98A(c); return true;
        case 0x0602DAEAu: p56_3_f_0602DAEA(c); return true;
        case 0x0604FD66u: p56_3_f_0604FD66(c); return true;
        case 0x0605863Eu: p56_3_f_0605863E(c); return true;
        // Truncated in p56_disasm_3.txt (kept on SaturnKit AOT fallback):
        // 0x060677E0, 0x0602B330, 0x06073550, 0x0601E3F0, 0x0601EA18, 0x0602EEF0.
        default: return false;
    }
}

} // namespace thor::probe
