#pragma once
/**
 * @file oth2_native_game_p141_dispatch.hpp
 * @brief Dispatch the audited P141 Master SH-2 entries.
 */
#include <cstdint>
#include "oth2_native_game_p142_dispatch.hpp"
#include "oth2_native_game_p141_1.hpp"
#include "oth2_native_game_p141_2.hpp"
#include "oth2_native_game_p141_3.hpp"
#include "oth2_native_game_p141_4.hpp"
#include "oth2_native_game_p141_5.hpp"
namespace thor::probe {
/// @brief Run an exact P141 native body and leave unknown entries to the next fallback.
/// @param c Master SH-2 execution context.
/// @param addr Exact guest PC from the active module.
/// @return True when a P141 entry ran.
inline bool handle_p141_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E227Cu: native_002E227C(c); return true;
        case 0x002E20F8u: native_002E20F8(c); return true;
        case 0x060051F6u: native_060051F6(c); return true;
        case 0x060078F4u: native_060078F4(c); return true;
        case 0x06004760u: native_06004760(c); return true;
        case 0x060059DEu: native_060059DE(c); return true;
        case 0x002E4D34u: native_002E4D34(c); return true;
        case 0x0601D210u: native_0601D210(c); return true;
        case 0x002EA440u: native_002EA440(c); return true;
        case 0x0601C17Eu: native_0601C17E(c); return true;
        case 0x002E2854u: native_002E2854(c); return true;
        case 0x002E85D0u: native_002E85D0(c); return true;
        case 0x002E7AB8u: native_002E7AB8(c); return true;
        case 0x0605BBEEu: native_0605BBEE(c); return true;
        case 0x0607078Au: native_0607078A(c); return true;
        default: return handle_p142_game_func(c, addr);
    }
}
} // namespace thor::probe
