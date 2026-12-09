#pragma once
/** @file oth2_native_game_p154_dispatch.hpp @brief Exact SET07 P154 address dispatch. */
#include <cstdint>
#include "oth2_native_game_p154_1.hpp"
#include "oth2_native_game_p154_2.hpp"
#include "oth2_native_game_p154_3.hpp"
#include "oth2_native_game_p154_4.hpp"
#include "oth2_native_game_p154_5.hpp"
#include "oth2_native_game_p155_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an audited P154 body or allow the caller to retain fallback.
/// @param c Master SH-2 context for the loaded SET07 generation.
/// @param addr Guest PC presented by the overlay call bridge.
/// @return True only when an exact P154 address was handled.
inline bool handle_p154_set07_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060DDA7Cu: native_060DDA7C(c); return true;
        case 0x060DBEDCu: native_060DBEDC(c); return true;
        case 0x060DF56Cu: native_060DF56C(c); return true;
        case 0x060DDE9Au: native_060DDE9A(c); return true;
        case 0x060E5ECEu: native_060E5ECE(c); return true;
        case 0x060E5E8Cu: native_060E5E8C(c); return true;
        case 0x060E5E9Eu: native_060E5E9E(c); return true;
        case 0x060DDA82u: native_060DDA82(c); return true;
        case 0x060E0F7Eu: native_060E0F7E(c); return true;
        case 0x060E0F92u: native_060E0F92(c); return true;
        case 0x060E0E68u: native_060E0E68(c); return true;
        case 0x060E16BEu: native_060E16BE(c); return true;
        case 0x060DA140u: native_060DA140(c); return true;
        case 0x060D8984u: native_060D8984(c); return true;
        case 0x060DD884u: native_060DD884(c); return true;
        default: return handle_p155_set07_func(c, addr);
    }
}
} // namespace thor::probe
