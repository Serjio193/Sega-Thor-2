/** @file test_p157_set07_53.cpp Deterministic tests for P157 SET07 packet 53. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_53.hpp"

namespace {

using namespace thor::game;

struct TestContextMacl : Set07TestContext {
    uint32_t macl = 0u;
};

void test_060E1C38() {
    TestContextMacl c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06021000u;
    c.r[6] = 3u;
    c.r[7] = 0x06022000u;
    c.macl = 0xCAFEBABEu;
    c.pr = 0x06001111u;
    m.put32(0x06010000u + 0u, 2u);
    m.put32(0x06010000u + 4u, 8u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](TestContextMacl& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 5u) {
            assert(target == P157_SET07_53_TARGET_060E4758 && ret_pc == P157_SET07_53_RET_060E1D02);
            assert(g.r[4] == 0x06021000u);
        }
        g.pc = ret_pc;
    };
    set07::op_060E1C38(c, m, call, poll);
    assert(calls == 5u && polls == 5u);
    assert(m.ld32(P157_SET07_53_ADDR_RING_060E7630 + 0u) == 0u);
    assert(m.ld32(P157_SET07_53_ADDR_RING_060E7630 + 4u) == (0x06022000u + 16u));
    assert(m.ld32(P157_SET07_53_ADDR_RING_060E7630 + 8u) == (0x06021000u + 24u));
    assert(c.macl == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060DB464() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x11112222u;
    c.r[5] = 0x33334444u;
    c.r[6] = 1u;
    c.pr = 0x06002222u;
    m.put32(P157_SET07_53_ADDR_SEL_060E5FB0, 1u);
    m.put32(P157_SET07_53_ADDR_PTR0_060E6ED8, 1u);
    m.put32(P157_SET07_53_ADDR_PTR2_060E6EE0, 0u);
    unsigned polls = 0u, tails = 0u;
    auto poll = [&]() { ++polls; };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == P157_SET07_53_TARGET_060DFD54 && g.r[4] == 0u && g.r[15] == 0x06010000u);
    };
    set07::op_060DB464(c, m, tail, poll);
    assert(polls == 1u && tails == 1u);
    assert(m.ld32(P157_SET07_53_ADDR_BASE1_060E60FC + 68u) == 0x11112222u);
    assert(m.ld32(P157_SET07_53_ADDR_BASE1_060E60FC + 72u) == 0x33334444u);
    assert(m.ld32(P157_SET07_53_ADDR_FLAG_060E6F0C) == 1u);
}

void test_060E2118() {
    TestContextMacl c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06021000u;
    c.r[6] = 0x06022000u;
    c.macl = 0x12345678u;
    c.pr = 0x06003333u;
    m.put32(0x06021000u, 0xAABBCCDDu);
    m.put32(0x06021004u, 4096u);
    m.put8(0x06021000u + 11u, 0x01u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](TestContextMacl& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_53_TARGET_060E26B4);
            g.r[0] = 0u;
        } else if (calls == 2u) {
            assert(target == P157_SET07_53_TARGET_060E28C0);
            g.r[0] = 1u;
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E2118(c, m, call, poll);
    assert(calls == 2u && polls == 2u && c.r[0] == 1u);
    assert(m.ld32(0x06020000u + 20u) == 2u && m.ld32(0x06020000u + 92u) == 0x7FFFFFFFu);
    assert(c.macl == 0x12345678u && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060D8E58() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x3A9Fu;
    c.pr = 0x06004444u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_53_TARGET_060D8C20 && ret_pc == P157_SET07_53_RET_060D8F26);
        g.pc = ret_pc;
    };
    set07::op_060D8E58(c, m, call, poll);
    assert(calls == 1u && polls == 1u);
    assert(m.ld8(P157_SET07_53_ADDR_HEX_060E5F66 + 0u) == '3');
    assert(m.ld8(P157_SET07_53_ADDR_HEX_060E5F66 + 1u) == 'A');
    assert(m.ld8(P157_SET07_53_ADDR_HEX_060E5F66 + 2u) == '9');
    assert(m.ld8(P157_SET07_53_ADDR_HEX_060E5F66 + 3u) == 'F');
    assert(m.ld8(P157_SET07_53_ADDR_HEX_060E5F66 + 4u) == 0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
}

} // namespace

int main() {
    test_060E1C38();
    test_060DB464();
    test_060E2118();
    test_060D8E58();
    return 0;
}
