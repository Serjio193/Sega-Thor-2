#pragma once
/**
 * @file oth2_native_game_p150_dispatch.hpp
 * @brief Dispatch the audited SET07-only Master SH-2 entries in packet P150.
 */
#include <cstdint>
#include "oth2_native_game_p150_1.hpp"
#include "oth2_native_game_p150_2.hpp"
#include "oth2_native_game_p150_3.hpp"
#include "oth2_native_game_p150_4.hpp"
#include "oth2_native_game_p150_5.hpp"
#include "oth2_native_game_p151_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an exact P150 SET07 address or leave it to runtime fallback.
/// @param c Master SH-2 context for the loaded overlay.
/// @param addr Guest PC presented by the SaturnKit call bridge.
/// @return True when a registered P150 body ran.
inline bool handle_p150_set07_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060D9C36u: native_060D9C36(c); return true;
        case 0x060D9C42u: native_060D9C42(c); return true;
        case 0x060D9C4Cu: native_060D9C4C(c); return true;
        case 0x060D9C58u: native_060D9C58(c); return true;
        case 0x060D9C62u: native_060D9C62(c); return true;
        case 0x060D9C6Cu: native_060D9C6C(c); return true;
        case 0x060D9C76u: native_060D9C76(c); return true;
        case 0x060D9C7Eu: native_060D9C7E(c); return true;
        case 0x060D9C84u: native_060D9C84(c); return true;
        case 0x060D9C98u: native_060D9C98(c); return true;
        case 0x060D9CB8u: native_060D9CB8(c); return true;
        case 0x060D9CC8u: native_060D9CC8(c); return true;
        case 0x060D9CDEu: native_060D9CDE(c); return true;
        case 0x060D9CF0u: native_060D9CF0(c); return true;
        case 0x060E2A74u: native_060E2A74(c); return true;
        default: return handle_p151_set07_func(c, addr);
    }
}
} // namespace thor::probe
