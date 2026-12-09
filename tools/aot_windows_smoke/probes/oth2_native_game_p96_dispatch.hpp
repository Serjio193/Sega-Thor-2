#pragma once
/**
 * @file oth2_native_game_p96_dispatch.hpp
 * @brief Dispatch header for Batch P96 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p96_1.hpp"
#include "oth2_native_game_p96_2.hpp"
#include "oth2_native_game_p96_3.hpp"
#include "oth2_native_game_p96_4.hpp"
#include "oth2_native_game_p96_5.hpp"
#include "oth2_native_game_p97_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P96 native overrides across all 5 packets (15 funcs).
inline bool handle_p96_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06041090u: native_06041090(c); return true;
        case 0x06024E42u: native_06024E42(c); return true;
        case 0x06068F1Cu: native_06068F1C(c); return true;
        case 0x0600FBBCu: native_0600FBBC(c); return true;
        case 0x0604DC84u: native_0604DC84(c); return true;
        case 0x06020D60u: native_06020D60(c); return true;
        case 0x06043252u: native_06043252(c); return true;
        case 0x06065B08u: native_06065B08(c); return true;
        case 0x0602A77Cu: native_0602A77C(c); return true;
        case 0x060638D6u: native_060638D6(c); return true;
        case 0x06041538u: native_06041538(c); return true;
        case 0x06034B32u: native_06034B32(c); return true;
        case 0x060436AEu: native_060436AE(c); return true;
        case 0x0604E074u: native_0604E074(c); return true;
        case 0x0603F760u: native_0603F760(c); return true;
        default: return handle_p97_game_func(c, addr);
    }
}

} // namespace thor::probe
