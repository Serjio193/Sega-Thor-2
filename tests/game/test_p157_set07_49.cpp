/** @file test_p157_set07_49.cpp Deterministic tests for P157 SET07 packet 49. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_49.hpp"

namespace {

using namespace thor::game;

void test_060D9216() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 4u;
    c.pr = 0x06001111u;
    m.put16(P157_SET07_49_ADDR_POLL_WORD_060EB252, 0u);
    m.put32(P157_SET07_49_ADDR_TAIL_FN_0600026C, 0x06002222u);
    unsigned polls = 0u, calls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        if (polls == 5u) {
            m.put16(P157_SET07_49_ADDR_POLL_WORD_060EB252, 0xF0u);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_49_TARGET_060D87B8 && ret_pc == P157_SET07_49_RET_060D9222);
        } else if (calls == 2u) {
            assert(target == P157_SET07_49_TARGET_060D8686 && ret_pc == P157_SET07_49_RET_060D922C);
            assert(m.ld8(P157_SET07_49_ADDR_FLAG_BYTE_060EB22F) == 0x63u);
        } else if (calls == 3u) {
            assert(target == P157_SET07_49_TARGET_060D8C20 && ret_pc == P157_SET07_49_RET_060D9246);
            assert(g.r[4] == P157_SET07_49_ADDR_STR_B_060EBA34 && g.r[5] == 0x58u && g.r[6] == 0x68u);
        } else if (calls == 4u) {
            assert(target == P157_SET07_49_TARGET_060D879A && ret_pc == P157_SET07_49_RET_060D9260);
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == 0x06002222u && g.pr == 0x06001111u && g.r[15] == 0x06010000u);
    };
    set07::op_060D9216(c, m, call, tail, poll);
    assert(calls == 4u && tails == 1u && polls == 5u);
}

void test_060D9194() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06003333u;
    m.put32(0x06010000u - 8u, 0xFFFFFFFCu); // -4 -> negated to +4 (at R15+8 after 16-byte push)
    m.put16(P157_SET07_49_ADDR_WAIT_WORD_060EB206, 0xFFFBu); // -5 -> negated to +5
    m.put16(P157_SET07_49_ADDR_POLL_WORD_060EB252, 0x780u);
    m.put32(P157_SET07_49_ADDR_TAIL_FN_0600026C, 0x06004444u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 6u) {
            assert(target == P157_SET07_49_TARGET_060D8FB6 && ret_pc == P157_SET07_49_RET_060D91D8);
            assert(g.r[4] == 4u);
        } else if (calls == 8u) {
            assert(target == P157_SET07_49_TARGET_060D8FB6 && ret_pc == P157_SET07_49_RET_060D91EE);
            assert(g.r[4] == 5u);
        } else if (calls == 10u) {
            assert(target == 0x06004444u && ret_pc == P157_SET07_49_RET_060D920E);
        }
        g.pc = ret_pc;
    };
    set07::op_060D9194(c, m, call, poll);
    assert(calls == 10u && polls == 10u && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060DD158() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06005555u;
    m.put16(P157_SET07_49_ADDR_REG_BASE_060E6F30 + 0u, 0xABCDu);
    m.put16(P157_SET07_49_ADDR_REG_BASE_060E6F30 + 2u, 0x1234u);
    m.put16(P157_SET07_49_ADDR_REG_BASE_060E6F30 + 4u, 0u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_49_TARGET_060D936C);
        assert(g.r[1] == 0x201u && g.r[2] == P157_SET07_49_ADDR_SYNC_ARG_060E6F58);
        g.pc = ret_pc;
    };
    set07::op_060DD158(c, m, call, poll);
    assert(calls == 6u && polls == 6u);
    assert(m.ld16(P157_SET07_49_ADDR_REG_BASE_060E6F30 + 0u) == 0x0203u);
    assert(m.ld16(P157_SET07_49_ADDR_REG_BASE_060E6F30 + 2u) == 0x0001u);
    assert(m.ld16(P157_SET07_49_ADDR_REG_BASE_060E6F30 + 4u) == 0x0004u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06005555u);
}

struct TestContextMacl : Set07TestContext {
    uint32_t macl = 0u;
};

void test_060D8FB6() {
    TestContextMacl c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 12345u;
    c.macl = 0xCAFEBABEu;
    c.pr = 0x06007777u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](TestContextMacl& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls <= 4u) {
            assert(target == P157_SET07_49_TARGET_060D92B8);
            g.r[0] = g.r[1] / g.r[0];
        } else {
            assert(target == P157_SET07_49_TARGET_060D8C20 && ret_pc == P157_SET07_49_RET_060D903E);
            assert(g.r[4] == P157_SET07_49_ADDR_DIGITS_060E5F66 && g.r[5] == 0xFFFFu && g.r[7] == 7u);
        }
        g.pc = ret_pc;
    };
    set07::op_060D8FB6(c, m, call, poll);
    assert(calls == 5u && polls == 5u);
    assert(m.ld8(P157_SET07_49_ADDR_DIGITS_060E5F66 + 0u) == '1');
    assert(m.ld8(P157_SET07_49_ADDR_DIGITS_060E5F66 + 1u) == '2');
    assert(m.ld8(P157_SET07_49_ADDR_DIGITS_060E5F66 + 2u) == '3');
    assert(m.ld8(P157_SET07_49_ADDR_DIGITS_060E5F66 + 3u) == '4');
    assert(m.ld8(P157_SET07_49_ADDR_DIGITS_060E5F66 + 4u) == '5');
    assert(m.ld8(P157_SET07_49_ADDR_DIGITS_060E5F66 + 5u) == 0u);
    assert(c.macl == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06007777u);
}

} // namespace

int main() {
    test_060D9216();
    test_060D9194();
    test_060DD158();
    test_060D8FB6();
    return 0;
}
