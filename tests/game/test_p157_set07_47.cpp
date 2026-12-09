/** @file test_p157_set07_47.cpp Deterministic tests for P157 SET07 packet 47. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_47.hpp"

namespace {

using namespace thor::game;

void test_060DE180() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[14] = 0x11111111u;
    c.r[5] = 0u;
    c.pr = 0x06001111u;
    m.put32(P157_SET07_47_ADDR_STATE_060E75B8, 0x06020000u);
    m.put32(0x060200A0u, 1u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_47_RET_060DE19E && target == P157_SET07_47_TARGET_060DEF96);
        assert(g.r[4] == 0xFFFFFFF9u);
        g.r[0] = 0xFFFFFFF9u;
        g.pc = ret_pc;
    };
    set07::op_060DE180(c, m, call, poll);
    assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFF9u);
    assert(c.r[15] == 0x06010000u && c.r[14] == 0x11111111u && c.pc == 0x06001111u);

    Set07TestContext c2{};
    Set07TestGuestMemory m2{};
    c2.r[15] = 0x06010000u;
    c2.r[14] = 0x22222222u;
    c2.r[5] = 0u;
    c2.pr = 0x06002222u;
    m2.put32(P157_SET07_47_ADDR_STATE_060E75B8, 0x06020000u);
    m2.put32(0x060200A0u, 0u);
    unsigned polls2 = 0u, calls2 = 0u;
    auto poll2 = [&]() { ++polls2; };
    auto call2 = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls2;
        assert(ret_pc == P157_SET07_47_RET_060DE1AC && target == P157_SET07_47_TARGET_060E0FB4);
        g.r[0] = 7u;
        g.pc = ret_pc;
    };
    set07::op_060DE180(c2, m2, call2, poll2);
    assert(polls2 == 1u && calls2 == 1u && c2.r[0] == 7u);
    assert(c2.r[15] == 0x06010000u && c2.r[14] == 0x22222222u && c2.pc == 0x06002222u);
}

void test_060DE3CC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 10u;
    c.r[6] = 1u;
    c.pr = 0x06003333u;
    m.put32(0x0602000Cu + 28u, 2u);
    m.put32(P157_SET07_47_ADDR_STATE_060E75B8, 0x06030000u);
    m.put32(0x06030004u + 32u + 12u, 0x060E9000u);
    m.put32(0x06030004u + 32u + 8u, 0x060E9100u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_47_TARGET_060DE544) {
            m.put32(g.r[6], 100u);
            g.r[0] = 0u;
        } else if (target == 0x060E9000u) {
            assert(g.r[4] == 0x0602000Cu);
            g.r[0] = 5u;
        } else if (target == 0x060E9100u) {
            assert(g.r[4] == 0x0602000Cu && g.r[5] == 15u);
            g.r[0] = 42u;
        } else if (target == P157_SET07_47_TARGET_060DEF96) {
            assert(g.r[4] == 0u);
            g.r[0] = 0u;
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060DE3CC(c, m, call, poll);
    assert(polls == 4u && calls == 4u && c.r[0] == 42u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060E24FC() {
    auto run_case = [](uint32_t d54_ret, uint32_t expected_ret) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 12u;
        c.pr = 0x06004444u;
        m.put32(0x06020004u, 100u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (target == P157_SET07_47_TARGET_060E25E2) {
                g.r[0] = 0u;
            } else if (target == P157_SET07_47_TARGET_060E2DA2) {
                assert(g.r[4] == 0x0602001Cu);
                g.r[0] = 1u;
            } else if (target == P157_SET07_47_TARGET_060E2598) {
                assert(g.r[4] == 0x06020000u && g.r[5] == 12u);
                g.r[0] = 8u;
            } else if (target == P157_SET07_47_TARGET_060E2D54) {
                assert(m.ld32(g.r[5] + 4u) == 108u);
                g.r[0] = d54_ret;
            } else if (target == P157_SET07_47_TARGET_060E2DE6) {
                assert(g.r[4] == 0x0602001Cu);
                g.r[0] = 0u;
            } else {
                assert(false);
            }
            g.pc = ret_pc;
        };
        set07::op_060E24FC(c, m, call, poll);
        assert(calls == 5u && polls == 6u && c.r[0] == expected_ret);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    };
    run_case(0u, 0u);
    run_case(0xFFFFFFF3u, 0xFFFFFFE9u);
    run_case(0xFFFFFFF7u, 0xFFFFFFECu);
    run_case(0xFFFFFFFEu, 0xFFFFFFFFu);
}

void test_060E526C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0xABu;
    c.r[5] = 0x1234u;
    c.r[6] = 0x06020000u;
    c.pr = 0x06005555u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_47_TARGET_060E0D8C) {
            assert(g.r[4] == 0x0600FFF0u);
            g.r[0] = 0u;
        } else if (target == P157_SET07_47_TARGET_060E0D9E) {
            assert(g.r[4] == 0u);
            assert(m.ld8(g.r[5]) == 0x54u);
            assert(m.ld16(g.r[5] + 2u) == 0x1234u);
            assert(m.ld8(g.r[5] + 4u) == 0xABu);
            m.put32(g.r[6], 0xFF123456u);
            m.put8(g.r[6] + 4u, 0x11u);
            m.put8(g.r[6] + 5u, 0x22u);
            m.put8(g.r[6] + 6u, 0x33u);
            m.put8(g.r[6] + 7u, 0x80u);
            g.r[0] = 7u;
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E526C(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 7u);
    assert(m.ld32(0x06020000u) == 0x00123456u);
    assert(m.ld8(0x06020004u) == 0x11u && m.ld8(0x06020007u) == 0x80u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06005555u);
}

} // namespace

int main() {
    test_060DE180();
    test_060DE3CC();
    test_060E24FC();
    test_060E526C();
    return 0;
}
