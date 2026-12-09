#pragma once
/**
 * @file oth2_native_game_p147_dispatch.hpp
 * @brief Dispatch the audited P147 Master SH-2 entries.
 */
#include <cstdint>
#include "oth2_native_game_p147_1.hpp"
#include "oth2_native_game_p147_2.hpp"
#include "oth2_native_game_p147_3.hpp"
#include "oth2_native_game_p147_4.hpp"
#include "oth2_native_game_p147_5.hpp"
#include "oth2_native_game_p149_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an exact P147 entry and report whether it matched.
/// @param c Master SH-2 execution context.
/// @param addr Guest PC presented by the active module.
/// @return True when a P147 body ran; otherwise leaves execution to fallback.
inline bool handle_p147_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E8C02u: native_002E8C02(c); return true;
        case 0x0600EE24u: native_0600EE24(c); return true;
        case 0x06010EC2u: native_06010EC2(c); return true;
        case 0x06013246u: native_06013246(c); return true;
        case 0x06014D08u: native_06014D08(c); return true;
        case 0x060203C0u: native_060203C0(c); return true;
        case 0x0602778Eu: native_0602778E(c); return true;
        case 0x0604A658u: native_0604A658(c); return true;
        case 0x06074390u: native_06074390(c); return true;
        case 0x06076114u: native_06076114(c); return true;
        case 0x060767BCu: native_060767BC(c); return true;
        case 0x0607E894u: native_0607E894(c); return true;
        default: return handle_p149_set07_func(c, addr);
    }
}
} // namespace thor::probe
