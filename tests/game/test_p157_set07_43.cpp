/** @file test_p157_set07_43.cpp Deterministic stack/call/bus tests for P157 packet 43. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_43.hpp"
#include "thor/game/p157_set07_ops_43.hpp"

namespace {

using namespace thor::game;

void test_060DE8DE() {
    // Case 1: R4 == 0 -> tail-call 0x060DEF96(-11).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[5] = 0x100u;
        c.r[8] = 0x88888888u;
        c.r[13] = 0x11111111u;
        c.r[14] = 0x22222222u;
        c.pr = 0x06001111u;
        uint32_t tail_target = 0u;
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0xFFFFFFF5u && g.r[15] == 0x06010000u && g.pr == 0x06001111u);
            assert(g.r[8] == 0x88888888u && g.r[13] == 0x11111111u && g.r[14] == 0x22222222u);
        };
        set07::op_060DE8DE(c, m, call, tail, poll);
        assert(tail_target == P157_SET07_43_TARGET_060DEF96);
    }
    // Case 2: *(R4+4) != 0 -> tail-call 0x060DEF96(-16).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002222u;
        m.put32(0x06020004u, 2u);
        uint32_t tail_target = 0u;
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0xFFFFFFF0u && g.r[15] == 0x06010000u && g.pr == 0x06002222u);
        };
        set07::op_060DE8DE(c, m, call, tail, poll);
        assert(tail_target == P157_SET07_43_TARGET_060DEF96);
    }
    // Case 3: *(R4+4) == 0, clamp (avail < req) and full sequence -> *(R4+4)=2, *(R4+8)=1.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x80u;
        c.pr = 0x06003333u;
        m.put32(0x06020004u, 0u);
        m.put32(0x06020020u, 0x100u); // *(R4+12+20)
        unsigned polls = 0u, calls = 0u;
        uint32_t tail_target = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFE8u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_43_TARGET_060DE474 && ret_pc == P157_SET07_43_RET_060DE920);
                assert(g.r[4] == 0x06020000u);
                g.r[0] = 0xB0u; // avail = 0x100 - 0xB0 = 0x50 < 0x80
            } else if (calls == 2u) {
                assert(target == P157_SET07_43_TARGET_060DF4A2 && ret_pc == P157_SET07_43_RET_060DE942);
                assert(g.r[4] == 0x0602000Cu && g.r[5] == 0x50u);
            } else {
                assert(target == P157_SET07_43_TARGET_060DF008 && ret_pc == P157_SET07_43_RET_060DE94E);
                assert(g.r[4] == 0x06020000u);
                assert(m.peek32(0x06020004u) == 2u && m.peek32(0x06020008u) == 1u);
            }
            g.pc = ret_pc;
        };
        auto tail = [&](Set07TestContext& g, uint32_t target) {
            tail_target = target;
            assert(g.r[4] == 0u && g.r[15] == 0x06010000u && g.pr == 0x06003333u);
        };
        set07::op_060DE8DE(c, m, call, tail, poll);
        assert(polls == 3u && calls == 3u && tail_target == P157_SET07_43_TARGET_060DEF96);
    }
}

void test_060DEAD2() {
    // Case 1: count == 0 -> writes 0 to *R4 and returns 0.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06004444u;
        m.put32(P157_SET07_43_ADDR_CTX_060E75B8, 0x06030000u);
        m.put32(0x06030094u, 0u); // *(0x06030000 + 52 + 96)
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        set07::op_060DEAD2(c, m, call, poll);
        assert(c.r[0] == 0u && m.peek32(0x06020000u) == 0u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }
    // Case 2: 2 iterations (first returns >0 so R14 advances, second returns -20) -> promotes return to 1.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06005555u;
        m.put32(P157_SET07_43_ADDR_CTX_060E75B8, 0x06030000u);
        m.put32(0x06030034u, 0xAAAA0000u); // slot 0
        m.put32(0x06030038u, 0xBBBB0001u); // slot 1
        m.put32(0x06030094u, 3u); // count
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_43_TARGET_060DEA5A && ret_pc == P157_SET07_43_RET_060DEAF6);
            if (calls == 1u) {
                assert(g.r[4] == 0xAAAA0000u);
                g.r[0] = 1u;
            } else {
                assert(g.r[4] == 0xBBBB0001u);
                g.r[0] = 0xFFFFFFECu; // -20
            }
            g.pc = ret_pc;
        };
        set07::op_060DEAD2(c, m, call, poll);
        assert(calls == 2u && polls == 4u && c.r[0] == 1u);
        assert(m.peek32(0x06020000u) == 0xAAAA0000u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    }
}

void test_060DF944() {
    // Negative angle, wrapped into [180, 270) -> sin(-(wrapped - 180)), negated for input sign, 0xFFFF->0x10000.
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0xFF000000u; // negative
    c.pr = 0x06006666u;
    unsigned calls = 0u;
    auto poll = [&]() {};
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_43_TARGET_060D9674 && ret_pc == P157_SET07_43_RET_060DF964);
            assert(g.r[0] == 0x01680000u && g.r[1] == 0x01000000u);
            g.r[0] = 0x00D00000u; // 208 deg -> in [180, 270)
        } else {
            assert(target == P157_SET07_43_TARGET_060E4BA6 && ret_pc == P157_SET07_43_RET_060DF984);
            assert(g.r[4] == 0x001C0000u); // 0xFF4C0000 + 0x00D00000 = 28 deg
            g.r[0] = 0xFFFF0001u; // -0xFFFF so neg gives 0xFFFF -> clamped to 0x10000
        }
        g.pc = ret_pc;
    };
    set07::op_060DF944(c, m, call, poll);
    assert(calls == 2u && c.r[0] == 0xFFFF0000u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06006666u);
}

void test_060E30E8() {
    // Case 1: out of range -> returns -6.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 24u;
        c.pr = 0x06007777u;
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        set07::op_060E30E8(c, m, call, poll);
        assert(c.r[0] == 0xFFFFFFFAu && c.r[15] == 0x06010000u && c.pc == 0x06007777u);
    }
    // Case 2: state != 1 -> returns -7.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 3u;
        c.pr = 0x06007778u;
        m.put32(P157_SET07_43_ADDR_CTX_060E763C, 0x06040000u);
        m.put8(0x06040003u, 0u);
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        set07::op_060E30E8(c, m, call, poll);
        assert(c.r[0] == 0xFFFFFFF9u && c.r[15] == 0x06010000u && c.pc == 0x06007778u);
    }
    // Case 3: poll loop repeats once then finishes, clears slot byte and returns 0.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 5u;
        c.pr = 0x06007779u;
        m.put32(P157_SET07_43_ADDR_CTX_060E763C, 0x06040000u);
        m.put8(0x06040005u, 1u);
        unsigned calls = 0u, check_count = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (target == P157_SET07_43_TARGET_060E3984) {
                g.r[0] = 0u;
            } else if (target == P157_SET07_43_TARGET_060E3528) {
                ++check_count;
                g.r[0] = (check_count == 1u) ? 0u : 1u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E30E8(c, m, call, poll);
        assert(calls == 7u && c.r[0] == 0u && m.peek8(0x06040005u) == 0u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06007779u);
    }
}

void test_060E5ACC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x06020000u;
    c.pr = 0x06008888u;
    m.put8(0x06020000u, 0x10u);
    m.put8(0x06020001u, 0x11u);
    m.put8(0x06020002u, 0x12u);
    m.put8(0x06020003u, 0x13u);
    m.put8(0x06020004u, 0x14u);
    m.put8(0x06020005u, 0x15u);
    const uint32_t buf = 0x0600FFF0u; // r15(0x0600FFEC) + 4
    unsigned calls = 0u, polls = 0u;
    auto poll = [&]() { ++polls; assert(c.r[15] == 0x0600FFECu); };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_43_TARGET_060E0D8C && ret_pc == P157_SET07_43_RET_060E5ADE);
            assert(g.r[4] == buf);
        } else {
            assert(target == P157_SET07_43_TARGET_060E0DA2 && ret_pc == P157_SET07_43_RET_060E5B2C);
            assert(g.r[4] == 0x40u && g.r[5] == buf);
            assert(m.peek8(buf + 0u) == 0x42u && m.peek8(buf + 1u) == 0x11u);
            assert(m.peek8(buf + 2u) == 0x12u && m.peek8(buf + 3u) == 0x14u);
            assert(m.peek8(buf + 4u) == 0xABu && m.peek8(buf + 5u) == 0x10u);
            assert(m.peek8(buf + 6u) == 0x13u && m.peek8(buf + 7u) == 0x15u);
        }
        g.pc = ret_pc;
    };
    set07::op_060E5ACC(c, m, call, poll);
    assert(calls == 2u && polls == 2u && c.r[15] == 0x06010000u && c.pc == 0x06008888u);
}

} // namespace

/// @brief Run deterministic P157 packet-43 stack, call, and bus assertions.
int main() {
    test_060DE8DE();
    test_060DEAD2();
    test_060DF944();
    test_060E30E8();
    test_060E5ACC();
    return 0;
}
