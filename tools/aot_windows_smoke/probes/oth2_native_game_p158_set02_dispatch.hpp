#pragma once
/** @file oth2_native_game_p158_set02_dispatch.hpp @brief Generation-qualified dispatch for SET02 (CRC 0x2F1B0217u). */
#include "oth2_native_game_p158_set02_1.hpp"

namespace thor::probe {

/// @brief Dispatch audited SET02 (CRC 0x2F1B0217u) entries.
inline bool handle_p158_set02_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060F8040u: native_set02_060F8040(c); return true;
        case 0x060F8044u: native_set02_060F8044(c); return true;
        case 0x060F8094u: native_set02_060F8094(c); return true;
        case 0x060F80E4u: native_set02_060F80E4(c); return true;
        case 0x060F81ECu: native_set02_060F81EC(c); return true;
        case 0x060F832Au: native_set02_060F832A(c); return true;
        case 0x060F8576u: native_set02_060F8576(c); return true;
        case 0x060F8800u: native_set02_060F8800(c); return true;
        case 0x060F8AB4u: native_set02_060F8AB4(c); return true;
        case 0x060F8B72u: native_set02_060F8B72(c); return true;
        case 0x060F8EACu: native_set02_060F8EAC(c); return true;
        case 0x060F8EDCu: native_set02_060F8EDC(c); return true;
        case 0x060F919Au: native_set02_060F919A(c); return true;
        case 0x060F941Au: native_set02_060F941A(c); return true;
        case 0x060F9544u: native_set02_060F9544(c); return true;
        case 0x060F991Eu: native_set02_060F991E(c); return true;
        case 0x060F9EFAu: native_set02_060F9EFA(c); return true;
        case 0x060FA012u: native_set02_060FA012(c); return true;
        case 0x060FA546u: native_set02_060FA546(c); return true;
        case 0x060FA638u: native_set02_060FA638(c); return true;
        case 0x060FA854u: native_set02_060FA854(c); return true;
        case 0x060FABC0u: native_set02_060FABC0(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
