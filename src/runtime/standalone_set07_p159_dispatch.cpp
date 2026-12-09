/// @file standalone_set07_p159_dispatch.cpp
/// @brief Standalone C++20 dispatch router for `SET07` (`P159` 117 + `P149..P157` 332 = 449/449, `CRC 0xC731C449`).

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"
#include "thor/game/p159_set07_ops_3.hpp"
#include "thor/game/p159_set07_ops_9.hpp"
#include "thor/game/p159_set07_ops_14.hpp"
#include "thor/game/p159_set07_ops_15.hpp"
#include "thor/game/p159_set07_ops_16.hpp"
#include "thor/game/p159_set07_ops_17.hpp"
#include "thor/game/p159_set07_ops_18.hpp"
#include "thor/game/p159_set07_ops_19.hpp"
#include "thor/game/p159_set07_ops_20.hpp"
#include "thor/game/p159_set07_ops_21.hpp"
#include "thor/game/p159_set07_ops_22.hpp"
#include "thor/game/p159_set07_ops_23.hpp"
#include "thor/game/p159_set07_ops_24.hpp"
#include "thor/game/p159_set07_ops_25.hpp"
#include "thor/game/p159_set07_ops_26.hpp"
#include "thor/game/p159_set07_ops_27.hpp"
#include "thor/game/p159_set07_ops_28.hpp"
#include "thor/game/p159_set07_ops_29.hpp"
#include "thor/game/p159_set07_ops_30.hpp"
#include "thor/game/p159_set07_ops_31.hpp"
#include "thor/game/p159_set07_ops_32.hpp"
#include "thor/game/p159_set07_ops_33.hpp"
#include "thor/game/p159_set07_ops_34.hpp"
#include "thor/game/p159_set07_ops_35.hpp"
#include "thor/game/p159_set07_ops_36.hpp"
#include "thor/game/p159_set07_ops_37.hpp"
#include "thor/game/p159_set07_ops_38.hpp"

namespace thor::runtime {

bool try_dispatch_standalone_set07(
    uint32_t set07_crc32, uint32_t addr,
    StandaloneSh2GuestContext& c, StandaloneGuestMemory& m,
    const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll) {
    if (set07_crc32 != thor::game::kSet07Crc32 || !thor::game::is_set07_addr(addr)) return false;
    namespace s = thor::game::set07;
    switch (addr) {
        case 0x060D806Cu: s::op_060D806C(c, m, call, tail, poll); return true;
        // 0x060D8084 is SET07::main() containing the multi-frame display loop (L_060D80AE..L_060D80F6);
        // bypass to SH-2 fallback so it yields per run_frame() instead of hitting StepBudgetExceeded.
        case 0x060D8084u: return false;
        case 0x060D82D2u: s::op_060D82D2(c, m, call, tail, poll); return true;
        case 0x060D8368u: s::op_060D8368(c, m, call, tail, poll); return true;
        case 0x060D8478u: s::op_060D8478(c, m, call, tail, poll); return true;
        case 0x060D8686u: s::op_060D8686(c, m, call, tail, poll); return true;
        case 0x060D87E0u: s::op_060D87E0(c, m, call, tail, poll); return true;
        case 0x060D885Eu: s::op_060D885E(c, m, call, tail, poll); return true;
        case 0x060D88E4u: s::op_060D88E4(c, m, call, tail, poll); return true;
        case 0x060D89A0u: s::op_060D89A0(c, m, call, tail, poll); return true;
        case 0x060D89F8u: s::op_060D89F8(c, m, call, tail, poll); return true;
        case 0x060D8C20u: s::op_060D8C20(c, m, call, tail, poll); return true;
        case 0x060D915Cu: s::op_060D915C(c, m, call, tail, poll); return true;
        case 0x060D947Cu: s::op_060D947C(c, m, call, tail, poll); return true;
        case 0x060D9492u: s::op_060D9492(c, m, call, tail, poll); return true;
        case 0x060D9496u: s::op_060D9496(c, m, call, tail, poll); return true;
        case 0x060D949Au: s::op_060D949A(c, m, call, tail, poll); return true;
        case 0x060D949Eu: s::op_060D949E(c, m, call, tail, poll); return true;
        case 0x060D94A2u: s::op_060D94A2(c, m, call, tail, poll); return true;
        case 0x060D94A6u: s::op_060D94A6(c, m, call, tail, poll); return true;
        case 0x060D94AAu: s::op_060D94AA(c, m, call, tail, poll); return true;
        case 0x060D94AEu: s::op_060D94AE(c, m, call, tail, poll); return true;
        case 0x060D94B2u: s::op_060D94B2(c, m, call, tail, poll); return true;
        case 0x060D94B6u: s::op_060D94B6(c, m, call, tail, poll); return true;
        case 0x060D94BAu: s::op_060D94BA(c, m, call, tail, poll); return true;
        case 0x060D94BEu: s::op_060D94BE(c, m, call, tail, poll); return true;
        case 0x060D94C2u: s::op_060D94C2(c, m, call, tail, poll); return true;
        case 0x060D94C6u: s::op_060D94C6(c, m, call, tail, poll); return true;
        case 0x060D94CAu: s::op_060D94CA(c, m, call, tail, poll); return true;
        case 0x060D94CEu: s::op_060D94CE(c, m, call, tail, poll); return true;
        case 0x060D94D2u: s::op_060D94D2(c, m, call, tail, poll); return true;
        case 0x060D955Cu: s::op_060D955C(c, m, call, tail, poll); return true;
        case 0x060D9586u: s::op_060D9586(c, m, call, tail, poll); return true;
        case 0x060D9774u: s::op_060D9774(c, m, call, tail, poll); return true;
        case 0x060D9960u: s::op_060D9960(c, m, call, tail, poll); return true;
        case 0x060D9B44u: s::op_060D9B44(c, m, call, tail, poll); return true;
        case 0x060D9B48u: s::op_060D9B48(c, m, call, tail, poll); return true;
        case 0x060D9CF8u: s::op_060D9CF8(c, m, call, tail, poll); return true;
        case 0x060D9E82u: s::op_060D9E82(c, m, call, tail, poll); return true;
        case 0x060D9F40u: s::op_060D9F40(c, m, call, tail, poll); return true;
        case 0x060DA164u: s::op_060DA164(c, m, call, tail, poll); return true;
        case 0x060DB228u: s::op_060DB228(c, m, call, tail, poll); return true;
        case 0x060DD8F6u: s::op_060DD8F6(c, m, call, tail, poll); return true;
        case 0x060DDB3Eu: s::op_060DDB3E(c, m, call, tail, poll); return true;
        case 0x060DDEC4u: s::op_060DDEC4(c, m, call, tail, poll); return true;
        case 0x060DDF2Au: s::op_060DDF2A(c, m, call, tail, poll); return true;
        case 0x060DDF68u: s::op_060DDF68(c, m, call, tail, poll); return true;
        case 0x060DE010u: s::op_060DE010(c, m, call, tail, poll); return true;
        case 0x060DE094u: s::op_060DE094(c, m, call, tail, poll); return true;
        case 0x060DE3B0u: s::op_060DE3B0(c, m, call, tail, poll); return true;
        case 0x060DE612u: s::op_060DE612(c, m, call, tail, poll); return true;
        case 0x060DE6BCu: s::op_060DE6BC(c, m, call, tail, poll); return true;
        case 0x060DE7ECu: s::op_060DE7EC(c, m, call, tail, poll); return true;
        case 0x060DECFAu: s::op_060DECFA(c, m, call, tail, poll); return true;
        case 0x060DEF1Au: s::op_060DEF1A(c, m, call, tail, poll); return true;
        case 0x060DEF96u: s::op_060DEF96(c, m, call, tail, poll); return true;
        case 0x060DF0E8u: s::op_060DF0E8(c, m, call, tail, poll); return true;
        case 0x060DF1CCu: s::op_060DF1CC(c, m, call, tail, poll); return true;
        case 0x060DF2FCu: s::op_060DF2FC(c, m, call, tail, poll); return true;
        case 0x060DF532u: s::op_060DF532(c, m, call, tail, poll); return true;
        case 0x060DF650u: s::op_060DF650(c, m, call, tail, poll); return true;
        case 0x060DF6A0u: s::op_060DF6A0(c, m, call, tail, poll); return true;
        case 0x060DF7D0u: s::op_060DF7D0(c, m, call, tail, poll); return true;
        case 0x060DF8A4u: s::op_060DF8A4(c, m, call, tail, poll); return true;
        case 0x060DFD54u: s::op_060DFD54(c, m, call, tail, poll); return true;
        case 0x060E0D28u: s::op_060E0D28(c, m, call, tail, poll); return true;
        case 0x060E0D4Cu: s::op_060E0D4C(c, m, call, tail, poll); return true;
        case 0x060E0D68u: s::op_060E0D68(c, m, call, tail, poll); return true;
        case 0x060E0DB4u: s::op_060E0DB4(c, m, call, tail, poll); return true;
        case 0x060E0E24u: s::op_060E0E24(c, m, call, tail, poll); return true;
        case 0x060E0FA8u: s::op_060E0FA8(c, m, call, tail, poll); return true;
        case 0x060E0FB4u: s::op_060E0FB4(c, m, call, tail, poll); return true;
        case 0x060E116Cu: s::op_060E116C(c, m, call, tail, poll); return true;
        case 0x060E182Eu: s::op_060E182E(c, m, call, tail, poll); return true;
        case 0x060E19BAu: s::op_060E19BA(c, m, call, tail, poll); return true;
        case 0x060E1D60u: s::op_060E1D60(c, m, call, tail, poll); return true;
        case 0x060E1D8Au: s::op_060E1D8A(c, m, call, tail, poll); return true;
        case 0x060E1D8Eu: s::op_060E1D8E(c, m, call, tail, poll); return true;
        case 0x060E1DB8u: s::op_060E1DB8(c, m, call, tail, poll); return true;
        case 0x060E1DC0u: s::op_060E1DC0(c, m, call, tail, poll); return true;
        case 0x060E1FB8u: s::op_060E1FB8(c, m, call, tail, poll); return true;
        case 0x060E24E2u: s::op_060E24E2(c, m, call, tail, poll); return true;
        case 0x060E28C0u: s::op_060E28C0(c, m, call, tail, poll); return true;
        case 0x060E29ACu: s::op_060E29AC(c, m, call, tail, poll); return true;
        case 0x060E2AF0u: s::op_060E2AF0(c, m, call, tail, poll); return true;
        case 0x060E2D54u: s::op_060E2D54(c, m, call, tail, poll); return true;
        case 0x060E2DDAu: s::op_060E2DDA(c, m, call, tail, poll); return true;
        case 0x060E2DE6u: s::op_060E2DE6(c, m, call, tail, poll); return true;
        case 0x060E2DFCu: s::op_060E2DFC(c, m, call, tail, poll); return true;
        case 0x060E308Cu: s::op_060E308C(c, m, call, tail, poll); return true;
        case 0x060E31D4u: s::op_060E31D4(c, m, call, tail, poll); return true;
        case 0x060E31FAu: s::op_060E31FA(c, m, call, tail, poll); return true;
        case 0x060E3220u: s::op_060E3220(c, m, call, tail, poll); return true;
        case 0x060E35C2u: s::op_060E35C2(c, m, call, tail, poll); return true;
        case 0x060E378Cu: s::op_060E378C(c, m, call, tail, poll); return true;
        case 0x060E3884u: s::op_060E3884(c, m, call, tail, poll); return true;
        case 0x060E3AEEu: s::op_060E3AEE(c, m, call, tail, poll); return true;
        case 0x060E3B84u: s::op_060E3B84(c, m, call, tail, poll); return true;
        case 0x060E3D1Cu: s::op_060E3D1C(c, m, call, tail, poll); return true;
        case 0x060E3D88u: s::op_060E3D88(c, m, call, tail, poll); return true;
        case 0x060E3ED8u: s::op_060E3ED8(c, m, call, tail, poll); return true;
        case 0x060E3F68u: s::op_060E3F68(c, m, call, tail, poll); return true;
        case 0x060E4090u: s::op_060E4090(c, m, call, tail, poll); return true;
        case 0x060E41C0u: s::op_060E41C0(c, m, call, tail, poll); return true;
        case 0x060E439Eu: s::op_060E439E(c, m, call, tail, poll); return true;
        case 0x060E4678u: s::op_060E4678(c, m, call, tail, poll); return true;
        case 0x060E46FCu: s::op_060E46FC(c, m, call, tail, poll); return true;
        case 0x060E4758u: s::op_060E4758(c, m, call, tail, poll); return true;
        case 0x060E4784u: s::op_060E4784(c, m, call, tail, poll); return true;
        case 0x060E47E4u: s::op_060E47E4(c, m, call, tail, poll); return true;
        case 0x060E490Cu: s::op_060E490C(c, m, call, tail, poll); return true;
        case 0x060E497Cu: s::op_060E497C(c, m, call, tail, poll); return true;
        case 0x060E49ECu: s::op_060E49EC(c, m, call, tail, poll); return true;
        case 0x060E4BA0u: s::op_060E4BA0(c, m, call, tail, poll); return true;
        case 0x060E4BA6u: s::op_060E4BA6(c, m, call, tail, poll); return true;
        case 0x060E4D38u: s::op_060E4D38(c, m, call, tail, poll); return true;
        case 0x060E5D98u: s::op_060E5D98(c, m, call, tail, poll); return true;
        default:
            return detail::dispatch_set07_p149_p156(addr, c, m, call, tail, poll)
                || detail::dispatch_set07_p157_a(addr, c, m, call, tail, poll)
                || detail::dispatch_set07_p157_b(addr, c, m, call, tail, poll);
    }
}

} // namespace thor::runtime
