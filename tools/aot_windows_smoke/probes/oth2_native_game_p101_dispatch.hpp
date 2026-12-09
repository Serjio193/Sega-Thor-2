#pragma once
/**
 * @file oth2_native_game_p101_dispatch.hpp
 * @brief Dispatch table for Batch P101 functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p101_1.hpp"
#include "oth2_native_game_p101_2.hpp"
#include "oth2_native_game_p101_3.hpp"
#include "oth2_native_game_p101_4.hpp"
#include "oth2_native_game_p101_5.hpp"
#include "oth2_native_game_p102_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P101 native override for guest PC `addr`, returning true if handled.
inline bool handle_p101_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606EA52u: native_0606EA52(c); return true;
        case 0x0607E190u: native_0607E190(c); return true;
        case 0x06011D80u: native_06011D80(c); return true;
        // bisect: enable 0x060226D0, 0x06057798; exclude 0x06007AB4 (diverged on route8..route11, stays fallback)
        case 0x060226D0u: native_060226D0(c); return true;
        case 0x06057798u: native_06057798(c); return true;
        // case 0x06007AB4u: native_06007AB4(c); return true;
        default: return handle_p102_game_func(c, addr);
    }
}

} // namespace thor::probe
