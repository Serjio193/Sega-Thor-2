/** @file test_p157_set07_50.cpp Deterministic tests for P157 SET07 packet 50. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_50.hpp"

namespace {

using namespace thor::game;

void test_060E29C4() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06021000u;
    c.r[6] = 0x06022000u;
    c.pr = 0x06001111u;
    m.put32(0x06020000u + 32u, 0x12345678u);
    m.put32(0x06020000u + 64u, 8u);
    m.put32(0x06022000u, 100u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_50_TARGET_060E33C6 && ret_pc == P157_SET07_50_RET_060E29E8);
            g.r[0] = 0u;
        } else if (calls == 2u) {
            assert(target == P157_SET07_50_TARGET_060E3B52 && ret_pc == P157_SET07_50_RET_060E2A12);
            g.r[0] = 0u;
        } else if (calls == 3u) {
            assert(target == P157_SET07_50_TARGET_060E2240 && ret_pc == P157_SET07_50_RET_060E2A3E);
            const uint32_t sp_after = 0x06010000u - 40u;
            m.put32(sp_after + 0u, 10u);
            m.put32(sp_after + 4u, 3u);
            m.put32(sp_after + 8u, 7u);
            m.put32(sp_after + 12u, 12u);
        } else if (calls == 4u) {
            assert(target == P157_SET07_50_TARGET_060E2AD4 && ret_pc == P157_SET07_50_RET_060E2A44);
            g.r[0] = 5u; // 5 + 10 >= 12 -> adjust *r13 by -(7 - 3) = -4
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E29C4(c, m, call, poll);
    assert(calls == 4u && polls == 4u && c.r[0] == 10u && m.ld32(0x06022000u) == 96u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060DDCC8() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x10u; // bit0 == 0 -> else path
    c.r[5] = 0x1234u;
    c.r[6] = 0x56u;
    c.r[7] = 0x78u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_50_TARGET_060E0D8C && ret_pc == P157_SET07_50_RET_060DDCDE);
        } else if (calls == 2u) {
            assert(target == P157_SET07_50_TARGET_060E0DA2 && ret_pc == P157_SET07_50_RET_060DDD56);
            assert(g.r[4] == 0u);
            assert(m.ld8(g.r[5] + 0u) == 4u && m.ld8(g.r[5] + 1u) == 0x10u);
            assert(m.ld16(g.r[5] + 2u) == 0x1234u && m.ld8(g.r[5] + 6u) == 0x56u && m.ld8(g.r[5] + 7u) == 0x78u);
            g.r[0] = 0x77u;
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060DDCC8(c, m, call, poll);
    assert(calls == 2u && polls == 2u && c.r[0] == 0x77u && c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

void test_060E109E() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06024000u;
    c.r[6] = 1u;
    c.pr = 0x06003333u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_50_TARGET_060E1144 && ret_pc == P157_SET07_50_RET_060E10BE);
        } else if (calls == 2u) {
            assert(target == P157_SET07_50_TARGET_060E1398 && ret_pc == P157_SET07_50_RET_060E10D2);
            m.put8(g.r[5] + 8u, 1u);
            g.r[0] = 0u;
        } else if (calls == 3u) {
            assert(target == P157_SET07_50_TARGET_060E16BE && ret_pc == P157_SET07_50_RET_060E1112);
            m.put8(g.r[4] + 11u, 0x10u);
        } else if (calls == 4u) {
            assert(target == P157_SET07_50_TARGET_060D9B10 && ret_pc == P157_SET07_50_RET_060E1120);
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E109E(c, m, call, poll);
    assert(calls == 4u && polls == 5u && c.r[0] == 1u);
    assert(m.ld8(0x06024000u + 11u) == 0x11u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060DD2C4() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06004444u;
    m.put16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 0u, 0xFFFFu);
    m.put16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 2u, 0xFFFFu);
    m.put16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 4u, 0xFFFFu);
    m.put16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 6u, 0xFFFFu);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_50_TARGET_060D936C);
        assert(g.r[1] == 0x401u && g.r[2] == P157_SET07_50_ADDR_SYNC_ARG_060E6F58);
        g.pc = ret_pc;
    };
    set07::op_060DD2C4(c, m, call, poll);
    assert(calls == 8u && polls == 8u);
    assert(m.ld16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 0u) == 0u);
    assert(m.ld16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 2u) == 0u);
    assert(m.ld16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 4u) == 0u);
    assert(m.ld16(P157_SET07_50_ADDR_REG_BASE_060E6F3E + 6u) == 0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
}

} // namespace

int main() {
    test_060E29C4();
    test_060DDCC8();
    test_060E109E();
    test_060DD2C4();
    return 0;
}
