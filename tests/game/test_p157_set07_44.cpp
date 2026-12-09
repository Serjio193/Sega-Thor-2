/** @file test_p157_set07_44.cpp Deterministic tests for P157 SET07 packet 44. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_44.hpp"

namespace {

using namespace thor::game;

void test_060E1320() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06021000u;
    c.pr = 0x06001111u;
    m.put32(0x06020000u, 0x11223344u);
    m.put32(0x06020004u, 0x06030000u);
    m.put32(0x06020008u, 7u);
    m.put32(0x0602000Cu, 1u);
    m.put32(0x06020010u, 5u);
    m.put32(0x06021000u, 0u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_44_TARGET_060E1240 && ret_pc == P157_SET07_44_RET_060E132C);
            g.r[0] = 0u;
        } else if (calls == 2u) {
            assert(target == P157_SET07_44_TARGET_060DE6BC && ret_pc == P157_SET07_44_RET_060E135E);
            assert(g.r[4] == 0x11223344u && g.r[5] == 1u && g.r[6] == 0x06030000u && g.r[7] == 0x800u);
            g.r[0] = 0x800u;
        } else if (calls == 3u) {
            assert(target == P157_SET07_44_TARGET_060E1240 && ret_pc == P157_SET07_44_RET_060E1382);
            g.r[0] = 0x42u;
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E1320(c, m, call, poll);
    assert(polls == 3u && calls == 3u && c.r[0] == 0x42u);
    assert(m.ld32(0x06020008u) == 0u && m.ld32(0x0602000Cu) == 2u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060E1B7C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x25A00100u;
    c.r[5] = 1u;
    c.r[6] = 0x06030000u;
    c.r[7] = 1u;
    c.pr = 0x06002222u;
    m.put32(0x06010000u, 0x400u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_44_TARGET_060E4784 && ret_pc == P157_SET07_44_RET_060E1BDC);
            assert(m.ld32(g.r[4] + 12u) == 0x100u && m.ld32(g.r[4] + 16u) == 1u);
            assert(m.ld32(g.r[4] + 32u) == 7u && m.ld32(g.r[4] + 36u) == 3u);
        } else if (calls == 2u) {
            assert(target == P157_SET07_44_TARGET_060E47E4 && ret_pc == P157_SET07_44_RET_060E1BE2);
        } else if (calls == 3u) {
            assert(target == P157_SET07_44_TARGET_060E4758 && ret_pc == P157_SET07_44_RET_060E1BEA);
            assert(g.r[4] == 0x25A00100u && g.r[5] == 0x400u);
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E1B7C(c, m, call, poll);
    assert(polls == 3u && calls == 3u && c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

void test_060E23FC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 1u;
    c.pr = 0x06003333u;
    m.put32(P157_SET07_44_ADDR_STATE_060E75B8, 0x06030000u);
    m.put32(0x060300ACu, 0xDEAD0001u);
    m.put32(0x060300B0u, 0xDEAD0002u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_44_TARGET_060E2ABC) {
            assert(ret_pc == P157_SET07_44_RET_060E2424 && g.r[4] == 0x0602001Cu);
        } else if (target == P157_SET07_44_TARGET_060E2D54) {
            assert(ret_pc == P157_SET07_44_RET_060E2436 && m.ld32(g.r[5]) == 3u);
        } else if (target == P157_SET07_44_TARGET_060E2DDA) {
            assert(ret_pc == P157_SET07_44_RET_060E243C);
            g.r[0] = 1u;
        } else if (target == P157_SET07_44_TARGET_060E2DE6) {
            assert(ret_pc == P157_SET07_44_RET_060E2446);
        } else if (target == P157_SET07_44_TARGET_060E25E2) {
            assert(ret_pc == P157_SET07_44_RET_060E244C);
            m.put32(g.r[4], 100u);
            m.put32(0x060300B0u, 50u);
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E23FC(c, m, call, poll);
    assert(polls == 5u && calls == 5u && m.ld32(0x060300ACu) == 50u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060E3630() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 1u;
    c.r[5] = 2u;
    c.r[6] = 3u;
    c.r[7] = 4u;
    c.pr = 0x06004444u;
    m.put32(P157_SET07_44_ADDR_STATE_060E763C, 0x06020000u);
    m.put8(0x06020018u + 1u, 1u);
    m.put8(0x06020018u + 2u, 1u);
    m.put32(0x06020348u, 0u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_44_TARGET_060E4090 && ret_pc == P157_SET07_44_RET_060E3692);
        g.pc = ret_pc;
    };
    set07::op_060E3630(c, m, call, poll);
    assert(polls == 1u && calls == 1u && c.r[0] == 0u);
    assert(m.ld32(0x06020348u) == 1u && m.ld32(0x0602034Cu) == 1u && m.ld32(0x06020358u) == 4u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
}

} // namespace

int main() {
    test_060E1320();
    test_060E1B7C();
    test_060E23FC();
    test_060E3630();
    return 0;
}
