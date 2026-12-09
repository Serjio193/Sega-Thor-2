#pragma once
/** @file oth2_native_game_p158_set00_dispatch.hpp @brief Generation-qualified dispatch for SET00 (CRC 0x4C643273u). */
#include "oth2_native_game_p158_set00_1.hpp"

namespace thor::probe {

/// @brief Dispatch audited SET00 (CRC 0x4C643273u) entries.
inline bool handle_p158_set00_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060F8040u: native_set00_060F8040(c); return true;
        case 0x060F8044u: native_set00_060F8044(c); return true;
        case 0x060F8094u: native_set00_060F8094(c); return true;
        case 0x060F80E4u: native_set00_060F80E4(c); return true;
        case 0x060F81ECu: native_set00_060F81EC(c); return true;
        case 0x060F82B4u: native_set00_060F82B4(c); return true;
        case 0x060F84E8u: native_set00_060F84E8(c); return true;
        case 0x060F869Au: native_set00_060F869A(c); return true;
        case 0x060F8A64u: native_set00_060F8A64(c); return true;
        case 0x060F8F14u: native_set00_060F8F14(c); return true;
        case 0x060F90F8u: native_set00_060F90F8(c); return true;
        case 0x060F91ACu: native_set00_060F91AC(c); return true;
        case 0x060F94CEu: native_set00_060F94CE(c); return true;
        case 0x060F99D4u: native_set00_060F99D4(c); return true;
        case 0x060F9B26u: native_set00_060F9B26(c); return true;
        case 0x060F9DDAu: native_set00_060F9DDA(c); return true;
        case 0x060FA1D0u: native_set00_060FA1D0(c); return true;
        case 0x060FA3FCu: native_set00_060FA3FC(c); return true;
        case 0x060FA5A2u: native_set00_060FA5A2(c); return true;
        case 0x060FAB08u: native_set00_060FAB08(c); return true;
        case 0x060FAB74u: native_set00_060FAB74(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
