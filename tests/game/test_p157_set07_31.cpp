/** @file test_p157_set07_31.cpp Deterministic stack/call/bus/MACL tests for P157 packet 31. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_31.hpp"
#include "thor/game/p157_set07_ops_31.hpp"

namespace {

using namespace thor::game;

struct Set07Packet31TestContext : Set07TestContext {
    uint32_t macl = 0;
};

void test_060E5788() {
    Set07Packet31TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0xCAFEBABEu;
    c.r[6] = 0xDEAD0001u;
    c.pr = 0x06001111u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE8u);
        if (polls == 1u) {
            assert(c.pr == P157_SET07_31_RET_060E579A && c.r[4] == 0x0600FFF4u);
        } else {
            assert(c.pr == P157_SET07_31_RET_060E57C6);
            assert(c.r[4] == 0x200u && c.r[5] == 0x0600FFF4u);
            assert(m.peek32(0x0600FFF4u) == 0x74AD0001u);
            assert(m.peek32(0x0600FFF8u) == 0xABFEBABEu);
        }
    };
    auto call = [&](Set07Packet31TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_31_TARGET_060E0D8C && ret_pc == P157_SET07_31_RET_060E579A);
        else assert(target == P157_SET07_31_TARGET_060E0DA2 && ret_pc == P157_SET07_31_RET_060E57C6);
        g.pc = ret_pc;
    };
    set07::op_060E5788(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
}

void test_060E5A0C() {
    Set07Packet31TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x89ABCDEFu;
    c.r[5] = 0x11223344u;
    c.r[6] = 0x55667788u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE8u);
        if (polls == 1u) {
            assert(c.pr == P157_SET07_31_RET_060E5A1E && c.r[4] == 0x0600FFF4u);
        } else {
            assert(c.pr == P157_SET07_31_RET_060E5A4A);
            assert(c.r[4] == 0x40u && c.r[5] == 0x0600FFF4u);
            assert(m.peek32(0x0600FFF4u) == 0x40223344u);
            assert(m.peek32(0x0600FFF8u) == 0xEF667788u);
        }
    };
    auto call = [&](Set07Packet31TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_31_TARGET_060E0D8C && ret_pc == P157_SET07_31_RET_060E5A1E);
        else assert(target == P157_SET07_31_TARGET_060E0DA2 && ret_pc == P157_SET07_31_RET_060E5A4A);
        g.pc = ret_pc;
    };
    set07::op_060E5A0C(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060DBE40() {
    Set07Packet31TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[12] = 0x12121212u;
    c.r[13] = 0x34343434u;
    c.r[14] = 0x56565656u;
    c.pr = 0x06003333u;
    for (uint32_t i = 0; i < 8u; ++i) m.put32(P157_SET07_31_ADDR_060E6F60 + i * 4u, 0xAAAAAAAAu + i);
    m.put32(P157_SET07_31_ADDR_060E6F80, 0xBBBBBBBBu);
    m.put8(P157_SET07_31_ADDR_060E6FAC, 0xCCu);
    unsigned polls = 0u, calls = 0u;
    const uint32_t expected_targets[6] = {
        P157_SET07_31_TARGET_060DCB0C, P157_SET07_31_TARGET_060DD07C, P157_SET07_31_TARGET_060DD158,
        P157_SET07_31_TARGET_060DD1E8, P157_SET07_31_TARGET_060DD2C4, P157_SET07_31_TARGET_060DD380,
    };
    const uint32_t expected_rets[6] = {
        P157_SET07_31_RET_060DBE50, P157_SET07_31_RET_060DBE56, P157_SET07_31_RET_060DBE5C,
        P157_SET07_31_RET_060DBE62, P157_SET07_31_RET_060DBE68, P157_SET07_31_RET_060DBE6E,
    };
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF0u);
    };
    auto call = [&](Set07Packet31TestContext& g, uint32_t ret_pc, uint32_t target) {
        assert(calls < 6u);
        assert(target == expected_targets[calls] && ret_pc == expected_rets[calls]);
        ++calls;
        g.pc = ret_pc;
    };
    set07::op_060DBE40(c, m, call, poll);
    assert(calls == 6u && polls == 13u); // 6 call polls + 7 loop-back polls
    for (uint32_t i = 0; i < 8u; ++i) assert(m.peek32(P157_SET07_31_ADDR_060E6F60 + i * 4u) == 0u);
    assert(m.peek32(P157_SET07_31_ADDR_060E6F80) == 0u);
    assert(m.peek8(P157_SET07_31_ADDR_060E6FAC) == 0u);
    assert(c.r[12] == 0x12121212u && c.r[13] == 0x34343434u && c.r[14] == 0x56565656u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
}

void test_060E17CA() {
    auto run_case = [](uint32_t f52, uint32_t f56, uint32_t init_f8, uint32_t div_ret,
                       unsigned expected_calls, uint32_t expected_f8, uint32_t expected_f52) {
        Set07Packet31TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06030000u;
        c.r[5] = 0x00000077u;
        c.macl = 0x99887766u;
        c.pr = 0x06004444u;
        m.put32(0x06030008u, init_f8);
        m.put32(0x0603001Cu, 0x11111111u);
        m.put32(0x06030034u, f52);
        m.put32(0x06030038u, f56);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.pr == P157_SET07_31_RET_060E1800);
            assert(c.r[0] == 4u && c.r[1] == init_f8 + 3u && c.r[5] == 4u);
        };
        auto call = [&](Set07Packet31TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_31_TARGET_060D93D4 && ret_pc == P157_SET07_31_RET_060E1800);
            g.r[0] = div_ret;
            g.macl = 0xBAD00000u;
            g.pc = ret_pc;
        };
        set07::op_060E17CA(c, m, call, poll);
        assert(calls == expected_calls && polls == expected_calls);
        assert(m.peek32(0x06030018u) == 0x00000077u && m.peek32(0x0603001Cu) == 0u);
        assert(m.peek32(0x06030034u) == expected_f52 && m.peek32(0x06030008u) == expected_f8);
        assert(c.macl == 0x99887766u && c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(5u, 2u, 10u, 99u, 0u, 10u, 5u);
    run_case(6u, 4u, 10u, 99u, 0u, 10u, 0u);
    run_case(6u, 2u, 13u, 4u, 1u, 16u, 0u);
}

void test_060E2598() {
    {
        Set07Packet31TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06040000u;
        c.r[5] = 0x12345678u;
        c.macl = 0xAABBCCDDu;
        c.pr = 0x06005555u;
        m.put8(0x0604000Cu, 0u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07Packet31TestContext&, uint32_t, uint32_t) { ++calls; };
        set07::op_060E2598(c, m, call, poll);
        assert(polls == 0u && calls == 0u && c.r[0] == 0x12345678u);
        assert(c.macl == 0xAABBCCDDu && c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
    }
    {
        Set07Packet31TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06040000u;
        c.r[5] = 0x00000009u;
        c.macl = 0xAABBCCDDu;
        c.pr = 0x06006666u;
        m.put8(0x0604000Cu, 0xFEu); // signed -2 -> extu.b => 254
        m.put8(0x0604000Du, 0x03u); // sum = 257
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[0] == 254u && c.r[1] == 9u);
            assert(c.pr == (polls == 1u ? P157_SET07_31_RET_060E25BE : P157_SET07_31_RET_060E25D8));
        };
        auto call = [&](Set07Packet31TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_31_TARGET_060D92B8 && ret_pc == P157_SET07_31_RET_060E25BE);
                g.r[0] = 3u;
            } else {
                assert(target == P157_SET07_31_TARGET_060D9674 && ret_pc == P157_SET07_31_RET_060E25D8);
                g.r[0] = 100u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E2598(c, m, call, poll);
        assert(polls == 2u && calls == 2u && c.r[0] == 3u * 257u + 100u);
        assert(c.macl == 0xAABBCCDDu && c.r[15] == 0x06010000u && c.pr == 0x06006666u && c.pc == 0x06006666u);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-31 stack, call, bus, and MACL assertions.
int main() {
    test_060E5788();
    test_060E5A0C();
    test_060DBE40();
    test_060E17CA();
    test_060E2598();
    return 0;
}
