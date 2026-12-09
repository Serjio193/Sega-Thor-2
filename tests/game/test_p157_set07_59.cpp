/** @file test_p157_set07_59.cpp Deterministic tests for P157 SET07 packet 59. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_59.hpp"

namespace {

using namespace thor::game;

void test_060DCB0C_masks_and_syncs() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06001111u;
    for (uint32_t off = 0u; off <= 14u; off += 2u) {
        m.put16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + off, 0xFFFFu);
    }
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_59_TARGET_060D936C);
        assert(g.r[0] == 1u && g.r[1] == 1u && g.r[2] == P157_SET07_59_ADDR_SYNC_ARG_060E6F58);
        g.pc = ret_pc;
    };
    set07::op_060DCB0C(c, m, call, poll);
    assert(calls == 53u && polls == 53u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 0u) == 0x3FE7u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 2u) == 0x0EC1u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 4u) == 0x0000u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 6u) == 0xFF00u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 8u) == 0xFFC0u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 10u) == 0xFC00u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 12u) == 0x0981u);
    assert(m.ld16(P157_SET07_59_ADDR_REG_BASE_060E6F18 + 14u) == 0xFC00u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

} // namespace

int main() {
    test_060DCB0C_masks_and_syncs();
    return 0;
}
