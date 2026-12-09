/** @file test_p157_set07_30.cpp Deterministic stack/call/bus tests for P157 packet 30. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_30.hpp"
#include "thor/game/p157_set07_ops_30.hpp"

namespace {

using namespace thor::game;

void test_060D8E10_and_060D9048() {
    auto run_pair = [](bool is_9048, uint32_t r4_in, uint32_t expected_tail_r4) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = r4_in;
        c.r[13] = 0x11112222u;
        c.r[14] = 0x33334444u;
        c.pr = 0x06001111u;
        const bool positive = static_cast<int16_t>(r4_in & 0xFFFFu) > 0;
        const uint32_t expected_ret = is_9048
            ? (positive ? P157_SET07_30_RET_060D906E : P157_SET07_30_RET_060D90A8)
            : (positive ? P157_SET07_30_RET_060D8E36 : P157_SET07_30_RET_060D8E4A);
        const uint32_t expected_tail = is_9048
            ? P157_SET07_30_TARGET_060D8FB6
            : P157_SET07_30_TARGET_060D8E58;
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFE8u && c.pr == expected_ret);
            assert(c.r[5] == 0xFFFFu && c.r[6] == 0xFFFFu && c.r[7] == 7u);
            assert(m.peek32(0x0600FFE8u) == 0u);
            assert(m.peek32(0x0600FFF0u) == P157_SET07_30_ADDR_060EBA1C);
            if (positive) {
                assert(c.r[4] == P157_SET07_30_ADDR_060EBA1C);
            } else {
                assert(c.r[4] == P157_SET07_30_ADDR_060EBA20);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_30_TARGET_060D8C20 && ret_pc == expected_ret);
            g.pc = ret_pc;
        };
        auto tail_call = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == expected_tail);
            assert(g.r[4] == expected_tail_r4);
            assert(g.r[13] == 0x11112222u && g.r[14] == 0x33334444u);
            assert(g.r[15] == 0x06010000u && g.pr == 0x06001111u);
            g.pc = g.pr;
        };
        if (is_9048) {
            set07::op_060D9048(c, m, call, tail_call, poll);
        } else {
            set07::op_060D8E10(c, m, call, tail_call, poll);
        }
        assert(polls == 1u && calls == 1u && tails == 1u && c.pc == 0x06001111u);
    };
    run_pair(false, 0x0000002Au, 0x0000002Au);
    run_pair(false, 0xFFFF8001u, 0x00007FFFu);
    run_pair(true, 0x00001234u, 0x00001234u);
    run_pair(true, 0x0000FFFCu, 4u);
}

void test_060DDAE6() {
    auto run_case = [](uint32_t probe_r0, uint8_t flag_byte, uint32_t expected_r0, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06002222u;
        m.put8(0x06020000u, flag_byte);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFECu);
            if (polls == 1u) {
                assert(c.pr == P157_SET07_30_RET_060DDAF4 && c.r[4] == 0x0600FFF0u);
            } else {
                assert(c.pr == P157_SET07_30_RET_060DDB1E && c.r[4] == 0x0600FFF0u && c.r[5] == 0x06020000u);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_30_TARGET_060DDB3E && ret_pc == P157_SET07_30_RET_060DDAF4);
                g.r[0] = probe_r0;
            } else {
                assert(target == P157_SET07_30_TARGET_060E0E68 && ret_pc == P157_SET07_30_RET_060DDB1E);
                g.r[0] = 0x99u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DDAE6(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls && c.r[0] == expected_r0);
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    };
    run_case(0xFFFFFFFDu, 0x20u, 0xFFFFFFFDu, 1u);
    run_case(0u, 0x20u, 0u, 2u);
    run_case(0u, 0xFFu, 0xFFFFFFF8u, 2u);
    run_case(0u, 0x01u, 0xFFFFFFF8u, 2u);
}

void test_060DDD94() {
    auto run_case = [](uint32_t cmd_arg, uint32_t exec_r0, uint16_t status_word,
                       uint32_t expected_r0, bool expect_err_call) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = cmd_arg;
        c.r[14] = 0x12345678u;
        c.pr = 0x06003333u;
        m.put16(0x0600FFECu, status_word);
        unsigned polls = 0u, calls = 0u;
        bool saw_err_call = false;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFECu);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (target == P157_SET07_30_TARGET_060DE010) {
                assert(ret_pc == P157_SET07_30_RET_060DDDAC);
                assert(g.r[4] == (cmd_arg == 1u ? 0x82u : 2u) && g.r[5] == 0x0600FFECu);
                g.r[0] = exec_r0;
            } else if (target == P157_SET07_30_TARGET_060DDDF4) {
                assert(ret_pc == P157_SET07_30_RET_060DDDCC && g.r[4] == 0x0600FFF4u);
                saw_err_call = true;
            } else {
                assert(target == P157_SET07_30_TARGET_060DDE74 && ret_pc == P157_SET07_30_RET_060DDDD4);
                assert(g.r[4] == P157_SET07_30_CMD_RESET);
            }
            g.pc = ret_pc;
        };
        set07::op_060DDD94(c, m, call, poll);
        const unsigned expected_calls = expect_err_call ? 3u : 2u;
        assert(calls == expected_calls && polls == expected_calls && saw_err_call == expect_err_call);
        assert(c.r[0] == expected_r0 && c.r[14] == 0x12345678u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_case(1u, 0u, 0x0000u, 0u, false);
    run_case(1u, 0u, 0x0080u, 0xFFFFFFFCu, true);
    run_case(5u, 0xFFFFFFF0u, 0x0080u, 0xFFFFFFF0u, true);
    run_case(5u, 0u, 0x0080u, 0u, false);
}

void test_060E461C() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[9] = 9u;
        c.r[10] = 10u;
        c.r[11] = 11u;
        c.r[12] = 12u;
        c.r[13] = 13u;
        c.r[14] = 14u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, reads = 0u, writes = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFE4u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            if (target == P157_SET07_30_TARGET_060DDE5A) {
                ++reads;
                assert(ret_pc == P157_SET07_30_RET_060E463A);
                g.r[0] = (reads == 3u) ? 0x0400u : 0x0000u;
            } else {
                ++writes;
                assert(target == P157_SET07_30_TARGET_060DDE60 && ret_pc == P157_SET07_30_RET_060E4646);
                assert(g.r[4] == P157_SET07_30_POLL_ARG_R11);
            }
            g.pc = ret_pc;
        };
        set07::op_060E461C(c, m, call, poll);
        assert(reads == 3u && writes == 1u && polls == 6u && c.r[0] == 0u);
        assert(c.r[9] == 9u && c.r[10] == 10u && c.r[11] == 11u && c.r[12] == 12u && c.r[13] == 13u && c.r[14] == 14u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.pr = 0x06005555u;
        unsigned polls = 0u, reads = 0u, writes = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            if (target == P157_SET07_30_TARGET_060DDE5A) {
                ++reads;
                g.r[0] = 0u;
            } else {
                ++writes;
            }
            g.pc = ret_pc;
        };
        set07::op_060E461C(c, m, call, poll);
        assert(reads == P157_SET07_30_POLL_LIMIT && writes == 0u);
        assert(polls == (P157_SET07_30_POLL_LIMIT * 2u - 1u) && c.r[0] == 1u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-30 stack, call, and bus assertions.
int main() {
    test_060D8E10_and_060D9048();
    test_060DDAE6();
    test_060DDD94();
    test_060E461C();
    return 0;
}
