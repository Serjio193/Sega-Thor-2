/** @file test_p157_set07_34.cpp Deterministic stack/call/bus tests for P157 packet 34. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_34.hpp"
#include "thor/game/p157_set07_ops_34.hpp"

namespace {

using namespace thor::game;

void test_060DECAA() {
    // Case 1: R4 == 0 -> tail-call 0x060DEF96 with R4 = -11 (0xFFFFFFF5).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[13] = 0x11111111u;
        c.r[14] = 0x22222222u;
        c.pr = 0x06001111u;
        uint32_t tail_target = 0u;
        auto poll = [&]() { assert(false && "no poll expected on null guard"); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0xFFFFFFF5u);
            assert(g.r[15] == 0x06010000u && g.pr == 0x06001111u);
            assert(g.r[13] == 0x11111111u && g.r[14] == 0x22222222u);
            g.r[0] = 0xFFFFFFF5u;
        };
        set07::op_060DECAA(c, m, call, tail, poll);
        assert(tail_target == P157_SET07_34_TARGET_060DEF96 && c.r[0] == 0xFFFFFFF5u);
    }
    // Case 2: *(R4+40) != 0 -> skip calls, tail-call 0x060DEF96 with R4 = 0.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002222u;
        m.put32(0x06020028u, 1u); // *(R4+12+28)
        uint32_t tail_target = 0u;
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0u && g.r[15] == 0x06010000u && g.pr == 0x06002222u);
        };
        set07::op_060DECAA(c, m, call, tail, poll);
        assert(tail_target == P157_SET07_34_TARGET_060DEF96);
    }
    // Case 3: *(R4+40) == 0, 0x060E24FC returns 0 -> store R4 at *(*0x060E75B8+0xA8), tail-call 0x060DEF96(0).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06003333u;
        m.put32(0x06020028u, 0u);
        m.put32(P157_SET07_34_ADDR_CTX_060E75B8, 0x06030000u);
        unsigned polls = 0u, calls = 0u;
        uint32_t tail_target = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF4u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_34_TARGET_060DE474 && ret_pc == P157_SET07_34_RET_060DECD2);
                assert(g.r[4] == 0x06020000u);
                g.r[0] = 0x1234u;
            } else {
                assert(target == P157_SET07_34_TARGET_060E24FC && ret_pc == P157_SET07_34_RET_060DECDA);
                assert(g.r[4] == 0x0602000Cu && g.r[5] == 0x1234u);
                g.r[0] = 0u;
            }
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0u && g.r[15] == 0x06010000u && g.pr == 0x06003333u);
        };
        set07::op_060DECAA(c, m, call, tail, poll);
        assert(polls == 2u && calls == 2u && tail_target == P157_SET07_34_TARGET_060DEF96);
        assert(m.peek32(0x060300A8u) == 0x06020000u);
    }
    // Case 4: *(R4+40) == 0, 0x060E24FC returns non-zero -> early tail-call 0x060DEF96(err) without storing slot.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06004444u;
        m.put32(0x06020028u, 0u);
        m.put32(P157_SET07_34_ADDR_CTX_060E75B8, 0x06030000u);
        unsigned calls = 0u;
        uint32_t tail_target = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            g.r[0] = (calls == 1u) ? 0x5678u : 0xFFFFFFFEu;
            (void)target;
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0xFFFFFFFEu && g.r[15] == 0x06010000u && g.pr == 0x06004444u);
        };
        set07::op_060DECAA(c, m, call, tail, poll);
        assert(calls == 2u && tail_target == P157_SET07_34_TARGET_060DEF96);
        assert(m.peek32(0x060300A8u) == 0u);
    }
}

void test_060E1E0C() {
    // Case 1: *(R4+56) == 4 -> returns 1 directly.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06005555u;
        m.put32(0x06020038u, 4u);
        m.put32(0x06020010u, 0x06021000u);
        m.put32(0x06021000u, 0x06050000u);
        auto poll = [&]() { assert(false); };
        auto tail = [&](Set07TestContext&, uint32_t) { assert(false); };
        set07::op_060E1E0C(c, m, tail, poll);
        assert(c.r[0] == 1u && c.r[5] == 0x06050000u);
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    }
    // Case 2: *(R4+56) != 4 and masked address in [0x00200000, 0x00300000) -> tail-jump *0x060E5F48.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[14] = 0x12345678u;
        c.pr = 0x06006666u;
        m.put32(0x06020038u, 2u);
        m.put32(0x06020010u, 0x06021000u);
        m.put32(0x06021000u, 0x20250000u); // & 0x0FFFFFFF == 0x00250000
        m.put32(P157_SET07_34_ADDR_RANGE_HANDLER_060E5F48, 0x060E9990u);
        uint32_t tail_target = 0u;
        auto poll = [&]() { assert(false); };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[14] == 0x12345678u && g.r[15] == 0x06010000u);
        };
        set07::op_060E1E0C(c, m, tail, poll);
        assert(tail_target == 0x060E9990u);
    }
    // Case 3: *(R4+56) == 2 and masked address in [0x06000000, ...) -> tail-jump table[2 * 12].
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[14] = 0x99887766u;
        c.pr = 0x06007777u;
        m.put32(0x06020038u, 2u);
        m.put32(0x06020010u, 0x06021000u);
        m.put32(0x06021000u, 0x06080000u); // >= 0x05900000
        m.put32(P157_SET07_34_ADDR_DISPATCH_TABLE_060E5F24 + 24u, 0x060EAAA0u);
        unsigned polls = 0u;
        uint32_t tail_target = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[14] == 0x99887766u && c.r[15] == 0x06010000u);
        };
        auto tail = [&](Set07TestContext&, uint32_t target) { tail_target = target; };
        set07::op_060E1E0C(c, m, tail, poll);
        assert(polls == 1u && tail_target == 0x060EAAA0u);
    }
}

template<class Op>
void check_packet_helper(Op&& op, uint8_t expected_cmd, uint32_t expected_len,
                         uint32_t ret1, uint32_t ret2) {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x99881234u;
    c.r[6] = 0x7766CDEFu;
    c.pr = 0x06008888u;
    const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFE8) + 12
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE8u);
        if (polls == 1u) assert(c.r[4] == buf && c.pr == ret1);
        else assert(c.r[4] == expected_len && c.r[5] == buf && c.pr == ret2);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_34_TARGET_060E0D8C && ret_pc == ret1);
        } else {
            assert(target == P157_SET07_34_TARGET_060E0DA2 && ret_pc == ret2);
            assert(m.peek8(buf + 0u) == expected_cmd);
            assert(m.peek16(buf + 2u) == 0x1234u);
            assert(m.peek8(buf + 4u) == 0xABu);
            assert(m.peek16(buf + 6u) == 0xCDEFu);
        }
        g.pc = ret_pc;
    };
    op(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06008888u && c.pc == 0x06008888u);
}

} // namespace

/// @brief Run deterministic P157 packet-34 stack, call, and bus assertions.
int main() {
    test_060DECAA();
    test_060E1E0C();
    check_packet_helper(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E519C(c, m, call, poll); },
        0x52u, 0x40u, P157_SET07_34_RET_060E51AE, P157_SET07_34_RET_060E51E0);
    check_packet_helper(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E53F0(c, m, call, poll); },
        0x61u, 0x80u, P157_SET07_34_RET_060E5402, P157_SET07_34_RET_060E5434);
    check_packet_helper(
        [](auto& c, auto& m, auto&& call, auto&& poll) { set07::op_060E5448(c, m, call, poll); },
        0x62u, 0x80u, P157_SET07_34_RET_060E545A, P157_SET07_34_RET_060E548C);
    return 0;
}
