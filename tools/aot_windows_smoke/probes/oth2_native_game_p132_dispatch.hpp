#pragma once
/**
 * @file oth2_native_game_p132_dispatch.hpp
 * @brief Dispatch P132 Master SH-2 entries from patched NTSC `0TH2.BIN` and `TH2.LOW`.
 *
 * Only exact audited guest entries are handled. Unlisted PCs remain on SaturnKit AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p132_1.hpp"
#include "oth2_native_game_p132_2.hpp"
#include "oth2_native_game_p132_3.hpp"
#include "oth2_native_game_p132_4.hpp"
#include "oth2_native_game_p132_5.hpp"
#include "oth2_native_game_p133_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one exact P132 entry and report whether it was handled natively.
inline bool handle_p132_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601C68Cu: native_0601C68C(c); return true;
        case 0x0601D62Cu: native_0601D62C(c); return true;
        case 0x0606E0D8u: native_0606E0D8(c); return true;
        case 0x0602BE78u: native_0602BE78(c); return true;
        case 0x06023872u: native_06023872(c); return true;
        case 0x0607FAA0u: native_0607FAA0(c); return true;
        case 0x06009F7Cu: native_06009F7C(c); return true;
        case 0x060248FCu: native_060248FC(c); return true;
        case 0x0607817Cu: native_0607817C(c); return true;
        case 0x06019C3Au: native_06019C3A(c); return true;
        case 0x0601BD50u: native_0601BD50(c); return true;
        case 0x0601AF1Eu: native_0601AF1E(c); return true;
        case 0x0601CB3Eu: native_0601CB3E(c); return true;
        case 0x06009B90u: native_06009B90(c); return true;
        case 0x060056DCu: native_060056DC(c); return true;
        default: return handle_p133_game_func(c, addr);
    }
}

} // namespace thor::probe
