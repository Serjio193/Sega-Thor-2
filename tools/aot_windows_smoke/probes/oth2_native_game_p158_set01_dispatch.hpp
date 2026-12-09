#pragma once
/** @file oth2_native_game_p158_set01_dispatch.hpp @brief Generation-qualified dispatch for SET01 (CRC 0xA947C054u). */
#include "oth2_native_game_p158_set01_1.hpp"

namespace thor::probe {

/// @brief Dispatch audited SET01 (CRC 0xA947C054u) entries.
inline bool handle_p158_set01_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060F8040u: native_set01_060F8040(c); return true;
        case 0x060F8044u: native_set01_060F8044(c); return true;
        case 0x060F8094u: native_set01_060F8094(c); return true;
        case 0x060F80E4u: native_set01_060F80E4(c); return true;
        case 0x060F81ECu: native_set01_060F81EC(c); return true;
        case 0x060F8506u: native_set01_060F8506(c); return true;
        case 0x060F89E0u: native_set01_060F89E0(c); return true;
        case 0x060F8B8Cu: native_set01_060F8B8C(c); return true;
        case 0x060F8DCAu: native_set01_060F8DCA(c); return true;
        case 0x060F8F60u: native_set01_060F8F60(c); return true;
        case 0x060F90E2u: native_set01_060F90E2(c); return true;
        case 0x060F94BAu: native_set01_060F94BA(c); return true;
        case 0x060F96C2u: native_set01_060F96C2(c); return true;
        case 0x060F98CCu: native_set01_060F98CC(c); return true;
        case 0x060F9B60u: native_set01_060F9B60(c); return true;
        case 0x060F9E02u: native_set01_060F9E02(c); return true;
        case 0x060FA124u: native_set01_060FA124(c); return true;
        case 0x060FA63Eu: native_set01_060FA63E(c); return true;
        case 0x060FABE8u: native_set01_060FABE8(c); return true;
        case 0x060FAD6Eu: native_set01_060FAD6E(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
