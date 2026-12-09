#pragma once
/**
 * @file oth2_native_game_p158_dispatch.hpp
 * @brief Module-generation-qualified dispatch for SET00..SET06 overlays at 0x060F8000.
 *
 * Every entry at 0x060F8000..0x060FFFFF MUST be qualified by the active
 * loaded-image CRC32 generation before dispatch; unknown or mismatched CRCs
 * fail closed (return false) to authoritative fallback.
 */

#include <cstdint>
#include "thor/game/overlay_generation.hpp"
#include "oth2_native_game_p158_1.hpp"
#include "oth2_native_game_p158_2.hpp"
#include "oth2_native_game_p158_set06_3.hpp"
#include "oth2_native_game_p158_set00_dispatch.hpp"
#include "oth2_native_game_p158_set01_dispatch.hpp"
#include "oth2_native_game_p158_set02_dispatch.hpp"
#include "oth2_native_game_p158_set03_dispatch.hpp"
#include "oth2_native_game_p158_set04_dispatch.hpp"
#include "oth2_native_game_p158_set05_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch audited SET06 (CRC 0x439E7884) entries.
inline bool handle_p158_set06_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060F8040u: native_set06_060F8040(c); return true;
        case 0x060F8044u: native_set06_060F8044(c); return true;
        case 0x060F8094u: native_set06_060F8094(c); return true;
        case 0x060F80E4u: native_set06_060F80E4(c); return true;
        case 0x060F81ECu: native_set06_060F81EC(c); return true;
        case 0x060F8474u: native_set06_060F8474(c); return true;
        case 0x060F866Cu: native_set06_060F866C(c); return true;
        case 0x060F87CAu: native_set06_060F87CA(c); return true;
        case 0x060F8A44u: native_set06_060F8A44(c); return true;
        case 0x060F8BE0u: native_set06_060F8BE0(c); return true;
        case 0x060F8DE6u: native_set06_060F8DE6(c); return true;
        case 0x060F8FC8u: native_set06_060F8FC8(c); return true;
        case 0x060F90E4u: native_set06_060F90E4(c); return true;
        case 0x060F92BAu: native_set06_060F92BA(c); return true;
        case 0x060F99B0u: native_set06_060F99B0(c); return true;
        default: return false;
    }
}

/// @brief Dispatch one SET00..SET06 overlay entry qualified by active module CRC32.
/// @param c Master SH-2 state for the active 0x060F8000 overlay generation.
/// @param module_crc Loaded-image CRC32 of the active module covering `addr`.
/// @param addr Guest PC inside [0x060F8000, 0x06100000).
/// @return True only when both generation CRC and guest PC match an audited entry.
inline bool handle_p158_set00_06_func(SH2Context& c, uint32_t module_crc, uint32_t addr) {
    switch (thor::game::overlay_gen_from_crc(module_crc)) {
        case thor::game::SetOverlayGen::Set06:
            return handle_p158_set06_func(c, addr);
        case thor::game::SetOverlayGen::Set00:
            return handle_p158_set00_func(c, addr);
        case thor::game::SetOverlayGen::Set01:
            return handle_p158_set01_func(c, addr);
        case thor::game::SetOverlayGen::Set03:
            return handle_p158_set03_func(c, addr);
        case thor::game::SetOverlayGen::Set02:
            return handle_p158_set02_func(c, addr);
        case thor::game::SetOverlayGen::Set05:
            return handle_p158_set05_func(c, addr);
        case thor::game::SetOverlayGen::Set04:
            return handle_p158_set04_func(c, addr);
        case thor::game::SetOverlayGen::Unknown:
        default:
            return false;
    }
}

} // namespace thor::probe
