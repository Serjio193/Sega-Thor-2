#pragma once
/**
 * @file oth2_native_game_p146_dispatch.hpp
 * @brief Dispatch the audited P146 Master SH-2 entries.
 */
#include <cstdint>
#include "oth2_native_game_p146_1.hpp"
#include "oth2_native_game_p146_2.hpp"
#include "oth2_native_game_p146_3.hpp"
#include "oth2_native_game_p146_4.hpp"
#include "oth2_native_game_p146_5.hpp"
#include "oth2_native_game_p147_dispatch.hpp"
namespace thor::probe {
/// @brief Execute an exact P146 entry and report whether it matched.
/// @param c Master SH-2 execution context.
/// @param addr Guest PC presented by the active module.
/// @return True when a P146 body ran; otherwise leaves execution to fallback.
inline bool handle_p146_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E44E8u: native_002E44E8(c); return true;
        case 0x06013D96u: native_06013D96(c); return true;
        case 0x060166A2u: native_060166A2(c); return true;
        case 0x0601CE86u: native_0601CE86(c); return true;
        case 0x06019DDCu: native_06019DDC(c); return true;
        case 0x0607DAD6u: native_0607DAD6(c); return true;
        case 0x060254C2u: native_060254C2(c); return true;
        case 0x0607E3D2u: native_0607E3D2(c); return true;
        case 0x06026D32u: native_06026D32(c); return true;
        case 0x0602F12Cu: native_0602F12C(c); return true;
        case 0x060488ACu: native_060488AC(c); return true;
        case 0x0607E9DCu: native_0607E9DC(c); return true;
        default: return handle_p147_game_func(c, addr);
    }
}
} // namespace thor::probe
