#pragma once
/**
 * @file oth2_native_game_p99_dispatch.hpp
 * @brief Dispatch table for Batch P99 indirect-tail functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p99_1.hpp"
#include "oth2_native_game_p99_2.hpp"
#include "oth2_native_game_p99_3.hpp"
#include "oth2_native_game_p99_4.hpp"
#include "oth2_native_game_p99_5.hpp"
#include "oth2_native_game_p100_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P99 native override for guest PC `addr`, returning true if handled.
inline bool handle_p99_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0605FFD6u: native_0605FFD6(c); return true;
        case 0x0603E600u: native_0603E600(c); return true;
        case 0x06054192u: native_06054192(c); return true;
        case 0x0603BB8Cu: native_0603BB8C(c); return true;
        case 0x0606CBFCu: native_0606CBFC(c); return true;
        case 0x06047504u: native_06047504(c); return true;
        case 0x0604472Au: native_0604472A(c); return true;
        case 0x0604DED0u: native_0604DED0(c); return true;
        case 0x0606501Cu: native_0606501C(c); return true;
        case 0x060645A0u: native_060645A0(c); return true;
        case 0x06038CD8u: native_06038CD8(c); return true;
        case 0x06034D48u: native_06034D48(c); return true;
        case 0x06052D3Cu: native_06052D3C(c); return true;
        case 0x0603E86Au: native_0603E86A(c); return true;
        case 0x0604CAFCu: native_0604CAFC(c); return true;
        default: return handle_p100_game_func(c, addr);
    }
}

} // namespace thor::probe
