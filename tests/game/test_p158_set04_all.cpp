/** @file test_p158_set04_all.cpp Deterministic bounded tests for all 32 SET04 core functions. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p158_set04_ops_1.hpp"
#include "thor/game/p158_set04_ops_2.hpp"
#include "thor/game/p158_set04_ops_3.hpp"
#include "thor/game/p158_set04_ops_4.hpp"
#include "thor/game/p158_set04_ops_5.hpp"
#include "thor/game/p158_set04_ops_6b.hpp"
#include "thor/game/p158_set04_ops_6.hpp"
#include "thor/game/p158_set04_ops_7.hpp"
#include "thor/game/p158_set04_ops_8.hpp"
#include "thor/game/p158_set04_ops_9.hpp"
#include "thor/game/p158_set04_ops_10.hpp"
#include "thor/game/p158_set04_ops_11.hpp"
#include "thor/game/p158_set04_ops_12.hpp"

namespace {

struct Set04Ctx : Set07TestContext { uint32_t macl = 0u, q = 0u, m = 0u; };
struct PollLimit {};

template <class Fn>
void run_bounded(Fn&& fn) {
    Set04Ctx c{}; Set07TestGuestMemory mem{};
    c.r[15] = 0x06010000u; c.pr = 0x06001234u;
    uint32_t polls = 0u;
    auto call = [](Set04Ctx& g, uint32_t, uint32_t) { g.r[0] = 1u; };
    auto tail = [](Set04Ctx& g, uint32_t) { g.pc = g.pr; };
    auto poll = [&]() { if (++polls > 16u) throw PollLimit{}; };
    try { fn(c, mem, call, tail, poll); } catch (const PollLimit&) {}
}

} // namespace

int main() {
    using namespace thor::game::set04;
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8040(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8044(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8094(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F80DA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8140(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8214(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8332(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8462(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F865E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F89B8(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8C32(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8F82(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F90BC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9838(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9956(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9A96(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9B8A(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9CEE(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9DC2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA11E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA234(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA244(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA25C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA296(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA386(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA3A2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA3BE(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA3CA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA464(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA510(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA560(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FAD98(c, m, ca, ta, po); });
    return 0;
}
