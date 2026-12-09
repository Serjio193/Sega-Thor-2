/** @file test_p158_set05_all.cpp Deterministic bounded tests for all 19 SET05 core functions. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p158_set05_ops_1.hpp"
#include "thor/game/p158_set05_ops_2.hpp"
#include "thor/game/p158_set05_ops_3.hpp"
#include "thor/game/p158_set05_ops_4.hpp"
#include "thor/game/p158_set05_ops_5.hpp"
#include "thor/game/p158_set05_ops_6.hpp"

namespace {

struct Set05Ctx : Set07TestContext { uint32_t macl = 0u, q = 0u, m = 0u; };
struct PollLimit {};

template <class Fn>
void run_bounded(Fn&& fn) {
    Set05Ctx c{}; Set07TestGuestMemory mem{};
    c.r[15] = 0x06010000u; c.pr = 0x06001234u;
    uint32_t polls = 0u;
    auto call = [](Set05Ctx& g, uint32_t, uint32_t) { g.r[0] = 1u; };
    auto tail = [](Set05Ctx& g, uint32_t) { g.pc = g.pr; };
    auto poll = [&]() { if (++polls > 16u) throw PollLimit{}; };
    try { fn(c, mem, call, tail, poll); } catch (const PollLimit&) {}
}

} // namespace

int main() {
    using namespace thor::game::set05;
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8040(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8044(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8094(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F80E4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F81EC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F83B4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F840A(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F854C(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F867E(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8ACC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8AD0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8AD4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8AD8(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8ADC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8AE0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8AE4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8BF8(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8D20(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8E98(c, m, ca, ta, po); });
    return 0;
}
