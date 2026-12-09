/** @file test_p157_set07_17.cpp Deterministic stack/call/poll/bus tests for P157 packet 17. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_17.hpp"
#include "thor/game/p157_set07_ops_17.hpp"

namespace {

using namespace thor::game;

void test_060E16FA() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put32(0x06020000u + 12u + 28u, 3u);
    m.put32(P157_SET07_17_TABLE_060E5EF4 + (3u << 4u), 0x060E8888u);
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.pr = 0x06001111u;
    unsigned polls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x06010000u && c.r[4] == 0x0602000Cu);
        assert(c.r[3] == P157_SET07_17_TABLE_060E5EF4 && c.r[6] == 0u && c.r[5] == 0xFFFFu);
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == 0x060E8888u && g.r[0] == 0x060E8888u && g.pr == 0x06001111u);
    };
    set07::op_060E16FA(c, m, tail, poll);
    assert(polls == 1u && tails == 1u && m.peek32(0x0600FFFCu) == 3u);
}

void test_060E45E2() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put32(P157_SET07_17_PTR_060E763C, 0x060E9000u);
    c.r[15] = 0x06010000u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF0u && c.r[4] == 0x0600FFF0u);
        assert(c.r[3] == P157_SET07_17_TARGET_060DDAD8);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_17_RET_060E45EC && target == P157_SET07_17_TARGET_060DDAD8);
        m.put8(g.r[4], 0xFEu);
        g.pc = ret_pc;
    };
    set07::op_060E45E2(c, m, call, poll);
    assert(polls == 1u && calls == 1u);
    assert(c.r[1] == 0xFFFFFFFEu && c.r[2] == 0x060E9000u && c.r[0] == 0x40u);
    assert(m.peek8(0x060E9040u) == 0xFEu);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060DDD74() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06003333u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF4u);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(ret_pc == P157_SET07_17_RET_060DDD7E && target == P157_SET07_17_TARGET_060E0D8C);
            assert(g.r[4] == 0x0600FFF4u);
        } else {
            assert(ret_pc == P157_SET07_17_RET_060DDD8C && target == P157_SET07_17_TARGET_060E0DA2);
            assert(g.r[4] == 0u && g.r[5] == 0x0600FFF4u && m.peek8(0x0600FFF4u) == 5u);
        }
        g.pc = ret_pc;
    };
    set07::op_060DDD74(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
}

void test_060E3B52() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[14] = 0x14141414u;
    c.pr = 0x06004444u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(ret_pc == P157_SET07_17_RET_060E3B5C && target == P157_SET07_17_TARGET_060E3B4A);
            assert(g.r[4] == 0x00030000u);
        } else if (calls == 2u) {
            assert(ret_pc == P157_SET07_17_RET_060E3B60 && target == P157_SET07_17_TARGET_060E3984);
            g.r[0] = 1u;
        } else if (calls == 3u) {
            assert(ret_pc == P157_SET07_17_RET_060E3B60 && target == P157_SET07_17_TARGET_060E3984);
            g.r[0] = 0x77u;
        } else {
            assert(ret_pc == P157_SET07_17_RET_060E3B7C && target == P157_SET07_17_TARGET_060E3B4A);
            assert(g.r[4] == 0u);
        }
        g.pc = ret_pc;
    };
    set07::op_060E3B52(c, m, call, poll);
    assert(calls == 4u && polls == 5u);
    assert(c.t == 0u && c.r[0] == 0x77u && c.r[14] == 0x14141414u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
}

void test_060E16DC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put32(0x06020000u + 12u + 28u, 2u);
    m.put32(P157_SET07_17_TABLE_060E5EF4 + (2u << 4u), 0x060E9999u);
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[14] = 0x14141414u;
    c.pr = 0x06005555u;
    unsigned polls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x06010000u && c.r[14] == 0x14141414u);
        assert(c.r[4] == 0x0602000Cu && c.r[3] == P157_SET07_17_TABLE_060E5EF4);
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == 0x060E9999u && g.r[0] == 0x060E9999u && g.pr == 0x06005555u);
    };
    set07::op_060E16DC(c, m, tail, poll);
    assert(polls == 1u && tails == 1u && m.peek32(0x0600FFF8u) == 2u);
}

} // namespace

/// @brief Run deterministic P157 packet-17 stack, call, loop, poll, tail, and bus assertions.
int main() {
    test_060E16FA();
    test_060E45E2();
    test_060DDD74();
    test_060E3B52();
    test_060E16DC();
    return 0;
}
