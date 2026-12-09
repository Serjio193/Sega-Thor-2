#pragma once
/**
 * @file oth2_native_game_p123_dispatch.hpp
 * @brief Dispatch table for Batch P123 functions (15 funcs: 14 0TH2.BIN + 1 TH2.LOW).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p123_1.hpp"
#include "oth2_native_game_p123_2.hpp"
#include "oth2_native_game_p123_3.hpp"
#include "oth2_native_game_p123_4.hpp"
#include "oth2_native_game_p123_5.hpp"
#include "oth2_native_game_p124_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P123 native override for guest PC `addr`, returning true if handled.
inline bool handle_p123_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06018C30u: native_06018C30(c); return true;
        case 0x06044D8Eu: native_06044D8E(c); return true;
        case 0x0607FFF4u: native_0607FFF4(c); return true;
        case 0x06080684u: native_06080684(c); return true;
        case 0x06015250u: native_06015250(c); return true;
        case 0x0601A61Au: native_0601A61A(c); return true;
        case 0x06078408u: native_06078408(c); return true;
        case 0x06080794u: native_06080794(c); return true;
        case 0x06047420u: native_06047420(c); return true;
        case 0x06063DF8u: native_06063DF8(c); return true;
        case 0x06079D74u: native_06079D74(c); return true;
        case 0x002E9C54u: native_002E9C54(c); return true;
        case 0x060161DCu: native_060161DC(c); return true;
        case 0x06042506u: native_06042506(c); return true;
        case 0x0605858Au: native_0605858A(c); return true;
        default: return handle_p124_game_func(c, addr);
    }
}

} // namespace thor::probe
