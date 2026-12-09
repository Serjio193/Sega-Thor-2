/** @file test_p157_set07_28.cpp Deterministic stack/call/bus tests for P157 packet 28. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_28.hpp"
#include "thor/game/p157_set07_ops_28.hpp"

namespace {

using namespace thor::game;

void test_060DE4FA_null_r4() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0u;
    c.r[5] = 0x12345678u;
    c.pr = 0x06001111u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF4u && c.r[4] == 0xFFFFFFF5u && c.pr == P157_SET07_28_RET_060DE508);
        assert(m.peek32(0x0600FFF8u) == 0x12345678u);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_28_RET_060DE508 && target == P157_SET07_28_TARGET_060DEF96);
        g.r[0] = 0xFFFFFFF5u;
        g.pc = ret_pc;
    };
    set07::op_060DE4FA(c, m, call, poll);
    assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFF5u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
}

void test_060DE4FA_zero_and_nonzero_slot() {
    auto run_case = [](uint32_t slot_val, bool expect_dispatch) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x00000020u;
        c.pr = 0x06001122u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF4u);
            if (polls == 1u) {
                assert(c.r[4] == 0x06020000u && c.r[5] == 0x0600FFF4u && c.r[6] == 0u && c.r[7] == 0u);
                assert(c.pr == P157_SET07_28_RET_060DE518);
            } else if (polls == 2u) {
                assert(c.r[4] == 0u && c.pr == P157_SET07_28_RET_060DE52A);
            } else {
                assert(c.r[0] == slot_val && c.r[1] == slot_val + 0x1Fu);
                assert(c.r[3] == P157_SET07_28_TARGET_060D93D4 && c.pr == P157_SET07_28_RET_060DE538);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_28_TARGET_060DE544 && ret_pc == P157_SET07_28_RET_060DE518);
                m.put32(0x0600FFF4u, slot_val);
            } else if (calls == 2u) {
                assert(target == P157_SET07_28_TARGET_060DEF96 && ret_pc == P157_SET07_28_RET_060DE52A);
            } else {
                assert(target == P157_SET07_28_TARGET_060D93D4 && ret_pc == P157_SET07_28_RET_060DE538);
                g.r[0] = 0x77u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DE4FA(c, m, call, poll);
        assert(polls == (expect_dispatch ? 3u : 1u) && calls == (expect_dispatch ? 3u : 1u));
        assert(c.r[0] == (expect_dispatch ? 0x77u : 0u));
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001122u && c.pc == 0x06001122u);
    };
    run_case(0u, false);
    run_case(0x06030000u, true);
}

void test_060E51E8() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020100u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE8u);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_28_RET_060E51F6);
        } else {
            assert(c.r[4] == 0x0600FFF4u && c.r[5] == 0x0600FFECu && c.pr == P157_SET07_28_RET_060E5208);
            assert(m.peek8(0x0600FFF4u) == 0x53u);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_28_TARGET_060E0D8C && ret_pc == P157_SET07_28_RET_060E51F6);
        } else {
            assert(target == P157_SET07_28_TARGET_060E5234 && ret_pc == P157_SET07_28_RET_060E5208);
            m.put32(0x0600FFECu, 0xAB123456u);
            g.r[0] = 0u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E51E8(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 0u);
    assert(m.peek32(0x06020100u) == 0x00123456u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060E127C_and_060E12C0() {
    auto run_pair = [](bool is_32, uint32_t fail_stage, uint32_t slot_val, uint32_t expected_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020200u;
        c.r[5] = 0x06020300u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06003333u;
        const uint32_t exp_r6 = is_32 ? 4u : 2u;
        const uint32_t ret1 = is_32 ? P157_SET07_28_RET_060E12D2 : P157_SET07_28_RET_060E128E;
        const uint32_t ret2 = is_32 ? P157_SET07_28_RET_060E12EA : P157_SET07_28_RET_060E12A6;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFECu && c.r[6] == exp_r6 && c.r[14] == 0x06020300u);
            if (polls == 1u) assert(c.r[5] == 0x0600FFF4u && c.r[4] == 0x06020200u && c.pr == ret1);
            else assert(c.r[5] == 0x0600FFECu && c.r[4] == 0x06020200u && c.pr == ret2);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_28_TARGET_060E116C);
            if (calls == 1u) {
                assert(ret_pc == ret1);
                g.r[0] = (fail_stage == 1u) ? 0xFFFFFFFFu : 0u;
            } else {
                assert(ret_pc == ret2);
                if (is_32) m.put32(0x0600FFECu, slot_val);
                else m.put16(0x0600FFECu, static_cast<uint16_t>(slot_val));
                g.r[0] = (fail_stage == 2u) ? 0xFFFFFFFEu : 0u;
            }
            g.pc = ret_pc;
        };
        if (is_32) set07::op_060E12C0(c, m, call, poll);
        else set07::op_060E127C(c, m, call, poll);
        const unsigned exp_calls = (fail_stage == 1u) ? 1u : 2u;
        assert(polls == exp_calls && calls == exp_calls && c.r[0] == expected_r0);
        assert(m.peek32(0x06020300u) == (fail_stage == 1u ? 0xFFFFFFFFu : (fail_stage == 2u ? 0xFFFFFFFEu : 0u)));
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_pair(false, 1u, 0u, 0u);
    run_pair(false, 2u, 0u, 0u);
    run_pair(false, 0u, 0x8001u, 0xFFFF8001u);
    run_pair(true, 1u, 0u, 0u);
    run_pair(true, 2u, 0u, 0u);
    run_pair(true, 0u, 0x89ABCDEFu, 0x89ABCDEFu);
}

void test_060E53B0() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x89ABCDEFu;
    c.pr = 0x06004444u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFECu);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_28_RET_060E53C0);
        } else {
            assert(c.r[4] == 0x40u && c.r[5] == 0x0600FFF4u && c.pr == P157_SET07_28_RET_060E53E8);
            assert(m.peek8(0x0600FFF4u) == 0x60u);
            assert(m.peek8(0x0600FFF5u) == 0xABu);
            assert(m.peek8(0x0600FFF6u) == 0xEFu);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_28_TARGET_060E0D8C && ret_pc == P157_SET07_28_RET_060E53C0);
        else assert(target == P157_SET07_28_TARGET_060E0DA2 && ret_pc == P157_SET07_28_RET_060E53E8);
        g.pc = ret_pc;
    };
    set07::op_060E53B0(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
}

} // namespace

/// @brief Run deterministic P157 packet-28 stack, call, and bus assertions.
int main() {
    test_060DE4FA_null_r4();
    test_060DE4FA_zero_and_nonzero_slot();
    test_060E51E8();
    test_060E127C_and_060E12C0();
    test_060E53B0();
    return 0;
}
