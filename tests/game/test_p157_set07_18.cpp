/** @file test_p157_set07_18.cpp Deterministic stack/call/bus tests for P157 packet 18. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_18.hpp"
#include "thor/game/p157_set07_ops_18.hpp"

namespace {

using namespace thor::game;

void test_060E1BF4() {
    auto run_case = [](uint32_t slot_val, uint32_t expected_r0, bool expected_t) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == 0x0600FFF8u && c.r[5] == 0u);
            assert(c.r[3] == P157_SET07_18_TARGET_060E48B4 && c.pr == P157_SET07_18_RET_060E1C00);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_18_RET_060E1C00 && target == P157_SET07_18_TARGET_060E48B4);
            m.put32(g.r[4], slot_val);
            g.pc = ret_pc;
        };
        set07::op_060E1BF4(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == expected_r0 && c.t == (expected_t ? 1u : 0u));
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
    };
    run_case(1u, 1u, true);
    run_case(0u, 0u, false);
    run_case(2u, 0u, false);
}

void test_060E2DA2() {
    auto run_case = [](uint32_t callee_r0, uint32_t expected_ret, bool expect_store) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002222u;
        m.put32(0x0602001Cu, 0xDEADBEEFu);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.pr == P157_SET07_18_RET_060E2DAC);
            assert(m.ld32(0x0600FFF8u) == 0x06020000u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_18_RET_060E2DAC && target == P157_SET07_18_TARGET_060E3196);
            g.r[0] = callee_r0;
            g.pc = ret_pc;
        };
        set07::op_060E2DA2(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == expected_ret);
        assert(c.t == (expect_store ? 1u : 0u));
        assert(m.ld32(0x0602001Cu) == (expect_store ? callee_r0 : 0xDEADBEEFu));
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    };
    run_case(0x00000042u, 1u, true);
    run_case(0u, 1u, true);
    run_case(0xFFFFFFFFu, 0u, false);
}

void test_060E4538() {
    auto run_case = [](uint32_t r4_in, uint32_t callee_r0, uint32_t expected_r0, bool expected_t) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = r4_in;
        c.pr = 0x06003333u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.pr == P157_SET07_18_RET_060E4542);
            assert(m.ld16(0x0600FFF8u) == static_cast<uint16_t>(r4_in));
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_18_RET_060E4542 && target == P157_SET07_18_TARGET_060DDE5A);
            g.r[0] = callee_r0;
            g.pc = ret_pc;
        };
        set07::op_060E4538(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == expected_r0 && c.t == (expected_t ? 1u : 0u));
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_case(0x12348001u, 0xFFFF0001u, 1u, false);
    run_case(0xFFFF00F0u, 0x000F000Fu, 0u, true);
}

void test_060E3170() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x99u;
    c.pr = 0x06004444u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF8u && c.r[5] == 0x0600FFF8u);
        if (polls == 1u) assert(c.r[4] == 0u && c.pr == P157_SET07_18_RET_060E317C);
        else assert(c.r[4] == 0xABu && c.pr == P157_SET07_18_RET_060E3188);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_18_TARGET_060DDC74);
        if (calls == 1u) {
            assert(ret_pc == P157_SET07_18_RET_060E317C);
            m.put8(0x0600FFF8u, 0xABu);
        } else {
            assert(ret_pc == P157_SET07_18_RET_060E3188);
            m.put32(0x0600FFF8u, 0xFF123456u);
        }
        g.pc = ret_pc;
    };
    set07::op_060E3170(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 0x00123456u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
}

void test_060E57E0() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06005555u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF4u);
        if (polls == 1u) assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_18_RET_060E57EA);
        else if (polls == 2u) {
            assert(c.r[4] == 0x200u && c.pr == P157_SET07_18_RET_060E57F8);
            assert(m.ld8(0x0600FFF4u) == 0x75u);
        } else {
            assert(c.r[4] == 0x200u && c.r[5] == 0x0600FFF4u && c.pr == P157_SET07_18_RET_060E5800);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_18_TARGET_060E0D8C && ret_pc == P157_SET07_18_RET_060E57EA);
        else if (calls == 2u) assert(target == P157_SET07_18_TARGET_060DDE9A && ret_pc == P157_SET07_18_RET_060E57F8);
        else assert(target == P157_SET07_18_TARGET_060E0DA2 && ret_pc == P157_SET07_18_RET_060E5800);
        g.pc = ret_pc;
    };
    set07::op_060E57E0(c, m, call, poll);
    assert(polls == 3u && calls == 3u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
}

} // namespace

/// @brief Run deterministic P157 packet-18 stack, call, and bus assertions.
int main() {
    test_060E1BF4();
    test_060E2DA2();
    test_060E4538();
    test_060E3170();
    test_060E57E0();
    return 0;
}
