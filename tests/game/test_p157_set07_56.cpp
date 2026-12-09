/** @file test_p157_set07_56.cpp Deterministic tests for P157 SET07 packet 56. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_56.hpp"

namespace {

using namespace thor::game;

void test_060D9F8C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 3u;
    c.r[5] = 1u;
    c.r[6] = 2u;
    c.pr = 0x06001111u;
    m.put32(P157_SET07_56_ADDR_MODE_FLAG_06000324, 1u);
    m.put32(P157_SET07_56_ADDR_CB_06000320, 0x06009999u);
    m.put16(P157_SET07_56_ADDR_DIRTY_060E5FB4, 0u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == 0x06009999u && ret_pc == P157_SET07_56_RET_060DA072 && g.r[4] == 0u);
        g.pc = ret_pc;
    };
    set07::op_060D9F8C(c, m, call, poll);
    assert(calls == 1u && polls == 4u);
    assert(m.ld16(P157_SET07_56_ADDR_HRES_060E5FB6) == 0x280u);
    assert(m.ld16(P157_SET07_56_ADDR_VRES_060E5FB8) == 0x1E0u);
    assert(m.ld16(P157_SET07_56_ADDR_TVMD_060E601C) == 0xD2u);
    assert(m.ld16(P157_SET07_56_ADDR_DIRTY_060E5FB4) == 1u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060DD380() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06002222u;
    for (uint32_t off = 0u; off <= 14u; off += 2u) {
        m.put16(P157_SET07_56_ADDR_REG_BASE_060E6F46 + off, 0xFFFFu);
    }
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_56_TARGET_060D936C && g.r[1] == 0x501u);
        g.pc = ret_pc;
    };
    set07::op_060DD380(c, m, call, poll);
    assert(calls == 21u && polls == 21u);
    assert(m.ld16(P157_SET07_56_ADDR_REG_BASE_060E6F46 + 0u) == 0xFF80u);
    assert(m.ld16(P157_SET07_56_ADDR_REG_BASE_060E6F46 + 2u) == 0xFF80u);
    for (uint32_t off = 4u; off <= 14u; off += 2u) {
        assert(m.ld16(P157_SET07_56_ADDR_REG_BASE_060E6F46 + off) == 0u);
    }
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

} // namespace

int main() {
    test_060D9F8C();
    test_060DD380();
    return 0;
}
