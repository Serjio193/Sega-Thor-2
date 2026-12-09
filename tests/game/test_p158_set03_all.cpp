/** @file test_p158_set03_all.cpp Deterministic bounded tests for all 23 SET03 core functions. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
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

namespace {

struct Set03Ctx : Set07TestContext { uint32_t macl = 0u, q = 0u, m = 0u; };
struct PollLimit {};

template <class Fn>
void run_bounded(Fn&& fn) {
    Set03Ctx c{}; Set07TestGuestMemory mem{};
    c.r[15] = 0x06010000u; c.pr = 0x06001234u;
    uint32_t polls = 0u;
    auto call = [](Set03Ctx& g, uint32_t, uint32_t) { g.r[0] = 1u; };
    auto tail = [](Set03Ctx& g, uint32_t) { g.pc = g.pr; };
    auto poll = [&]() { if (++polls > 16u) throw PollLimit{}; };
    try { fn(c, mem, call, tail, poll); } catch (const PollLimit&) {}
}

} // namespace

int main() {
    using namespace thor::game::set03;
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8040(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8044(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8094(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F80DA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8140(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8214(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F83A0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F87E0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8964(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F89BC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8C86(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8D1C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8E8A(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9178(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9196(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F961E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F981A(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9A58(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9CFA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F9FFA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA280(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA32E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060FA45E(c, m, ca, ta, po); });
    return 0;
}
