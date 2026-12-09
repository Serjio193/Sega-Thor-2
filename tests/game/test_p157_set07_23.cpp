/** @file test_p157_set07_23.cpp Deterministic stack/call/bus tests for P157 packet 23. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_23.hpp"
#include "thor/game/p157_set07_ops_23.hpp"

namespace {

using namespace thor::game;

void test_060E4B1C() {
    auto run_case = [](uint32_t r4_in, uint32_t expected_arg, uint32_t callee_r0, uint32_t expected_r0, bool expect_t) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[14] = 0xCAFEBABEu;
        c.r[4] = r4_in;
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == expected_arg);
            assert(c.r[3] == P157_SET07_23_TARGET_060E4BA6 && c.pr == P157_SET07_23_RET_060E4B44);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_23_RET_060E4B44 && target == P157_SET07_23_TARGET_060E4BA6);
            g.r[0] = callee_r0;
            g.pc = ret_pc;
        };
        set07::op_060E4B1C(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == expected_r0);
        assert(c.t == (expect_t ? 1u : 0u));
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u);
        assert(c.pr == 0x06001111u && c.pc == 0x06001111u);
    };
    run_case(0x00200000u, 0x00200000u, 0x00001234u, 0x00001234u, true);
    run_case(0x00800000u, 0x00340000u, 0x00000500u, 0x00000500u, true);
    run_case(0x00C00000u, 0x00000000u, 0x00000077u, 0x00000077u, true);
    run_case(0xFFE00000u, 0x00200000u, 0x00001234u, 0xFFFFEDCCu, false);
    run_case(0xFF700000u, 0x00240000u, 0x00000100u, 0xFFFFFF00u, false);
}

void test_060E5818() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF0u);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_23_RET_060E5826);
            assert(m.ld32(0x0600FFF0u) == 0x123456ABu);
        } else {
            assert(c.r[4] == 0x40u && c.r[5] == 0x0600FFF4u && c.pr == P157_SET07_23_RET_060E5842);
            assert(m.ld8(0x0600FFF4u) == 0x30u && m.ld8(0x0600FFF8u) == 0xABu);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_23_TARGET_060E0D8C && ret_pc == P157_SET07_23_RET_060E5826);
        else assert(target == P157_SET07_23_TARGET_060E0DA2 && ret_pc == P157_SET07_23_RET_060E5842);
        g.pc = ret_pc;
    };
    set07::op_060E5818(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060E59D0() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0xAABBCC7Du;
    c.pr = 0x06003333u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF0u);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_23_RET_060E59DE);
            assert(m.ld32(0x0600FFF0u) == 0xAABBCC7Du);
        } else {
            assert(c.r[4] == 0u && c.r[5] == 0x0600FFF4u && c.pr == P157_SET07_23_RET_060E59FA);
            assert(m.ld8(0x0600FFF4u) == 0x12u && m.ld8(0x0600FFF5u) == 0x7Du);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_23_TARGET_060E0D8C && ret_pc == P157_SET07_23_RET_060E59DE);
        else assert(target == P157_SET07_23_TARGET_060E0DA2 && ret_pc == P157_SET07_23_RET_060E59FA);
        g.pc = ret_pc;
    };
    set07::op_060E59D0(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
}

void test_060E2D18() {
    auto run_case = [](uint32_t r6_in, uint32_t r5_field12, uint32_t expected_r5) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[14] = 0xDEAD1234u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.r[6] = r6_in;
        c.pr = 0x06004444u;
        m.put32(0x0603000Cu, r5_field12);
        m.put32(0x06030010u, 0x11223344u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFECu);
            if (polls == 1u) {
                assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_23_RET_060E2D2C);
                assert(m.ld32(0x0600FFECu) == 0x06030000u && m.ld32(0x0600FFF0u) == 0x06020000u);
            } else {
                assert(c.r[4] == 0x06020000u && c.r[5] == expected_r5 && c.r[6] == 1u);
                assert(c.pr == P157_SET07_23_RET_060E2D3E);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) assert(target == P157_SET07_23_TARGET_060E3488 && ret_pc == P157_SET07_23_RET_060E2D2C);
            else assert(target == P157_SET07_23_TARGET_060E2AF0 && ret_pc == P157_SET07_23_RET_060E2D3E);
            g.pc = ret_pc;
        };
        set07::op_060E2D18(c, m, call, poll);
        assert(polls == 2u && calls == 2u);
        assert(m.peek32(0x06030010u) == 0u);
        assert(c.r[14] == 0xDEAD1234u && c.r[15] == 0x06010000u);
        assert(c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(0x00000055u, 0x99999999u, 0x00000055u);
    run_case(0xFFFFFFFFu, 0x00000077u, 0x00000077u);
}

} // namespace

/// @brief Run deterministic P157 packet-23 stack, call, and bus assertions.
int main() {
    test_060E4B1C();
    test_060E5818();
    test_060E59D0();
    test_060E2D18();
    return 0;
}
