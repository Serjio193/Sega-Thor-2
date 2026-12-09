/// @file standalone_set07_p157_a_dispatch.cpp
/// @brief Standalone C++20 dispatch table for SET07 P157 part A entries (136 ops).

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p159_set07_sys_ops.hpp"
#include "thor/game/p157_set07_ops.hpp"
#include "thor/game/p157_set07_ops_10.hpp"
#include "thor/game/p157_set07_ops_11.hpp"
#include "thor/game/p157_set07_ops_12.hpp"
#include "thor/game/p157_set07_ops_13.hpp"
#include "thor/game/p157_set07_ops_14.hpp"
#include "thor/game/p157_set07_ops_15.hpp"
#include "thor/game/p157_set07_ops_16.hpp"
#include "thor/game/p157_set07_ops_17.hpp"
#include "thor/game/p157_set07_ops_18.hpp"
#include "thor/game/p157_set07_ops_19.hpp"
#include "thor/game/p157_set07_ops_2.hpp"
#include "thor/game/p157_set07_ops_20.hpp"
#include "thor/game/p157_set07_ops_21.hpp"
#include "thor/game/p157_set07_ops_22.hpp"
#include "thor/game/p157_set07_ops_23.hpp"
#include "thor/game/p157_set07_ops_24.hpp"
#include "thor/game/p157_set07_ops_25.hpp"
#include "thor/game/p157_set07_ops_26.hpp"
#include "thor/game/p157_set07_ops_27.hpp"
#include "thor/game/p157_set07_ops_28.hpp"
#include "thor/game/p157_set07_ops_29.hpp"
#include "thor/game/p157_set07_ops_3.hpp"
#include "thor/game/p157_set07_ops_30.hpp"
#include "thor/game/p157_set07_ops_31.hpp"
#include "thor/game/p157_set07_ops_32.hpp"
#include "thor/game/p157_set07_ops_33.hpp"
#include "thor/game/p157_set07_ops_34.hpp"
#include "thor/game/p157_set07_ops_35.hpp"
#include "thor/game/p157_set07_ops_36.hpp"
#include "thor/game/p157_set07_ops_37.hpp"

namespace thor::runtime::detail {

/// @brief Dispatch promoted SET07 guest entry `addr` covered by this unit; returns false on miss.
bool dispatch_set07_p157_a(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    namespace s = thor::game::set07;
    (void)c; (void)m; (void)call; (void)tail; (void)poll;
    auto get_sr = [](StandaloneSh2GuestContext& g) -> uint32_t { return s::get_sr(g); };
    auto set_sr = [](StandaloneSh2GuestContext& g, uint32_t v) { s::set_sr(g, v); };
    switch (addr) {
        case 0x060D8404u: s::op_060D8404(c, m, call, poll); return true;
        case 0x060D879Au: s::op_060D879A(c, m); return true;
        case 0x060D87B8u: s::op_060D87B8(c, m); return true;
        case 0x060D8D70u: s::op_060D8D70(c, m, call, poll); return true;
        case 0x060D8E10u: s::op_060D8E10(c, m, call, tail, poll); return true;
        case 0x060D8F48u: s::op_060D8F48(c, m, call, tail, poll); return true;
        case 0x060D9048u: s::op_060D9048(c, m, call, tail, poll); return true;
        case 0x060D90B8u: s::op_060D90B8(c, m, call, poll); return true;
        case 0x060D90E4u: s::op_060D90E4(c, m, call, poll); return true;
        case 0x060D912Cu: s::op_060D912C(c, m, call, poll); return true;
        case 0x060D9630u: s::op_060D9630(c, m, poll); return true;
        case 0x060D973Cu: s::op_060D973C(c, m, poll); return true;
        case 0x060D9868u: s::op_060D9868(c, m, poll); return true;
        case 0x060D9AD0u: s::op_060D9AD0(c, m, poll); return true;
        case 0x060D9B10u: s::op_060D9B10(c, m, poll); return true;
        case 0x060DA698u: s::op_060DA698(c, m, poll); return true;
        case 0x060DB984u: s::op_060DB984(c, m, poll); return true;
        case 0x060DBE40u: s::op_060DBE40(c, m, call, poll); return true;
        case 0x060DD864u: s::op_060DD864(c, m, poll); return true;
        case 0x060DD8CCu: s::op_060DD8CC(c, m, tail); return true;
        case 0x060DDA9Cu: s::op_060DDA9C(c, m, call, poll); return true;
        case 0x060DDAD8u: s::op_060DDAD8(c, m, call, poll); return true;
        case 0x060DDAE6u: s::op_060DDAE6(c, m, call, poll); return true;
        case 0x060DDBCCu: s::op_060DDBCC(c, m, call, poll); return true;
        case 0x060DDC1Cu: s::op_060DDC1C(c, m, call, poll); return true;
        case 0x060DDC74u: s::op_060DDC74(c, m, call, poll); return true;
        case 0x060DDD74u: s::op_060DDD74(c, m, call, poll); return true;
        case 0x060DDD94u: s::op_060DDD94(c, m, call, poll); return true;
        case 0x060DDDF4u: s::op_060DDDF4(c, m, call, poll); return true;
        case 0x060DDE5Au: s::op_060DDE5A(c, m); return true;
        case 0x060DDE60u: s::op_060DDE60(c, m, tail); return true;
        case 0x060DDE74u: s::op_060DDE74(c, m); return true;
        case 0x060DDE88u: s::op_060DDE88(c, m, call, poll); return true;
        case 0x060DDEA6u: s::op_060DDEA6(c, m); return true;
        case 0x060DDEB8u: s::op_060DDEB8(c, m); return true;
        case 0x060DE042u: s::op_060DE042(c, m); return true;
        case 0x060DE070u: s::op_060DE070(c, m); return true;
        case 0x060DE21Eu: s::op_060DE21E(c, m, call, tail, poll); return true;
        case 0x060DE270u: s::op_060DE270(c, m, call, tail, poll); return true;
        case 0x060DE2BEu: s::op_060DE2BE(c, m, call, poll); return true;
        case 0x060DE474u: s::op_060DE474(c, m, call, tail, poll); return true;
        case 0x060DE4B2u: s::op_060DE4B2(c, m, call, poll); return true;
        case 0x060DE4FAu: s::op_060DE4FA(c, m, call, poll); return true;
        case 0x060DE544u: s::op_060DE544(c, m, call, poll); return true;
        case 0x060DE95Cu: s::op_060DE95C(c, m, call, tail, poll); return true;
        case 0x060DE98Au: s::op_060DE98A(c, m, call, tail, poll); return true;
        case 0x060DEA30u: s::op_060DEA30(c, m, call, poll); return true;
        case 0x060DEB44u: s::op_060DEB44(c, m, call, poll); return true;
        case 0x060DEB9Cu: s::op_060DEB9C(c, m, call, poll); return true;
        case 0x060DEBFAu: s::op_060DEBFA(c, m, call, poll); return true;
        case 0x060DEC56u: s::op_060DEC56(c, m, call, poll); return true;
        case 0x060DECAAu: s::op_060DECAA(c, m, call, tail, poll); return true;
        case 0x060DED1Cu: s::op_060DED1C(c, m, call, poll); return true;
        case 0x060DED34u: s::op_060DED34(c, m, call, tail, poll); return true;
        case 0x060DEECAu: s::op_060DEECA(c, m, poll); return true;
        case 0x060DEFD4u: s::op_060DEFD4(c, m, poll); return true;
        case 0x060DF008u: s::op_060DF008(c, m, call, poll); return true;
        case 0x060DF040u: s::op_060DF040(c, m, call, poll); return true;
        case 0x060DF094u: s::op_060DF094(c, m, call, poll); return true;
        case 0x060DF4A2u: s::op_060DF4A2(c, m, call, poll); return true;
        case 0x060DF578u: s::op_060DF578(c, m, call, poll); return true;
        case 0x060E0D8Cu: s::op_060E0D8C(c, m, call, poll); return true;
        case 0x060E0DA2u: s::op_060E0DA2(c, m, call, poll); return true;
        case 0x060E0EFCu: s::op_060E0EFC(c, m, call, poll); return true;
        case 0x060E1240u: s::op_060E1240(c, m, call, poll); return true;
        case 0x060E125Cu: s::op_060E125C(c, m, call, poll); return true;
        case 0x060E127Cu: s::op_060E127C(c, m, call, poll); return true;
        case 0x060E12C0u: s::op_060E12C0(c, m, call, poll); return true;
        case 0x060E1304u: s::op_060E1304(c, m, call, poll); return true;
        case 0x060E16DCu: s::op_060E16DC(c, m, tail, poll); return true;
        case 0x060E16FAu: s::op_060E16FA(c, m, tail, poll); return true;
        case 0x060E1714u: s::op_060E1714(c, m, tail, poll); return true;
        case 0x060E1734u: s::op_060E1734(c, m, tail, poll); return true;
        case 0x060E175Cu: s::op_060E175C(c, m, tail, poll); return true;
        case 0x060E1784u: s::op_060E1784(c, m, call, poll); return true;
        case 0x060E17CAu: s::op_060E17CA(c, m, call, poll); return true;
        case 0x060E1B30u: s::op_060E1B30(c, m, call, poll); return true;
        case 0x060E1BF4u: s::op_060E1BF4(c, m, call, poll); return true;
        case 0x060E1D64u: s::op_060E1D64(c, m, call, poll); return true;
        case 0x060E1D92u: s::op_060E1D92(c, m, call, poll); return true;
        case 0x060E1E0Cu: s::op_060E1E0C(c, m, tail, poll); return true;
        case 0x060E220Au: s::op_060E220A(c, m, call, poll); return true;
        case 0x060E2484u: s::op_060E2484(c, m, call, poll); return true;
        case 0x060E24D6u: s::op_060E24D6(c, m, tail); return true;
        case 0x060E2598u: s::op_060E2598(c, m, call, poll); return true;
        case 0x060E2A80u: s::op_060E2A80(c, m, call, tail, poll); return true;
        case 0x060E2ABCu: s::op_060E2ABC(c, m, call, tail, poll); return true;
        case 0x060E2CC6u: s::op_060E2CC6(c, m, call, poll); return true;
        case 0x060E2D18u: s::op_060E2D18(c, m, call, poll); return true;
        case 0x060E2D66u: s::op_060E2D66(c, m, call, poll); return true;
        case 0x060E2DA2u: s::op_060E2DA2(c, m, call, poll); return true;
        case 0x060E3052u: s::op_060E3052(c, m, poll); return true;
        case 0x060E30BAu: s::op_060E30BA(c, m, poll); return true;
        case 0x060E3170u: s::op_060E3170(c, m, call, poll); return true;
        case 0x060E32BCu: s::op_060E32BC(c, m, call, poll); return true;
        case 0x060E32FEu: s::op_060E32FE(c, m, call, poll); return true;
        case 0x060E33C6u: s::op_060E33C6(c, m, call, poll); return true;
        case 0x060E3434u: s::op_060E3434(c, m, call, poll); return true;
        case 0x060E3488u: s::op_060E3488(c, m, call, poll); return true;
        case 0x060E34CEu: s::op_060E34CE(c, m, call, poll); return true;
        case 0x060E36BEu: s::op_060E36BE(c, m, call, poll); return true;
        case 0x060E3952u: s::op_060E3952(c, m, call, poll); return true;
        case 0x060E3A76u: s::op_060E3A76(c, m, poll); return true;
        case 0x060E3B52u: s::op_060E3B52(c, m, call, poll); return true;
        case 0x060E4538u: s::op_060E4538(c, m, call, poll); return true;
        case 0x060E45E2u: s::op_060E45E2(c, m, call, poll); return true;
        case 0x060E461Cu: s::op_060E461C(c, m, call, poll); return true;
        case 0x060E48B4u: s::op_060E48B4(c, m, get_sr, set_sr, poll); return true;
        case 0x060E4A5Cu: s::op_060E4A5C(c, m, poll); return true;
        case 0x060E4B1Cu: s::op_060E4B1C(c, m, call, poll); return true;
        case 0x060E4B5Cu: s::op_060E4B5C(c, m, call, poll); return true;
        case 0x060E514Cu: s::op_060E514C(c, m, call, poll); return true;
        case 0x060E519Cu: s::op_060E519C(c, m, call, poll); return true;
        case 0x060E51E8u: s::op_060E51E8(c, m, call, poll); return true;
        case 0x060E5234u: s::op_060E5234(c, m, call, poll); return true;
        case 0x060E52F4u: s::op_060E52F4(c, m, call, poll); return true;
        case 0x060E53B0u: s::op_060E53B0(c, m, call, poll); return true;
        case 0x060E53F0u: s::op_060E53F0(c, m, call, poll); return true;
        case 0x060E5448u: s::op_060E5448(c, m, call, poll); return true;
        case 0x060E5494u: s::op_060E5494(c, m, call, poll); return true;
        case 0x060E54ECu: s::op_060E54EC(c, m, call, poll); return true;
        case 0x060E55E8u: s::op_060E55E8(c, m, call, poll); return true;
        case 0x060E5634u: s::op_060E5634(c, m, call, poll); return true;
        case 0x060E5670u: s::op_060E5670(c, m, call, poll); return true;
        case 0x060E5788u: s::op_060E5788(c, m, call, poll); return true;
        case 0x060E57E0u: s::op_060E57E0(c, m, call, poll); return true;
        case 0x060E5818u: s::op_060E5818(c, m, call, poll); return true;
        case 0x060E584Au: s::op_060E584A(c, m, call, poll); return true;
        case 0x060E5894u: s::op_060E5894(c, m, call, poll); return true;
        case 0x060E58D8u: s::op_060E58D8(c, m, call, poll); return true;
        case 0x060E5996u: s::op_060E5996(c, m, call, poll); return true;
        case 0x060E59D0u: s::op_060E59D0(c, m, call, poll); return true;
        case 0x060E5A0Cu: s::op_060E5A0C(c, m, call, poll); return true;
        case 0x060E5BAEu: s::op_060E5BAE(c, m, call, poll); return true;
        case 0x060E5BFCu: s::op_060E5BFC(c, m, call, poll); return true;
        case 0x060E5D04u: s::op_060E5D04(c, m, call, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
