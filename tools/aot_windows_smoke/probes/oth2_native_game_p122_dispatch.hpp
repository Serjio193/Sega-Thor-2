#pragma once
/**
 * @file oth2_native_game_p122_dispatch.hpp
 * @brief Dispatch table for Batch P122 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p122_1.hpp"
#include "oth2_native_game_p122_2.hpp"
#include "oth2_native_game_p122_3.hpp"
#include "oth2_native_game_p122_4.hpp"
#include "oth2_native_game_p122_5.hpp"
#include "oth2_native_game_p123_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P122 native override for guest PC `addr`, returning true if handled.
inline bool handle_p122_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06063294u: native_06063294(c); return true;
        case 0x0607DA62u: native_0607DA62(c); return true;
        case 0x06080DB4u: native_06080DB4(c); return true;
        case 0x0600A26Eu: native_0600A26E(c); return true;
        case 0x0605AC70u: native_0605AC70(c); return true;
        case 0x06079CECu: native_06079CEC(c); return true;
        case 0x0607A70Au: native_0607A70A(c); return true;
        case 0x0607D9E0u: native_0607D9E0(c); return true;
        case 0x0607DBD4u: native_0607DBD4(c); return true;
        case 0x0607F824u: native_0607F824(c); return true;
        case 0x0602D990u: native_0602D990(c); return true;
        case 0x06078268u: native_06078268(c); return true;
        case 0x0607A65Cu: native_0607A65C(c); return true;
        case 0x0607E80Eu: native_0607E80E(c); return true;
        case 0x0600A1ECu: native_0600A1EC(c); return true;
        default: return handle_p123_game_func(c, addr);
    }
}

} // namespace thor::probe
