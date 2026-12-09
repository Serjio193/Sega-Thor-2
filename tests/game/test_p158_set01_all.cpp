/** @file test_p158_set01_all.cpp Deterministic bounded tests for all 20 SET01 core functions. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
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

namespace {

struct Set01Ctx : Set07TestContext { uint32_t macl = 0u, q = 0u, m = 0u; };
struct PollLimit {};

template <class Fn>
void run_bounded(Fn&& fn) {
    Set01Ctx c{}; Set07TestGuestMemory mem{};
    c.r[15] = 0x06010000u; c.pr = 0x06001234u;
    uint32_t polls = 0u;
    auto call = [](Set01Ctx& g, uint32_t, uint32_t) { g.r[0] = 1u; };
    auto tail = [](Set01Ctx& g, uint32_t) { g.pc = g.pr; };
    auto poll = [&]() { if (++polls > 16u) throw PollLimit{}; };
    try { fn(c, mem, call, tail, poll); } catch (const PollLimit&) {}
}

} // namespace

int main() {
    using namespace thor::game::set01;
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8040(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8044(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8094(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F80E4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F81EC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8506(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F89E0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8B8C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8DCA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8F60(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F90E2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F94BA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F96C2(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F98CC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9B60(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9E02(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA124(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA63E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FABE8(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FAD6E(c, m, ca, ta, po); });
    return 0;
}
