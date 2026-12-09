#pragma once
/**
 * @file oth2_native_game_p107_dispatch.hpp
 * @brief Dispatch table for Batch P107 braf jump-table functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p107_1.hpp"
#include "oth2_native_game_p107_2.hpp"
#include "oth2_native_game_p107_3.hpp"
#include "oth2_native_game_p107_4.hpp"
#include "oth2_native_game_p107_5.hpp"
#include "oth2_native_game_p108_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P107 native override for guest PC `addr`, returning true if handled.
inline bool handle_p107_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06046B7Cu: native_06046B7C(c); return true;
        case 0x06045A40u: native_06045A40(c); return true;
        case 0x0606C16Cu: native_0606C16C(c); return true;
        case 0x0605AD00u: native_0605AD00(c); return true;
        case 0x06055760u: native_06055760(c); return true;
        default: return handle_p108_game_func(c, addr);
    }
}

} // namespace thor::probe
