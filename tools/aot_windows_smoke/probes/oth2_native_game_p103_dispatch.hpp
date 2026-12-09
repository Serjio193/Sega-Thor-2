#pragma once
/**
 * @file oth2_native_game_p103_dispatch.hpp
 * @brief Dispatch table for Batch P103 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p103_1.hpp"
#include "oth2_native_game_p103_2.hpp"
#include "oth2_native_game_p103_3.hpp"
#include "oth2_native_game_p103_4.hpp"
#include "oth2_native_game_p103_5.hpp"
#include "oth2_native_game_p104_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P103 native override for guest PC `addr`, returning true if handled.
inline bool handle_p103_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06067AD6u: native_06067AD6(c); return true;
        case 0x0604387Au: native_0604387A(c); return true;
        case 0x0603281Eu: native_0603281E(c); return true;
        case 0x0603D676u: native_0603D676(c); return true;
        case 0x06050A82u: native_06050A82(c); return true;
        case 0x060287E0u: native_060287E0(c); return true;
        case 0x060400DAu: native_060400DA(c); return true;
        case 0x0602C730u: native_0602C730(c); return true;
        case 0x0604FC0Eu: native_0604FC0E(c); return true;
        case 0x0603B702u: native_0603B702(c); return true;
        case 0x0607C9F4u: native_0607C9F4(c); return true;
        case 0x0607C880u: native_0607C880(c); return true;
        case 0x06038CDEu: native_06038CDE(c); return true;
        case 0x0604F0CEu: native_0604F0CE(c); return true;
        case 0x0606D118u: native_0606D118(c); return true;
        default: return handle_p104_game_func(c, addr);
    }
}

} // namespace thor::probe
