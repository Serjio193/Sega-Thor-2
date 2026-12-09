#pragma once
/**
 * @file oth2_native_game_p144_dispatch.hpp
 * @brief Dispatch the audited P144 Master SH-2 entries.
 */
#include <cstdint>
#include "oth2_native_game_p145_dispatch.hpp"
#include "oth2_native_game_p144_1.hpp"
#include "oth2_native_game_p144_2.hpp"
#include "oth2_native_game_p144_3.hpp"
#include "oth2_native_game_p144_4.hpp"
#include "oth2_native_game_p144_5.hpp"
namespace thor::probe {
/// @brief Run an exact P144 native entry and report whether it matched.
/// @param c Master SH-2 execution context.
/// @param addr Guest PC presented by the active module.
/// @return True when a P144 body ran; otherwise leaves execution to fallback.
inline bool handle_p144_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600D7FCu: native_0600D7FC(c); return true;
        case 0x0600D91Eu: native_0600D91E(c); return true;
        case 0x0600DA5Cu: native_0600DA5C(c); return true;
        case 0x0600D65Cu: native_0600D65C(c); return true;
        case 0x0600DB7Eu: native_0600DB7E(c); return true;
        case 0x06012A56u: native_06012A56(c); return true;
        case 0x06012F70u: native_06012F70(c); return true;
        case 0x0606A464u: native_0606A464(c); return true;
        case 0x0606A6DAu: native_0606A6DA(c); return true;
        case 0x0606A93Cu: native_0606A93C(c); return true;
        case 0x0605AA5Cu: native_0605AA5C(c); return true;
        case 0x06032A32u: native_06032A32(c); return true;
        case 0x0602EEF0u: native_0602EEF0(c); return true;
        case 0x0600F8CCu: native_0600F8CC(c); return true;
        case 0x0605B732u: native_0605B732(c); return true;
        default: return handle_p145_game_func(c, addr);
    }
}
} // namespace thor::probe
