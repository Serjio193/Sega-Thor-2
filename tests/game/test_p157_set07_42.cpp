/** @file test_p157_set07_42.cpp Deterministic stack/call/bus tests for P157 packet 42. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_42.hpp"
#include "thor/game/p157_set07_ops_42.hpp"

namespace {

using namespace thor::game;

void test_060DBAF4() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x1234000Au; // low byte 0x0A -> bits[3:0]
    c.r[5] = 0x56780001u; // low byte 0x01 -> <<5 = 0x0020 (bit 5)
    c.r[6] = 0x9ABC0001u; // low byte 0x01 -> <<4 = 0x0010 (bit 4)
    c.r[13] = 0x11111111u;
    c.r[14] = 0x22222222u;
    c.pr = 0x06001111u;
    m.put16(P157_SET07_42_ADDR_FLAGS_060E6F18, 0xA55Au);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF4u);
        assert(c.r[0] == 1u && c.r[1] == 1u);
        assert(c.r[2] == P157_SET07_42_ADDR_STATE_060E6F58);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_42_TARGET_060D936C);
        if (calls == 1u) assert(ret_pc == P157_SET07_42_RET_060DBB0A);
        else if (calls == 2u) assert(ret_pc == P157_SET07_42_RET_060DBB22);
        else assert(ret_pc == P157_SET07_42_RET_060DBB40);
        g.pc = ret_pc;
    };
    set07::op_060DBAF4(c, m, call, poll);
    assert(polls == 3u && calls == 3u);
    assert(m.peek16(P157_SET07_42_ADDR_FLAGS_060E6F18) == 0xA57Au);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
    assert(c.r[13] == 0x11111111u && c.r[14] == 0x22222222u);
}

void test_060DE5A8() {
    // Case 1: R4 == 0 -> calls 0x060DEF96(-11) then 0x060DEF96(0).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[14] = 0x33333333u;
        c.pr = 0x06002222u;
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFE4u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_42_TARGET_060DEF96);
            if (calls == 1u) {
                assert(ret_pc == P157_SET07_42_RET_060DE5BC && g.r[4] == 0xFFFFFFF5u);
            } else {
                assert(ret_pc == P157_SET07_42_RET_060DE60A && g.r[4] == 0u);
            }
            g.pc = ret_pc;
        };
        set07::op_060DE5A8(c, m, call, poll);
        assert(polls == 2u && calls == 2u);
        assert(c.r[15] == 0x06010000u && c.r[14] == 0x33333333u && c.pc == 0x06002222u);
    }
    // Case 2: R4 != 0, R14(flags ptr) != 0, R7(out ptr) != 0 -> probe 0x060DF4DA, mask *R14, write *R7.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[6] = 0x06021000u;
        c.r[7] = 0x06022000u;
        m.put32(0x06010000u, 0x06023000u); // arg5 (flags ptr) at @(28,r15) after 28-byte frame push
        m.put32(0x06023000u, 0x000000FFu);
        c.pr = 0x06003333u;
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_42_TARGET_060DF4DA && ret_pc == P157_SET07_42_RET_060DE5E0);
                assert(g.r[4] == 0x0602000Cu && g.r[15] == 0x0600FFD4u);
                // Simulate 0x060DF4DA writing outputs to caller's frame slots:
                // sp+16 -> pos=3, sp+20 -> off=0x44
                m.put32(0x0600FFE4u, 3u);
                m.put32(0x0600FFE8u, 0x44u);
            } else {
                assert(target == P157_SET07_42_TARGET_060DEF96 && ret_pc == P157_SET07_42_RET_060DE60A);
                assert(g.r[4] == 0u);
            }
            g.pc = ret_pc;
        };
        set07::op_060DE5A8(c, m, call, poll);
        assert(polls == 2u && calls == 2u);
        assert(m.peek32(0x06023000u) == 0x000000F9u); // & ~6
        assert(m.peek32(0x06022000u) == (((3u - 1u) << 11) + 0x44u));
        assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
    }
}

void test_060DF9E0() {
    // Case 1: mod returns 0 -> returns 0x00010000 directly.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0xFF000000u; // negative -> negated before 0x060D9674
        c.pr = 0x06004444u;
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFF0u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_42_TARGET_060D9674 && ret_pc == P157_SET07_42_RET_060DF9FC);
            assert(g.r[0] == 0x01680000u && g.r[1] == 0x01000000u);
            g.r[0] = 0u;
            g.pc = ret_pc;
        };
        set07::op_060DF9E0(c, m, call, poll);
        assert(calls == 1u && c.r[0] == 0x00010000u && c.pc == 0x06004444u);
    }
    // Case 2: angle == 0x00B40000 (180 deg) -> returns 0xFFFF0000 (-1.0).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x00B40000u;
        c.pr = 0x06005555u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t) {
            g.r[0] = 0x00B40000u;
            g.pc = ret_pc;
        };
        set07::op_060DF9E0(c, m, call, poll);
        assert(c.r[0] == 0xFFFF0000u && c.pc == 0x06005555u);
    }
    // Case 3: angle in (90, 180) -> calls 0x060E4BA0(180 - angle) and negates result.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x00780000u; // 120 deg
        c.pr = 0x06006666u;
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                g.r[0] = 0x00780000u;
            } else {
                assert(target == P157_SET07_42_TARGET_060E4BA0 && ret_pc == P157_SET07_42_RET_060DFA40);
                assert(g.r[4] == 0x003C0000u); // 180 - 120 = 60 deg
                g.r[0] = 0x00008000u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DF9E0(c, m, call, poll);
        assert(calls == 2u && c.r[0] == 0xFFFF8000u && c.pc == 0x06006666u);
    }
}

void test_060E1030() {
    // 2 iterations: both succeed, then loop terminates -> sets bit 0 at *(R14-1) and returns count=2.
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06030000u;
    c.r[6] = 2u;
    c.pr = 0x06007777u;
    m.put8(0x06030000u + 12u + 11u, 0x04u); // second record byte +11 -> after loop r14-=12 points here
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_42_TARGET_060E1144) {
            assert(ret_pc == P157_SET07_42_RET_060E1048);
        } else if (target == P157_SET07_42_TARGET_060E1398) {
            assert(ret_pc == P157_SET07_42_RET_060E105A);
            m.put8(g.r[15] + 4u + 8u, 1u); // non-zero flag at @(8, r15+4)
            g.r[0] = 0u;
        } else {
            assert(target == P157_SET07_42_TARGET_060E16BE && ret_pc == P157_SET07_42_RET_060E107E);
        }
        g.pc = ret_pc;
    };
    set07::op_060E1030(c, m, call, poll);
    assert(calls == 5u && polls == 6u); // 1 init + 2*(read+emit) + 1 loop-back poll
    assert(c.r[0] == 2u);
    assert(m.peek8(0x06030000u + 23u) == 0x05u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06007777u);
}

void test_060E1946() {
    // State 0 -> 0x060E1AB8 populates @(12,r14), transitions to 5 -> 0x060E175C -> reaches target -> state 6.
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06040000u;
    c.pr = 0x06008888u;
    const uint32_t st = 0x06040000u + 108u;
    m.put32(st + 24u, 100u); // target size
    m.put32(st + 28u, 40u);  // current offset
    m.put32(st + 48u, 1u);   // active flag
    m.put32(st + 52u, 0u);   // state = 0
    m.put32(0x06045000u + 12u, 60u); // chunk size -> 40 + 60 >= 100
    unsigned calls = 0u, polls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_42_TARGET_060E1AB8 && ret_pc == P157_SET07_42_RET_060E196E);
            m.put32(st + 12u, 0x06045000u);
        } else {
            assert(target == P157_SET07_42_TARGET_060E175C && ret_pc == P157_SET07_42_RET_060E1986);
            assert(g.r[4] == 0x06040000u && g.r[5] == 0x06045000u && g.r[6] == 0xFFFFFFFFu);
        }
        g.pc = ret_pc;
    };
    set07::op_060E1946(c, m, call, poll);
    assert(calls == 2u && polls == 3u);
    assert(c.r[0] == 6u && m.peek32(st + 28u) == 100u && m.peek32(st + 12u) == 0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06008888u);
}

} // namespace

/// @brief Run deterministic P157 packet-42 stack, call, and bus assertions.
int main() {
    test_060DBAF4();
    test_060DE5A8();
    test_060DF9E0();
    test_060E1030();
    test_060E1946();
    return 0;
}
