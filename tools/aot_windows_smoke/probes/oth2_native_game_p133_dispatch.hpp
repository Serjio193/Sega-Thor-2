#pragma once
/**
 * @file oth2_native_game_p133_dispatch.hpp
 * @brief Dispatch exact P133 Master SH-2 entries from patched NTSC 0TH2.BIN and TH2.LOW.
 * Unlisted guest PCs remain on the SaturnKit AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p133_1.hpp"
#include "oth2_native_game_p133_2.hpp"
#include "oth2_native_game_p133_3.hpp"
#include "oth2_native_game_p133_4.hpp"
#include "oth2_native_game_p133_5.hpp"
#include "oth2_native_game_p134_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one exact audited P133 guest entry and report whether it was handled.
inline bool handle_p133_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06059312u: native_06059312(c); return true;
        case 0x060700EEu: native_060700EE(c); return true;
        case 0x060189E2u: native_060189E2(c); return true;
        case 0x0607E6FEu: native_0607E6FE(c); return true;
        case 0x06023846u: native_06023846(c); return true;
        case 0x002E3F24u: native_002E3F24(c); return true;
        case 0x06011C98u: native_06011C98(c); return true;
        case 0x06020FF6u: native_06020FF6(c); return true;
        case 0x060788D4u: native_060788D4(c); return true;
        case 0x0607DD54u: native_0607DD54(c); return true;
        case 0x0607E234u: native_0607E234(c); return true;
        case 0x060701E6u: native_060701E6(c); return true;
        case 0x0607EC0Cu: native_0607EC0C(c); return true;
        case 0x0602D2ECu: native_0602D2EC(c); return true;
        case 0x06072E06u: native_06072E06(c); return true;
        default: return handle_p134_game_func(c, addr);
    }
}

} // namespace thor::probe
