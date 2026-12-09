/** @file test_p159_set07_1.cpp Deterministic bounded tests for SET07 P159 batch 1. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p159_set07_ops_1.hpp"
#include "thor/game/p159_set07_ops_2.hpp"
#include "thor/game/p159_set07_ops_3.hpp"
#include "thor/game/p159_set07_ops_4.hpp"
#include "thor/game/p159_set07_ops_5.hpp"
#include "thor/game/p159_set07_ops_6.hpp"
#include "thor/game/p159_set07_ops_7.hpp"
#include "thor/game/p159_set07_ops_8.hpp"
#include "thor/game/p159_set07_ops_9.hpp"
#include "thor/game/p159_set07_ops_10.hpp"
#include "thor/game/p159_set07_ops_11.hpp"
#include "thor/game/p159_set07_ops_12.hpp"
#include "thor/game/p159_set07_ops_13.hpp"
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

namespace {
struct Set07P159Ctx : Set07TestContext { uint32_t macl = 0u, mach = 0u, q = 0u, m = 0u, s = 0u, imask = 0u; };
struct PollLimit {};
template <class Fn>
void run_bounded(Fn&& fn) {
    Set07P159Ctx c{}; Set07TestGuestMemory mem{};
    c.r[15] = 0x06010000u; c.pr = 0x06001234u;
    uint32_t polls = 0u;
    auto call = [](Set07P159Ctx& g, uint32_t, uint32_t) { g.r[0] = 1u; };
    auto tail = [](Set07P159Ctx& g, uint32_t) { g.pc = g.pr; };
    auto poll = [&]() { if (++polls > 16u) throw PollLimit{}; };
    try { fn(c, mem, call, tail, poll); } catch (const PollLimit&) {}
}
} // namespace

int main() {
    using namespace thor::game::set07;
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D806C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D8084(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D82D2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D8368(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D8478(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D8686(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D87E0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D885E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D88E4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D89A0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D89F8(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D8C20(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D915C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D947C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9492(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9496(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D949A(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D949E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94A2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94A6(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94AA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94AE(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94B2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94B6(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94BA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94BE(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94C2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94C6(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94CA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94CE(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D94D2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D955C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9586(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9774(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9960(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9B44(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9B48(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9CF8(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9E82(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060D9F40(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DA164(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DB228(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DD8F6(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DDB3E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DDEC4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DDF2A(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DDF68(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DE010(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DE094(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DE3B0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DE612(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DE6BC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DE7EC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DECFA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DEF1A(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DEF96(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DF0E8(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DF1CC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DF2FC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060DF532(c, m, ca, ta, po); });
    return 0;
}
