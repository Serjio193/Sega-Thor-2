#pragma once
/**
 * @file oth2_native_game_p140_dispatch.hpp
 * @brief Dispatch the audited P140 Master SH-2 entries and preserve fallback.
 */
#include <cstdint>
#include "oth2_native_game_p141_dispatch.hpp"
#include "oth2_native_game_p140_1.hpp"
#include "oth2_native_game_p140_2.hpp"
#include "oth2_native_game_p140_3.hpp"
#include "oth2_native_game_p140_4.hpp"
#include "oth2_native_game_p140_5.hpp"
namespace thor::probe {
/// @brief Dispatch an exact P140 entry; leave all other guest PCs to SaturnKit AOT.
/// @param c Master SH-2 execution context.
/// @param addr Guest PC presented by the runtime.
/// @return True only when a P140 native body ran.
inline bool handle_p140_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060581A4u: native_060581A4(c); return true;
        case 0x06036066u: native_06036066(c); return true;
        case 0x0606145Cu: native_0606145C(c); return true;
        case 0x06036D0Cu: native_06036D0C(c); return true;
        case 0x060352C4u: native_060352C4(c); return true;
        case 0x06036B00u: native_06036B00(c); return true;
        case 0x0603ECCEu: native_0603ECCE(c); return true;
        case 0x0603EB7Cu: native_0603EB7C(c); return true;
        case 0x06037C6Eu: native_06037C6E(c); return true;
        case 0x060417ACu: native_060417AC(c); return true;
        case 0x06053E78u: native_06053E78(c); return true;
        case 0x0604D7C0u: native_0604D7C0(c); return true;
        case 0x06037DD0u: native_06037DD0(c); return true;
        case 0x06041904u: native_06041904(c); return true;
        case 0x0604D94Cu: native_0604D94C(c); return true;
        default: return handle_p141_game_func(c, addr);
    }
}
} // namespace thor::probe
