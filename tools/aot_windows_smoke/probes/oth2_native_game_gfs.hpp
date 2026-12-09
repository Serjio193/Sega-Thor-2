#pragma once

/// @file oth2_native_game_gfs.hpp
/// @brief Direct-call native overrides for 11 GFS/fixed helpers + 4 TH2_LOW leaf funcs.

#include <cstdint>

#include "sh2.h"
#include "thor/game/gfs_th2low_leaf.hpp"
#include "oth2_native_game_items.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered GFS / TH2.LOW leaf functions at `addr`.
inline bool handle_gfs_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0607CBA0u: c.r[0] = c.r[4] << 16u; c.pc = c.pr; return true;
        case 0x0607D09Au: c.r[0] = static_cast<uint32_t>(ld8(c.r[5] + c.r[4] * 12u + 11u)); c.pc = c.pr; return true;
        case 0x0607D0AEu: c.r[0] = static_cast<uint32_t>(ld8(c.r[5] + c.r[4] * 24u + 11u)); c.pc = c.pr; return true;
        case 0x0607D260u:
            st32(c.r[4] + 0u, c.r[5]);
            st32(c.r[4] + 4u, ld32(thor::game::kAddrGfsDirBufPtr) + 0x460u);
            st32(c.r[4] + 8u, 0xFFFFFFFFu);
            st32(c.r[4] + 12u, 0u);
            st32(c.r[4] + 16u, ld32(c.r[5] + 32u));
            c.pc = c.pr;
            return true;
        case 0x0607EBF0u: c.r[0] = ld32(c.r[4] + 32u) + ld32(c.r[4] + 36u); c.pc = c.pr; return true;
        case 0x0607F2F0u: {
            const uint32_t m = ld32(thor::game::kAddrGfsManagerPtr);
            uint32_t fl = ld32(m + 48u);
            const int32_t rc = thor::game::gfs_close_if_match(fl, ld32(m + 56u), c.r[4]);
            if (rc == 0) st32(m + 48u, fl);
            c.r[0] = static_cast<uint32_t>(rc);
            c.pc = c.pr;
            return true;
        }
        case 0x0607F316u: {
            const uint32_t m = ld32(thor::game::kAddrGfsManagerPtr);
            c.r[0] = thor::game::gfs_is_handle_active(ld32(m + 48u), ld32(m + 56u), c.r[4]);
            c.pc = c.pr;
            return true;
        }
        case 0x0607F644u: {
            const uint32_t m = ld32(thor::game::kAddrGfsManagerPtr);
            c.r[0] = (ld32(m + 0x338u) != 0u && ld32(m + 0x33Cu) == c.r[4]) ? 0u : 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607F7C4u:
            c.r[0] = (ld32(ld32(thor::game::kAddrGfsManagerPtr) + 0x348u) == 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0607FC66u: st32(ld32(thor::game::kAddrGfsManagerPtr) + 60u, c.r[4]); c.pc = c.pr; return true;
        case 0x06080728u: {
            const uint32_t m = ld32(thor::game::kAddrGfsManagerPtr);
            st32(m + 76u, c.r[4]);
            st32(m + 80u, c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x002E5460u: case 0x002E7740u: {
            const uint32_t cnt = (addr == 0x002E5460u) ? 0xFCu : 0x1F4u;
            c.r[0] = 0u;
            for (uint32_t i = 0; i < cnt; ++i) {
                const uint32_t slot = thor::game::kAddrTh2LowPool + i * 8u;
                if (static_cast<int16_t>(ld16(slot)) == 0) { c.r[0] = slot; break; }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x002EB2EEu:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x7Eu, 4u);
                st16(c.r[4] + 0x4Cu, 4u);
            }
            c.pc = c.pr;
            return true;
        case 0x002EB42Au:
            for (uint32_t off = 31u; off <= 35u; ++off) st8(c.r[4] + off, 0u);
            st16(c.r[4] + 36u, 0u);
            c.pc = c.pr;
            return true;
        default: return handle_items_game_func(c, addr);
    }
}

} // namespace thor::probe
