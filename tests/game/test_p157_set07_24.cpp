/** @file test_p157_set07_24.cpp Deterministic stack/call/bus tests for P157 packet 24. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_24.hpp"
#include "thor/game/p157_set07_ops_24.hpp"

namespace {

using namespace thor::game;

void test_060E3488() {
    auto run_case = [](uint32_t init52, uint32_t first_r0, uint32_t expected_r0,
                       unsigned expected_calls, uint32_t expected_final52) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.pr = 0x06001111u;
        m.put32(P157_SET07_24_ADDR_CTX_060E763C, 0x06020000u);
        m.put32(0x06020034u, init52);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFFCu);
            if (polls == 1u) assert(c.pr == P157_SET07_24_RET_060E34A0);
            else assert(c.pr == P157_SET07_24_RET_060E34C6);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_24_TARGET_060DDDF4 && ret_pc == P157_SET07_24_RET_060E34A0);
                g.r[0] = first_r0;
            } else {
                assert(target == P157_SET07_24_TARGET_060E45E2 && ret_pc == P157_SET07_24_RET_060E34C6);
                g.r[0] = 0x999u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E3488(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls && c.r[0] == expected_r0);
        assert(m.peek32(0x06020034u) == expected_final52);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
    };
    run_case(0xFFFFFFFFu, 0u, 0xFFFFFFF9u, 0u, 0xFFFFFFFFu);
    run_case(1u, 5u, 0xFFFFFFF6u, 1u, 0xFFFFFFFFu);
    run_case(1u, 0u, 0u, 2u, 0xFFFFFFFFu);
}

void test_060E4B5C() {
    auto run_case = [](uint32_t r4_in, uint32_t expected_arg, uint32_t callee_r0, uint32_t expected_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = r4_in;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == expected_arg);
            assert(c.pr == P157_SET07_24_RET_060E4B88);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_24_TARGET_060E4BA0 && ret_pc == P157_SET07_24_RET_060E4B88);
            g.r[0] = callee_r0;
            g.pc = ret_pc;
        };
        set07::op_060E4B5C(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == expected_r0 && c.r[14] == 0xCAFEBABEu);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    };
    run_case(0x00100000u, 0x00100000u, 0x1234u, 0x1234u);
    run_case(0x00700000u, 0x00440000u, 0x100u, 0xFFFFFF00u);
    run_case(0x00C00000u, 0u, 0x55u, 0xFFFFFFABu);
    run_case(static_cast<uint32_t>(-0x00700000), 0x00440000u, 0x20u, 0xFFFFFFE0u);
}

void test_060E1784() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06030000u;
    c.r[13] = 0x11112222u;
    c.r[14] = 0x33334444u;
    c.pr = 0x06003333u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF4u && c.r[4] == 0x06030000u);
        if (polls == 1u) assert(c.r[5] == 1u && c.pr == P157_SET07_24_RET_060E17A8);
        else assert(c.r[5] == 3u && c.pr == P157_SET07_24_RET_060E17B0 && m.peek32(0x06030034u) == 0u);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_24_TARGET_060E17C6 && ret_pc == P157_SET07_24_RET_060E17A8);
        else assert(target == P157_SET07_24_TARGET_060E17BA && ret_pc == P157_SET07_24_RET_060E17B0);
        g.pc = ret_pc;
    };
    set07::op_060E1784(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 0x06030000u);
    assert(m.peek32(0x06030000u) == 0u && m.peek32(0x06030014u) == 1u && m.peek32(0x06030020u) == 0u);
    assert(c.r[13] == 0x11112222u && c.r[14] == 0x33334444u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
}

void test_060DE98A() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[13] = 0xAAAA0001u;
        c.r[14] = 0xBBBB0002u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        auto tail_call = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == P157_SET07_24_TARGET_060DEF96);
            assert(g.r[4] == 0xFFFFFFF5u && g.r[15] == 0x06010000u);
            assert(g.r[13] == 0xAAAA0001u && g.r[14] == 0xBBBB0002u && g.pr == 0x06004444u);
            g.pc = g.pr;
        };
        set07::op_060DE98A(c, m, call, tail_call, poll);
        assert(polls == 0u && calls == 0u && tails == 1u && c.pc == 0x06004444u);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06040000u;
        c.r[13] = 0xAAAA0001u;
        c.r[14] = 0xBBBB0002u;
        c.pr = 0x06005555u;
        m.put32(0x06040004u, 0x99u);
        m.put32(0x06040008u, 0x88u);
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF0u);
            if (polls <= 3u) assert(c.r[4] == 0x06040000u);
            else assert(c.r[4] == 0u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) assert(target == P157_SET07_24_TARGET_060DF040 && ret_pc == P157_SET07_24_RET_060DE9AE);
            else if (calls == 2u) assert(target == P157_SET07_24_TARGET_060DEF1A && ret_pc == P157_SET07_24_RET_060DE9B2);
            else if (calls == 3u) {
                assert(target == P157_SET07_24_TARGET_060DE474 && ret_pc == P157_SET07_24_RET_060DE9B6);
                g.r[0] = 0x77778888u;
            } else {
                assert(target == P157_SET07_24_TARGET_060DEF96 && ret_pc == P157_SET07_24_RET_060DE9BC);
                g.r[0] = 0xBAD00000u;
            }
            g.pc = ret_pc;
        };
        auto tail_call = [&](Set07TestContext&, uint32_t) { ++tails; };
        set07::op_060DE98A(c, m, call, tail_call, poll);
        assert(polls == 4u && calls == 4u && tails == 0u && c.r[0] == 0x77778888u);
        assert(m.peek32(0x06040004u) == 0u && m.peek32(0x06040008u) == 0u);
        assert(c.r[13] == 0xAAAA0001u && c.r[14] == 0xBBBB0002u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
    }
}

void test_060E1B30() {
    auto run_case = [](uint32_t f44, uint32_t avail_cap, uint32_t expected_r5, unsigned expected_2000) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06050000u;
        c.r[13] = 0x12121212u;
        c.r[14] = 0x34343434u;
        c.pr = 0x06006666u;
        m.put32(0x0605002Cu, f44);
        m.put32(0x0605000Cu, 0x06060000u);
        m.put32(0x06050020u, 10u);
        m.put32(0x06060008u, 50u);
        unsigned polls = 0u, calls = 0u, calls_2000 = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF4u && c.r[4] == 0x06050000u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (target == P157_SET07_24_TARGET_060E2000) {
                ++calls_2000;
                assert(ret_pc == (calls_2000 == 1u ? P157_SET07_24_RET_060E1B5C : P157_SET07_24_RET_060E1B68));
                g.r[0] = avail_cap;
            } else {
                assert(target == P157_SET07_24_TARGET_060E2012 && ret_pc == P157_SET07_24_RET_060E1B6E);
                assert(g.r[5] == expected_r5);
                g.r[0] = g.r[5] + 1u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E1B30(c, m, call, poll);
        assert(calls_2000 == expected_2000 && calls == expected_2000 + 1u && polls == calls);
        assert(c.r[0] == expected_r5 + 1u && m.peek32(0x06050010u) == expected_r5 + 1u);
        assert(c.r[13] == 0x12121212u && c.r[14] == 0x34343434u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06006666u && c.pc == 0x06006666u);
    };
    run_case(2u, 0u, 50u, 0u);
    run_case(1u, 100u, 40u, 1u);
    run_case(1u, 25u, 25u, 2u);
}

} // namespace

/// @brief Run deterministic P157 packet-24 stack, call, and bus assertions.
int main() {
    test_060E3488();
    test_060E4B5C();
    test_060E1784();
    test_060DE98A();
    test_060E1B30();
    return 0;
}
