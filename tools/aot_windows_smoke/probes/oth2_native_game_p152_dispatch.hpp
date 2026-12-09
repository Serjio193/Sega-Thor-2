#pragma once
/** @file oth2_native_game_p152_dispatch.hpp @brief Dispatch audited P152 SET07 leaves. */
#include <cstdint>
#include "oth2_native_game_p152_1.hpp"
#include "oth2_native_game_p153_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an exact P152 address or preserve the runtime fallback.
/// @param c Master SH-2 state for the loaded SET07 overlay.
/// @param addr Guest PC presented by the overlay call bridge.
/// @return True when one audited native body ran.
inline bool handle_p152_set07_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060DDE54u: native_060DDE54(c); return true;
        case 0x060DDEBEu: native_060DDEBE(c); return true;
        default: return handle_p153_set07_func(c, addr);
    }
}
}
