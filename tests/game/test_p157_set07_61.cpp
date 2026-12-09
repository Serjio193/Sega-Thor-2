/** @file test_p157_set07_61.cpp Deterministic tests for P157 SET07 packet 61. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_61.hpp"

namespace {

using namespace thor::game;

void test_060DC464_states() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06001111u;
    m.put32(P157_SET07_61_ADDR_DELAY_060E6F88, 0u);
    m.put32(P157_SET07_61_ADDR_TICK_060E6F8C, 0u);
    m.put32(P157_SET07_61_ADDR_COUNT_060E6F94, 1u);
    m.put32(P157_SET07_61_ADDR_CRAM_DST_060E6F90, 0x25F00000u);
    m.put32(P157_SET07_61_ADDR_MASK_060E6F84, 0x101u);

    m.put8(P157_SET07_61_ADDR_STATE_060E6FAC, 1u);
    m.put16(P157_SET07_61_ADDR_TVMD_060E602A, 0x0000u);
    m.put8(P157_SET07_61_ADDR_PAL_BUF_060E6FAE + 0x000u, 2u);
    m.put8(P157_SET07_61_ADDR_PAL_BUF_060E6FAE + 0x300u, 1u);
    m.put8(P157_SET07_61_ADDR_PAL_BUF_060E6FAE + 0x100u, 3u);
    m.put8(P157_SET07_61_ADDR_PAL_BUF_060E6FAE + 0x400u, 3u);
    m.put8(P157_SET07_61_ADDR_PAL_BUF_060E6FAE + 0x200u, 4u);
    m.put8(P157_SET07_61_ADDR_PAL_BUF_060E6FAE + 0x500u, 5u);

    unsigned calls = 0u;
    uint32_t packed_color = 0u;
    auto poll = [&]() {};
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_61_TARGET_060DF8A4) packed_color = m.ld32(g.r[7]);
        g.pc = ret_pc;
    };
    set07::op_060DC464(c, m, call, poll);
    assert(calls == 1u && m.ld8(P157_SET07_61_ADDR_STATE_060E6FAC) == 1u);
    assert(packed_color == ((2u << 10u) | (3u << 5u) | 4u));

    m.put8(P157_SET07_61_ADDR_STATE_060E6FAC, 2u);
    m.put8(P157_SET07_61_ADDR_PRI_CUR_060E6FAA, 3u);
    m.put8(P157_SET07_61_ADDR_PRI_TGT_060E6FAB, 4u);
    m.put8(P157_SET07_61_ADDR_PRI_DIR_060E6FAD, 1u);
    calls = 0u;
    set07::op_060DC464(c, m, call, poll);
    assert(calls == 2u && m.ld8(P157_SET07_61_ADDR_STATE_060E6FAC) == 0u);
    assert(m.ld8(P157_SET07_61_ADDR_PRI_CUR_060E6FAA) == 4u);

    m.put8(P157_SET07_61_ADDR_STATE_060E6FAC, 3u);
    m.put16(P157_SET07_61_ADDR_CR_060E6F9E, 5u);
    m.put16(P157_SET07_61_ADDR_DR_060E6F98, 5u);
    m.put16(P157_SET07_61_ADDR_TR_060E6FA4, 0x12u);
    m.put16(P157_SET07_61_ADDR_TG_060E6FA6, 0x34u);
    m.put16(P157_SET07_61_ADDR_TB_060E6FA8, 0x56u);
    calls = 0u;
    set07::op_060DC464(c, m, call, poll);
    assert(calls == 4u && m.ld8(P157_SET07_61_ADDR_STATE_060E6FAC) == 0u);
    assert(m.ld16(P157_SET07_61_ADDR_CLOF_BASE_060E6F46 + 10u) == 0x12u);
    assert(m.ld16(P157_SET07_61_ADDR_CLOF_BASE_060E6F46 + 12u) == 0x34u);
    assert(m.ld16(P157_SET07_61_ADDR_CLOF_BASE_060E6F46 + 14u) == 0x56u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

} // namespace

int main() {
    test_060DC464_states();
    return 0;
}
