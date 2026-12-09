#pragma once
/**
 * @file oth2_native_game_p85_dispatch.hpp
 * @brief Dispatch header for Batch P85 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p85_1.hpp"
#include "oth2_native_game_p85_2.hpp"
#include "oth2_native_game_p85_3.hpp"
#include "oth2_native_game_p85_4.hpp"
#include "oth2_native_game_p85_5.hpp"
#include "oth2_native_game_p86_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P85 native overrides across all 5 packets (15 funcs).
inline bool handle_p85_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060604FCu: native_060604FC(c); return true;
        case 0x06012884u: native_06012884(c); return true;
        case 0x0603A15Cu: native_0603A15C(c); return true;
        case 0x06065DD4u: native_06065DD4(c); return true;
        case 0x0602B404u: native_0602B404(c); return true;
        case 0x06050374u: native_06050374(c); return true;
        case 0x06042306u: native_06042306(c); return true;
        case 0x06032F56u: native_06032F56(c); return true;
        case 0x06058F40u: native_06058F40(c); return true;
        case 0x06068D3Au: native_06068D3A(c); return true;
        case 0x06043870u: native_06043870(c); return true;
        case 0x06058FECu: native_06058FEC(c); return true;
        case 0x0606A4C8u: native_0606A4C8(c); return true;
        case 0x002EBE00u: native_002EBE00(c); return true;
        case 0x06059090u: native_06059090(c); return true;
        default: return handle_p86_game_func(c, addr);
    }
}

} // namespace thor::probe
