#pragma once
/** @file oth2_native_game_p158_set03_dispatch.hpp @brief Generation-qualified dispatch for SET03 (CRC 0x775809AAu). */
#include "oth2_native_game_p158_set03_1.hpp"

namespace thor::probe {

/// @brief Dispatch audited SET03 (CRC 0x775809AAu) entries.
inline bool handle_p158_set03_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060F8040u: native_set03_060F8040(c); return true;
        case 0x060F8044u: native_set03_060F8044(c); return true;
        case 0x060F8094u: native_set03_060F8094(c); return true;
        case 0x060F80DAu: native_set03_060F80DA(c); return true;
        case 0x060F8140u: native_set03_060F8140(c); return true;
        case 0x060F8214u: native_set03_060F8214(c); return true;
        case 0x060F83A0u: native_set03_060F83A0(c); return true;
        case 0x060F87E0u: native_set03_060F87E0(c); return true;
        case 0x060F8964u: native_set03_060F8964(c); return true;
        case 0x060F89BCu: native_set03_060F89BC(c); return true;
        case 0x060F8C86u: native_set03_060F8C86(c); return true;
        case 0x060F8D1Cu: native_set03_060F8D1C(c); return true;
        case 0x060F8E8Au: native_set03_060F8E8A(c); return true;
        case 0x060F9178u: native_set03_060F9178(c); return true;
        case 0x060F9196u: native_set03_060F9196(c); return true;
        case 0x060F961Eu: native_set03_060F961E(c); return true;
        case 0x060F981Au: native_set03_060F981A(c); return true;
        case 0x060F9A58u: native_set03_060F9A58(c); return true;
        case 0x060F9CFAu: native_set03_060F9CFA(c); return true;
        case 0x060F9FFAu: native_set03_060F9FFA(c); return true;
        case 0x060FA280u: native_set03_060FA280(c); return true;
        case 0x060FA32Eu: native_set03_060FA32E(c); return true;
        case 0x060FA45Eu: native_set03_060FA45E(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
