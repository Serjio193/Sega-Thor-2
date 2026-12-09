/** @file test_p157_set07_45.cpp Deterministic tests for P157 SET07 packet 45. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_45.hpp"

namespace {

using namespace thor::game;

void test_060D936C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[0] = 0xABu;
    c.r[1] = 0x0808u; // shift=8, width=8
    c.r[2] = 0x06020000u;
    c.pr = 0x06001111u;
    m.put32(0x06020000u, 0x12345678u);
    unsigned polls = 0u;
    auto poll = [&]() { ++polls; };
    set07::op_060D936C(c, m, poll);
    assert(m.ld32(0x06020000u) == 0x12AB5678u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u && polls >= 1u);
}

void test_060E18C4() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x55u;
    c.pr = 0x06002222u;
    m.put32(0x0602006Cu + 56u, 0u);
    m.put32(0x0602006Cu + 52u, 1u); // limit = 2
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_45_TARGET_060E19BA && ret_pc == P157_SET07_45_RET_060E191E);
        assert(g.r[4] == 0x06020000u && g.r[5] == 0x55u);
        g.r[0] = (calls == 1u) ? 6u : 7u;
        g.pc = ret_pc;
    };
    set07::op_060E18C4(c, m, call, poll);
    assert(calls == 2u && polls == 4u && c.r[0] == 7u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

void test_060DE320() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 2u;
    c.pr = 0x06003333u;
    m.put32(P157_SET07_45_ADDR_STATE_060E75B8, 0x06020000u);
    m.put32(0x06020098u + 0u, 0u);
    m.put32(0x06020098u + 8u, 16u);
    m.put32(0x06020098u + 12u, 4u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_45_TARGET_060DEECA) {
            g.r[0] = 0x06030000u;
        } else if (target == P157_SET07_45_TARGET_060E0F58) {
            assert(g.r[4] == 2u && g.r[5] == 16u);
            g.r[0] = 0x100u;
        } else if (target == P157_SET07_45_TARGET_060DF094) {
            assert(g.r[4] == 0x06030000u && g.r[5] == 0x100u && g.r[6] == 2u);
            g.r[0] = 9u;
        } else if (target == P157_SET07_45_TARGET_060DEF96) {
            assert(g.r[4] == 0u);
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060DE320(c, m, call, poll);
    assert(calls == 4u && polls == 4u && c.r[0] == 9u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060E26F2() {
    auto run_case = [](uint32_t state, uint32_t fn_ret, uint32_t exp_ret, uint32_t exp_mem) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[5] = state;
        c.r[6] = 0x06020000u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_45_TARGET_060E3952 && ret_pc == P157_SET07_45_RET_060E270C);
            g.r[0] = fn_ret;
            g.pc = ret_pc;
        };
        set07::op_060E26F2(c, m, call, poll);
        assert(c.r[0] == exp_ret && m.ld32(0x06020000u) == exp_mem);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    };
    run_case(0u, 0u, 0u, 3u);
    run_case(0u, 1u, 1u, 1u);
    run_case(1u, 0u, 1u, 1u);
    run_case(2u, 0u, 1u, 1u);
    run_case(3u, 0u, 0u, 5u);
    run_case(4u, 0u, 0u, 6u);
    run_case(6u, 0u, 0u, 9u);
    run_case(7u, 0u, 0u, 8u);
}

} // namespace

int main() {
    test_060D936C();
    test_060E18C4();
    test_060DE320();
    test_060E26F2();
    return 0;
}
