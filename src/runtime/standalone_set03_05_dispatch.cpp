/// @file standalone_set03_05_dispatch.cpp
/// @brief Standalone C++20 dispatch tables for `SET03` (23), `SET04` (32), and `SET05` (19) overlays.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p158_set03_ops_1.hpp"
#include "thor/game/p158_set03_ops_2.hpp"
#include "thor/game/p158_set03_ops_3.hpp"
#include "thor/game/p158_set03_ops_4.hpp"
#include "thor/game/p158_set03_ops_5.hpp"
#include "thor/game/p158_set03_ops_6.hpp"
#include "thor/game/p158_set03_ops_7.hpp"
#include "thor/game/p158_set03_ops_8.hpp"
#include "thor/game/p158_set03_ops_9.hpp"
#include "thor/game/p158_set03_ops_10.hpp"
#include "thor/game/p158_set04_ops_1.hpp"
#include "thor/game/p158_set04_ops_2.hpp"
#include "thor/game/p158_set04_ops_3.hpp"
#include "thor/game/p158_set04_ops_4.hpp"
#include "thor/game/p158_set04_ops_5.hpp"
#include "thor/game/p158_set04_ops_6.hpp"
#include "thor/game/p158_set04_ops_7.hpp"
#include "thor/game/p158_set04_ops_8.hpp"
#include "thor/game/p158_set04_ops_9.hpp"
#include "thor/game/p158_set04_ops_10.hpp"
#include "thor/game/p158_set04_ops_11.hpp"
#include "thor/game/p158_set04_ops_12.hpp"
#include "thor/game/p158_set05_ops_1.hpp"
#include "thor/game/p158_set05_ops_2.hpp"
#include "thor/game/p158_set05_ops_3.hpp"
#include "thor/game/p158_set05_ops_4.hpp"
#include "thor/game/p158_set05_ops_5.hpp"
#include "thor/game/p158_set05_ops_6.hpp"

namespace thor::runtime::detail {

bool dispatch_set03(
    uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m,
    const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll) {
    namespace s = thor::game::set03;
    switch (addr) {
        case 0x060F8040u: s::op_060F8040(c, m, call, tail, poll); return true;
        case 0x060F8044u: s::op_060F8044(c, m, call, tail, poll); return true;
        case 0x060F8094u: s::op_060F8094(c, m, call, tail, poll); return true;
        case 0x060F80DAu: s::op_060F80DA(c, m, call, tail, poll); return true;
        case 0x060F8140u: s::op_060F8140(c, m, call, tail, poll); return true;
        case 0x060F8214u: s::op_060F8214(c, m, call, tail, poll); return true;
        case 0x060F83A0u: s::op_060F83A0(c, m, call, tail, poll); return true;
        case 0x060F87E0u: s::op_060F87E0(c, m, call, tail, poll); return true;
        case 0x060F8964u: s::op_060F8964(c, m, call, tail, poll); return true;
        case 0x060F89BCu: s::op_060F89BC(c, m, call, tail, poll); return true;
        case 0x060F8C86u: s::op_060F8C86(c, m, call, tail, poll); return true;
        case 0x060F8D1Cu: s::op_060F8D1C(c, m, call, tail, poll); return true;
        case 0x060F8E8Au: s::op_060F8E8A(c, m, call, tail, poll); return true;
        case 0x060F9178u: s::op_060F9178(c, m, call, tail, poll); return true;
        case 0x060F9196u: s::op_060F9196(c, m, call, tail, poll); return true;
        case 0x060F961Eu: s::op_060F961E(c, m, call, tail, poll); return true;
        case 0x060F981Au: s::op_060F981A(c, m, call, tail, poll); return true;
        case 0x060F9A58u: s::op_060F9A58(c, m, call, tail, poll); return true;
        case 0x060F9CFAu: s::op_060F9CFA(c, m, call, tail, poll); return true;
        case 0x060F9FFAu: s::op_060F9FFA(c, m, call, tail, poll); return true;
        case 0x060FA280u: s::op_060FA280(c, m, call, tail, poll); return true;
        case 0x060FA32Eu: s::op_060FA32E(c, m, call, tail, poll); return true;
        case 0x060FA45Eu: s::op_060FA45E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

bool dispatch_set04(
    uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m,
    const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll) {
    namespace s = thor::game::set04;
    switch (addr) {
        case 0x060F8040u: s::op_060F8040(c, m, call, tail, poll); return true;
        case 0x060F8044u: s::op_060F8044(c, m, call, tail, poll); return true;
        case 0x060F8094u: s::op_060F8094(c, m, call, tail, poll); return true;
        case 0x060F80DAu: s::op_060F80DA(c, m, call, tail, poll); return true;
        case 0x060F8140u: s::op_060F8140(c, m, call, tail, poll); return true;
        case 0x060F8214u: s::op_060F8214(c, m, call, tail, poll); return true;
        case 0x060F8332u: s::op_060F8332(c, m, call, tail, poll); return true;
        case 0x060F8462u: s::op_060F8462(c, m, call, tail, poll); return true;
        case 0x060F865Eu: s::op_060F865E(c, m, call, tail, poll); return true;
        case 0x060F89B8u: s::op_060F89B8(c, m, call, tail, poll); return true;
        case 0x060F8C32u: s::op_060F8C32(c, m, call, tail, poll); return true;
        case 0x060F8F82u: s::op_060F8F82(c, m, call, tail, poll); return true;
        case 0x060F90BCu: s::op_060F90BC(c, m, call, tail, poll); return true;
        case 0x060F9838u: s::op_060F9838(c, m, call, tail, poll); return true;
        case 0x060F9956u: s::op_060F9956(c, m, call, tail, poll); return true;
        case 0x060F9A96u: s::op_060F9A96(c, m, call, tail, poll); return true;
        case 0x060F9B8Au: s::op_060F9B8A(c, m, call, tail, poll); return true;
        case 0x060F9CEEu: s::op_060F9CEE(c, m, call, tail, poll); return true;
        case 0x060F9DC2u: s::op_060F9DC2(c, m, call, tail, poll); return true;
        case 0x060FA11Eu: s::op_060FA11E(c, m, call, tail, poll); return true;
        case 0x060FA234u: s::op_060FA234(c, m, call, tail, poll); return true;
        case 0x060FA244u: s::op_060FA244(c, m, call, tail, poll); return true;
        case 0x060FA25Cu: s::op_060FA25C(c, m, call, tail, poll); return true;
        case 0x060FA296u: s::op_060FA296(c, m, call, tail, poll); return true;
        case 0x060FA386u: s::op_060FA386(c, m, call, tail, poll); return true;
        case 0x060FA3A2u: s::op_060FA3A2(c, m, call, tail, poll); return true;
        case 0x060FA3BEu: s::op_060FA3BE(c, m, call, tail, poll); return true;
        case 0x060FA3CAu: s::op_060FA3CA(c, m, call, tail, poll); return true;
        case 0x060FA464u: s::op_060FA464(c, m, call, tail, poll); return true;
        case 0x060FA510u: s::op_060FA510(c, m, call, tail, poll); return true;
        case 0x060FA560u: s::op_060FA560(c, m, call, tail, poll); return true;
        case 0x060FAD98u: s::op_060FAD98(c, m, call, tail, poll); return true;
        default: return false;
    }
}

bool dispatch_set05(
    uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m,
    const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll) {
    namespace s = thor::game::set05;
    switch (addr) {
        case 0x060F8040u: s::op_060F8040(c, m, call, tail, poll); return true;
        case 0x060F8044u: s::op_060F8044(c, m, call, tail, poll); return true;
        case 0x060F8094u: s::op_060F8094(c, m, call, tail, poll); return true;
        case 0x060F80E4u: s::op_060F80E4(c, m, call, tail, poll); return true;
        case 0x060F81ECu: s::op_060F81EC(c, m, call, tail, poll); return true;
        case 0x060F83B4u: s::op_060F83B4(c, m, call, tail, poll); return true;
        case 0x060F840Au: s::op_060F840A(c, m, call, tail, poll); return true;
        case 0x060F854Cu: s::op_060F854C(c, m, call, tail, poll); return true;
        case 0x060F867Eu: s::op_060F867E(c, m, call, tail, poll); return true;
        case 0x060F8ACCu: s::op_060F8ACC(c, m, call, tail, poll); return true;
        case 0x060F8AD0u: s::op_060F8AD0(c, m, call, tail, poll); return true;
        case 0x060F8AD4u: s::op_060F8AD4(c, m, call, tail, poll); return true;
        case 0x060F8AD8u: s::op_060F8AD8(c, m, call, tail, poll); return true;
        case 0x060F8ADCu: s::op_060F8ADC(c, m, call, tail, poll); return true;
        case 0x060F8AE0u: s::op_060F8AE0(c, m, call, tail, poll); return true;
        case 0x060F8AE4u: s::op_060F8AE4(c, m, call, tail, poll); return true;
        case 0x060F8BF8u: s::op_060F8BF8(c, m, call, tail, poll); return true;
        case 0x060F8D20u: s::op_060F8D20(c, m, call, tail, poll); return true;
        case 0x060F8E98u: s::op_060F8E98(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
