/// @file standalone_set07_p149_p156_dispatch.cpp
/// @brief Standalone C++20 dispatch table for SET07 P149..P156 entries (92 ops).

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p149_set07_shift_ops.hpp"
#include "thor/game/p150_set07_shift_ops.hpp"
#include "thor/game/p151_set07_ops.hpp"
#include "thor/game/p152_set07_ops.hpp"
#include "thor/game/p153_set07_ops.hpp"
#include "thor/game/p154_set07_ops.hpp"
#include "thor/game/p155_set07_ops_1.hpp"
#include "thor/game/p155_set07_ops_2.hpp"
#include "thor/game/p155_set07_ops_3.hpp"
#include "thor/game/p155_set07_ops_4.hpp"
#include "thor/game/p155_set07_ops_5.hpp"
#include "thor/game/p156_set07_ops.hpp"

namespace thor::runtime::detail {

/// @brief Dispatch promoted SET07 guest entry `addr` covered by this unit; returns false on miss.
bool dispatch_set07_p149_p156(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    namespace s = thor::game::set07;
    (void)c; (void)m; (void)call; (void)tail; (void)poll;
    switch (addr) {
        case 0x060D830Cu: s::op_060D830C(c, m); return true;
        case 0x060D8984u: s::op_060D8984(c, m); return true;
        case 0x060D8F5Au: s::op_060D8F5A(c); return true;
        case 0x060D8F70u: s::op_060D8F70(c, m); return true;
        case 0x060D8F98u: s::op_060D8F98(c, m); return true;
        case 0x060D9BACu: s::op_060D9BAC(c); return true;
        case 0x060D9BB0u: s::op_060D9BB0(c); return true;
        case 0x060D9BB8u: s::op_060D9BB8(c); return true;
        case 0x060D9BC2u: s::op_060D9BC2(c); return true;
        case 0x060D9BCCu: s::op_060D9BCC(c); return true;
        case 0x060D9BD8u: s::op_060D9BD8(c); return true;
        case 0x060D9BE2u: s::op_060D9BE2(c); return true;
        case 0x060D9BEEu: s::op_060D9BEE(c); return true;
        case 0x060D9BF8u: s::op_060D9BF8(c); return true;
        case 0x060D9C02u: s::op_060D9C02(c); return true;
        case 0x060D9C0Cu: s::op_060D9C0C(c); return true;
        case 0x060D9C14u: s::op_060D9C14(c); return true;
        case 0x060D9C1Au: s::op_060D9C1A(c); return true;
        case 0x060D9C22u: s::op_060D9C22(c); return true;
        case 0x060D9C2Cu: s::op_060D9C2C(c); return true;
        case 0x060D9C36u: s::op_060D9C36(c); return true;
        case 0x060D9C42u: s::op_060D9C42(c); return true;
        case 0x060D9C4Cu: s::op_060D9C4C(c); return true;
        case 0x060D9C58u: s::op_060D9C58(c); return true;
        case 0x060D9C62u: s::op_060D9C62(c); return true;
        case 0x060D9C6Cu: s::op_060D9C6C(c); return true;
        case 0x060D9C76u: s::op_060D9C76(c); return true;
        case 0x060D9C7Eu: s::op_060D9C7E(c); return true;
        case 0x060D9C84u: s::op_060D9C84(c); return true;
        case 0x060D9C98u: s::op_060D9C98(c); return true;
        case 0x060D9CB8u: s::op_060D9CB8(c); return true;
        case 0x060D9CC8u: s::op_060D9CC8(c); return true;
        case 0x060D9CDEu: s::op_060D9CDE(c); return true;
        case 0x060D9CF0u: s::op_060D9CF0(c); return true;
        case 0x060D9E4Cu: s::op_060D9E4C(c, m); return true;
        case 0x060D9F70u: s::op_060D9F70(c, m); return true;
        case 0x060DA140u: s::op_060DA140(c, m); return true;
        case 0x060DB434u: s::op_060DB434(c, m); return true;
        case 0x060DB448u: s::op_060DB448(c, m); return true;
        case 0x060DBDF4u: s::op_060DBDF4(c, m); return true;
        case 0x060DBE92u: s::op_060DBE92(c, m); return true;
        case 0x060DBEDCu: s::op_060DBEDC(c, m); return true;
        case 0x060DD884u: s::op_060DD884(c, m); return true;
        case 0x060DDA7Cu: s::op_060DDA7C(c, m); return true;
        case 0x060DDA82u: s::op_060DDA82(c, m); return true;
        case 0x060DDE54u: s::op_060DDE54(c); return true;
        case 0x060DDE9Au: s::op_060DDE9A(c, m); return true;
        case 0x060DDEBEu: s::op_060DDEBE(c); return true;
        case 0x060DEDACu: s::op_060DEDAC(c, m); return true;
        case 0x060DEF12u: s::op_060DEF12(c, m); return true;
        case 0x060DF56Cu: s::op_060DF56C(c, m); return true;
        case 0x060E0D14u: s::op_060E0D14(c); return true;
        case 0x060E0D3Cu: s::op_060E0D3C(c); return true;
        case 0x060E0D44u: s::op_060E0D44(c); return true;
        case 0x060E0D9Eu: s::op_060E0D9E(c, tail); return true;
        case 0x060E0E68u: s::op_060E0E68(c, m); return true;
        case 0x060E0F58u: s::op_060E0F58(c); return true;
        case 0x060E0F6Cu: s::op_060E0F6C(c); return true;
        case 0x060E0F7Eu: s::op_060E0F7E(c, m); return true;
        case 0x060E0F92u: s::op_060E0F92(c, m); return true;
        case 0x060E1144u: s::op_060E1144(c, m); return true;
        case 0x060E16BEu: s::op_060E16BE(c, m); return true;
        case 0x060E177Au: s::op_060E177A(c); return true;
        case 0x060E17BAu: s::op_060E17BA(c, m); return true;
        case 0x060E17C6u: s::op_060E17C6(c, m); return true;
        case 0x060E1810u: s::op_060E1810(c, m); return true;
        case 0x060E1814u: s::op_060E1814(c, m); return true;
        case 0x060E181Cu: s::op_060E181C(c, m); return true;
        case 0x060E1822u: s::op_060E1822(c, m); return true;
        case 0x060E1828u: s::op_060E1828(c, m); return true;
        case 0x060E1B78u: s::op_060E1B78(c); return true;
        case 0x060E1DBCu: s::op_060E1DBC(c); return true;
        case 0x060E1E08u: s::op_060E1E08(c); return true;
        case 0x060E1FFCu: s::op_060E1FFC(c, m); return true;
        case 0x060E2000u: s::op_060E2000(c, m); return true;
        case 0x060E2012u: s::op_060E2012(c, m); return true;
        case 0x060E2040u: s::op_060E2040(c, m); return true;
        case 0x060E204Eu: s::op_060E204E(c, m); return true;
        case 0x060E205Cu: s::op_060E205C(c, m); return true;
        case 0x060E2068u: s::op_060E2068(c, m); return true;
        case 0x060E26B4u: s::op_060E26B4(c); return true;
        case 0x060E2A74u: s::op_060E2A74(c); return true;
        case 0x060E2AD4u: s::op_060E2AD4(c, m); return true;
        case 0x060E2D14u: s::op_060E2D14(c); return true;
        case 0x060E3196u: s::op_060E3196(c, m); return true;
        case 0x060E3528u: s::op_060E3528(c, m); return true;
        case 0x060E36A8u: s::op_060E36A8(c, m); return true;
        case 0x060E3B4Au: s::op_060E3B4A(c, m); return true;
        case 0x060E460Cu: s::op_060E460C(c, m); return true;
        case 0x060E5E8Cu: s::op_060E5E8C(c, m); return true;
        case 0x060E5E9Eu: s::op_060E5E9E(c, m); return true;
        case 0x060E5ECEu: s::op_060E5ECE(c, m); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
