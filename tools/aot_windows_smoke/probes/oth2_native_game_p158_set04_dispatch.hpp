#pragma once
/** @file oth2_native_game_p158_set04_dispatch.hpp @brief Generation-qualified dispatch for SET04 (CRC 0xFF8212EFu). */
#include "oth2_native_game_p158_set04_1.hpp"

namespace thor::probe {

/// @brief Dispatch audited SET04 (CRC 0xFF8212EFu) entries.
inline bool handle_p158_set04_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060F8040u: native_set04_060F8040(c); return true;
        case 0x060F8044u: native_set04_060F8044(c); return true;
        case 0x060F8094u: native_set04_060F8094(c); return true;
        case 0x060F80DAu: native_set04_060F80DA(c); return true;
        case 0x060F8140u: native_set04_060F8140(c); return true;
        case 0x060F8214u: native_set04_060F8214(c); return true;
        case 0x060F8332u: native_set04_060F8332(c); return true;
        case 0x060F8462u: native_set04_060F8462(c); return true;
        case 0x060F865Eu: native_set04_060F865E(c); return true;
        case 0x060F89B8u: native_set04_060F89B8(c); return true;
        case 0x060F8C32u: native_set04_060F8C32(c); return true;
        case 0x060F8F82u: native_set04_060F8F82(c); return true;
        case 0x060F90BCu: native_set04_060F90BC(c); return true;
        case 0x060F9838u: native_set04_060F9838(c); return true;
        case 0x060F9956u: native_set04_060F9956(c); return true;
        case 0x060F9A96u: native_set04_060F9A96(c); return true;
        case 0x060F9B8Au: native_set04_060F9B8A(c); return true;
        case 0x060F9CEEu: native_set04_060F9CEE(c); return true;
        case 0x060F9DC2u: native_set04_060F9DC2(c); return true;
        case 0x060FA11Eu: native_set04_060FA11E(c); return true;
        case 0x060FA234u: native_set04_060FA234(c); return true;
        case 0x060FA244u: native_set04_060FA244(c); return true;
        case 0x060FA25Cu: native_set04_060FA25C(c); return true;
        case 0x060FA296u: native_set04_060FA296(c); return true;
        case 0x060FA386u: native_set04_060FA386(c); return true;
        case 0x060FA3A2u: native_set04_060FA3A2(c); return true;
        case 0x060FA3BEu: native_set04_060FA3BE(c); return true;
        case 0x060FA3CAu: native_set04_060FA3CA(c); return true;
        case 0x060FA464u: native_set04_060FA464(c); return true;
        case 0x060FA510u: native_set04_060FA510(c); return true;
        case 0x060FA560u: native_set04_060FA560(c); return true;
        case 0x060FAD98u: native_set04_060FAD98(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
