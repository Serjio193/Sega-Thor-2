#pragma once
/**
 * @file oth2_native_game_p120_dispatch.hpp
 * @brief Dispatch table for Batch P120 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p120_1.hpp"
#include "oth2_native_game_p120_2.hpp"
#include "oth2_native_game_p120_3.hpp"
#include "oth2_native_game_p120_4.hpp"
#include "oth2_native_game_p120_5.hpp"
#include "oth2_native_game_p121_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P120 native override for guest PC `addr`, returning true if handled.
inline bool handle_p120_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06078690u: native_06078690(c); return true;
        case 0x06078B42u: native_06078B42(c); return true;
        case 0x06078F50u: native_06078F50(c); return true;
        case 0x0607F664u: native_0607F664(c); return true;
        case 0x0608145Eu: native_0608145E(c); return true;
        case 0x0607E518u: native_0607E518(c); return true;
        case 0x06059928u: native_06059928(c); return true;
        case 0x0606B0B4u: native_0606B0B4(c); return true;
        case 0x060789C6u: native_060789C6(c); return true;
        case 0x0607F74Cu: native_0607F74C(c); return true;
        case 0x0601B5C6u: native_0601B5C6(c); return true;
        case 0x06054094u: native_06054094(c); return true;
        case 0x06067FCCu: native_06067FCC(c); return true;
        case 0x06069EE6u: native_06069EE6(c); return true;
        case 0x06081684u: native_06081684(c); return true;
        default: return handle_p121_game_func(c, addr);
    }
}

} // namespace thor::probe
