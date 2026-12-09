#pragma once
/** @file oth2_native_game_p158_set05_dispatch.hpp @brief Generation-qualified dispatch for SET05 (CRC 0x971E4D00u). */
#include "oth2_native_game_p158_set05_1.hpp"

namespace thor::probe {

/// @brief Dispatch audited SET05 (CRC 0x971E4D00u) entries.
inline bool handle_p158_set05_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060F8040u: native_set05_060F8040(c); return true;
        case 0x060F8044u: native_set05_060F8044(c); return true;
        case 0x060F8094u: native_set05_060F8094(c); return true;
        case 0x060F80E4u: native_set05_060F80E4(c); return true;
        case 0x060F81ECu: native_set05_060F81EC(c); return true;
        case 0x060F83B4u: native_set05_060F83B4(c); return true;
        case 0x060F840Au: native_set05_060F840A(c); return true;
        case 0x060F854Cu: native_set05_060F854C(c); return true;
        case 0x060F867Eu: native_set05_060F867E(c); return true;
        case 0x060F8ACCu: native_set05_060F8ACC(c); return true;
        case 0x060F8AD0u: native_set05_060F8AD0(c); return true;
        case 0x060F8AD4u: native_set05_060F8AD4(c); return true;
        case 0x060F8AD8u: native_set05_060F8AD8(c); return true;
        case 0x060F8ADCu: native_set05_060F8ADC(c); return true;
        case 0x060F8AE0u: native_set05_060F8AE0(c); return true;
        case 0x060F8AE4u: native_set05_060F8AE4(c); return true;
        case 0x060F8BF8u: native_set05_060F8BF8(c); return true;
        case 0x060F8D20u: native_set05_060F8D20(c); return true;
        case 0x060F8E98u: native_set05_060F8E98(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
