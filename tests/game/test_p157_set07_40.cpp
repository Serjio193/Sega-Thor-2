/** @file test_p157_set07_40.cpp Deterministic stack/call/bus/MACL tests for P157 packet 40. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_40.hpp"
#include "thor/game/p157_set07_ops_40.hpp"

namespace {

using namespace thor::game;

struct Set07Packet40TestContext : Set07TestContext {
    uint32_t macl = 0;
};

void check_060D8D94(uint8_t byte_val, uint8_t hi_ascii, uint8_t lo_ascii) {
    Set07Packet40TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x12340000u | byte_val;
    c.pr = 0x06001111u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF4u);
        assert(c.pr == P157_SET07_40_RET_060D8DEC);
        assert(c.r[4] == P157_SET07_40_ADDR_HEXBUF_060E5F66);
        assert(c.r[5] == 0xFFFFu && c.r[6] == 0xFFFFu && c.r[7] == 7u);
        assert(c.r[2] == 0u && c.r[3] == 0u && m.peek32(0x0600FFF4u) == 0u);
    };
    auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_40_TARGET_060D8C20 && ret_pc == P157_SET07_40_RET_060D8DEC);
        assert(m.peek8(P157_SET07_40_ADDR_HEXBUF_060E5F66 + 0u) == hi_ascii);
        assert(m.peek8(P157_SET07_40_ADDR_HEXBUF_060E5F66 + 1u) == lo_ascii);
        assert(m.peek8(P157_SET07_40_ADDR_HEXBUF_060E5F66 + 2u) == 0u);
        g.pc = ret_pc;
    };
    set07::op_060D8D94(c, m, call, poll);
    assert(polls == 1u && calls == 1u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
}

void test_060DF440() {
    // Case 1: 0x060DED34 returns negative -> return error directly, preserve R8 & MACL.
    {
        Set07Packet40TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x00000100u;
        c.r[8] = 0x88888888u;
        c.macl = 0x77777777u;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFE4u && c.r[5] == 0x0600FFE8u);
        };
        auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_40_TARGET_060DED34 && ret_pc == P157_SET07_40_RET_060DF450);
            g.r[0] = 0xFFFFFFFDu;
            g.pc = ret_pc;
        };
        set07::op_060DF440(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFFDu);
        assert(c.r[8] == 0x88888888u && c.macl == 0x77777777u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    }
    // Case 2: 0x060DED34 >= 0 and track == 0 -> return base + R5.
    {
        Set07Packet40TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x00000200u;
        c.r[8] = 0x11223344u;
        c.macl = 0x55667788u;
        c.pr = 0x06003333u;
        auto poll = [&]() {};
        auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
            assert(target == P157_SET07_40_TARGET_060DED34);
            m.put32(0x0600FFE8u, 0x00100000u); // base
            m.put8(0x0600FFE8u + 8u, 0u);       // track == 0
            g.r[0] = 0u;
            g.pc = ret_pc;
        };
        set07::op_060DF440(c, m, call, poll);
        assert(c.r[0] == 0x00100200u);
        assert(c.r[8] == 0x11223344u && c.macl == 0x55667788u && c.r[15] == 0x06010000u);
    }
    // Case 3: 0x060DED34 >= 0 and track != 0 -> call 0x060D92B8(track) and compute base + r0 * (track + flags).
    {
        Set07Packet40TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x00000050u;
        c.r[8] = 0xAAAABBBBu;
        c.macl = 0xCCCCDDDDu;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_40_TARGET_060DED34 && ret_pc == P157_SET07_40_RET_060DF450);
                m.put32(0x0600FFE8u, 0x00200000u); // base
                m.put8(0x0600FFE8u + 8u, 3u);       // track = 3
                m.put8(0x0600FFE8u + 9u, 2u);       // flags = 2
                g.r[0] = 0u;
            } else {
                assert(target == P157_SET07_40_TARGET_060D92B8 && ret_pc == P157_SET07_40_RET_060DF482);
                assert(g.r[0] == 3u && g.r[4] == 3u);
                g.r[0] = 2048u; // sector size
            }
            g.pc = ret_pc;
        };
        set07::op_060DF440(c, m, call, poll);
        assert(polls == 2u && calls == 2u);
        assert(c.r[0] == 0x00200000u + 2048u * (3u + 2u));
        assert(c.r[8] == 0xAAAABBBBu && c.macl == 0xCCCCDDDDu);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    }
}

void test_060E50F0() {
    Set07Packet40TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06030000u; // out2 (u16 at rx+6)
    c.r[5] = 0x06030010u; // out1 (u8  at rx+4)
    c.r[6] = 0x06030020u; // out0 (u16 at rx+2)
    c.pr = 0x06005555u;
    const uint32_t tx = 0x0600FFF4u; // r15(0x0600FFE0) + 20
    const uint32_t rx = 0x0600FFECu; // r15(0x0600FFE0) + 12
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE0u);
        if (polls == 1u) assert(c.r[4] == tx && c.pr == P157_SET07_40_RET_060E5102);
        else assert(c.r[4] == 0u && c.r[5] == tx && c.r[6] == rx && c.pr == P157_SET07_40_RET_060E5118);
    };
    auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_40_TARGET_060E0D8C && ret_pc == P157_SET07_40_RET_060E5102);
        } else {
            assert(target == P157_SET07_40_TARGET_060E0D9E && ret_pc == P157_SET07_40_RET_060E5118);
            assert(m.peek8(tx) == 0x50u);
            m.put16(rx + 2u, 0xABCDu);
            m.put8(rx + 4u, 0xE5u);
            m.put16(rx + 6u, 0x8901u);
            g.r[0] = 7u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E50F0(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 7u);
    assert(m.peek32(0x06030020u) == 0xABCDu);
    assert(m.peek32(0x06030010u) == 0xE5u);
    assert(m.peek32(0x06030000u) == 0x8901u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
}

void test_060E5348() {
    Set07Packet40TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06040000u; // out1 (u8  at rx+4)
    c.r[5] = 0x06040010u; // out0 (u16 at rx+2)
    c.r[6] = 0x06040020u; // out2 (u32 at rx+4 & 0x00FFFFFF)
    c.pr = 0x06006666u;
    const uint32_t tx = 0x0600FFF4u; // r15(0x0600FFE0) + 20
    const uint32_t rx = 0x0600FFECu; // r15(0x0600FFE0) + 12
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE0u);
        if (polls == 1u) assert(c.r[4] == tx && c.pr == P157_SET07_40_RET_060E535A);
        else assert(c.r[4] == tx && c.r[5] == rx && c.pr == P157_SET07_40_RET_060E536C);
    };
    auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_40_TARGET_060E0D8C && ret_pc == P157_SET07_40_RET_060E535A);
        } else {
            assert(target == P157_SET07_40_TARGET_060E5234 && ret_pc == P157_SET07_40_RET_060E536C);
            assert(m.peek8(tx) == 0x56u);
            m.put16(rx + 2u, 0xF123u);
            m.put32(rx + 4u, 0xDEADBEEFu);
            g.r[0] = 3u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E5348(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 3u);
    assert(m.peek32(0x06040010u) == 0xF123u);
    assert(m.peek32(0x06040000u) == 0xDEu);
    assert(m.peek32(0x06040020u) == 0x00ADBEEFu);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06006666u && c.pc == 0x06006666u);
}

void test_060E571A() {
    const uint32_t tx = 0x0600FFF4u;
    const uint32_t rx = 0x0600FFECu;
    // Case 1: 0x060E0D9E returns non-zero -> return R0 without calling 0x060DDEC4.
    {
        Set07Packet40TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x11223344u;
        c.r[5] = 0x55667788u;
        c.pr = 0x06007777u;
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFE0u); };
        auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_40_TARGET_060E0D8C && ret_pc == P157_SET07_40_RET_060E572A);
            } else {
                assert(target == P157_SET07_40_TARGET_060E0D9E && ret_pc == P157_SET07_40_RET_060E5750);
                assert(m.peek8(tx + 0u) == 0x73u && m.peek32(tx + 4u) == 0x00223344u);
                g.r[0] = 0xFFFFFFFCu;
            }
            g.pc = ret_pc;
        };
        set07::op_060E571A(c, m, call, poll);
        assert(calls == 2u && c.r[0] == 0xFFFFFFFCu);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06007777u && c.pc == 0x06007777u);
    }
    // Case 2: 0x060E0D9E returns 0 -> call 0x060DDEC4(rx[0] & 0x00FFFFFF, R5).
    {
        Set07Packet40TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x01020304u;
        c.r[5] = 0x06050000u;
        c.pr = 0x06008888u;
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFE0u); };
        auto call = [&](Set07Packet40TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_40_TARGET_060E0D8C);
            } else if (calls == 2u) {
                assert(target == P157_SET07_40_TARGET_060E0D9E);
                m.put32(rx, 0xAA123456u);
                g.r[0] = 0u;
            } else {
                assert(target == P157_SET07_40_TARGET_060DDEC4 && ret_pc == P157_SET07_40_RET_060E5780);
                assert(g.r[4] == 0x00123456u && g.r[5] == 0x06050000u && m.peek32(0x0600FFE0u) == 0x00123456u);
                g.r[0] = 0u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E571A(c, m, call, poll);
        assert(calls == 3u && c.r[15] == 0x06010000u && c.pr == 0x06008888u && c.pc == 0x06008888u);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-40 stack, call, bus, and MACL assertions.
int main() {
    check_060D8D94(0x09u, '0', '9');
    check_060D8D94(0xA5u, 'A', '5');
    check_060D8D94(0x5Fu, '5', 'F');
    test_060DF440();
    test_060E50F0();
    test_060E5348();
    test_060E571A();
    return 0;
}
