#pragma once
/**
 * @file oth2_native_game_p119_dispatch.hpp
 * @brief Dispatch table for Batch P119 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p119_1.hpp"
#include "oth2_native_game_p119_2.hpp"
#include "oth2_native_game_p119_3.hpp"
#include "oth2_native_game_p119_4.hpp"
#include "oth2_native_game_p119_5.hpp"
#include "oth2_native_game_p120_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P119 native override for guest PC `addr`, returning true if handled.
inline bool handle_p119_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606707Au: native_0606707A(c); return true;
        case 0x06079660u: native_06079660(c); return true;
        case 0x0607F41Au: native_0607F41A(c); return true;
        case 0x0607862Cu: native_0607862C(c); return true;
        case 0x0607D018u: native_0607D018(c); return true;
        case 0x0607F47Au: native_0607F47A(c); return true;
        case 0x06058D1Au: native_06058D1A(c); return true;
        case 0x0607FE38u: native_0607FE38(c); return true;
        case 0x0601B274u: native_0601B274(c); return true;
        case 0x060593E0u: native_060593E0(c); return true;
        case 0x0607EE70u: native_0607EE70(c); return true;
        case 0x06081614u: native_06081614(c); return true;
        case 0x060818C0u: native_060818C0(c); return true;
        case 0x06081B24u: native_06081B24(c); return true;
        case 0x060699A4u: native_060699A4(c); return true;
        default: return handle_p120_game_func(c, addr);
    }
}

} // namespace thor::probe
