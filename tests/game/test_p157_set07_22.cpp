/** @file test_p157_set07_22.cpp Deterministic stack/call/bus tests for P157 packet 22. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_22.hpp"
#include "thor/game/p157_set07_ops_22.hpp"

namespace {

using namespace thor::game;

void test_060E220A() {
    auto run_case = [](uint32_t callee_r0, uint32_t base_val, uint32_t expected_88, uint32_t expected_t) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[14] = 0xCAFEBABEu;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x12345678u;
        c.pr = 0x06001111u;
        m.put32(0x06020040u, base_val);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[14] == 0x06020000u && c.r[4] == 0x06020000u);
            assert(c.r[5] == 0x7FFFFFFFu && c.r[6] == 0u);
            assert(m.peek32(0x06020054u) == 0x12345678u);
            assert(c.r[3] == P157_SET07_22_TARGET_060E29C4 && c.pr == P157_SET07_22_RET_060E221E);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_22_RET_060E221E && target == P157_SET07_22_TARGET_060E29C4);
            g.r[0] = callee_r0;
            g.pc = ret_pc;
        };
        set07::op_060E220A(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.t == expected_t);
        assert(m.peek32(0x06020058u) == expected_88);
        assert(c.r[15] == 0x06010000u && c.r[14] == 0xCAFEBABEu && c.pr == 0x06001111u && c.pc == 0x06001111u);
    };
    run_case(100u, 30u, 70u, 1u);
    run_case(0xFFFFFFFFu, 10u, 0xFFFFFFF6u, 0u);
}

void test_060E5996() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06030042u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF0u);
        assert(m.peek32(0x0600FFF0u) == 0x06030042u);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_22_RET_060E59A4);
        } else if (polls == 2u) {
            assert(c.r[4] == 0x06030042u && c.r[5] == 0x0600FFF5u && c.pr == P157_SET07_22_RET_060E59B6);
            assert(m.peek8(0x0600FFF4u) == 0x11u);
        } else {
            assert(c.r[4] == 0u && c.r[5] == 0x0600FFF4u && c.pr == P157_SET07_22_RET_060E59C0);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_22_TARGET_060E0D8C && ret_pc == P157_SET07_22_RET_060E59A4);
        } else if (calls == 2u) {
            assert(target == P157_SET07_22_TARGET_060E5916 && ret_pc == P157_SET07_22_RET_060E59B6);
        } else {
            assert(target == P157_SET07_22_TARGET_060E0DA2 && ret_pc == P157_SET07_22_RET_060E59C0);
        }
        g.pc = ret_pc;
    };
    set07::op_060E5996(c, m, call, poll);
    assert(polls == 3u && calls == 3u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060D9B10() {
    auto run_case = [](const char* src, uint32_t n, uint32_t expected_polls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[13] = 0x11223344u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06021000u;
        c.r[6] = n;
        c.pr = 0x06003333u;
        for (uint32_t i = 0u; ; ++i) {
            const uint8_t ch = static_cast<uint8_t>(src[i]);
            m.put8(0x06021000u + i, ch);
            if (ch == 0u) break;
        }
        for (uint32_t i = 0u; i < n; ++i) m.put8(0x06020000u + i, 0xAAu);
        unsigned polls = 0u;
        auto poll = [&]() { ++polls; };
        set07::op_060D9B10(c, m, poll);
        assert(polls == expected_polls && c.r[0] == 0x06020000u);
        assert(c.r[13] == 0x11223344u && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
        bool ended = false;
        for (uint32_t i = 0u; i < n; ++i) {
            const uint8_t s = m.peek8(0x06021000u + i);
            if (!ended && s == 0u) ended = true;
            assert(m.peek8(0x06020000u + i) == (ended ? 0u : s));
        }
    };
    run_case("AB", 5u, 4u);   // 2 copy polls + 2 pad polls (3rd pad exits bf/s without poll)
    run_case("ABCD", 3u, 3u); // 3 copy polls, no pad loop
    run_case("", 0u, 0u);     // 0 bytes, no polls
}

void test_060DF008() {
    auto run_case = [](uint32_t callee_r0, uint32_t init_count, bool expect_append) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x12340001u;
        c.pr = 0x06004444u;
        m.put32(P157_SET07_22_PTR_060E75B8, 0x06040000u);
        const uint32_t list_base = 0x06040000u + 52u;
        m.put32(list_base + 96u, init_count);
        m.put32(list_base + (init_count << 2u), 0xDEADBEEFu);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.pr == P157_SET07_22_RET_060DF010);
            assert(m.peek32(0x0600FFF8u) == 0x12340001u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == P157_SET07_22_RET_060DF010 && target == P157_SET07_22_TARGET_060DEFD4);
            g.r[0] = callee_r0;
            g.pc = ret_pc;
        };
        set07::op_060DF008(c, m, call, poll);
        assert(polls == 1u && calls == 1u);
        assert(m.peek32(list_base + (init_count << 2u)) == (expect_append ? 0x12340001u : 0xDEADBEEFu));
        assert(m.peek32(list_base + 96u) == (expect_append ? init_count + 1u : init_count));
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(0xFFFFFFFFu, 3u, true);
    run_case(2u, 3u, false);
}

void test_060E2A80() {
    auto run_case = [](uint32_t second_r0, bool expect_tail) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[14] = 0xAABBCCDDu;
        c.r[4] = 0x06050000u;
        c.r[5] = 0x00000077u;
        c.r[6] = 0x00000088u;
        c.pr = 0x06005555u;
        m.put32(0x0605000Cu, 0x06060000u);
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() {
            ++polls;
            if (polls == 1u) {
                assert(c.r[15] == 0x0600FFF8u && c.r[1] == 0x06050010u && c.r[0] == 6u);
                assert(c.r[2] == 0x00000088u && m.peek32(0x06050018u) == 0x00000077u);
                assert(c.pr == P157_SET07_22_RET_060E2A94);
            } else {
                assert(c.r[15] == 0x0600FFF4u && c.r[4] == 0x06060000u && c.r[7] == 0u);
                assert(m.peek32(0x0600FFF4u) == 0u && c.pr == P157_SET07_22_RET_060E2AA0);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(ret_pc == P157_SET07_22_RET_060E2A94 && target == P157_SET07_22_TARGET_060D973C);
            } else {
                assert(ret_pc == P157_SET07_22_RET_060E2AA0 && target == P157_SET07_22_TARGET_060E3220);
                g.r[0] = second_r0;
            }
            g.pc = ret_pc;
        };
        auto tail_call = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == P157_SET07_22_TARGET_060E3B52);
            assert(g.r[15] == 0x06010000u && g.r[14] == 0xAABBCCDDu && g.pr == 0x06005555u);
            g.pc = target;
        };
        set07::op_060E2A80(c, m, call, tail_call, poll);
        assert(polls == 2u && calls == 2u && tails == (expect_tail ? 1u : 0u));
        assert(c.r[15] == 0x06010000u && c.r[14] == 0xAABBCCDDu && c.pr == 0x06005555u);
        assert(c.pc == (expect_tail ? P157_SET07_22_TARGET_060E3B52 : 0x06005555u));
    };
    run_case(1u, false);
    run_case(0u, true);
}

} // namespace

/// @brief Run deterministic P157 packet-22 stack, call, and bus assertions.
int main() {
    test_060E220A();
    test_060E5996();
    test_060D9B10();
    test_060DF008();
    test_060E2A80();
    return 0;
}
