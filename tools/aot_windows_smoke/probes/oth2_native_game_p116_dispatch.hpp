#pragma once
/**
 * @file oth2_native_game_p116_dispatch.hpp
 * @brief Dispatch table for Batch P116 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p116_1.hpp"
#include "oth2_native_game_p116_2.hpp"
#include "oth2_native_game_p116_3.hpp"
#include "oth2_native_game_p116_4.hpp"
#include "oth2_native_game_p116_5.hpp"
#include "oth2_native_game_p117_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P116 native override for guest PC `addr`, returning true if handled.
inline bool handle_p116_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060818AAu: native_060818AA(c); return true;
        case 0x06048334u: native_06048334(c); return true;
        case 0x06081898u: native_06081898(c); return true;
        case 0x0607EBD8u: native_0607EBD8(c); return true;
        case 0x0607EEBEu: native_0607EEBE(c); return true;
        case 0x06080654u: native_06080654(c); return true;
        case 0x0603F6C0u: native_0603F6C0(c); return true;
        case 0x0607FA6Eu: native_0607FA6E(c); return true;
        case 0x06080D7Cu: native_06080D7C(c); return true;
        case 0x060814DEu: native_060814DE(c); return true;
        case 0x06035F96u: native_06035F96(c); return true;
        case 0x0601B820u: native_0601B820(c); return true;
        case 0x060790F0u: native_060790F0(c); return true;
        case 0x06049C2Eu: native_06049C2E(c); return true;
        case 0x0607D816u: native_0607D816(c); return true;
        default: return handle_p117_game_func(c, addr);
    }
}

} // namespace thor::probe
