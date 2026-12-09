/** @file test_p157_set07_52.cpp Deterministic tests for P157 SET07 packet 52. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_52.hpp"

namespace {

using namespace thor::game;

void test_060DCA28() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0u;
    c.r[5] = 1u;
    c.r[6] = 2u;
    c.r[7] = 3u;
    c.pr = 0x06001111u;
    m.put16(P157_SET07_52_ADDR_REG_BASE_060E6F46 + 4u, 0xFE10u);
    m.put16(P157_SET07_52_ADDR_REG_BASE_060E6F46 + 6u, 0xFE20u);
    m.put16(P157_SET07_52_ADDR_REG_BASE_060E6F46 + 8u, 0xFE30u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_52_TARGET_060D936C && g.r[1] == 0x501u);
        g.pc = ret_pc;
    };
    set07::op_060DCA28(c, m, call, poll);
    assert(calls == 3u && polls == 3u);
    assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F46 + 4u) == 0x0011u);
    assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F46 + 6u) == 0x0022u);
    assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F46 + 8u) == 0x0033u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060DD07C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06002222u;
    for (uint32_t off = 0u; off <= 6u; off += 2u) {
        m.put16(P157_SET07_52_ADDR_REG_BASE_060E6F28 + off, 0xFFFFu);
    }
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_52_TARGET_060D936C && g.r[1] == 0x101u);
        g.pc = ret_pc;
    };
    set07::op_060DD07C(c, m, call, poll);
    assert(calls == 9u && polls == 9u);
    for (uint32_t off = 0u; off <= 6u; off += 2u) {
        assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F28 + off) == 0xF0F0u);
    }
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

void test_060DD1E8() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06003333u;
    for (uint32_t off = 0u; off <= 6u; off += 2u) {
        m.put16(P157_SET07_52_ADDR_REG_BASE_060E6F36 + off, 0xFFFFu);
    }
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_52_TARGET_060D936C && g.r[1] == 0x301u);
        g.pc = ret_pc;
    };
    set07::op_060DD1E8(c, m, call, poll);
    assert(calls == 9u && polls == 9u);
    assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F36 + 0u) == 0u);
    assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F36 + 2u) == 0u);
    assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F36 + 4u) == 0u);
    assert(m.ld16(P157_SET07_52_ADDR_REG_BASE_060E6F36 + 6u) == 0xFF00u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060E3984() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06004444u;
    m.put32(P157_SET07_52_ADDR_STATE_060E763C, 0x06020000u);
    m.put32(0x06020000u + 60u, 1u); // decrement to 0 -> call 0x060E4568 and return 3
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_52_TARGET_060E4568 && ret_pc == P157_SET07_52_RET_060E39B8);
        g.pc = ret_pc;
    };
    set07::op_060E3984(c, m, call, poll);
    assert(calls == 1u && polls == 1u && c.r[0] == 3u && m.ld32(0x06020000u + 60u) == 0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
}

} // namespace

int main() {
    test_060DCA28();
    test_060DD07C();
    test_060DD1E8();
    test_060E3984();
    return 0;
}
