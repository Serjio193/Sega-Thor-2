#pragma once
/**
 * @file oth2_native_game_p114_dispatch.hpp
 * @brief Dispatch table for Batch P114 leaf functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p114_1.hpp"
#include "oth2_native_game_p114_2.hpp"
#include "oth2_native_game_p114_3.hpp"
#include "oth2_native_game_p114_4.hpp"
#include "oth2_native_game_p114_5.hpp"
#include "oth2_native_game_p115_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P114 native override for guest PC `addr`, returning true if handled.
inline bool handle_p114_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060670C6u: native_060670C6(c); return true;
        case 0x0606A026u: native_0606A026(c); return true;
        case 0x060725FAu: native_060725FA(c); return true;
        case 0x06068326u: native_06068326(c); return true;
        case 0x060492DAu: native_060492DA(c); return true;
        case 0x0606AA1Au: native_0606AA1A(c); return true;
        // Excluded (diverged on route9; kept on fallback):
        // case 0x0600FF90u: native_0600FF90(c); return true;
        case 0x060302BEu: native_060302BE(c); return true;
        case 0x060675EEu: native_060675EE(c); return true;
        case 0x0604B566u: native_0604B566(c); return true;
        case 0x0604B676u: native_0604B676(c); return true;
        case 0x0605F98Eu: native_0605F98E(c); return true;
        case 0x06072ED6u: native_06072ED6(c); return true;
        case 0x06028AA6u: native_06028AA6(c); return true;
        case 0x0604965Au: native_0604965A(c); return true;
        default: return handle_p115_game_func(c, addr);
    }
}

} // namespace thor::probe
