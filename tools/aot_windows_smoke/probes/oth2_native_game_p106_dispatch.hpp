#pragma once
/**
 * @file oth2_native_game_p106_dispatch.hpp
 * @brief Dispatch table for Batch P106 braf jump-table functions (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p106_1.hpp"
#include "oth2_native_game_p106_2.hpp"
#include "oth2_native_game_p106_3.hpp"
#include "oth2_native_game_p106_4.hpp"
#include "oth2_native_game_p106_5.hpp"
#include "oth2_native_game_p107_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P106 native override for guest PC `addr`, returning true if handled.
inline bool handle_p106_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // 0x06029368 diverged on route9 (frame 3930) -> fallback
        // case 0x06029368u: native_06029368(c); return true;
        case 0x06048718u: native_06048718(c); return true;
        case 0x06031BE6u: native_06031BE6(c); return true;
        case 0x0603A5D0u: native_0603A5D0(c); return true;
        case 0x06047DC4u: native_06047DC4(c); return true;
        case 0x0602CE5Cu: native_0602CE5C(c); return true;
        case 0x0603BF68u: native_0603BF68(c); return true;
        case 0x06030838u: native_06030838(c); return true;
        case 0x0605DFBCu: native_0605DFBC(c); return true;
        case 0x060439F0u: native_060439F0(c); return true;
        default: return handle_p107_game_func(c, addr);
    }
}

} // namespace thor::probe
