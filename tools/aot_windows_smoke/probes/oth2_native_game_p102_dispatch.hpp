#pragma once
/**
 * @file oth2_native_game_p102_dispatch.hpp
 * @brief Dispatch table for Batch P102 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p102_1.hpp"
#include "oth2_native_game_p102_2.hpp"
#include "oth2_native_game_p102_3.hpp"
#include "oth2_native_game_p102_4.hpp"
#include "oth2_native_game_p102_5.hpp"
#include "oth2_native_game_p103_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P102 native override for guest PC `addr`, returning true if handled.
inline bool handle_p102_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06062736u: native_06062736(c); return true;
        case 0x06048534u: native_06048534(c); return true;
        case 0x0604AEB2u: native_0604AEB2(c); return true;
        case 0x06043FDEu: native_06043FDE(c); return true;
        case 0x0603CD30u: native_0603CD30(c); return true;
        case 0x0604F282u: native_0604F282(c); return true;
        case 0x06048CD0u: native_06048CD0(c); return true;
        case 0x06062FFCu: native_06062FFC(c); return true;
        case 0x060639FEu: native_060639FE(c); return true;
        case 0x0606D764u: native_0606D764(c); return true;
        case 0x06054574u: native_06054574(c); return true;
        case 0x06058926u: native_06058926(c); return true;
        case 0x0603B904u: native_0603B904(c); return true;
        case 0x0604F0C6u: native_0604F0C6(c); return true;
        case 0x0606252Cu: native_0606252C(c); return true;
        default: return handle_p103_game_func(c, addr);
    }
}

} // namespace thor::probe
