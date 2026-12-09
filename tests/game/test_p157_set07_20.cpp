/** @file test_p157_set07_20.cpp Deterministic stack/call/bus tests for P157 packet 20. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_20.hpp"
#include "thor/game/p157_set07_ops_20.hpp"

namespace {

using namespace thor::game;

void test_060E1D64_and_060E1D92() {
    auto run_case = [](bool is_1d92, uint32_t expected_r4, uint32_t expected_ret_pc) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x11111111u;
        c.r[5] = 0x22222222u;
        c.r[6] = 0x33333333u;
        c.r[7] = 0x44444444u;
        m.put32(0x06010000u, 0x55555555u); // caller stack arg0
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFE4u);
            assert(c.r[4] == expected_r4 && c.pr == expected_ret_pc);
            assert(c.r[5] == 0x11111111u && c.r[6] == 0x22222222u && c.r[7] == 0x33333333u);
            assert(m.ld32(0x0600FFE4u) == 0x44444444u);
            assert(m.ld32(0x0600FFE8u) == 0x55555555u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == expected_ret_pc && target == P157_SET07_20_TARGET_060E1C38);
            g.r[0] = expected_r4 + 7u;
            g.pc = ret_pc;
        };
        if (is_1d92) set07::op_060E1D92(c, m, call, poll);
        else set07::op_060E1D64(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == expected_r4 + 7u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
    };
    run_case(false, 0u, P157_SET07_20_RET_060E1D82);
    run_case(true, 1u, P157_SET07_20_RET_060E1DB0);
}

void test_060DD8CC() {
    auto run_case = [](uint16_t state, uint32_t count, uint32_t limit,
                       bool expect_tail, uint32_t expected_count) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.pr = 0x06002222u;
        m.put16(P157_SET07_20_ADDR_STATE_060E5FD4, state);
        m.put32(P157_SET07_20_ADDR_COUNT_060E5FE0, count);
        m.put32(P157_SET07_20_ADDR_LIMIT_060E5FDC, limit);
        unsigned tails = 0u;
        auto tail_call = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == P157_SET07_20_TARGET_060DB8CE);
            g.pc = g.pr;
        };
        set07::op_060DD8CC(c, m, tail_call);
        assert(tails == (expect_tail ? 1u : 0u));
        assert(m.peek32(P157_SET07_20_ADDR_COUNT_060E5FE0) == expected_count);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    };
    run_case(0u, 5u, 10u, true, 5u);
    run_case(1u, 5u, 10u, false, 6u);
    run_case(1u, 9u, 10u, true, 10u);
    run_case(1u, 0u, 0xFFFFFFFFu, true, 1u); // signed cmp/gt: -1 > 1 is false
}

void test_060DEA30() {
    auto run_case = [](uint32_t flag40, uint32_t init8, uint32_t callee_r0,
                       bool expect_call, uint32_t expected_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06003333u;
        m.put32(0x06020008u, init8);
        m.put32(0x06020028u, flag40);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == 0x0602000Cu);
            assert(c.pr == P157_SET07_20_RET_060DEA48);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_20_RET_060DEA48 && target == P157_SET07_20_TARGET_060E2484);
            g.r[0] = callee_r0;
            g.pc = ret_pc;
        };
        set07::op_060DEA30(c, m, call, poll);
        assert(polls == (expect_call ? 1u : 0u) && calls == (expect_call ? 1u : 0u));
        assert(c.r[0] == expected_r0 && c.r[14] == 0xCAFEBABEu);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_case(1u, 0x1234u, 2u, false, 0x1234u);
    run_case(0u, 0x99u, 2u, true, 1u);
    run_case(0u, 0x99u, 5u, true, 0x99u);
}

void test_060D912C() {
    auto run_case = [](uint32_t r0_first, uint32_t r0_second, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[14] = 0xABCDEF01u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF4u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (target == P157_SET07_20_TARGET_060DE270) {
                assert(ret_pc == P157_SET07_20_RET_060D9138);
                g.r[0] = r0_first;
            } else if (target == P157_SET07_20_TARGET_060DE320) {
                assert(ret_pc == P157_SET07_20_RET_060D9148 && g.r[4] == r0_first);
                g.r[0] = r0_second;
            } else {
                assert(target == P157_SET07_20_TARGET_060D9194);
                assert(ret_pc == P157_SET07_20_RET_060D9142 || ret_pc == P157_SET07_20_RET_060D9152);
            }
            g.pc = ret_pc;
        };
        set07::op_060D912C(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls);
        assert(c.r[0] == r0_second && c.r[14] == 0xABCDEF01u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(0u, 7u, 2u);
    run_case(0xFFFFFFFFu, 7u, 3u);
    run_case(0u, 0u, 3u);
    run_case(0x80000000u, 0u, 4u);
}

} // namespace

/// @brief Run deterministic P157 packet-20 stack, call, and bus assertions.
int main() {
    test_060E1D64_and_060E1D92();
    test_060DD8CC();
    test_060DEA30();
    test_060D912C();
    return 0;
}
