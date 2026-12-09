#pragma once
/**
 * @file oth2_native_game_p128_dispatch.hpp
 * @brief Dispatch the source-reviewed P128 Master SH-2 entries from patched NTSC modules.
 *
 * Every switch case is an exact guest entry. Unlisted PCs continue through P129 to AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p128_1.hpp"
#include "oth2_native_game_p128_2.hpp"
#include "oth2_native_game_p128_3.hpp"
#include "oth2_native_game_p128_4.hpp"
#include "oth2_native_game_p128_5.hpp"
#include "oth2_native_game_p129_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one P128 entry and report whether native code handled it.
inline bool handle_p128_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E482Cu: native_002E482C(c); return true;
        // Excluded 0x002EB670: native route9 hash diverges (0x34E8C22D); default preserves exact AOT fallback.
        case 0x06076F74u: native_06076F74(c); return true;
        case 0x0601B6ECu: native_0601B6EC(c); return true;
        case 0x060628E4u: native_060628E4(c); return true;
        case 0x06017FC4u: native_06017FC4(c); return true;
        case 0x060287D8u: native_060287D8(c); return true;
        case 0x06051C94u: native_06051C94(c); return true;
        case 0x06063598u: native_06063598(c); return true;
        case 0x002EB050u: native_002EB050(c); return true;
        case 0x0600E02Cu: native_0600E02C(c); return true;
        case 0x0603EE0Au: native_0603EE0A(c); return true;
        case 0x0600C5BEu: native_0600C5BE(c); return true;
        case 0x060139D0u: native_060139D0(c); return true;
        case 0x06013A86u: native_06013A86(c); return true;
        default: return handle_p129_game_func(c, addr);
    }
}

} // namespace thor::probe
