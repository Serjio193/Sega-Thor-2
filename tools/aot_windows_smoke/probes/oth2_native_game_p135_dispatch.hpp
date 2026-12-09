#pragma once
/**
 * @file oth2_native_game_p135_dispatch.hpp
 * @brief Dispatch the audited P135 Master SH-2 entries from patched NTSC modules.
 * Unlisted guest PCs continue through the SaturnKit AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p135_1.hpp"
#include "oth2_native_game_p135_2.hpp"
#include "oth2_native_game_p135_3.hpp"
#include "oth2_native_game_p135_4.hpp"
#include "oth2_native_game_p135_5.hpp"
#include "oth2_native_game_p136_dispatch.hpp"

namespace thor::probe {

/// @brief Handle one exact audited P135 guest entry, returning false for fallback.
inline bool handle_p135_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601B852u: native_0601B852(c); return true;
        case 0x06023F24u: native_06023F24(c); return true;
        case 0x06024604u: native_06024604(c); return true;
        case 0x0602BD24u: native_0602BD24(c); return true;
        case 0x0604FC08u: native_0604FC08(c); return true;
        case 0x06052EBAu: native_06052EBA(c); return true;
        case 0x0606DA44u: native_0606DA44(c); return true;
        case 0x0606E82Cu: native_0606E82C(c); return true;
        case 0x060787A4u: native_060787A4(c); return true;
        case 0x0607A1F8u: native_0607A1F8(c); return true;
        case 0x0607F8A8u: native_0607F8A8(c); return true;
        case 0x060819E0u: native_060819E0(c); return true;
        case 0x002E5F14u: native_002E5F14(c); return true;
        case 0x060341ECu: native_060341EC(c); return true;
        case 0x060332C8u: native_060332C8(c); return true;
        default: return handle_p136_game_func(c, addr);
    }
}

} // namespace thor::probe
