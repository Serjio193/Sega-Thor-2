#pragma once
/**
 * @file oth2_native_game_p117_dispatch.hpp
 * @brief Dispatch table for Batch P117 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p117_1.hpp"
#include "oth2_native_game_p117_2.hpp"
#include "oth2_native_game_p117_3.hpp"
#include "oth2_native_game_p117_4.hpp"
#include "oth2_native_game_p117_5.hpp"
#include "oth2_native_game_p118_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P117 native override for guest PC `addr`, returning true if handled.
inline bool handle_p117_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0607D8A0u: native_0607D8A0(c); return true;
        case 0x0607EE34u: native_0607EE34(c); return true;
        case 0x06004FAEu: native_06004FAE(c); return true;
        case 0x0600A0F8u: native_0600A0F8(c); return true;
        case 0x06059248u: native_06059248(c); return true;
        case 0x0606AC6Cu: native_0606AC6C(c); return true;
        case 0x0607F16Eu: native_0607F16E(c); return true;
        case 0x0607F5A4u: native_0607F5A4(c); return true;
        case 0x0603EA96u: native_0603EA96(c); return true;
        case 0x0604FA48u: native_0604FA48(c); return true;
        case 0x06078012u: native_06078012(c); return true;
        case 0x060780F8u: native_060780F8(c); return true;
        case 0x0607CBF0u: native_0607CBF0(c); return true;
        case 0x06081420u: native_06081420(c); return true;
        case 0x06081930u: native_06081930(c); return true;
        default: return handle_p118_game_func(c, addr);
    }
}

} // namespace thor::probe
