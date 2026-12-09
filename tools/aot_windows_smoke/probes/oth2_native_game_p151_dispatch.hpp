#pragma once
/** @file oth2_native_game_p151_dispatch.hpp @brief Dispatch audited P151 SET07 SH-2 entries. */
#include <cstdint>
#include "oth2_native_game_p151_1.hpp"
#include "oth2_native_game_p151_2.hpp"
#include "oth2_native_game_p151_3.hpp"
#include "oth2_native_game_p151_4.hpp"
#include "oth2_native_game_p152_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an exact P151 address or retain the existing runtime fallback.
/// @param c Master SH-2 state for the currently loaded SET07 overlay.
/// @param addr Guest PC presented by the overlay call bridge.
/// @return True when one audited native body ran.
inline bool handle_p151_set07_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060D8F5Au: native_060D8F5A(c); return true;
        case 0x060E0D14u: native_060E0D14(c); return true;
        case 0x060E0D3Cu: native_060E0D3C(c); return true;
        case 0x060E0D44u: native_060E0D44(c); return true;
        case 0x060E0F58u: native_060E0F58(c); return true;
        case 0x060E0F6Cu: native_060E0F6C(c); return true;
        case 0x060E177Au: native_060E177A(c); return true;
        case 0x060E1B78u: native_060E1B78(c); return true;
        case 0x060E1DBCu: native_060E1DBC(c); return true;
        case 0x060E1E08u: native_060E1E08(c); return true;
        case 0x060E26B4u: native_060E26B4(c); return true;
        case 0x060E2D14u: native_060E2D14(c); return true;
        default: return handle_p152_set07_func(c, addr);
    }
}
} // namespace thor::probe
