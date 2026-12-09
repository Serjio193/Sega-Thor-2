#pragma once

/// @file oth2_native_game_sbl2.hpp
/// @brief Direct-call native overrides for 21 SBL LCG PRNG, CD-block, & audio/mem leaf funcs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_gfs.hpp"
#include "thor/game/sbl_cd_audio_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered SBL CD/SCSP audio leaf functions at `addr`.
inline bool handle_sbl2_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06072DF0u:
            st8(thor::game::kAddrScspSlotStatusOut + c.r[4],
                ld8(0x25A000A0u + ld32(0x25A00404u) + (c.r[4] << 1u)));
            c.pc = c.pr;
            return true;
        case 0x0607337Cu: {
            uint32_t dst = c.r[4] + (c.r[6] << 1u);
            for (int32_t n = static_cast<int32_t>(c.r[6]) - 1; n >= 0; --n) {
                dst -= 2u; st16(dst, static_cast<uint16_t>(c.r[5]));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06073392u: {
            uint32_t dst = c.r[4] + (c.r[6] << 2u);
            for (int32_t n = static_cast<int32_t>(c.r[6]) - 1; n >= 0; --n) {
                dst -= 4u; st32(dst, c.r[5]);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060733A8u: {
            uint32_t dst = c.r[4] + (c.r[6] << 2u), src = c.r[5] + (c.r[6] << 2u);
            for (int32_t n = static_cast<int32_t>(c.r[6]) - 1; n >= 0; --n) {
                src -= 4u; dst -= 4u; st32(dst, ld32(src));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06073990u:
            c.r[0] = ld32(0x06086B40u + (c.r[4] << 2u));
            c.pc = c.pr;
            return true;
        case 0x06073C20u:
            st16(0x06086F4Au, (c.r[4] != 0u) ? 16u : 0u);
            c.pc = c.pr;
            return true;
        case 0x060750E4u:
            if (static_cast<uint16_t>(ld16(0x06086B00u)) == 1u) st16(0x06086B00u, 0u);
            st32(0x06086AFCu, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x060750F8u:
            if (static_cast<uint16_t>(ld16(0x06086B00u)) == 0u) st16(0x06086B00u, 1u);
            c.pc = c.pr;
            return true;
        case 0x06075B8Cu:
            st8(0x06087EF8u, 0u);
            c.pc = c.pr;
            return true;
        case 0x06077F1Cu:
            st32(thor::game::kAddrSblLcgSeed, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x06077F22u: {
            uint32_t s = ld32(thor::game::kAddrSblLcgSeed);
            c.r[0] = thor::game::step_sbl_lcg_prng(s);
            st32(thor::game::kAddrSblLcgSeed, s);
            c.pc = c.pr;
            return true;
        }
        case 0x06077F3Cu: c.r[0] = thor::game::kAddrCdBlockRegBase; c.pc = c.pr; return true;
        case 0x06077FA6u: c.r[0] = thor::game::kAddrCdBlockHirqBase; c.pc = c.pr; return true;
        case 0x06078158u:
            st16(c.r[4] + 0u, ld16(0x25890018u));
            st16(c.r[4] + 2u, ld16(0x2589001Cu));
            st16(c.r[4] + 4u, ld16(0x25890020u));
            st16(c.r[4] + 6u, ld16(0x25890024u));
            c.pc = c.pr;
            return true;
        case 0x06078E94u: {
            const uint32_t b = ld32(0x06088504u) + 4u;
            st32(b + 0u, 0x0607E3D2u);
            st32(b + 4u, 0x0607E518u);
            st32(b + 8u, 0x0607E5FEu);
            st32(b + 12u, 0x0607E5F2u);
            c.pc = c.pr;
            return true;
        }
        case 0x06078FFAu: st32(c.r[4], 0u); c.pc = c.pr; return true;
        case 0x06079654u: c.r[0] = ld32(c.r[4] + 88u); c.pc = c.pr; return true;
        case 0x0607A5C8u:
            st16(c.r[4], ld16(ld32(0x06088540u) + ((c.r[5] & 0xFFu) << 1u)));
            c.pc = c.pr;
            return true;
        case 0x0607A608u: {
            const uint32_t p = ld32(0x06088534u);
            st16(c.r[4], ld16(p));
            st16(c.r[5], ld16(p + 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x0607B238u:
            if (static_cast<int32_t>(ld32(0x06088570u)) >= static_cast<int32_t>(static_cast<uint16_t>(ld16(0x06088566u)))) {
                st8(0x060885CCu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0607B45Au:
            st8(ld32(0x0608857Cu) + (static_cast<uint32_t>(ld8(0x06088568u)) + 2u) * ld32(0x06088570u),
                static_cast<uint8_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        default: return handle_gfs_game_func(c, addr);
    }
}

} // namespace thor::probe
