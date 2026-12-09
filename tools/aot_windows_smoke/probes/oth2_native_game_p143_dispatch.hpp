#pragma once
/**
 * @file oth2_native_game_p143_dispatch.hpp
 * @brief Dispatch the audited P143 Master SH-2 entries.
 */
#include <cstdint>
#include "oth2_native_game_p144_dispatch.hpp"
#include "oth2_native_game_p143_1.hpp"
#include "oth2_native_game_p143_2.hpp"
#include "oth2_native_game_p143_3.hpp"
#include "oth2_native_game_p143_4.hpp"
#include "oth2_native_game_p143_5.hpp"
namespace thor::probe {
/// @brief Run an exact P143 native entry and report whether it matched.
/// @param c Master SH-2 execution context.
/// @param addr Guest PC presented by the active module.
/// @return True when a P143 body ran; otherwise leaves execution to fallback.
inline bool handle_p143_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E985Cu: native_002E985C(c); return true;
        case 0x06004B1Cu: native_06004B1C(c); return true;
        case 0x06004F56u: native_06004F56(c); return true;
        case 0x0600DD42u: native_0600DD42(c); return true;
        case 0x0600DE04u: native_0600DE04(c); return true;
        case 0x0601E3F0u: native_0601E3F0(c); return true;
        case 0x0601EA18u: native_0601EA18(c); return true;
        case 0x0602B330u: native_0602B330(c); return true;
        case 0x060349B8u: native_060349B8(c); return true;
        case 0x0604E84Cu: native_0604E84C(c); return true;
        case 0x06050FECu: native_06050FEC(c); return true;
        case 0x060511B0u: native_060511B0(c); return true;
        case 0x060677E0u: native_060677E0(c); return true;
        case 0x0606E1F4u: native_0606E1F4(c); return true;
        case 0x06075498u: native_06075498(c); return true;
        case 0x0607ED0Cu: native_0607ED0C(c); return true;
        default: return handle_p144_game_func(c, addr);
    }
}
} // namespace thor::probe
