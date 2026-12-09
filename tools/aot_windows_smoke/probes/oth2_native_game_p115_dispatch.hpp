#pragma once
/**
 * @file oth2_native_game_p115_dispatch.hpp
 * @brief Dispatch table for Batch P115 leaf functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p115_1.hpp"
#include "oth2_native_game_p115_2.hpp"
#include "oth2_native_game_p116_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P115 native override for guest PC `addr`, returning true if handled.
inline bool handle_p115_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060258FAu: native_060258FA(c); return true;
        case 0x060494E2u: native_060494E2(c); return true;
        case 0x06064BEAu: native_06064BEA(c); return true;
        case 0x060656C6u: native_060656C6(c); return true;
        default: return handle_p116_game_func(c, addr);
    }
}

} // namespace thor::probe
