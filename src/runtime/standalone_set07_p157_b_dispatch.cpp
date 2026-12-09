/// @file standalone_set07_p157_b_dispatch.cpp
/// @brief Standalone C++20 dispatch table for SET07 P157 part B entries (104 ops).

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p157_set07_ops_38.hpp"
#include "thor/game/p157_set07_ops_39.hpp"
#include "thor/game/p157_set07_ops_4.hpp"
#include "thor/game/p157_set07_ops_40.hpp"
#include "thor/game/p157_set07_ops_41.hpp"
#include "thor/game/p157_set07_ops_42.hpp"
#include "thor/game/p157_set07_ops_43.hpp"
#include "thor/game/p157_set07_ops_44.hpp"
#include "thor/game/p157_set07_ops_45.hpp"
#include "thor/game/p157_set07_ops_46.hpp"
#include "thor/game/p157_set07_ops_47.hpp"
#include "thor/game/p157_set07_ops_48.hpp"
#include "thor/game/p157_set07_ops_49.hpp"
#include "thor/game/p157_set07_ops_5.hpp"
#include "thor/game/p157_set07_ops_50.hpp"
#include "thor/game/p157_set07_ops_51.hpp"
#include "thor/game/p157_set07_ops_52.hpp"
#include "thor/game/p157_set07_ops_53.hpp"
#include "thor/game/p157_set07_ops_54.hpp"
#include "thor/game/p157_set07_ops_55.hpp"
#include "thor/game/p157_set07_ops_56.hpp"
#include "thor/game/p157_set07_ops_57.hpp"
#include "thor/game/p157_set07_ops_58.hpp"
#include "thor/game/p157_set07_ops_59.hpp"
#include "thor/game/p157_set07_ops_6.hpp"
#include "thor/game/p157_set07_ops_60.hpp"
#include "thor/game/p157_set07_ops_61.hpp"
#include "thor/game/p157_set07_ops_62.hpp"
#include "thor/game/p157_set07_ops_7.hpp"
#include "thor/game/p157_set07_ops_8.hpp"
#include "thor/game/p157_set07_ops_9.hpp"

namespace thor::runtime::detail {

/// @brief Dispatch promoted SET07 guest entry `addr` covered by this unit; returns false on miss.
bool dispatch_set07_p157_b(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    namespace s = thor::game::set07;
    (void)c; (void)m; (void)call; (void)tail; (void)poll;
    switch (addr) {
        case 0x060D8252u: s::op_060D8252(c, m); return true;
        case 0x060D872Au: s::op_060D872A(c, m, poll); return true;
        case 0x060D873Cu: s::op_060D873C(c, m, poll); return true;
        case 0x060D8D94u: s::op_060D8D94(c, m, call, poll); return true;
        case 0x060D8E58u: s::op_060D8E58(c, m, call, poll); return true;
        case 0x060D8FB6u: s::op_060D8FB6(c, m, call, poll); return true;
        case 0x060D9194u: s::op_060D9194(c, m, call, poll); return true;
        case 0x060D9216u: s::op_060D9216(c, m, call, tail, poll); return true;
        case 0x060D92B8u: s::op_060D92B8(c, m); return true;
        case 0x060D936Cu: s::op_060D936C(c, m, poll); return true;
        case 0x060D93D4u: s::op_060D93D4(c, m); return true;
        case 0x060D95FCu: s::op_060D95FC(c, m, poll); return true;
        case 0x060D9674u: s::op_060D9674(c, m); return true;
        case 0x060D97C4u: s::op_060D97C4(c, m, poll); return true;
        case 0x060D97DCu: s::op_060D97DC(c, m, poll); return true;
        case 0x060D9DB4u: s::op_060D9DB4(c, m); return true;
        case 0x060D9F8Cu: s::op_060D9F8C(c, m, call, poll); return true;
        case 0x060DA6E0u: s::op_060DA6E0(c, m, call, poll); return true;
        case 0x060DB200u: s::op_060DB200(c, m, poll); return true;
        case 0x060DB464u: s::op_060DB464(c, m, tail, poll); return true;
        case 0x060DB56Au: s::op_060DB56A(c, m, tail, poll); return true;
        case 0x060DB6BCu: s::op_060DB6BC(c, m, call, tail, poll); return true;
        case 0x060DB7E8u: s::op_060DB7E8(c, m, call, poll); return true;
        case 0x060DB8CEu: s::op_060DB8CE(c, m, call, poll); return true;
        case 0x060DB968u: s::op_060DB968(c, m, poll); return true;
        case 0x060DBAF4u: s::op_060DBAF4(c, m, call, poll); return true;
        case 0x060DBB74u: s::op_060DBB74(c, m, call, poll); return true;
        case 0x060DBEE4u: s::op_060DBEE4(c, m, call, poll); return true;
        case 0x060DC464u: s::op_060DC464(c, m, call, poll); return true;
        case 0x060DCA28u: s::op_060DCA28(c, m, call, poll); return true;
        case 0x060DCB0Cu: s::op_060DCB0C(c, m, call, poll); return true;
        case 0x060DD07Cu: s::op_060DD07C(c, m, call, poll); return true;
        case 0x060DD158u: s::op_060DD158(c, m, call, poll); return true;
        case 0x060DD1E8u: s::op_060DD1E8(c, m, call, poll); return true;
        case 0x060DD2C4u: s::op_060DD2C4(c, m, call, poll); return true;
        case 0x060DD380u: s::op_060DD380(c, m, call, poll); return true;
        case 0x060DD560u: s::op_060DD560(c, m, call, poll); return true;
        case 0x060DD79Cu: s::op_060DD79C(c, m); return true;
        case 0x060DDCC8u: s::op_060DDCC8(c, m, call, poll); return true;
        case 0x060DE180u: s::op_060DE180(c, m, call, poll); return true;
        case 0x060DE320u: s::op_060DE320(c, m, call, poll); return true;
        case 0x060DE3CCu: s::op_060DE3CC(c, m, call, poll); return true;
        case 0x060DE5A8u: s::op_060DE5A8(c, m, call, poll); return true;
        case 0x060DE8DEu: s::op_060DE8DE(c, m, call, tail, poll); return true;
        case 0x060DE9C8u: s::op_060DE9C8(c, m, call, poll); return true;
        case 0x060DEA5Au: s::op_060DEA5A(c, m, call, tail, poll); return true;
        case 0x060DEAD2u: s::op_060DEAD2(c, m, call, poll); return true;
        case 0x060DEDC4u: s::op_060DEDC4(c, m, call, poll); return true;
        case 0x060DEE68u: s::op_060DEE68(c, m, call, poll); return true;
        case 0x060DF286u: s::op_060DF286(c, m, call, poll); return true;
        case 0x060DF39Cu: s::op_060DF39C(c, m, call, poll); return true;
        case 0x060DF440u: s::op_060DF440(c, m, call, poll); return true;
        case 0x060DF4DAu: s::op_060DF4DA(c, m); return true;
        case 0x060DF944u: s::op_060DF944(c, m, call, poll); return true;
        case 0x060DF9E0u: s::op_060DF9E0(c, m, call, poll); return true;
        case 0x060DFA80u: s::op_060DFA80(c, m, call, poll); return true;
        case 0x060E0A1Cu: s::op_060E0A1C(c, m, call, poll); return true;
        case 0x060E0B90u: s::op_060E0B90(c, m, call, poll); return true;
        case 0x060E0E8Cu: s::op_060E0E8C(c, m, call, poll); return true;
        case 0x060E1030u: s::op_060E1030(c, m, call, poll); return true;
        case 0x060E109Eu: s::op_060E109E(c, m, call, poll); return true;
        case 0x060E1320u: s::op_060E1320(c, m, call, poll); return true;
        case 0x060E1398u: s::op_060E1398(c, m, call, poll); return true;
        case 0x060E18C4u: s::op_060E18C4(c, m, call, poll); return true;
        case 0x060E1946u: s::op_060E1946(c, m, call, poll); return true;
        case 0x060E1AB8u: s::op_060E1AB8(c, m, call, poll); return true;
        case 0x060E1B7Cu: s::op_060E1B7C(c, m, call, poll); return true;
        case 0x060E1C38u: s::op_060E1C38(c, m, call, poll); return true;
        case 0x060E1E5Eu: s::op_060E1E5E(c, m, call, poll); return true;
        case 0x060E1F40u: s::op_060E1F40(c, m, tail, poll); return true;
        case 0x060E2074u: s::op_060E2074(c, m, call, poll); return true;
        case 0x060E2118u: s::op_060E2118(c, m, call, poll); return true;
        case 0x060E2240u: s::op_060E2240(c, m); return true;
        case 0x060E22B6u: s::op_060E22B6(c, m, call, poll); return true;
        case 0x060E23FCu: s::op_060E23FC(c, m, call, poll); return true;
        case 0x060E24FCu: s::op_060E24FC(c, m, call, poll); return true;
        case 0x060E25E2u: s::op_060E25E2(c, m, call, poll); return true;
        case 0x060E26F2u: s::op_060E26F2(c, m, call, poll); return true;
        case 0x060E2778u: s::op_060E2778(c, m, call, poll); return true;
        case 0x060E29C4u: s::op_060E29C4(c, m, call, poll); return true;
        case 0x060E2BF0u: s::op_060E2BF0(c, m, call, poll); return true;
        case 0x060E30E8u: s::op_060E30E8(c, m, call, poll); return true;
        case 0x060E335Eu: s::op_060E335E(c, m, call, poll); return true;
        case 0x060E3548u: s::op_060E3548(c, m, call, poll); return true;
        case 0x060E3630u: s::op_060E3630(c, m, call, poll); return true;
        case 0x060E3708u: s::op_060E3708(c, m, call, poll); return true;
        case 0x060E3984u: s::op_060E3984(c, m, call, poll); return true;
        case 0x060E4568u: s::op_060E4568(c, m, poll); return true;
        case 0x060E50F0u: s::op_060E50F0(c, m, call, poll); return true;
        case 0x060E526Cu: s::op_060E526C(c, m, call, poll); return true;
        case 0x060E5348u: s::op_060E5348(c, m, call, poll); return true;
        case 0x060E552Cu: s::op_060E552C(c, m, call, poll); return true;
        case 0x060E5590u: s::op_060E5590(c, m, call, poll); return true;
        case 0x060E56B8u: s::op_060E56B8(c, m, call, poll); return true;
        case 0x060E571Au: s::op_060E571A(c, m, call, poll); return true;
        case 0x060E5916u: s::op_060E5916(c, m, call, poll); return true;
        case 0x060E5A5Cu: s::op_060E5A5C(c, m, call, poll); return true;
        case 0x060E5ACCu: s::op_060E5ACC(c, m, call, poll); return true;
        case 0x060E5B3Cu: s::op_060E5B3C(c, m, call, poll); return true;
        case 0x060E5C4Cu: s::op_060E5C4C(c, m, call, poll); return true;
        case 0x060E5CACu: s::op_060E5CAC(c, m, call, poll); return true;
        case 0x060E5D50u: s::op_060E5D50(c, m); return true;
        case 0x060E5EB0u: s::op_060E5EB0(c, m); return true;
        case 0x060E5EBCu: s::op_060E5EBC(c, m); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
