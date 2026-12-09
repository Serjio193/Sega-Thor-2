/** @file test_p157_set07_57.cpp Deterministic tests for P157 SET07 packet 57. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_57.hpp"

namespace {

using namespace thor::game;

void test_060DBB74_all_bits() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0xFFBFu;
    c.r[5] = 0x010Au;
    c.pr = 0x06001111u;
    for (uint32_t off = 0u; off <= 6u; off += 2u) {
        m.put16(P157_SET07_57_ADDR_REG_BASE_060E6F28 + off, 0xFFFFu);
    }
    for (uint32_t off = 0u; off <= 4u; off += 2u) {
        m.put16(P157_SET07_57_ADDR_REG_BASE_060E6F30 + off, 0xFFFFu);
    }
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_57_TARGET_060D936C);
        assert(g.r[0] == 1u && g.r[2] == P157_SET07_57_ADDR_SYNC_ARG_060E6F58);
        g.pc = ret_pc;
    };
    set07::op_060DBB74(c, m, call, poll);
    assert(calls == 15u && polls == 15u);
    for (uint32_t off = 0u; off <= 6u; off += 2u) {
        assert(m.ld16(P157_SET07_57_ADDR_REG_BASE_060E6F28 + off) == 0xFAFAu);
    }
    assert(m.ld16(P157_SET07_57_ADDR_REG_BASE_060E6F30 + 0u) == 0x0A0Au);
    assert(m.ld16(P157_SET07_57_ADDR_REG_BASE_060E6F30 + 2u) == 0x0A0Au);
    assert(m.ld16(P157_SET07_57_ADDR_REG_BASE_060E6F30 + 4u) == 0x000Au);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060DD560_clear_and_set() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0u;
    c.pr = 0x06002222u;
    m.put16(P157_SET07_57_ADDR_REG_BASE_060E6F18 + 2u, 0xFFFFu);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_57_TARGET_060D936C && g.r[1] == 1u);
        g.pc = ret_pc;
    };
    set07::op_060DD560(c, m, call, poll);
    assert(calls == 7u && polls == 7u);
    assert(m.ld16(P157_SET07_57_ADDR_REG_BASE_060E6F18 + 2u) == 0xFEC0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);

    c.r[4] = 0x000800BFu;
    calls = 0u; polls = 0u;
    set07::op_060DD560(c, m, call, poll);
    assert(calls == 16u && polls == 16u);
    assert(m.ld16(P157_SET07_57_ADDR_REG_BASE_060E6F18 + 2u) == 0xFFFFu);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

} // namespace

int main() {
    test_060DBB74_all_bits();
    test_060DD560_clear_and_set();
    return 0;
}
