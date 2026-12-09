#pragma once
/**
 * @file oth2_native_game_p121_dispatch.hpp
 * @brief Dispatch table for Batch P121 functions (15 funcs: 13 0TH2.BIN + 2 TH2.LOW).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p121_1.hpp"
#include "oth2_native_game_p121_2.hpp"
#include "oth2_native_game_p121_3.hpp"
#include "oth2_native_game_p121_4.hpp"
#include "oth2_native_game_p121_5.hpp"
#include "oth2_native_game_p122_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P121 native override for guest PC `addr`, returning true if handled.
inline bool handle_p121_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06041B6Au: native_06041B6A(c); return true;
        case 0x0606EC54u: native_0606EC54(c); return true;
        case 0x060734BCu: native_060734BC(c); return true;
        case 0x06076E08u: native_06076E08(c); return true;
        case 0x002EB9F0u: native_002EB9F0(c); return true;
        case 0x0600447Cu: native_0600447C(c); return true;
        case 0x0602FC64u: native_0602FC64(c); return true;
        case 0x06041F38u: native_06041F38(c); return true;
        case 0x06079E8Cu: native_06079E8C(c); return true;
        case 0x06050B56u: native_06050B56(c); return true;
        case 0x0606B124u: native_0606B124(c); return true;
        case 0x06078BBAu: native_06078BBA(c); return true;
        case 0x0607961Au: native_0607961A(c); return true;
        case 0x0607F204u: native_0607F204(c); return true;
        case 0x002E35CAu: native_002E35CA(c); return true;
        default: return handle_p122_game_func(c, addr);
    }
}

} // namespace thor::probe
