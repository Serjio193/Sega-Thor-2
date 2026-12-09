#pragma once
/** @file oth2_native_game_p153_dispatch.hpp @brief Dispatch audited P153 SET07 entries. */
#include <cstdint>
#include "oth2_native_game_p153_1.hpp"
#include "oth2_native_game_p153_2.hpp"
#include "oth2_native_game_p153_3.hpp"
#include "oth2_native_game_p153_4.hpp"
#include "oth2_native_game_p153_5.hpp"
#include "oth2_native_game_p154_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an exact P153 address or preserve the runtime fallback.
/// @param c Master SH-2 state for the loaded SET07 overlay.
/// @param addr Guest PC presented by the overlay call bridge.
/// @return True when one audited native body ran.
inline bool handle_p153_set07_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060E1810u: native_060E1810(c); return true;
        case 0x060E1814u: native_060E1814(c); return true;
        case 0x060E181Cu: native_060E181C(c); return true;
        case 0x060E1822u: native_060E1822(c); return true;
        case 0x060E1828u: native_060E1828(c); return true;
        case 0x060E17BAu: native_060E17BA(c); return true;
        case 0x060E17C6u: native_060E17C6(c); return true;
        case 0x060E2040u: native_060E2040(c); return true;
        case 0x060E204Eu: native_060E204E(c); return true;
        case 0x060E205Cu: native_060E205C(c); return true;
        case 0x060E2068u: native_060E2068(c); return true;
        case 0x060E2AD4u: native_060E2AD4(c); return true;
        case 0x060E1FFCu: native_060E1FFC(c); return true;
        case 0x060E2000u: native_060E2000(c); return true;
        case 0x060DEF12u: native_060DEF12(c); return true;
        default: return handle_p154_set07_func(c, addr);
    }
}
}
