#pragma once
/**
 * @file oth2_native_game_p138_dispatch.hpp
 * @brief Dispatch audited P138 Master SH-2 entries from patched NTSC 0TH2.BIN.
 * Unlisted addresses continue through the SaturnKit AOT fallback.
 */
#include <cstdint>
#include "oth2_native_game_p138_1.hpp"
#include "oth2_native_game_p138_1_0604d2be.hpp"
#include "oth2_native_game_p138_2.hpp"
#include "oth2_native_game_p138_2_0606932c.hpp"
#include "oth2_native_game_p138_3.hpp"
#include "oth2_native_game_p138_4.hpp"
#include "oth2_native_game_p138_5.hpp"
#include "oth2_native_game_p139_dispatch.hpp"

namespace thor::probe {
/// @brief Handle one exact audited P138 guest entry; return false for fallback.
/// @param c Master SH-2 state passed to the selected native guest body.
/// @param addr Exact guest entry address in the loaded module.
/// @return True when a P138 entry ran; false leaves execution to the AOT fallback.
inline bool handle_p138_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06077030u: native_06077030(c); return true;
        case 0x060705ECu: native_060705EC(c); return true;
        case 0x0604D2BEu: native_0604D2BE(c); return true;
        case 0x0606932Cu: native_0606932C(c); return true;
        case 0x0602B13Au: native_0602B13A(c); return true;
        case 0x0602BB40u: native_0602BB40(c); return true;
        case 0x060406A0u: native_060406A0(c); return true;
        case 0x06029DE4u: native_06029DE4(c); return true;
        case 0x06053C10u: native_06053C10(c); return true;
        case 0x060333C0u: native_060333C0(c); return true;
        case 0x0607772Cu: native_0607772C(c); return true;
        case 0x06022384u: native_06022384(c); return true;
        case 0x06077210u: native_06077210(c); return true;
        case 0x06075824u: native_06075824(c); return true;
        case 0x060294FCu: native_060294FC(c); return true;
        default: return handle_p139_game_func(c, addr);
    }
}
} // namespace thor::probe
