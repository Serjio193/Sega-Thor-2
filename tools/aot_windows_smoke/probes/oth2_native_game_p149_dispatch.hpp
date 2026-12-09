#pragma once
/**
 * @file oth2_native_game_p149_dispatch.hpp
 * @brief Dispatch the audited SET07-only Master SH-2 entries in packet P149.
 */
#include <cstdint>
#include "oth2_native_game_p149_1.hpp"
#include "oth2_native_game_p149_2.hpp"
#include "oth2_native_game_p149_3.hpp"
#include "oth2_native_game_p149_4.hpp"
#include "oth2_native_game_p149_5.hpp"
#include "oth2_native_game_p150_dispatch.hpp"

namespace thor::probe {
/// @brief Execute one exact SET07 address, leaving unknown entries on fallback.
/// @param c Master SH-2 context for the loaded overlay.
/// @param addr Guest PC presented by the SaturnKit call bridge.
/// @return True when a registered P149 body ran.
inline bool handle_p149_set07_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060D9BACu: native_060D9BAC(c); return true;
        case 0x060D9BB0u: native_060D9BB0(c); return true;
        case 0x060D9BB8u: native_060D9BB8(c); return true;
        case 0x060D9BC2u: native_060D9BC2(c); return true;
        case 0x060D9BCCu: native_060D9BCC(c); return true;
        case 0x060D9BD8u: native_060D9BD8(c); return true;
        case 0x060D9BE2u: native_060D9BE2(c); return true;
        case 0x060D9BEEu: native_060D9BEE(c); return true;
        case 0x060D9BF8u: native_060D9BF8(c); return true;
        case 0x060D9C02u: native_060D9C02(c); return true;
        case 0x060D9C0Cu: native_060D9C0C(c); return true;
        case 0x060D9C14u: native_060D9C14(c); return true;
        case 0x060D9C1Au: native_060D9C1A(c); return true;
        case 0x060D9C22u: native_060D9C22(c); return true;
        case 0x060D9C2Cu: native_060D9C2C(c); return true;
        default: return handle_p150_set07_func(c, addr);
    }
}
} // namespace thor::probe
