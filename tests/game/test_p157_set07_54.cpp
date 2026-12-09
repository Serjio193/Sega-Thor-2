/** @file test_p157_set07_54.cpp Deterministic tests for P157 SET07 packet 54. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_54.hpp"

namespace {

using namespace thor::game;

void test_060DB6BC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x00020000u;
    c.r[5] = 0x00040000u;
    c.pr = 0x06001111u;
    m.put32(P157_SET07_54_ADDR_SEL_060E5FB0, 4u);
    unsigned polls = 0u, calls = 0u, tails = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_54_TARGET_060E0D28);
        g.r[0] = (calls == 1u) ? 0x00008000u : 0x00004000u;
        g.pc = ret_pc;
    };
    auto tail = [&](Set07TestContext&, uint32_t) { ++tails; };
    set07::op_060DB6BC(c, m, call, tail, poll);
    assert(calls == 2u && tails == 0u && polls == 4u);
    assert(m.ld32(P157_SET07_54_ADDR_BASE0_060E608C + 8u) == 0x8000u);
    assert(m.ld32(P157_SET07_54_ADDR_BASE0_060E608C + 12u) == 0x4000u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060DB8CE() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06002222u;
    m.put16(P157_SET07_54_ADDR_MODE_060E5FB4, 1u);
    m.put8(P157_SET07_54_ADDR_DIRTY_060E6F58, 0x80u);
    m.put32(P157_SET07_54_ADDR_DST0_060E5FBC, 0x06020000u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_54_TARGET_060DB7E8);
        else if (calls == 2u) assert(target == P157_SET07_54_TARGET_060DC464);
        else if (calls == 3u) assert(target == P157_SET07_54_TARGET_060DB968 && g.r[6] == 16u);
        else if (calls == 4u) assert(target == P157_SET07_54_TARGET_060D936C && g.r[1] == 1u);
        else assert(false);
        g.pc = ret_pc;
    };
    set07::op_060DB8CE(c, m, call, poll);
    assert(calls == 4u && polls == 5u && m.ld16(P157_SET07_54_ADDR_MODE_060E5FB4) == 0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

void test_060DB56A() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 10u;
    c.r[5] = 20u;
    c.pr = 0x06003333u;
    m.put32(P157_SET07_54_ADDR_SEL_060E5FB0, 4u);
    m.put32(P157_SET07_54_ADDR_BASE0_060E608C + 0u, 100u);
    m.put32(P157_SET07_54_ADDR_BASE0_060E608C + 4u, 200u);
    unsigned polls = 0u, tails = 0u;
    auto poll = [&]() { ++polls; };
    auto tail = [&](Set07TestContext&, uint32_t) { ++tails; };
    set07::op_060DB56A(c, m, tail, poll);
    assert(polls == 1u && tails == 0u);
    assert(m.ld32(P157_SET07_54_ADDR_BASE0_060E608C + 0u) == 110u);
    assert(m.ld32(P157_SET07_54_ADDR_BASE0_060E608C + 4u) == 220u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060E22B6() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.pr = 0x06004444u;
    m.put32(P157_SET07_54_ADDR_STATE_060E75B8, 0x06030000u);
    m.put32(0x06020000u + 28u + 28u, 0x06021000u);
    m.put32(0x06020000u + 28u + 40u, 100u);
    m.put32(0x06020000u + 28u + 44u, 250u);
    m.put32(0x06020000u + 88u, 50u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) { assert(target == P157_SET07_54_TARGET_060E25E2); g.r[0] = 1u; }
        else if (calls == 2u) { assert(target == P157_SET07_54_TARGET_060E26F2); g.r[0] = 1u; }
        else if (calls == 3u) { assert(target == P157_SET07_54_TARGET_060E2DDA); g.r[0] = 0u; }
        else if (calls == 4u) { assert(target == P157_SET07_54_TARGET_060E2778); m.put32(g.r[5], 25u); g.r[0] = 1u; }
        else if (calls == 5u) { assert(target == P157_SET07_54_TARGET_060E2DA2); g.r[0] = 1u; }
        else if (calls == 6u) { assert(target == P157_SET07_54_TARGET_060E2D66); g.r[0] = 1u; }
        else if (calls == 7u) { assert(target == P157_SET07_54_TARGET_060E335E); g.r[0] = 0u; }
        else assert(false);
        g.pc = ret_pc;
    };
    set07::op_060E22B6(c, m, call, poll);
    assert(calls == 7u && polls == 7u && c.r[0] == 1u && m.ld32(0x06020000u + 88u) == 75u);
    assert(m.ld32(0x06030000u + 172u) == 100u && m.ld32(0x06030000u + 176u) == 250u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
}

} // namespace

int main() {
    test_060DB6BC();
    test_060DB8CE();
    test_060DB56A();
    test_060E22B6();
    return 0;
}
