/** @file test_p157_set07_55.cpp Deterministic tests for P157 SET07 packet 55. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_55.hpp"

namespace {

using namespace thor::game;

void test_060E2778() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06021000u;
    c.r[6] = 0x06022000u;
    c.pr = 0x06001111u;
    m.put32(P157_SET07_55_ADDR_STATE_060E75B8, 0x06030000u);
    m.put32(0x06030000u + 0xACu, 100u);
    m.put32(0x06030000u + 0xB0u, 200u);
    m.put32(0x06020000u + 4u, 20u);
    m.put32(0x06020000u + 76u, 1u);
    m.put32(0x06020000u + 84u, 50u);
    m.put32(0x06020000u + 88u, 10u);
    m.put32(0x06020000u + 92u, 30u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) { assert(target == P157_SET07_55_TARGET_060E2AD4); g.r[0] = 0u; }
        else if (calls == 2u) { assert(target == P157_SET07_55_TARGET_060E2598); g.r[0] = 100u; }
        else if (calls == 3u) { assert(target == P157_SET07_55_TARGET_060E29C4); g.r[0] = 40u; }
        else assert(false);
        g.pc = ret_pc;
    };
    set07::op_060E2778(c, m, call, poll);
    assert(calls == 3u && polls == 3u && c.r[0] == 0u);
    assert(m.ld32(0x06020000u + 88u) == 40u && m.ld32(0x06022000u) == 2u);
    assert(m.ld32(0x06030000u + 0xACu) == 120u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060E0B90() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x00100000u;
    c.pr = 0x06002222u;
    m.put32(P157_SET07_55_ADDR_SEL_060E5FB0, 1u);
    m.put32(P157_SET07_55_ADDR_OX_060E75CC, 10u);
    m.put32(P157_SET07_55_ADDR_OY_060E75D4, 20u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_55_TARGET_060DF9E0) g.r[0] = 1u;
        else if (target == P157_SET07_55_TARGET_060DF944) g.r[0] = 0u;
        else if (target == P157_SET07_55_TARGET_060E0D14) g.r[0] = g.r[4] * g.r[5];
        else assert(false);
        g.pc = ret_pc;
    };
    set07::op_060E0B90(c, m, call, poll);
    assert(calls == 12u && polls == 13u && m.ld32(P157_SET07_55_ADDR_ANG_060E6F04) == 0x00100000u);
    assert(m.ld32(P157_SET07_55_ADDR_PLANE_060E60FC + 16u) == 1u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

void test_060E0A1C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0u;
    c.pr = 0x06003333u;
    m.put32(P157_SET07_55_ADDR_SEL_060E5FB0, 1u);
    m.put32(P157_SET07_55_ADDR_BASIS_060E75DC + 0u, 3u);
    m.put32(P157_SET07_55_ADDR_BASIS_060E75DC + 4u, 4u);
    m.put32(P157_SET07_55_ADDR_BASIS_060E75DC + 12u, 5u);
    m.put32(P157_SET07_55_ADDR_BASIS_060E75DC + 16u, 6u);
    m.put32(P157_SET07_55_ADDR_BASIS_060E75DC + 24u, 7u);
    m.put32(P157_SET07_55_ADDR_BASIS_060E75DC + 28u, 8u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_55_TARGET_060DF944) g.r[0] = 0u;
        else if (target == P157_SET07_55_TARGET_060DF9E0) g.r[0] = 1u;
        else if (target == P157_SET07_55_TARGET_060E0D14) g.r[0] = g.r[4] * g.r[5];
        else assert(false);
        g.pc = ret_pc;
    };
    set07::op_060E0A1C(c, m, call, poll);
    assert(calls == 14u && polls == 15u);
    assert(m.ld32(P157_SET07_55_ADDR_PLANE_060E60FC + 28u) == 3u);
    assert(m.ld32(P157_SET07_55_ADDR_PLANE_060E60FC + 32u) == 4u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

} // namespace

int main() {
    test_060E2778();
    test_060E0B90();
    test_060E0A1C();
    return 0;
}
