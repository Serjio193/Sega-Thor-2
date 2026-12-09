/** @file test_p157_set07_62.cpp Deterministic tests for P157 SET07 packet 62. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_62.hpp"

namespace {

using namespace thor::game;

void test_060DA6E0_nbg0_and_rbg0() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 4u;
    c.r[5] = 0x06020000u;
    c.pr = 0x06001111u;
    m.put8(0x06020000u, 1u);
    m.put8(0x06020001u, 1u);
    m.put8(0x06020002u, 1u);
    m.put8(0x06020003u, 2u);
    m.put8(0x06020004u, 1u);
    m.put8(0x06020005u, 3u);
    m.put8(0x06020006u, 1u);
    m.put8(0x06020008u, 1u);
    m.put16(0x0602000Au, 0x0015u);
    m.put32(0x0602000Cu, 0x00020000u);
    m.put32(0x06020010u, 0x00040000u);
    m.put32(0x06020014u, 0x00060000u);
    m.put32(0x06020018u, 0x00080000u);

    unsigned calls = 0u;
    auto poll = [&]() {};
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_62_TARGET_060D955C) g.r[0] = 0x5u;
        else if (target == P157_SET07_62_TARGET_060D93D4) g.r[0] = 0x12u;
        g.pc = ret_pc;
    };
    set07::op_060DA6E0(c, m, call, poll);
    assert(calls == 5u);
    assert((m.ld16(P157_SET07_62_ADDR_VDP2_060E601C + 32u) & 1u) == 1u);
    assert(m.ld16(P157_SET07_62_ADDR_SCRN_060E6044 + 8u) == 0xC015u);
    assert(m.ld16(P157_SET07_62_ADDR_SCRN_060E6044 + 24u) == 0x1212u);
    assert(m.ld16(P157_SET07_62_ADDR_SCRN_060E6044 + 26u) == 0x1212u);
    assert(m.ld16(P157_SET07_62_ADDR_DIRTY_060E5FB4) == 1u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);

    c.r[4] = 1u;
    c.r[5] = 0x06020000u;
    m.put8(0x06020006u, 0u);
    m.put8(P157_SET07_62_ADDR_ROT_A_060E6EEC, 1u);
    m.put8(P157_SET07_62_ADDR_ROT_B_060E6EED, 1u);
    calls = 0u;
    set07::op_060DA6E0(c, m, call, poll);
    assert(calls == 34u);
    assert((m.ld16(P157_SET07_62_ADDR_SCRN_060E6044 + 22u) & 0xFFu) == 0x55u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

} // namespace

int main() {
    test_060DA6E0_nbg0_and_rbg0();
    return 0;
}
