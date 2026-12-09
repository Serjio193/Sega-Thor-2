#pragma once
/**
 * @file oth2_native_game_p139_dispatch.hpp
 * @brief Dispatch audited P139 Master SH-2 entries from 0TH2.BIN and TH2.LOW.
 * Unknown entries remain on the SaturnKit AOT fallback.
 */
#include <cstdint>
#include "oth2_native_game_p140_dispatch.hpp"
#include "oth2_native_game_p139_1.hpp"
#include "oth2_native_game_p139_1_0606d8f0.hpp"
#include "oth2_native_game_p139_1_002e4174.hpp"
#include "oth2_native_game_p139_2.hpp"
#include "oth2_native_game_p139_2_002e33a0.hpp"
#include "oth2_native_game_p139_2_002e4664.hpp"
#include "oth2_native_game_p139_3.hpp"
#include "oth2_native_game_p139_3_002e3b38.hpp"
#include "oth2_native_game_p139_3_002e49d4.hpp"
#include "oth2_native_game_p139_4.hpp"
#include "oth2_native_game_p139_4_06072a88.hpp"
#include "oth2_native_game_p139_4_0607d4b4.hpp"
#include "oth2_native_game_p139_5.hpp"
#include "oth2_native_game_p139_5_002e23be.hpp"
#include "oth2_native_game_p139_5_06059f1c.hpp"

namespace thor::probe {
/// @brief Handle an exact P139 entry and preserve fallback for every other PC.
/// @param c Master SH-2 state passed to the selected translated routine.
/// @param addr Exact guest entry address in the loaded module.
/// @return True when a P139 body ran; false leaves execution to SaturnKit AOT.
inline bool handle_p139_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060793E4u: native_060793E4(c); return true;
        case 0x0606D8F0u: native_0606D8F0(c); return true;
        case 0x002E4174u: native_002E4174(c); return true;
        case 0x060240BCu: native_060240BC(c); return true;
        case 0x002E33A0u: native_002E33A0(c); return true;
        case 0x002E4664u: native_002E4664(c); return true;
        case 0x002E430Eu: native_002E430E(c); return true;
        case 0x002E3B38u: native_002E3B38(c); return true;
        case 0x002E49D4u: native_002E49D4(c); return true;
        case 0x002E92C4u: native_002E92C4(c); return true;
        case 0x06072A88u: native_06072A88(c); return true;
        case 0x0607D4B4u: native_0607D4B4(c); return true;
        case 0x06061578u: native_06061578(c); return true;
        case 0x002E23BEu: native_002E23BE(c); return true;
        case 0x06059F1Cu: native_06059F1C(c); return true;
        default: return handle_p140_game_func(c, addr);
    }
}
} // namespace thor::probe
