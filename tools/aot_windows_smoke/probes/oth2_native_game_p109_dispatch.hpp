#pragma once
/**
 * @file oth2_native_game_p109_dispatch.hpp
 * @brief Dispatch table for Batch P109 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p109_1.hpp"
#include "oth2_native_game_p109_2.hpp"
#include "oth2_native_game_p109_3.hpp"
#include "oth2_native_game_p109_4.hpp"
#include "oth2_native_game_p109_5.hpp"
#include "oth2_native_game_p110_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P109 native override for guest PC `addr`, returning true if handled.
inline bool handle_p109_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0605A7F6u: native_0605A7F6(c); return true;
        case 0x06023728u: native_06023728(c); return true;
        // 0x06034904 diverged on route11 -> fallback
        // case 0x06034904u: native_06034904(c); return true;
        // bisect route10: enable Packet 2
        case 0x06033E2Cu: native_06033E2C(c); return true;
        // 0x06034A70 diverged on route10 (frame 3910) -> fallback
        // case 0x06034A70u: native_06034A70(c); return true;
        case 0x06054E08u: native_06054E08(c); return true;
        case 0x0604ED92u: native_0604ED92(c); return true;
        case 0x0605873Au: native_0605873A(c); return true;
        // 0x060347A4 diverged on route11 -> fallback
        // case 0x060347A4u: native_060347A4(c); return true;
        case 0x06031878u: native_06031878(c); return true;
        case 0x06033BF2u: native_06033BF2(c); return true;
        case 0x0604EC7Cu: native_0604EC7C(c); return true;
        case 0x0602694Cu: native_0602694C(c); return true;
        case 0x0604EF94u: native_0604EF94(c); return true;
        case 0x06034F40u: native_06034F40(c); return true;
        default: return handle_p110_game_func(c, addr);
    }
}

} // namespace thor::probe
