/** @file test_p157_set07_60.cpp Deterministic tests for P157 SET07 packet 60. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_60.hpp"

namespace {

using namespace thor::game;

void test_060DBEE4_enable_and_disable() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0xFF3Bu;
    c.r[5] = 0x15u;
    c.pr = 0x06001111u;
    m.put16(P157_SET07_60_ADDR_REG_BASE_060E6F18 + 12u, 0x0300u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_60_TARGET_060D936C);
        g.pc = ret_pc;
    };
    set07::op_060DBEE4(c, m, call, poll);
    assert(calls == 28u && polls == 28u);
    assert(m.ld16(P157_SET07_60_ADDR_REG_BASE_060E6F18 + 12u) == 0x005Fu);
    for (uint32_t off : {0u, 2u, 4u, 6u}) {
        assert(m.ld16(P157_SET07_60_ADDR_PRI_BASE_060E6F36 + off) == 0x1515u);
    }
    assert(m.ld16(P157_SET07_60_ADDR_EXT_BASE_060E6F3E + 0u) == 0x1515u);
    assert(m.ld16(P157_SET07_60_ADDR_EXT_BASE_060E6F3E + 2u) == 0x1515u);
    assert(m.ld16(P157_SET07_60_ADDR_EXT_BASE_060E6F3E + 4u) == 0x0015u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);

    c.r[4] = 0xFF3Bu;
    c.r[5] = 0x20u;
    calls = 0u; polls = 0u;
    set07::op_060DBEE4(c, m, call, poll);
    assert(calls == 15u && polls == 15u);
    assert(m.ld16(P157_SET07_60_ADDR_REG_BASE_060E6F18 + 12u) == 0x0000u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

} // namespace

int main() {
    test_060DBEE4_enable_and_disable();
    return 0;
}
