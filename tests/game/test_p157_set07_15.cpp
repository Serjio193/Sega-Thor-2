/** @file test_p157_set07_15.cpp Deterministic stack/call/bus tests for P157 packet 15. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_15.hpp"
#include "thor/game/p157_set07_ops_15.hpp"

namespace {

using namespace thor::game;

void test_060E24D6() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.pr = 0x06001111u;
    uint32_t seen_target = 0u;
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        seen_target = target;
        assert(g.r[15] == 0x06010000u);
        assert(g.r[4] == 0x0602001Cu);
        assert(g.r[3] == P157_SET07_15_TARGET_060E2AD4);
    };
    set07::op_060E24D6(c, m, tail);
    assert(seen_target == P157_SET07_15_TARGET_060E2AD4);
    assert(c.pr == 0x06001111u);
    assert(m.events.size() == 1u && m.events[0].write && m.events[0].address == 0x0600FFFCu &&
           m.events[0].value == 0x06020000u && m.events[0].width == 4u);
}

void test_060DDE88() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put16(P157_SET07_15_ADDR_060E75B4, 0xBEEFu);
    c.r[15] = 0x06010000u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFFCu && c.r[4] == 0xBE1u && c.pr == P157_SET07_15_RET_060DDE90);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_15_RET_060DDE90 && target == P157_SET07_15_TARGET_060DDE74);
        g.pc = ret_pc;
    };
    set07::op_060DDE88(c, m, call, poll);
    assert(polls == 1u && calls == 1u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    assert(c.r[2] == 0u && c.r[3] == P157_SET07_15_ADDR_060E75B4);
    assert(m.events.size() == 3u);
    assert(m.events[0].write && m.events[0].address == 0x0600FFFCu && m.events[0].width == 4u);
    assert(!m.events[1].write && m.events[1].address == 0x0600FFFCu && m.events[1].width == 4u);
    assert(m.events[2].write && m.events[2].address == P157_SET07_15_ADDR_060E75B4 &&
           m.events[2].value == 0u && m.events[2].width == 2u);
}

void test_060D8F48() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x12345678u;
    c.pr = 0x06003333u;
    unsigned polls = 0u, calls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF8u && c.r[4] == 0x1234u && c.pr == P157_SET07_15_RET_060D8F52);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_15_RET_060D8F52 && target == P157_SET07_15_TARGET_060D8E58);
        g.pc = ret_pc;
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == P157_SET07_15_TARGET_060D8E58);
        assert(g.r[15] == 0x06010000u && g.r[4] == 0x12345678u && g.pr == 0x06003333u);
    };
    set07::op_060D8F48(c, m, call, tail, poll);
    assert(polls == 1u && calls == 1u && tails == 1u);
    assert(m.events.size() == 4u);
}

void test_060E0D8C_and_060E0DA2() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0xABCD0001u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[1] == 0xABCD0001u && c.r[2] == P157_SET07_15_ADDR_060E5EE4);
            assert(c.r[3] == P157_SET07_15_TARGET_060D947C && c.r[0] == 8u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_15_RET_060E0D98 && target == P157_SET07_15_TARGET_060D947C);
            g.pc = ret_pc;
        };
        set07::op_060E0D8C(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.pr = 0x06005555u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[7] == 1u && c.r[15] == 0x0600FFF4u && c.r[6] == 0x0600FFF4u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_15_RET_060E0DAC && target == P157_SET07_15_TARGET_060E0DB4);
            g.pc = ret_pc;
        };
        set07::op_060E0DA2(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-15 stack, call, tail, and bus assertions.
int main() {
    test_060E24D6();
    test_060DDE88();
    test_060D8F48();
    test_060E0D8C_and_060E0DA2();
    return 0;
}
