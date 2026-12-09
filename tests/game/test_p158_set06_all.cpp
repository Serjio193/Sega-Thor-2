/** @file test_p158_set06_all.cpp Deterministic tests for remaining 8 SET06 core functions. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p158_set06_ops_3.hpp"
#include "thor/game/p158_set06_ops_4.hpp"
#include "thor/game/p158_set06_ops_5.hpp"
#include "thor/game/p158_set06_ops_6.hpp"
#include "thor/game/p158_set06_ops_7.hpp"

namespace {

struct Set06AllCtx : Set07TestContext {
    uint32_t macl = 0u;
    uint32_t q = 0u;
    uint32_t m = 0u;
};

struct PollLimit {};

template <class Fn>
void run_bounded(Fn&& fn) {
    Set06AllCtx c{};
    Set07TestGuestMemory mem{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06001234u;
    uint32_t polls = 0u;
    auto call = [](Set06AllCtx& g, uint32_t, uint32_t) { g.r[0] = 1u; };
    auto tail = [](Set06AllCtx& g, uint32_t) { g.pc = g.pr; };
    auto poll = [&]() {
        if (++polls > 16u) throw PollLimit{};
    };
    try {
        fn(c, mem, call, tail, poll);
    } catch (const PollLimit&) {
    }
}

} // namespace

int main() {
    using namespace thor::game::set06;
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F81EC(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8474(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F87CA(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8A44(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8BE0(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F8DE6(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F90E4(c, m, ca, ta, po); });
    run_bounded([](auto& c, auto& m, auto& ca, auto& ta, auto& po) { op_060F92BA(c, m, ca, ta, po); });
    return 0;
}
