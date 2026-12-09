#pragma once
/**
 * @file oth2_native_game_p130_dispatch.hpp
 * @brief Dispatch P130 Master SH-2 entries from patched NTSC `0TH2.BIN` and `TH2.LOW`.
 *
 * Only exact reviewed guest entry points are handled. Every other PC remains on AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p130_1.hpp"
#include "oth2_native_game_p130_2.hpp"
#include "oth2_native_game_p130_3.hpp"
#include "oth2_native_game_p130_4.hpp"
#include "oth2_native_game_p130_5.hpp"
#include "oth2_native_game_p131_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one exact P130 entry; return false so the caller can use AOT fallback.
inline bool handle_p130_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060161CCu: native_060161CC(c); return true;
        case 0x06019AB0u: native_06019AB0(c); return true;
        case 0x06029D18u: native_06029D18(c); return true;
        case 0x060070F4u: native_060070F4(c); return true;
        case 0x0600548Cu: native_0600548C(c); return true;
        case 0x06036A44u: native_06036A44(c); return true;
        case 0x06012C00u: native_06012C00(c); return true;
        case 0x06073768u: native_06073768(c); return true;
        case 0x06036C34u: native_06036C34(c); return true;
        case 0x06073648u: native_06073648(c); return true;
        case 0x0601BA12u: native_0601BA12(c); return true;
        case 0x060627BEu: native_060627BE(c); return true;
        case 0x0600DF24u: native_0600DF24(c); return true;
        case 0x06036E1Cu: native_06036E1C(c); return true;
        case 0x0606ECBCu: native_0606ECBC(c); return true;
        default: return handle_p131_game_func(c, addr);
    }
}

} // namespace thor::probe
