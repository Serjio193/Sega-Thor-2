/** @file test_p157_set07_21.cpp Deterministic stack/call/bus tests for P157 packet 21. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_21.hpp"
#include "thor/game/p157_set07_ops_21.hpp"

namespace {

using namespace thor::game;

void test_060DE95C() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == P157_SET07_21_TARGET_060DEF96);
            assert(g.r[4] == 0xFFFFFFF5u && g.r[15] == 0x06010000u && g.pr == 0x06001111u);
            g.r[0] = 0xFFFFFFF5u;
            g.pc = g.pr;
        };
        set07::op_060DE95C(c, m, call, tail, poll);
        assert(polls == 0u && calls == 0u && tails == 1u);
        assert(c.r[0] == 0xFFFFFFF5u && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
    }
    auto run_nonnull = [](uint32_t field8, uint32_t expected_r0, uint32_t expected_t) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06001112u;
        m.put32(0x06020008u, field8);
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == 0u && c.pr == P157_SET07_21_RET_060DE974);
            assert(m.ld32(0x0600FFF8u) == 0x06020000u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_21_RET_060DE974 && target == P157_SET07_21_TARGET_060DEF96);
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext&, uint32_t) { ++tails; };
        set07::op_060DE95C(c, m, call, tail, poll);
        assert(polls == 1u && calls == 1u && tails == 0u);
        assert(c.r[0] == expected_r0 && c.t == expected_t);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001112u && c.pc == 0x06001112u);
    };
    run_nonnull(0u, 1u, 1u);
    run_nonnull(0x1234u, 0u, 0u);
}

void test_060E3952() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF0u && c.pr == P157_SET07_21_RET_060E3964);
            assert(c.r[6] == 0x0600FFF0u && c.r[4] == 0x0600FFF4u && c.r[5] == 0x0600FFF8u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_21_RET_060E3964 && target == P157_SET07_21_TARGET_060E50F0);
            g.r[0] = 1u;
            g.pc = ret_pc;
        };
        set07::op_060E3952(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFF6u && c.t == 0u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.pr = 0x06002223u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF0u);
            if (polls == 1u) assert(c.pr == P157_SET07_21_RET_060E3964);
            else assert(c.pr == P157_SET07_21_RET_060E3976);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_21_TARGET_060E50F0 && ret_pc == P157_SET07_21_RET_060E3964);
                g.r[0] = 0u;
            } else {
                assert(target == P157_SET07_21_TARGET_060E45E2 && ret_pc == P157_SET07_21_RET_060E3976);
                m.put32(0x0600FFF0u, 0xCAFEBABEu);
            }
            g.pc = ret_pc;
        };
        set07::op_060E3952(c, m, call, poll);
        assert(polls == 2u && calls == 2u && c.r[0] == 0xCAFEBABEu && c.t == 1u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002223u && c.pc == 0x06002223u);
    }
}

void test_060E5234() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x1111u;
        c.r[5] = 0x2222u;
        c.pr = 0x06003333u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF4u && c.pr == P157_SET07_21_RET_060E5240);
            assert(m.ld32(0x0600FFF4u) == 0x2222u && m.ld32(0x0600FFF8u) == 0x1111u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_21_TARGET_060DDE5A && ret_pc == P157_SET07_21_RET_060E5240);
            g.r[0] = 0x00400000u; // bit 6 in low 16 bits is 0
            g.pc = ret_pc;
        };
        set07::op_060E5234(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFFFu && c.t == 1u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x1111u;
        c.r[5] = 0x2222u;
        c.pr = 0x06003334u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            if (polls == 1u) assert(c.pr == P157_SET07_21_RET_060E5240);
            else assert(c.pr == P157_SET07_21_RET_060E525A && c.r[4] == 0u && c.r[5] == 0x1111u && c.r[6] == 0x2222u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_21_TARGET_060DDE5A && ret_pc == P157_SET07_21_RET_060E5240);
                g.r[0] = 0x0040u;
            } else {
                assert(target == P157_SET07_21_TARGET_060E0D9E && ret_pc == P157_SET07_21_RET_060E525A);
                g.r[0] = 0x55u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E5234(c, m, call, poll);
        assert(polls == 2u && calls == 2u && c.r[0] == 0x55u && c.t == 0u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003334u && c.pc == 0x06003334u);
    }
}

void test_060D90B8() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06004444u;
    m.put32(P157_SET07_21_GLOBAL_060EB204, 0x99999999u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFFCu && c.pr == P157_SET07_21_RET_060D90DC);
        assert(c.r[4] == 1u && c.r[5] == P157_SET07_21_GLOBAL_060EA068 && c.r[6] == P157_SET07_21_GLOBAL_060EAD70);
        assert(m.ld32(P157_SET07_21_GLOBAL_060EB204) == 0u);
        assert(m.ld32(P157_SET07_21_GLOBAL_060EAD70) == 1u);
        assert(m.ld32(P157_SET07_21_GLOBAL_060EAD70 + 4u) == 0x20u);
        assert(m.ld32(P157_SET07_21_GLOBAL_060EAD70 + 8u) == P157_SET07_21_GLOBAL_060EAEFC);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_21_TARGET_060DE094 && ret_pc == P157_SET07_21_RET_060D90DC);
        g.r[0] = 0x0000BEEFu;
        g.pc = ret_pc;
    };
    set07::op_060D90B8(c, m, call, poll);
    assert(polls == 1u && calls == 1u && m.ld32(P157_SET07_21_GLOBAL_060EB1FC) == 0x0000BEEFu);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
}

void test_060DF4A2() {
    auto run_case = [](uint32_t field28, uint32_t expect_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x12345678u;
        c.r[14] = 0xAAAAAAAAu;
        c.pr = 0x06005555u;
        m.put32(0x0602001Cu, field28);
        m.put32(0x06020050u, 0x77777777u);
        m.put32(0x06020054u, 0x88888888u);
        m.put32(0x06020058u, 0x99999999u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == 0x06020000u && c.pr == P157_SET07_21_RET_060DF4B6);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_21_TARGET_060E220A && ret_pc == P157_SET07_21_RET_060DF4B6);
            g.pc = ret_pc;
        };
        set07::op_060DF4A2(c, m, call, poll);
        assert(polls == expect_calls && calls == expect_calls);
        assert(m.ld32(0x06020050u) == 0u);
        if (expect_calls == 0u) {
            assert(m.ld32(0x06020054u) == 0x12345678u && m.ld32(0x06020058u) == 0u);
        } else {
            assert(m.ld32(0x06020054u) == 0x88888888u && m.ld32(0x06020058u) == 0x99999999u);
        }
        assert(c.r[14] == 0xAAAAAAAAu && c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
    };
    run_case(0u, 1u);
    run_case(1u, 0u);
}

} // namespace

/// @brief Run deterministic P157 packet-21 stack, call, and bus assertions.
int main() {
    test_060DE95C();
    test_060E3952();
    test_060E5234();
    test_060D90B8();
    test_060DF4A2();
    return 0;
}
