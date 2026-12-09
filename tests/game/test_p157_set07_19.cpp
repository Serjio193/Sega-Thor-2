/** @file test_p157_set07_19.cpp Deterministic stack/call/bus tests for P157 packet 19. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_19.hpp"
#include "thor/game/p157_set07_ops_19.hpp"

namespace {

using namespace thor::game;

void test_060E1734() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[5] = 0x06020000u;
    c.pr = 0x06001111u;
    m.put32(0x0602001Cu, 3u);
    m.put32(P157_SET07_19_TABLE_060E5EF4 + (3u << 4u) + 8u, 0x060E9988u);
    unsigned polls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x06010000u && c.r[5] == 0x0602001Cu);
        assert(c.r[0] == 0x060E9988u && c.r[2] == 3u && c.r[3] == P157_SET07_19_TABLE_060E5EF4);
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == 0x060E9988u);
        g.pc = target;
    };
    set07::op_060E1734(c, m, tail, poll);
    assert(polls == 1u && tails == 1u);
    assert(m.peek32(0x0600FFF8u) == 0x06020000u && m.peek32(0x0600FFFCu) == 3u);
    assert(c.pr == 0x06001111u && c.pc == 0x060E9988u);
}

void test_060E175C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06030000u;
    c.r[14] = 0xCAFEBABEu;
    c.pr = 0x06002222u;
    m.put32(0x0603000Cu + 28u, 2u);
    m.put32(P157_SET07_19_TABLE_060E5EF4 + (2u << 4u) + 12u, 0x060E7766u);
    unsigned polls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x06010000u && c.r[14] == 0xCAFEBABEu);
        assert(c.r[4] == 0x0603000Cu && c.r[3] == 0x060E7766u && c.r[2] == P157_SET07_19_TABLE_060E5EF4);
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == 0x060E7766u);
        g.pc = target;
    };
    set07::op_060E175C(c, m, tail, poll);
    assert(polls == 1u && tails == 1u);
    assert(m.peek32(0x0600FFFCu) == 0xCAFEBABEu && m.peek32(0x0600FFF8u) == 2u);
    assert(c.pr == 0x06002222u && c.pc == 0x060E7766u);
}

void test_060E1714() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06040000u;
    c.r[14] = 0x12345678u;
    c.pr = 0x06003333u;
    m.put32(0x0604000Cu + 28u, 4u);
    m.put32(P157_SET07_19_TABLE_060E5EF4 + (4u << 4u) + 4u, 0x060E5544u);
    unsigned polls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x06010000u && c.r[14] == 0x12345678u);
        assert(c.r[4] == 0x0604000Cu && c.r[0] == 0x060E5544u && c.r[3] == P157_SET07_19_TABLE_060E5EF4);
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == 0x060E5544u);
        g.pc = target;
    };
    set07::op_060E1714(c, m, tail, poll);
    assert(polls == 1u && tails == 1u);
    assert(m.peek32(0x0600FFFCu) == 0x12345678u && m.peek32(0x0600FFF8u) == 4u);
    assert(c.pr == 0x06003333u && c.pc == 0x060E5544u);
}

void test_060D8D70() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[14] = 0x87654321u;
    c.pr = 0x06004444u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF4u);
        assert(c.r[4] == P157_SET07_19_BUF_060E5F66 && c.r[14] == P157_SET07_19_BUF_060E5F66);
        assert(c.r[5] == 0xFFFFu && c.r[6] == 0xFFFFu && c.r[7] == 7u && c.r[3] == 0u);
        assert(c.pr == P157_SET07_19_RET_060D8D8C);
        assert(m.peek8(P157_SET07_19_BUF_060E5F66) == 0x20u);
        assert(m.peek8(P157_SET07_19_BUF_060E5F66 + 1u) == 0x00u);
        assert(m.peek32(0x0600FFF4u) == 0u);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_19_RET_060D8D8C && target == P157_SET07_19_TARGET_060D8C20);
        g.pc = ret_pc;
    };
    set07::op_060D8D70(c, m, call, poll);
    assert(polls == 1u && calls == 1u);
    assert(c.r[15] == 0x06010000u && c.r[14] == 0x87654321u);
    assert(c.pr == 0x06004444u && c.pc == 0x06004444u);
}

void test_060D8404() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06005555u;
    m.put8(P157_SET07_19_FLAG_060EB265, 0xFFu);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        if (polls == 1u) {
            assert(c.r[15] == 0x0600FFFCu && c.r[4] == P157_SET07_19_PTR_060EB214);
            assert(c.r[3] == P157_SET07_19_TARGET_060D9CF8 && c.pr == P157_SET07_19_RET_060D840E);
        } else {
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == 0u && c.r[5] == 0u && c.r[6] == 0u);
            assert(c.r[7] == 0x13Fu && c.r[2] == 0xDFu && m.peek32(0x0600FFF8u) == 0xDFu);
            assert(c.r[3] == P157_SET07_19_TARGET_060D9E82 && c.pr == P157_SET07_19_RET_060D841E);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(ret_pc == P157_SET07_19_RET_060D840E && target == P157_SET07_19_TARGET_060D9CF8);
        } else {
            assert(ret_pc == P157_SET07_19_RET_060D841E && target == P157_SET07_19_TARGET_060D9E82);
        }
        g.pc = ret_pc;
    };
    set07::op_060D8404(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(m.peek8(P157_SET07_19_FLAG_060EB265) == 0u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
}

} // namespace

/// @brief Run deterministic P157 packet-19 stack, call, and bus assertions.
int main() {
    test_060E1734();
    test_060E175C();
    test_060E1714();
    test_060D8D70();
    test_060D8404();
    return 0;
}
