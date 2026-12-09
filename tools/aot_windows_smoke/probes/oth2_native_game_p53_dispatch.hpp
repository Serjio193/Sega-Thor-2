#pragma once
/**
 * @file oth2_native_game_p53_dispatch.hpp
 * @brief Dispatch header chaining all 5 Batch P53 native game packets (60 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p53_1.hpp"
#include "oth2_native_game_p53_2.hpp"
#include "oth2_native_game_p53_3.hpp"
#include "oth2_native_game_p53_4.hpp"
#include "oth2_native_game_p53_5.hpp"
#include "oth2_native_game_p54_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P53 native overrides across all 5 packets.
inline bool handle_p53_game_func(SH2Context& c, uint32_t addr) {
    return handle_p53_1_game_func(c, addr)
        || handle_p53_2_game_func(c, addr)
        || handle_p53_3_game_func(c, addr)
        || handle_p53_4_game_func(c, addr)
        || handle_p53_5_game_func(c, addr)
        || handle_p54_game_func(c, addr);
}

} // namespace thor::probe
