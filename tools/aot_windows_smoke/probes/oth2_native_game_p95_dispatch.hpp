#pragma once
/**
 * @file oth2_native_game_p95_dispatch.hpp
 * @brief Dispatch header for Batch P95 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p95_1.hpp"
#include "oth2_native_game_p95_2.hpp"
#include "oth2_native_game_p95_3.hpp"
#include "oth2_native_game_p95_4.hpp"
#include "oth2_native_game_p95_5.hpp"
#include "oth2_native_game_p96_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P95 native overrides across all 5 packets (15 funcs).
inline bool handle_p95_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600F9E8u: native_0600F9E8(c); return true;
        case 0x0604300Eu: native_0604300E(c); return true;
        case 0x0604346Au: native_0604346A(c); return true;
        case 0x060423FCu: native_060423FC(c); return true;
        // 0x0602F9A4, 0x0602F5DC excluded to fallback (bisect)
        case 0x060539ACu: native_060539AC(c); return true;
        case 0x06052250u: native_06052250(c); return true;
        case 0x06040DA0u: native_06040DA0(c); return true;
        case 0x06064238u: native_06064238(c); return true;
        case 0x06037384u: native_06037384(c); return true;
        case 0x06020250u: native_06020250(c); return true;
        case 0x0603C6D6u: native_0603C6D6(c); return true;
        case 0x0603A388u: native_0603A388(c); return true;
        // 0x0602F8A0 also excluded for bisect
        default: return handle_p96_game_func(c, addr);
    }
}

} // namespace thor::probe
