#pragma once
/** @file oth2_native_game_p156_dispatch.hpp @brief Exact-address P156 SET07 dispatcher. */
#include <cstdint>
#include "oth2_native_game_p156_1.hpp"
#include "oth2_native_game_p157_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an audited P156 body while leaving every other address to fallback.
/// @param c Master SH-2 context for the active SET07 generation.
/// @param addr Guest PC presented by the overlay call bridge.
/// @return True only when this packet handled the exact address.
inline bool handle_p156_set07_func(SH2Context& c,uint32_t addr) {
    switch(addr) {
        case 0x060D9E4Cu: native_060D9E4C(c); return true;
        case 0x060DBDF4u: native_060DBDF4(c); return true;
        case 0x060E0D9Eu: native_060E0D9E(c); return true;
        default: return handle_p157_set07_func(c,addr);
    }
}
}
