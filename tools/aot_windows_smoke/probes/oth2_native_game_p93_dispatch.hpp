#pragma once
/**
 * @file oth2_native_game_p93_dispatch.hpp
 * @brief Dispatch header for Batch P93 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p93_1.hpp"
#include "oth2_native_game_p93_2.hpp"
#include "oth2_native_game_p93_3.hpp"
#include "oth2_native_game_p93_4.hpp"
#include "oth2_native_game_p93_5.hpp"
#include "oth2_native_game_p94_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P93 native overrides across all 5 packets (15 funcs).
inline bool handle_p93_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602E15Cu: native_0602E15C(c); return true;
        case 0x0603237Au: native_0603237A(c); return true;
        case 0x060260C4u: native_060260C4(c); return true;
        case 0x06039B84u: native_06039B84(c); return true;
        case 0x060536FEu: native_060536FE(c); return true;
        case 0x06034100u: native_06034100(c); return true;
        case 0x0603FD24u: native_0603FD24(c); return true;
        case 0x06012134u: native_06012134(c); return true;
        case 0x0603CB6Cu: native_0603CB6C(c); return true;
        case 0x0604017Au: native_0604017A(c); return true;
        case 0x0602AD08u: native_0602AD08(c); return true;
        case 0x060658C2u: native_060658C2(c); return true;
        case 0x0604EEA6u: native_0604EEA6(c); return true;
        case 0x060100EEu: native_060100EE(c); return true;
        case 0x06020E9Cu: native_06020E9C(c); return true;
        default: return handle_p94_game_func(c, addr);
    }
}

} // namespace thor::probe
