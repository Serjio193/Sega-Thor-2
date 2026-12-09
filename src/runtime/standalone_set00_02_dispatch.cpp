/// @file standalone_set00_02_dispatch.cpp
/// @brief Standalone C++20 dispatch tables for `SET00` (21), `SET01` (20), and `SET02` (22) overlays.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p158_set00_ops_1.hpp"
#include "thor/game/p158_set00_ops_2.hpp"
#include "thor/game/p158_set00_ops_3.hpp"
#include "thor/game/p158_set00_ops_4.hpp"
#include "thor/game/p158_set00_ops_5.hpp"
#include "thor/game/p158_set00_ops_6.hpp"
#include "thor/game/p158_set00_ops_7.hpp"
#include "thor/game/p158_set00_ops_8.hpp"
#include "thor/game/p158_set00_ops_9.hpp"
#include "thor/game/p158_set00_ops_10.hpp"
#include "thor/game/p158_set00_ops_11.hpp"
#include "thor/game/p158_set00_ops_12.hpp"
#include "thor/game/p158_set00_ops_13.hpp"
#include "thor/game/p158_set01_ops_1.hpp"
#include "thor/game/p158_set01_ops_2.hpp"
#include "thor/game/p158_set01_ops_3.hpp"
#include "thor/game/p158_set01_ops_4.hpp"
#include "thor/game/p158_set01_ops_5.hpp"
#include "thor/game/p158_set01_ops_6.hpp"
#include "thor/game/p158_set01_ops_7.hpp"
#include "thor/game/p158_set01_ops_8.hpp"
#include "thor/game/p158_set01_ops_9.hpp"
#include "thor/game/p158_set01_ops_10.hpp"
#include "thor/game/p158_set01_ops_11.hpp"
#include "thor/game/p158_set01_ops_12.hpp"
#include "thor/game/p158_set01_ops_13.hpp"
#include "thor/game/p158_set02_ops_1.hpp"
#include "thor/game/p158_set02_ops_2.hpp"
#include "thor/game/p158_set02_ops_3.hpp"
#include "thor/game/p158_set02_ops_4.hpp"
#include "thor/game/p158_set02_ops_5.hpp"
#include "thor/game/p158_set02_ops_6.hpp"
#include "thor/game/p158_set02_ops_7.hpp"
#include "thor/game/p158_set02_ops_8.hpp"
#include "thor/game/p158_set02_ops_9.hpp"
#include "thor/game/p158_set02_ops_10.hpp"
#include "thor/game/p158_set02_ops_11.hpp"
#include "thor/game/p158_set02_ops_12.hpp"
#include "thor/game/p158_set02_ops_13.hpp"

namespace thor::runtime::detail {

bool dispatch_set00(
    uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m,
    const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll) {
    namespace s = thor::game::set00;
    switch (addr) {
        case 0x060F8040u: s::op_060F8040(c, m, call, tail, poll); return true;
        case 0x060F8044u: s::op_060F8044(c, m, call, tail, poll); return true;
        case 0x060F8094u: s::op_060F8094(c, m, call, tail, poll); return true;
        case 0x060F80E4u: s::op_060F80E4(c, m, call, tail, poll); return true;
        case 0x060F81ECu: s::op_060F81EC(c, m, call, tail, poll); return true;
        case 0x060F82B4u: s::op_060F82B4(c, m, call, tail, poll); return true;
        case 0x060F84E8u: s::op_060F84E8(c, m, call, tail, poll); return true;
        case 0x060F869Au: s::op_060F869A(c, m, call, tail, poll); return true;
        case 0x060F8A64u: s::op_060F8A64(c, m, call, tail, poll); return true;
        case 0x060F8F14u: s::op_060F8F14(c, m, call, tail, poll); return true;
        case 0x060F90F8u: s::op_060F90F8(c, m, call, tail, poll); return true;
        case 0x060F91ACu: s::op_060F91AC(c, m, call, tail, poll); return true;
        case 0x060F94CEu: s::op_060F94CE(c, m, call, tail, poll); return true;
        case 0x060F99D4u: s::op_060F99D4(c, m, call, tail, poll); return true;
        case 0x060F9B26u: s::op_060F9B26(c, m, call, tail, poll); return true;
        case 0x060F9DDAu: s::op_060F9DDA(c, m, call, tail, poll); return true;
        case 0x060FA1D0u: s::op_060FA1D0(c, m, call, tail, poll); return true;
        case 0x060FA3FCu: s::op_060FA3FC(c, m, call, tail, poll); return true;
        case 0x060FA5A2u: s::op_060FA5A2(c, m, call, tail, poll); return true;
        case 0x060FAB08u: s::op_060FAB08(c, m, call, tail, poll); return true;
        case 0x060FAB74u: s::op_060FAB74(c, m, call, tail, poll); return true;
        default: return false;
    }
}

bool dispatch_set01(
    uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m,
    const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll) {
    namespace s = thor::game::set01;
    switch (addr) {
        case 0x060F8040u: s::op_060F8040(c, m, call, tail, poll); return true;
        case 0x060F8044u: s::op_060F8044(c, m, call, tail, poll); return true;
        case 0x060F8094u: s::op_060F8094(c, m, call, tail, poll); return true;
        case 0x060F80E4u: s::op_060F80E4(c, m, call, tail, poll); return true;
        case 0x060F81ECu: s::op_060F81EC(c, m, call, tail, poll); return true;
        case 0x060F8506u: s::op_060F8506(c, m, call, tail, poll); return true;
        case 0x060F89E0u: s::op_060F89E0(c, m, call, tail, poll); return true;
        case 0x060F8B8Cu: s::op_060F8B8C(c, m, call, tail, poll); return true;
        case 0x060F8DCAu: s::op_060F8DCA(c, m, call, tail, poll); return true;
        case 0x060F8F60u: s::op_060F8F60(c, m, call, tail, poll); return true;
        case 0x060F90E2u: s::op_060F90E2(c, m, call, tail, poll); return true;
        case 0x060F94BAu: s::op_060F94BA(c, m, call, tail, poll); return true;
        case 0x060F96C2u: s::op_060F96C2(c, m, call, tail, poll); return true;
        case 0x060F98CCu: s::op_060F98CC(c, m, call, tail, poll); return true;
        case 0x060F9B60u: s::op_060F9B60(c, m, call, tail, poll); return true;
        case 0x060F9E02u: s::op_060F9E02(c, m, call, tail, poll); return true;
        case 0x060FA124u: s::op_060FA124(c, m, call, tail, poll); return true;
        case 0x060FA63Eu: s::op_060FA63E(c, m, call, tail, poll); return true;
        case 0x060FABE8u: s::op_060FABE8(c, m, call, tail, poll); return true;
        case 0x060FAD6Eu: s::op_060FAD6E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

bool dispatch_set02(
    uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m,
    const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll) {
    namespace s = thor::game::set02;
    switch (addr) {
        case 0x060F8040u: s::op_060F8040(c, m, call, tail, poll); return true;
        case 0x060F8044u: s::op_060F8044(c, m, call, tail, poll); return true;
        case 0x060F8094u: s::op_060F8094(c, m, call, tail, poll); return true;
        case 0x060F80E4u: s::op_060F80E4(c, m, call, tail, poll); return true;
        case 0x060F81ECu: s::op_060F81EC(c, m, call, tail, poll); return true;
        case 0x060F832Au: s::op_060F832A(c, m, call, tail, poll); return true;
        case 0x060F8576u: s::op_060F8576(c, m, call, tail, poll); return true;
        case 0x060F8800u: s::op_060F8800(c, m, call, tail, poll); return true;
        case 0x060F8AB4u: s::op_060F8AB4(c, m, call, tail, poll); return true;
        case 0x060F8B72u: s::op_060F8B72(c, m, call, tail, poll); return true;
        case 0x060F8EACu: s::op_060F8EAC(c, m, call, tail, poll); return true;
        case 0x060F8EDCu: s::op_060F8EDC(c, m, call, tail, poll); return true;
        case 0x060F919Au: s::op_060F919A(c, m, call, tail, poll); return true;
        case 0x060F941Au: s::op_060F941A(c, m, call, tail, poll); return true;
        case 0x060F9544u: s::op_060F9544(c, m, call, tail, poll); return true;
        case 0x060F991Eu: s::op_060F991E(c, m, call, tail, poll); return true;
        case 0x060F9EFAu: s::op_060F9EFA(c, m, call, tail, poll); return true;
        case 0x060FA012u: s::op_060FA012(c, m, call, tail, poll); return true;
        case 0x060FA546u: s::op_060FA546(c, m, call, tail, poll); return true;
        case 0x060FA638u: s::op_060FA638(c, m, call, tail, poll); return true;
        case 0x060FA854u: s::op_060FA854(c, m, call, tail, poll); return true;
        case 0x060FABC0u: s::op_060FABC0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
