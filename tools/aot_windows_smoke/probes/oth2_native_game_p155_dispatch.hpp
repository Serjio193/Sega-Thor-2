#pragma once
/** @file oth2_native_game_p155_dispatch.hpp @brief Exact SET07 P155 address dispatch. */
#include <cstdint>
#include "oth2_native_game_p155_1.hpp"
#include "oth2_native_game_p155_2.hpp"
#include "oth2_native_game_p155_3.hpp"
#include "oth2_native_game_p155_4.hpp"
#include "oth2_native_game_p155_5.hpp"
#include "oth2_native_game_p156_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an audited P155 routine, leaving every other address to fallback.
/// @param c Master SH-2 context for the loaded SET07 generation.
/// @param addr Guest PC presented by the overlay call bridge.
/// @return True only when this packet handled the exact address.
inline bool handle_p155_set07_func(SH2Context& c, uint32_t addr) {
    switch(addr) {
        case 0x060D830Cu: native_060D830C(c); return true;
        case 0x060D8F70u: native_060D8F70(c); return true;
        case 0x060D8F98u: native_060D8F98(c); return true;
        case 0x060D9F70u: native_060D9F70(c); return true;
        case 0x060DB434u: native_060DB434(c); return true;
        case 0x060DB448u: native_060DB448(c); return true;
        case 0x060DBE92u: native_060DBE92(c); return true;
        case 0x060DEDACu: native_060DEDAC(c); return true;
        case 0x060E1144u: native_060E1144(c); return true;
        case 0x060E2012u: native_060E2012(c); return true;
        case 0x060E3196u: native_060E3196(c); return true;
        case 0x060E3528u: native_060E3528(c); return true;
        case 0x060E36A8u: native_060E36A8(c); return true;
        case 0x060E3B4Au: native_060E3B4A(c); return true;
        case 0x060E460Cu: native_060E460C(c); return true;
        default: return handle_p156_set07_func(c,addr);
    }
}
} // namespace thor::probe
