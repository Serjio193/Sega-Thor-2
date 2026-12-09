/** @file test_p157_set07_26.cpp Deterministic stack/call/bus tests for P157 packet 26. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_26.hpp"
#include "thor/game/p157_set07_ops_26.hpp"

namespace {

using namespace thor::game;

void test_060D973C() {
    auto run_case = [](uint32_t len, uint32_t expected_polls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[0] = len;
        c.r[1] = 0x06020000u;
        c.r[2] = 0x06030000u;
        c.r[3] = 0x11223344u;
        c.r[4] = 0x55667788u;
        c.r[15] = 0x06010000u;
        c.pr = 0x06001111u;
        for (uint32_t i = 0; i < len; ++i) {
            m.put8(0x06030000u + i, static_cast<uint8_t>(0xA0u + i));
        }
        unsigned polls = 0u;
        auto poll = [&]() { ++polls; };
        set07::op_060D973C(c, m, poll);
        assert(polls == expected_polls);
        for (uint32_t i = 0; i < len; ++i) {
            assert(m.peek8(0x06020000u + i) == static_cast<uint8_t>(0xA0u + i));
        }
        assert(c.r[2] == 0x06030000u && c.r[3] == 0x11223344u && c.r[4] == 0x55667788u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
    };
    run_case(0u, 0u);
    run_case(1u, 0u);
    run_case(4u, 0u);
    run_case(5u, 1u);
    run_case(9u, 2u);
}

void test_060DE21E() {
    auto run_null_r4 = [](uint32_t slot8_init, uint32_t exp_r4, bool exp_clear) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[4] = 0u;
        c.r[14] = 0xCAFEBABEu;
        c.r[15] = 0x06010000u;
        c.pr = 0x06002222u;
        m.put32(P157_SET07_26_ADDR_STATE_060E75B8, 0x06040000u);
        const uint32_t slot = 0x06040098u;
        m.put32(slot + 4u, 0x11u);
        m.put32(slot + 8u, slot8_init);
        m.put32(slot + 12u, 0x22u);
        unsigned calls = 0u, tails = 0u, polls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        auto tail_call = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == P157_SET07_26_TARGET_060DEF96 && g.r[4] == exp_r4);
            assert(g.r[14] == 0xCAFEBABEu && g.r[15] == 0x06010000u && g.pr == 0x06002222u);
            g.pc = g.pr;
        };
        set07::op_060DE21E(c, m, call, tail_call, poll);
        assert(polls == 0u && calls == 0u && tails == 1u && c.pc == 0x06002222u);
        if (exp_clear) {
            assert(m.peek32(slot + 4u) == 0u && m.peek32(slot + 8u) == 0u && m.peek32(slot + 12u) == 0u);
        }
    };
    run_null_r4(1u, 0xFFFFFFF9u, false);
    run_null_r4(0u, 0u, true);

    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[4] = 0x06050000u;
    c.r[14] = 0xCAFEBABEu;
    c.r[15] = 0x06010000u;
    c.pr = 0x06002222u;
    m.put32(P157_SET07_26_ADDR_STATE_060E75B8, 0x06040000u);
    unsigned calls = 0u, tails = 0u, polls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_26_TARGET_060D947C && ret_pc == P157_SET07_26_RET_060DE252);
            assert(g.r[0] == 12u && g.r[1] == 0x06040098u && g.r[2] == 0x06050000u);
        } else {
            assert(target == P157_SET07_26_TARGET_060DEE68 && ret_pc == P157_SET07_26_RET_060DE256);
            g.r[0] = 0x778899AAu;
        }
        g.pc = ret_pc;
    };
    auto tail_call = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == P157_SET07_26_TARGET_060DEF96 && g.r[4] == 0u);
        assert(g.r[14] == 0xCAFEBABEu && g.r[15] == 0x06010000u && g.pr == 0x06002222u);
        g.pc = g.pr;
    };
    set07::op_060DE21E(c, m, call, tail_call, poll);
    assert(polls == 2u && calls == 2u && tails == 1u && m.peek32(0x06040098u + 12u) == 0x778899AAu);
}

void test_060DE474() {
    Set07TestContext c0{};
    Set07TestGuestMemory m0{};
    c0.r[4] = 0u;
    c0.r[15] = 0x06010000u;
    c0.pr = 0x06003333u;
    unsigned tails = 0u;
    auto tail0 = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == P157_SET07_26_TARGET_060DEF96 && g.r[4] == 0xFFFFFFF5u);
        assert(g.r[15] == 0x06010000u && g.pr == 0x06003333u);
        g.pc = g.pr;
    };
    set07::op_060DE474(c0, m0, [](Set07TestContext&, uint32_t, uint32_t) { assert(false); }, tail0, []() { assert(false); });
    assert(tails == 1u && c0.pc == 0x06003333u);

    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[4] = 0x06020000u;
    c.r[15] = 0x06010000u;
    c.pr = 0x06003333u;
    m.put32(0x06020028u, 2u);
    m.put32(P157_SET07_26_ADDR_STATE_060E75B8, 0x06040000u);
    m.put32(0x06040004u + (2u << 4) + 12u, 0x060DEAD0u);
    unsigned calls = 0u, polls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == 0x060DEAD0u && ret_pc == P157_SET07_26_RET_060DE4A2);
            assert(g.r[4] == 0x0602000Cu && g.r[15] == 0x0600FFF8u);
            g.r[0] = 0x12345678u;
        } else {
            assert(target == P157_SET07_26_TARGET_060DEF96 && ret_pc == P157_SET07_26_RET_060DE4A8);
            assert(g.r[4] == 0u);
            g.r[0] = 0u;
        }
        g.pc = ret_pc;
    };
    set07::op_060DE474(c, m, call, [](Set07TestContext&, uint32_t) { assert(false); }, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 0x12345678u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
}

void test_060E2CC6() {
    auto run_case = [](uint32_t r0_first, uint32_t r0_second, uint32_t exp_r0, unsigned exp_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.r[15] = 0x06010000u;
        c.pr = 0x06004444u;
        m.put32(0x0602000Cu, 0xAAAA0001u);
        m.put32(0x06030004u, 0xBBBB0002u);
        m.put32(0x06030024u, 0xCCCC0003u);
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_26_TARGET_060E3434 && ret_pc == P157_SET07_26_RET_060E2CDC);
                assert(g.r[4] == 0xBBBB0002u && g.r[5] == 0xCCCC0003u && g.r[6] == 0xAAAA0001u);
                g.r[0] = r0_first;
            } else {
                assert(target == P157_SET07_26_TARGET_060E3B52 && ret_pc == P157_SET07_26_RET_060E2CFE);
                g.r[0] = r0_second;
            }
            g.pc = ret_pc;
        };
        set07::op_060E2CC6(c, m, call, poll);
        assert(polls == exp_calls && calls == exp_calls && c.r[0] == exp_r0);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(1u, 0u, 0u, 1u);
    run_case(0u, 2u, 0u, 2u);
    run_case(0u, 0u, 1u, 2u);
}

void test_060E32BC() {
    auto run_case = [](uint32_t r1, uint32_t r2, uint32_t exp_r0, unsigned exp_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[4] = 0x06020000u;
        c.r[6] = 0x06030000u;
        c.r[15] = 0x06010000u;
        c.pr = 0x06005555u;
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_26_TARGET_060E5BFC && ret_pc == P157_SET07_26_RET_060E32CA);
                assert(g.r[4] == 0x06020000u);
                g.r[0] = r1;
            } else if (calls == 2u) {
                assert(target == P157_SET07_26_TARGET_060E5B3C && ret_pc == P157_SET07_26_RET_060E32E0);
                assert(g.r[4] == 0x06020000u && g.r[5] == 0x06030000u);
                g.r[0] = r2;
            } else {
                assert(target == P157_SET07_26_TARGET_060E45E2 && ret_pc == P157_SET07_26_RET_060E32F4);
                g.r[0] = 0x123u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E32BC(c, m, call, poll);
        assert(polls == exp_calls && calls == exp_calls && c.r[0] == exp_r0);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
    };
    run_case(1u, 0u, 0xFFFFFFF6u, 1u);
    run_case(0u, 1u, 0xFFFFFFF6u, 2u);
    run_case(0u, 0u, 0u, 3u);
}

} // namespace

/// @brief Run deterministic P157 packet-26 stack, call, and bus assertions.
int main() {
    test_060D973C();
    test_060DE21E();
    test_060DE474();
    test_060E2CC6();
    test_060E32BC();
    return 0;
}
