/** @file test_p157_set07_37.cpp Deterministic stack/call/bus tests for P157 packet 37. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_37.hpp"
#include "thor/game/p157_set07_ops_37.hpp"

namespace {

using namespace thor::game;

void test_060DEB9C() {
    { // R4 == 0 -> calls 0x060DEF96(-11) and returns R0 from callee.
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[5] = 0x12345678u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_37_TARGET_060DEF96 && ret_pc == P157_SET07_37_RET_060DEBAE);
            assert(g.r[4] == 0xFFFFFFF5u && g.r[15] == 0x0600FFF0u);
            g.r[0] = 0xFFFFFFF5u;
            g.pc = ret_pc;
        };
        set07::op_060DEB9C(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFF5u);
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
    }
    { // R4 != 0, bit 0x40 set in probe result -> returns -17 without calling 0x060E17BA.
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x00000099u;
        c.pr = 0x06001112u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_37_TARGET_060DE5A8 && ret_pc == P157_SET07_37_RET_060DEBC6);
            assert(g.r[4] == 0x06020000u && g.r[5] == 0u && g.r[6] == 0u && g.r[7] == 0u);
            assert(g.r[15] == 0x0600FFECu);
            m.put32(m.ld32(g.r[15]), 0x40u);
            g.pc = ret_pc;
        };
        set07::op_060DEB9C(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFEFu);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06001112u);
    }
    { // R4 != 0, bit 0x40 clear -> writes *(R4+164)=R5, calls 0x060E17BA and 0x060DEF96(0).
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x00000077u;
        c.pr = 0x06001113u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_37_TARGET_060DE5A8 && ret_pc == P157_SET07_37_RET_060DEBC6);
                m.put32(m.ld32(g.r[15]), 0x00u);
            } else if (calls == 2u) {
                assert(target == P157_SET07_37_TARGET_060E17BA && ret_pc == P157_SET07_37_RET_060DEBEA);
                assert(g.r[4] == 0x0602006Cu && g.r[5] == 0x77u);
                assert(m.peek32(0x0602006Cu + 56u) == 0x77u);
                g.r[0] = 0x00001234u;
            } else {
                assert(target == P157_SET07_37_TARGET_060DEF96 && ret_pc == P157_SET07_37_RET_060DEBF0);
                assert(g.r[4] == 0u);
            }
            g.pc = ret_pc;
        };
        set07::op_060DEB9C(c, m, call, poll);
        assert(polls == 3u && calls == 3u && c.r[0] == 0x00001234u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06001113u);
    }
}

void test_060DED34() {
    auto run_case = [](uint32_t mode, uint32_t handle, uint32_t count, uint32_t slot_ptr, bool expect_valid) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = handle;
        c.r[5] = 0x06030000u;
        c.r[14] = 0xDEADBEEFu;
        c.pr = 0x06002222u;
        m.put32(P157_SET07_37_ADDR_060E75B8, 0x06040000u);
        m.put32(0x06040098u + 0u, mode);
        m.put32(0x06040098u + 8u, slot_ptr);
        m.put32(0x06040098u + 12u, count);
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                const uint32_t exp_t = (mode == 1u) ? P157_SET07_37_TARGET_060E0F6C : P157_SET07_37_TARGET_060E0F58;
                const uint32_t exp_r = (mode == 1u) ? P157_SET07_37_RET_060DED6A : P157_SET07_37_RET_060DED7E;
                assert(target == exp_t && ret_pc == exp_r && g.r[5] == slot_ptr);
                g.r[0] = 0x06050000u;
            } else {
                const uint32_t exp_r = (mode == 1u) ? P157_SET07_37_RET_060DED74 : P157_SET07_37_RET_060DED88;
                assert(target == P157_SET07_37_TARGET_060D9630 && ret_pc == exp_r);
                assert(g.r[4] == 0x06030000u && g.r[5] == 0x06050000u && g.r[6] == 12u);
            }
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == P157_SET07_37_TARGET_060DEF96);
            assert(g.r[4] == (expect_valid ? 0u : 0xFFFFFFF6u));
            assert(g.r[14] == 0xDEADBEEFu && g.r[15] == 0x06010000u && g.pr == 0x06002222u);
        };
        set07::op_060DED34(c, m, call, tail, poll);
        assert(tails == 1u);
        assert(calls == (expect_valid ? 2u : 0u) && polls == (expect_valid ? 2u : 0u));
    };
    run_case(1u, 2u, 4u, 0x06060000u, true);
    run_case(0u, 1u, 4u, 0x06060000u, true);
    run_case(1u, 4u, 4u, 0x06060000u, false);
    run_case(1u, 0xFFFFFFFFu, 4u, 0x06060000u, false);
    run_case(1u, 0u, 4u, 0u, false);
}

void test_060E0EFC() {
    auto run_case = [](int32_t count, int match_idx, uint8_t stop_flag, uint32_t expected_r0, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.r[6] = static_cast<uint32_t>(count);
        c.r[10] = 0xAAAAAAAAu;
        c.r[11] = 0xBBBBBBBBu;
        c.r[12] = 0xCCCCCCCCu;
        c.r[13] = 0xDDDDDDDDu;
        c.r[14] = 0xEEEEEEEEu;
        c.pr = 0x06003333u;
        for (int i = 0; i < count; ++i) {
            m.put8(0x06020000u + static_cast<uint32_t>(i) * 24u + 11u, (i == 1) ? stop_flag : 0u);
        }
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            const uint32_t idx = calls++;
            assert(target == P157_SET07_37_TARGET_060D9AD0 && ret_pc == P157_SET07_37_RET_060E0F26);
            assert(g.r[4] == 0x06030000u && g.r[5] == 0x06020000u + idx * 24u + 12u && g.r[6] == 12u);
            g.r[0] = (static_cast<int>(idx) == match_idx) ? 0u : 1u;
            g.pc = ret_pc;
        };
        set07::op_060E0EFC(c, m, call, poll);
        assert(calls == expected_calls && c.r[0] == expected_r0);
        assert(c.r[10] == 0xAAAAAAAAu && c.r[11] == 0xBBBBBBBBu && c.r[12] == 0xCCCCCCCCu);
        assert(c.r[13] == 0xDDDDDDDDu && c.r[14] == 0xEEEEEEEEu);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
    };
    run_case(0, -1, 0u, 0xFFFFFFFFu, 0u);
    run_case(3, 2, 0u, 2u, 3u);
    run_case(3, -1, 1u, 0xFFFFFFFFu, 2u);
    run_case(3, -1, 0u, 0xFFFFFFFFu, 3u);
}

void test_060E33C6() {
    auto run_case = [](uint32_t busy_word, uint32_t expected_r0, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x11111111u;
        c.r[5] = 0x22222222u;
        c.r[6] = 0x33333333u;
        c.r[7] = 0x44444444u;
        c.pr = 0x06004444u;
        m.put32(0x06010000u, 0x55555555u); // @(8, r15) after sts.l pr + add #-4
        m.put32(P157_SET07_37_ADDR_060E763C, 0x06040000u);
        m.put32(0x0604030Cu, busy_word);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_37_TARGET_060E3D88 && ret_pc == P157_SET07_37_RET_060E3412);
            assert(g.r[4] == 0x0600FFF8u && g.r[15] == 0x0600FFF8u);
            assert(m.peek32(0x0604030Cu) == 1u && m.peek32(0x06040310u) == 0x11111111u);
            assert(m.peek32(0x06040314u) == 0x22222222u && m.peek32(0x06040318u) == 0x33333333u);
            assert(m.peek32(0x0604031Cu) == 0u && m.peek32(0x06040320u) == 0x44444444u);
            assert(m.peek32(0x06040324u) == 0x55555555u);
            g.pc = ret_pc;
        };
        set07::op_060E33C6(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls && c.r[0] == expected_r0);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    };
    run_case(1u, 0xFFFFFFFFu, 0u);
    run_case(0u, 0u, 1u);
}

void test_060DE544() {
    { // R4 == 0 -> calls 0x060DEF96(-11) then 0x060DEF96(0).
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.pr = 0x06005555u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_37_TARGET_060DEF96);
            if (calls == 1u) assert(ret_pc == P157_SET07_37_RET_060DE558 && g.r[4] == 0xFFFFFFF5u);
            else {
                assert(ret_pc == P157_SET07_37_RET_060DE59C && g.r[4] == 0u);
                g.r[0] = 0u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DE544(c, m, call, poll);
        assert(polls == 2u && calls == 2u && c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    }
    { // R4 != 0, flags=0x18 -> writes *R5 = 0.
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.r[6] = 0x11u;
        c.r[7] = 0x22u;
        c.pr = 0x06005556u;
        m.put32(0x06010000u, 0x33u); // @(32, r15) at jsr after -4-4-20-16 = -44 -> +32 = -12? Wait: 0x06010000 - 44 + 32 = 0x0600FFF4
        m.put32(0x06030000u, 0xAAAAAAAAu);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_37_TARGET_060DF4DA && ret_pc == P157_SET07_37_RET_060DE57E);
                assert(g.r[5] == 0u && g.r[6] == 0u && g.r[7] == 0x06030000u);
                m.put32(0x0600FFE4u, 0x18u); // local @r15 after add #16,r15 (0x0600FFE4)
            } else {
                assert(target == P157_SET07_37_TARGET_060DEF96 && ret_pc == P157_SET07_37_RET_060DE59C);
                assert(g.r[4] == 0u);
            }
            g.pc = ret_pc;
        };
        set07::op_060DE544(c, m, call, poll);
        assert(polls == 2u && calls == 2u && m.peek32(0x06030000u) == 0u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06005556u);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-37 stack, call, and bus assertions.
int main() {
    test_060DEB9C();
    test_060DED34();
    test_060E0EFC();
    test_060E33C6();
    test_060DE544();
    return 0;
}
