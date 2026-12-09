#pragma once
/**
 * @file oth2_native_game_p142_dispatch.hpp
 * @brief Dispatch the audited P142 Master SH-2 entries.
 */
#include <cstdint>
#include "oth2_native_game_p143_dispatch.hpp"
#include "oth2_native_game_p142_1.hpp"
#include "oth2_native_game_p142_2.hpp"
namespace thor::probe {
/// @brief Run a P142 body when its exact guest entry matches.
/// @param c Master SH-2 execution context.
/// @param addr Guest PC presented by the active module.
/// @return True only when a P142 body ran.
inline bool handle_p142_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EBA64u: native_002EBA64(c); return true;
        case 0x0607B8E4u: native_0607B8E4(c); return true;
        default: return handle_p143_game_func(c, addr);
    }
}
} // namespace thor::probe
