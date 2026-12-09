#pragma once
/**
 * @file oth2_native_game_p100_dispatch.hpp
 * @brief Dispatch table for Batch P100 indirect-tail functions (9 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p100_1.hpp"
#include "oth2_native_game_p100_2.hpp"
#include "oth2_native_game_p100_3.hpp"
#include "oth2_native_game_p100_4.hpp"
#include "oth2_native_game_p100_5.hpp"
#include "oth2_native_game_p101_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P100 native override for guest PC `addr`, returning true if handled.
inline bool handle_p100_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06021E40u: native_06021E40(c); return true;
        case 0x06027FE4u: native_06027FE4(c); return true;
        case 0x06023934u: native_06023934(c); return true;
        case 0x0602C08Eu: native_0602C08E(c); return true;
        case 0x060215CCu: native_060215CC(c); return true;
        case 0x0603E0D4u: native_0603E0D4(c); return true;
        case 0x06035D1Cu: native_06035D1C(c); return true;
        case 0x060262E8u: native_060262E8(c); return true;
        case 0x0604E176u: native_0604E176(c); return true;
        default: return handle_p101_game_func(c, addr);
    }
}

} // namespace thor::probe
