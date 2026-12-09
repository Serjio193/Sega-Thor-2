/** @file test_p157_set07_27.cpp Deterministic stack/call/bus tests for P157 packet 27. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_27.hpp"
#include "thor/game/p157_set07_ops_27.hpp"

namespace {

using namespace thor::game;

template<class Op>
void verify_query_op(
    Op&& op, uint32_t expected_tag, uint32_t reply_offset,
    uint32_t expected_ret1, uint32_t expected_ret2, uint8_t reply_byte, uint32_t callee_r0) {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.pr = 0x06001111u;
    m.put32(0x06020000u, 0xDEADBEEFu);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE8u);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == expected_ret1);
            assert(c.r[3] == P157_SET07_27_TARGET_060E0D8C);
            assert(m.peek32(0x0600FFE8u) == 0x06020000u);
        } else {
            assert(c.r[4] == 0u && c.r[5] == 0x0600FFF4u && c.r[6] == 0x0600FFECu);
            assert(c.pr == expected_ret2 && c.r[3] == P157_SET07_27_TARGET_060E0D9E);
            assert(m.peek8(0x0600FFF4u) == expected_tag);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(ret_pc == expected_ret1 && target == P157_SET07_27_TARGET_060E0D8C);
        } else {
            assert(ret_pc == expected_ret2 && target == P157_SET07_27_TARGET_060E0D9E);
            m.put8(g.r[6] + reply_offset, reply_byte);
            g.r[0] = callee_r0;
        }
        g.pc = ret_pc;
    };
    op(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[0] == callee_r0 && c.r[1] == static_cast<uint32_t>(reply_byte));
    assert(m.peek32(0x06020000u) == static_cast<uint32_t>(reply_byte));
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
}

template<class Op>
void verify_send_op(Op&& op, uint32_t expected_tag, uint32_t expected_ret1, uint32_t expected_ret2) {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0xCAFEBABEu;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFECu);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == expected_ret1);
            assert(c.r[3] == P157_SET07_27_TARGET_060E0D8C);
            assert(m.peek32(0x0600FFECu) == 0x123456ABu);
            assert(m.peek32(0x0600FFF0u) == 0xCAFEBABEu);
        } else {
            assert(c.r[4] == 0x200u && c.r[5] == 0x0600FFF4u && c.pr == expected_ret2);
            assert(c.r[3] == P157_SET07_27_TARGET_060E0DA2);
            assert(m.peek8(0x0600FFF4u) == expected_tag);
            assert(m.peek8(0x0600FFF8u) == 0xABu);
            assert(m.peek8(0x0600FFF9u) == 0xFEu);
            assert(m.peek16(0x0600FFFAu) == 0xBABEu);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(ret_pc == expected_ret1 && target == P157_SET07_27_TARGET_060E0D8C);
        } else {
            assert(ret_pc == expected_ret2 && target == P157_SET07_27_TARGET_060E0DA2);
        }
        g.pc = ret_pc;
    };
    op(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060E55E8() {
    verify_query_op(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E55E8(c, m, call, poll); },
        0x67u, 1u, P157_SET07_27_RET_060E55F6, P157_SET07_27_RET_060E560C, 0x83u, 0x11223344u);
}

void test_060E5634() {
    verify_send_op(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E5634(c, m, call, poll); },
        0x70u, P157_SET07_27_RET_060E5644, P157_SET07_27_RET_060E5668);
}

void test_060E5670() {
    verify_send_op(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E5670(c, m, call, poll); },
        0x71u, P157_SET07_27_RET_060E5680, P157_SET07_27_RET_060E56A4);
}

void test_060E584A() {
    verify_query_op(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E584A(c, m, call, poll); },
        0x31u, 4u, P157_SET07_27_RET_060E5858, P157_SET07_27_RET_060E586E, 0xF5u, 0x55667788u);
}

void test_060E5894() {
    verify_query_op(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E5894(c, m, call, poll); },
        0x32u, 4u, P157_SET07_27_RET_060E58A2, P157_SET07_27_RET_060E58B8, 0x09u, 0xAABBCCDDu);
}

} // namespace

/// @brief Run deterministic P157 packet-27 stack, call, and bus assertions.
int main() {
    test_060E55E8();
    test_060E5634();
    test_060E5670();
    test_060E584A();
    test_060E5894();
    return 0;
}
