/** @file test_p158_set06_2.cpp Deterministic tests for P158 SET06 packet 2. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p158_set06_ops_2.hpp"

namespace {

struct Set06TestCtx : Set07TestContext {
    uint32_t macl = 0u;
    uint32_t q = 0u;
    uint32_t m = 0u;
};

void test_060F80E4_early_and_tail_paths() {
    Set06TestCtx c{};
    Set07TestGuestMemory mem{};
    auto call_nz = [](Set06TestCtx& g, uint32_t, uint32_t target) {
        assert(target == 0x060F96ECu);
        g.r[0] = 1u;
    };
    uint32_t tail_target = 0u;
    auto tail = [&](Set06TestCtx& g, uint32_t target) {
        tail_target = target;
        g.pc = g.pr;
    };
    uint32_t polls = 0u;
    auto poll = [&]() { ++polls; };

    c.r[15] = 0x06010000u;
    c.r[4] = 3u; c.r[5] = 2u; c.r[6] = 4u; c.r[7] = 1u;
    c.pr = 0x0600AAAAu;
    thor::game::set06::op_060F80E4(c, mem, call_nz, tail, poll);
    assert(tail_target == 0u);
    assert(c.r[15] == 0x06010000u);
    assert(c.pc == 0x0600AAAAu);

    // Zero return -> initializes counters and tail-calls 0x060F97C0.
    mem.put16(0x060FAEF2u, 0u);
    auto call_z = [](Set06TestCtx& g, uint32_t, uint32_t target) {
        g.r[0] = 0u;
        assert(target == 0x060F96ECu || target == 0x060F97C8u);
    };
    c = Set06TestCtx{};
    c.r[15] = 0x06010000u;
    c.r[4] = 5u; c.r[5] = 3u; c.r[6] = 6u; c.r[7] = 2u;
    c.pr = 0x0600BBBBu;
    thor::game::set06::op_060F80E4(c, mem, call_z, tail, poll);
    assert(tail_target == 0x060F97C0u);
    assert(mem.ld16(0x060FAEF0u) == 5u);
    assert(mem.ld16(0x060FAEF2u) == 1u);
    assert(mem.ld16(0x060FAEF4u) == 2u);
    assert(c.r[15] == 0x06010000u);
}

void test_060F866C_states() {
    Set06TestCtx c{};
    Set07TestGuestMemory mem{};
    mem.put8(0x060FAEFAu, 9u);
    uint32_t tail_target = 0u;
    auto call0 = [](Set06TestCtx& g, uint32_t, uint32_t) { g.r[0] = 0u; };
    auto tail = [&](Set06TestCtx& g, uint32_t target) { tail_target = target; g.pc = g.pr; };
    auto poll = []() {};

    c.r[15] = 0x06010000u;
    c.r[4] = 0u;
    c.pr = 0x06001111u;
    thor::game::set06::op_060F866C(c, mem, call0, tail, poll);
    assert(mem.ld8(0x060FAEFAu) == 0u);
    assert(c.r[15] == 0x06010000u);

    // State 2 with 0x060FAEFA == 0 -> sets -1 and tails to 0x060F9734.
    c = Set06TestCtx{};
    c.r[15] = 0x06010000u;
    c.r[4] = 2u;
    c.pr = 0x06002222u;
    thor::game::set06::op_060F866C(c, mem, call0, tail, poll);
    assert(mem.ld8(0x060FAEFAu) == 0xFFu);
    assert(tail_target == 0x060F9734u);
    assert(c.r[15] == 0x06010000u);
}

void test_060F8FC8_states() {
    Set06TestCtx c{};
    Set07TestGuestMemory mem{};
    uint32_t tail_target = 0u;
    uint32_t wait_iters = 0u;
    auto call = [&](Set06TestCtx& g, uint32_t, uint32_t target) {
        if (target == 0x060F96B4u) {
            ++wait_iters;
            g.r[0] = (wait_iters >= 2u) ? 1u : 0u;
        } else {
            g.r[0] = 0u;
        }
    };
    auto tail = [&](Set06TestCtx& g, uint32_t target) { tail_target = target; g.pc = g.pr; };
    auto poll = []() {};

    c.r[15] = 0x06010000u;
    c.r[4] = 1u;
    c.pr = 0x06003333u;
    thor::game::set06::op_060F8FC8(c, mem, call, tail, poll);
    assert(wait_iters == 2u);
    assert(tail_target == 0x060F96A4u);
    assert(c.r[15] == 0x06010000u);
}

} // namespace

int main() {
    test_060F80E4_early_and_tail_paths();
    test_060F866C_states();
    test_060F8FC8_states();
    return 0;
}
