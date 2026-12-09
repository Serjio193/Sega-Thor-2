#pragma once

/// @file oth2_native_game_sbl.hpp
/// @brief Direct-call native overrides for 14 SBL/peripheral/handle accessor leaf funcs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_sbl2.hpp"
#include "thor/game/sbl_sys_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered SBL system/peripheral leaf functions at `addr`.
inline bool handle_sbl_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0606F508u:
            st32(thor::game::kAddrPerInitState, 0u);
            st32(thor::game::kAddrPerPortBuf0, 0u);
            st32(thor::game::kAddrPerPortBuf1, 0u);
            c.pc = c.pr;
            return true;
        case 0x0606F540u:
            c.r[0] = ld32(thor::game::kAddrPerInitState);
            c.pc = c.pr;
            return true;
        case 0x0606F554u:
            st32(thor::game::kAddrPerPortBuf0, c.r[4]);
            st32(thor::game::kAddrPerPortBuf1, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x0606F562u:
            st32(thor::game::kAddrSysHandle1, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x0606FA02u:
            c.r[0] = ld32(c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x0606FA08u:
            c.r[0] = ld32(c.r[4]) + 52u;
            c.pc = c.pr;
            return true;
        case 0x0606FA10u:
            c.r[0] = ld32(ld32(c.r[4]) + 0x13Cu);
            c.pc = c.pr;
            return true;
        case 0x0606FA18u:
            st32(ld32(c.r[4]) + 56u, 2u);
            c.pc = c.pr;
            return true;
        case 0x060701A0u:
            st32(ld32(c.r[4]) + 112u, (c.r[5] == 1u) ? 1u : 0u);
            c.pc = c.pr;
            return true;
        case 0x0607023Cu:
            st32(ld32(c.r[4]) + 120u, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x06070246u:
            st32(ld32(c.r[4]) + 116u, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x0607037Au:
            st32(thor::game::kAddrSysHandle0, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x06070380u:
            c.r[0] = ld32(thor::game::kAddrSysHandle0);
            c.pc = c.pr;
            return true;
        case 0x0607041Eu: {
            const uint32_t mask = ld32(thor::game::kAddrPerPortMask);
            const uint32_t bit = ld32(thor::game::kAddrPerPortBitTable + (c.r[4] << 2u));
            c.r[0] = thor::game::resolve_per_slot_ptr(c.r[4], mask, bit);
            c.pc = c.pr;
            return true;
        }
        default: return handle_sbl2_game_func(c, addr);
    }
}

} // namespace thor::probe
