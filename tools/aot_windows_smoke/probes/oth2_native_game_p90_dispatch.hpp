#pragma once
/**
 * @file oth2_native_game_p90_dispatch.hpp
 * @brief Dispatch header for Batch P90 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p90_1.hpp"
#include "oth2_native_game_p90_2.hpp"
#include "oth2_native_game_p90_3.hpp"
#include "oth2_native_game_p90_4.hpp"
#include "oth2_native_game_p90_5.hpp"
#include "oth2_native_game_p91_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P90 native overrides across all 5 packets (15 funcs).
inline bool handle_p90_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602A44Eu: native_0602A44E(c); return true;
        case 0x060388D2u: native_060388D2(c); return true;
        case 0x06048EECu: native_06048EEC(c); return true;
        case 0x0604F47Au: native_0604F47A(c); return true;
        case 0x06041FC4u: native_06041FC4(c); return true;
        case 0x0606429Au: native_0606429A(c); return true;
        case 0x06058804u: native_06058804(c); return true;
        case 0x06069E3Cu: native_06069E3C(c); return true;
        case 0x060665E0u: native_060665E0(c); return true;
        case 0x060697D8u: native_060697D8(c); return true;
        case 0x06032966u: native_06032966(c); return true;
        case 0x0606B2F0u: native_0606B2F0(c); return true;
        case 0x0603DAEAu: native_0603DAEA(c); return true;
        case 0x06031FEAu: native_06031FEA(c); return true;
        default: return handle_p91_game_func(c, addr);
    }
}

} // namespace thor::probe
