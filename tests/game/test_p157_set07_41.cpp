/** @file test_p157_set07_41.cpp Deterministic stack/call/bus tests for P157 packet 41. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_41.hpp"
#include "thor/game/p157_set07_ops_41.hpp"

namespace {

using namespace thor::game;

void test_060E5916() {
    // Case 1: *R4 == 1 -> write (byte5|0x80, byte6, byte7) to *R5.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.pr = 0x06001111u;
        m.put32(0x06020000u, 1u);
        m.put8(0x06020005u, 0x12u);
        m.put8(0x06020006u, 0x34u);
        m.put8(0x06020007u, 0x56u);
        unsigned polls = 0u;
        auto poll = [&]() { ++polls; assert(c.r[15] == 0x0600FFFCu); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        set07::op_060E5916(c, m, call, poll);
        assert(polls == 1u && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
        assert(m.peek8(0x06030000u) == 0x92u && m.peek8(0x06030001u) == 0x34u && m.peek8(0x06030002u) == 0x56u);
    }
    // Case 2: *R4 == 2 -> write (0, byte4, byte5) to *R5.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.pr = 0x06001112u;
        m.put32(0x06020000u, 2u);
        m.put8(0x06020004u, 0xABu);
        m.put8(0x06020005u, 0xCDu);
        unsigned polls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        set07::op_060E5916(c, m, call, poll);
        assert(polls == 1u && c.r[15] == 0x06010000u && c.pc == 0x06001112u);
        assert(m.peek8(0x06030000u) == 0x00u && m.peek8(0x06030001u) == 0xABu && m.peek8(0x06030002u) == 0xCDu);
    }
    // Case 3: *R4 == 3 -> call 0x060D973C(r0=3, r1=R5, r2=0x060E5F57) with ret 0x060E5954.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.pr = 0x06001113u;
        m.put32(0x06020000u, 3u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_41_TARGET_060D973C && ret_pc == P157_SET07_41_RET_060E5954);
            assert(g.r[0] == 3u && g.r[1] == 0x06030000u && g.r[2] == P157_SET07_41_ADDR_CONST_060E5F57);
            g.pc = ret_pc;
        };
        set07::op_060E5916(c, m, call, poll);
        assert(polls == 2u && calls == 1u && c.r[15] == 0x06010000u && c.pc == 0x06001113u);
    }
    // Case 4: *R4 == 0 and *R4 == 99 (default) -> call 0x060D973C(r0=3, r1=R5, r2=0x060E5F54) with ret 0x060E5962.
    for (uint32_t val : {0u, 99u}) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x06030000u;
        c.pr = 0x06001114u;
        m.put32(0x06020000u, val);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_41_TARGET_060D973C && ret_pc == P157_SET07_41_RET_060E5962);
            assert(g.r[0] == 3u && g.r[1] == 0x06030000u && g.r[2] == P157_SET07_41_ADDR_CONST_060E5F54);
            g.pc = ret_pc;
        };
        set07::op_060E5916(c, m, call, poll);
        assert(polls == 2u && calls == 1u && c.r[15] == 0x06010000u && c.pc == 0x06001114u);
    }
}

void test_060DEA5A() {
    // Case 1: R4 == 0 -> tail-call 0x060DEF96(-11).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[14] = 0x22222222u;
        c.pr = 0x06002222u;
        uint32_t tail_target = 0u;
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0xFFFFFFF5u && g.r[14] == 0x22222222u);
            assert(g.r[15] == 0x06010000u && g.pr == 0x06002222u);
        };
        set07::op_060DEA5A(c, m, call, tail, poll);
        assert(tail_target == P157_SET07_41_TARGET_060DEF96);
    }
    // Case 2: *(R4+8) == 0 -> call 0x060DEF96(0) and return 0.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002223u;
        m.put32(0x06020008u, 0u);
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFF8u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_41_TARGET_060DEF96 && ret_pc == P157_SET07_41_RET_060DEACA);
            assert(g.r[4] == 0u);
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext&, uint32_t) { assert(false); };
        set07::op_060DEA5A(c, m, call, tail, poll);
        assert(calls == 1u && c.r[0] == 0u && c.r[15] == 0x06010000u && c.pc == 0x06002223u);
    }
    // Case 3: *(R4+8) == -1 -> call 0x060DEA30(R4) and return directly.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002224u;
        m.put32(0x06020008u, 0xFFFFFFFFu);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_41_TARGET_060DEA30 && ret_pc == P157_SET07_41_RET_060DEA7C);
            assert(g.r[4] == 0x06020000u);
            g.r[0] = 0x55u;
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext&, uint32_t) { assert(false); };
        set07::op_060DEA5A(c, m, call, tail, poll);
        assert(calls == 1u && c.r[0] == 0x55u && c.r[15] == 0x06010000u && c.pc == 0x06002224u);
    }
    // Case 4: *(R4+8) == 7, 0x060DF2FC>=0, 0x060DF39C==6, 0x060DF2FC>=0, 0x060DF578!=0 -> zero +4/+8, call 0x060DF040 & 0x060DEF96.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002225u;
        m.put32(0x06020004u, 0x1111u);
        m.put32(0x06020008u, 7u);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_41_TARGET_060DF2FC && ret_pc == P157_SET07_41_RET_060DEA86);
                g.r[0] = 0u;
            } else if (calls == 2u) {
                assert(target == P157_SET07_41_TARGET_060DF39C && ret_pc == P157_SET07_41_RET_060DEA9C);
                g.r[0] = 6u;
            } else if (calls == 3u) {
                assert(target == P157_SET07_41_TARGET_060DF2FC && ret_pc == P157_SET07_41_RET_060DEAA6);
                g.r[0] = 1u;
            } else if (calls == 4u) {
                assert(target == P157_SET07_41_TARGET_060DF578 && ret_pc == P157_SET07_41_RET_060DEAB8);
                g.r[0] = 1u;
            } else if (calls == 5u) {
                assert(target == P157_SET07_41_TARGET_060DF040 && ret_pc == P157_SET07_41_RET_060DEAC6);
                assert(m.peek32(0x06020004u) == 0u && m.peek32(0x06020008u) == 0u);
                g.r[0] = 0u;
            } else {
                assert(target == P157_SET07_41_TARGET_060DEF96 && ret_pc == P157_SET07_41_RET_060DEACA);
                assert(g.r[4] == 0u);
            }
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext&, uint32_t) { assert(false); };
        set07::op_060DEA5A(c, m, call, tail, poll);
        assert(calls == 6u && c.r[0] == 0u && c.r[15] == 0x06010000u && c.pc == 0x06002225u);
    }
}

void test_060E3548() {
    // Case 1: R4 != 0, *0x060E7640 == 1, *R4 == 0x2A (low nibble 0xA), 0x060DDE5A returns 0x0010 (bit5==0)
    // -> clears *0x060E7640, calls 0x060DDA9C, 0x060DDE5A, 0x060E5996, and 0x060E461C twice.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[13] = 0x13131313u;
        c.r[14] = 0x14141414u;
        c.pr = 0x06003333u;
        m.put32(P157_SET07_41_ADDR_FLAG_060E7640, 1u);
        m.put8(0x06020000u, 0x2Au);
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFECu); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_41_TARGET_060DDA9C && ret_pc == P157_SET07_41_RET_060E3586);
                assert(g.r[4] == 0x06020000u && m.peek32(P157_SET07_41_ADDR_FLAG_060E7640) == 0u);
            } else if (calls == 2u) {
                assert(target == P157_SET07_41_TARGET_060DDE5A && ret_pc == P157_SET07_41_RET_060E358C);
                g.r[0] = 0x0010u;
            } else if (calls == 3u) {
                assert(target == P157_SET07_41_TARGET_060E5996 && ret_pc == P157_SET07_41_RET_060E35AA);
                assert(g.r[4] == 0x0600FFECu && m.peek32(0x0600FFECu) == 0u);
            } else if (calls == 4u) {
                assert(target == P157_SET07_41_TARGET_060E461C && ret_pc == P157_SET07_41_RET_060E35B0);
            } else {
                assert(target == P157_SET07_41_TARGET_060E461C && ret_pc == P157_SET07_41_RET_060E35B6);
            }
            g.pc = ret_pc;
        };
        set07::op_060E3548(c, m, call, poll);
        assert(calls == 5u && c.r[0] == 0x0010u);
        assert(c.r[13] == 0x13131313u && c.r[14] == 0x14141414u && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
    }
    // Case 2: R4 != 0, *0x060E7640 == 0, 0x060DDAE6 returns 0 -> skips 0x060DDA9C; bit5 set -> skips 0x060E5996.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06003334u;
        m.put32(P157_SET07_41_ADDR_FLAG_060E7640, 0u);
        m.put8(0x06020000u, 0x0Au);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_41_TARGET_060DDAE6 && ret_pc == P157_SET07_41_RET_060E357A);
                g.r[0] = 0u;
            } else {
                assert(target == P157_SET07_41_TARGET_060DDE5A && ret_pc == P157_SET07_41_RET_060E358C);
                g.r[0] = 0x0020u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E3548(c, m, call, poll);
        assert(calls == 2u && c.r[0] == 0x0020u && c.r[15] == 0x06010000u && c.pc == 0x06003334u);
    }
}

void test_060E56B8() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06020010u;
    c.r[6] = 0x06020020u;
    c.pr = 0x06004444u;
    const uint32_t frame = 0x0600FFE0u; // r15(0x06010000) - 4 - 28
    const uint32_t cmd_buf = frame + 20u;
    const uint32_t rsp_buf = frame + 12u;
    unsigned calls = 0u;
    auto poll = [&]() { assert(c.r[15] == frame); };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_41_TARGET_060E0D8C && ret_pc == P157_SET07_41_RET_060E56CA);
            assert(g.r[4] == cmd_buf);
        } else {
            assert(target == P157_SET07_41_TARGET_060E0D9E && ret_pc == P157_SET07_41_RET_060E56E0);
            assert(g.r[4] == 0u && g.r[5] == cmd_buf && g.r[6] == rsp_buf);
            assert(m.peek8(cmd_buf) == 0x72u);
            m.put16(rsp_buf + 2u, 0xABCDu);
            m.put8(rsp_buf + 4u, 0xEFu);
            m.put8(rsp_buf + 5u, 0x12u);
            m.put8(rsp_buf + 6u, 0x34u);
            m.put8(rsp_buf + 7u, 0x56u);
            g.r[0] = 0x00000077u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E56B8(c, m, call, poll);
    assert(calls == 2u && c.r[0] == 0x77u && c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    assert(m.peek32(0x06020010u) == 0x0000ABCDu);
    assert(m.peek32(0x06020020u) == 0x000000EFu);
    assert(m.peek32(0x06020000u) == 0x00123456u);
}

void test_060E5A5C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x06020010u;
    c.r[6] = 0x06020020u;
    c.pr = 0x06005555u;
    const uint32_t frame = 0x0600FFE0u;
    const uint32_t cmd_buf = frame + 20u;
    const uint32_t rsp_buf = frame + 12u;
    unsigned calls = 0u;
    auto poll = [&]() { assert(c.r[15] == frame); };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_41_TARGET_060E0D8C && ret_pc == P157_SET07_41_RET_060E5A6E);
            assert(g.r[4] == cmd_buf);
        } else {
            assert(target == P157_SET07_41_TARGET_060E0D9E && ret_pc == P157_SET07_41_RET_060E5A8E);
            assert(g.r[4] == 0u && g.r[5] == cmd_buf && g.r[6] == rsp_buf);
            assert(m.peek8(cmd_buf) == 0x41u && m.peek8(cmd_buf + 4u) == 0xABu);
            m.put32(rsp_buf + 0u, 0xFF112233u);
            m.put32(rsp_buf + 4u, 0xAA445566u);
            g.r[0] = 0x00000088u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E5A5C(c, m, call, poll);
    assert(calls == 2u && c.r[0] == 0x88u && c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    assert(m.peek32(0x06020010u) == 0x00112233u);
    assert(m.peek32(0x06020020u) == 0x00445566u);
}

} // namespace

/// @brief Run deterministic P157 packet-41 stack, call, and bus assertions.
int main() {
    test_060E5916();
    test_060DEA5A();
    test_060E3548();
    test_060E56B8();
    test_060E5A5C();
    return 0;
}
