/** @file test_p157_set07_46.cpp Deterministic stack/call/bus tests for P157 packet 46. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include <cstring>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_46.hpp"
#include "thor/game/p157_set07_ops_46.hpp"

namespace {

using namespace thor::game;

void put_double(Set07TestGuestMemory& m, uint32_t addr, double val) {
    uint64_t bits = 0;
    std::memcpy(&bits, &val, sizeof(bits));
    m.put32(addr, static_cast<uint32_t>(bits >> 32u));
    m.put32(addr + 4u, static_cast<uint32_t>(bits & 0xFFFFFFFFu));
}

void check_060D97DC(double val, uint32_t expected, uint32_t min_polls = 0u) {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[1] = 0x11111111u; c.r[2] = 0x22222222u; c.r[3] = 0x33333333u;
    c.r[4] = 0x44444444u; c.r[5] = 0x55555555u;
    c.pr = 0x06001234u;
    put_double(m, c.r[15], val);
    unsigned polls = 0u;
    auto poll = [&]() { ++polls; };
    set07::op_060D97DC(c, m, poll);
    assert(c.r[0] == expected);
    assert(polls >= min_polls);
    assert(c.r[1] == 0x11111111u && c.r[2] == 0x22222222u && c.r[3] == 0x33333333u);
    assert(c.r[4] == 0x44444444u && c.r[5] == 0x55555555u);
    assert(c.r[15] == 0x06010008u && c.pr == 0x06001234u && c.pc == 0x06001234u);
}

void test_060D97DC() {
    check_060D97DC(0.5, 0u);                                    // exp < 0x3FF -> 0
    check_060D97DC(1.0, 1u);                                    // exp == 0x3FF, r2<0 -> shlr loop
    check_060D97DC(-42.75, static_cast<uint32_t>(-42), 1u);     // negative, shlr loop
    check_060D97DC(1048576.0, 1048576u);                        // exp-0x3FF == 20 -> r2=0, rotcl loop
    check_060D97DC(16777216.5, 16777216u, 1u);                  // 20 <= exp-0x3FF < 52 -> rotcl loop
    check_060D97DC(4294967296.0, 0u);                           // exp-0x3FF == 32 -> r2=32, shll path (0)
    check_060D97DC(-2147483648.0, 0x80000000u, 1u);             // INT32_MIN
    check_060D97DC(1e30, 0u);                                   // exp-0x3FF > 83 -> overflow -> 0
}

void test_060E1AB8() {
    const uint32_t obj = 0x06020000u;
    const uint32_t s = obj + 108u;
    // Case 1: r2<=1, buf==0, 0x060E1714 returns non-zero -> clears *(s+32).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u; c.r[4] = obj;
        c.r[13] = 0xAAAABBBBu; c.r[14] = 0xCCCCDDDDu; c.pr = 0x06002222u;
        m.put32(s + 24u, 500u); m.put32(s + 28u, 100u); m.put32(s + 20u, 250u); // min(400,250)=250
        m.put32(s + 44u, 1u);
        m.put32(s + 12u, 0u);
        m.put32(s + 32u, 77u);
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; assert(c.r[15] == 0x0600FFF0u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_46_TARGET_060E1714 && ret_pc == P157_SET07_46_RET_060E1B1C);
            assert(g.r[4] == obj && g.r[5] == 250u);
            g.r[0] = 0x06050000u;
            g.pc = ret_pc;
        };
        set07::op_060E1AB8(c, m, call, poll);
        assert(polls == 1u && calls == 1u);
        assert(m.peek32(s + 12u) == 0x06050000u && m.peek32(s + 32u) == 0u);
        assert(c.r[13] == 0xAAAABBBBu && c.r[14] == 0xCCCCDDDDu);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    }
    // Case 2: r2>1, buf!=0 -> calls 0x060D92B8, 0x060E2000, 0x060D92B8; does not call 0x060E1714.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u; c.r[4] = obj;
        c.r[13] = 0x11112222u; c.r[14] = 0x33334444u; c.pr = 0x06003333u;
        m.put32(s + 24u, 300u); m.put32(s + 28u, 100u); m.put32(s + 20u, 500u);
        m.put32(s + 44u, 4u);
        m.put32(s + 12u, 0x06060000u);
        m.put32(0x06060008u, 1000u);
        m.put32(s + 32u, 200u); // r1 = 800
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_46_TARGET_060D92B8 && ret_pc == P157_SET07_46_RET_060E1AF4);
                assert(g.r[0] == 4u && g.r[1] == 800u);
                g.r[0] = 320u;
            } else if (calls == 2u) {
                assert(target == P157_SET07_46_TARGET_060E2000 && ret_pc == P157_SET07_46_RET_060E1AFA);
                assert(g.r[4] == s);
                g.r[0] = 640u;
            } else {
                assert(target == P157_SET07_46_TARGET_060D92B8 && ret_pc == P157_SET07_46_RET_060E1B02);
                assert(g.r[0] == 4u && g.r[1] == 640u);
                g.r[0] = 160u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E1AB8(c, m, call, poll);
        assert(polls == 3u && calls == 3u);
        assert(c.r[13] == 0x11112222u && c.r[14] == 0x33334444u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    }
}

void test_060E3708() {
    const uint32_t state = 0x06030000u;
    // Case 1: invalid channel flag -> -5
    {
        Set07TestContext c{}; Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u; c.r[4] = 2u; c.r[5] = 3u; c.r[6] = 9u;
        c.r[14] = 0x99887766u; c.pr = 0x06004444u;
        m.put32(P157_SET07_46_ADDR_STATE_PTR_060E763C, state);
        m.put8(state + 24u + 3u, 0u);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        set07::op_060E3708(c, m, call, poll);
        assert(calls == 0u && c.r[0] == 0xFFFFFFFBu);
        assert(c.r[14] == 0x99887766u && c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }
    // Case 2: busy (state+0x360 != 0) -> -1
    {
        Set07TestContext c{}; Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u; c.r[4] = 2u; c.r[5] = 3u; c.r[6] = 9u; c.pr = 0x06005555u;
        m.put32(P157_SET07_46_ADDR_STATE_PTR_060E763C, state);
        m.put8(state + 24u + 3u, 1u);
        m.put8(state + 3u, 1u);
        m.put32(state + 0x360u, 2u);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        set07::op_060E3708(c, m, call, poll);
        assert(calls == 0u && c.r[0] == 0xFFFFFFFFu && c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    }
    // Case 3: R4 == 0x00FFFFFF -> cmd=3, sign-extended halfwords, calls 0x060E41C0(R15) -> 0
    {
        Set07TestContext c{}; Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u; c.r[4] = 0x00FFFFFFu; c.r[5] = 4u; c.r[6] = 0x12345678u;
        c.r[14] = 0xAABBCCDDu; c.pr = 0x06006666u;
        m.put32(P157_SET07_46_ADDR_STATE_PTR_060E763C, state);
        m.put8(state + 24u + 4u, 1u);
        m.put8(state + 4u, 1u);
        m.put32(state + 0x360u, 0u);
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; assert(c.r[15] == 0x0600FFF4u && c.r[4] == 0x0600FFF4u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_46_TARGET_060E41C0 && ret_pc == P157_SET07_46_RET_060E3774);
            assert(m.peek32(state + 0x360u) == 3u);
            assert(m.peek16(state + 0x364u) == 0xFFFFu);
            assert(m.peek16(state + 0x366u) == 4u);
            assert(m.peek32(state + 0x368u) == 0x12345678u);
            g.pc = ret_pc;
        };
        set07::op_060E3708(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0u);
        assert(c.r[14] == 0xAABBCCDDu && c.r[15] == 0x06010000u && c.pc == 0x06006666u);
    }
}

void test_060E5B3C() {
    Set07TestContext c{}; Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u; c.r[4] = 0x123400A5u; c.r[5] = 0x06040000u;
    c.r[14] = 0x55667788u; c.pr = 0x06007777u;
    const uint32_t frame = 0x0600FFE4u; // 0x06010000 - 28
    const uint32_t tx = frame + 12u;
    const uint32_t rx = frame + 4u;
    unsigned calls = 0u, polls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == frame);
        if (polls == 1u) assert(c.r[4] == tx && c.pr == P157_SET07_46_RET_060E5B4E);
        else assert(c.r[4] == 0u && c.r[5] == tx && c.r[6] == rx && c.pr == P157_SET07_46_RET_060E5B6E);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_46_TARGET_060E0D8C && ret_pc == P157_SET07_46_RET_060E5B4E);
        } else {
            assert(target == P157_SET07_46_TARGET_060E0D9E && ret_pc == P157_SET07_46_RET_060E5B6E);
            assert(m.peek8(tx + 0u) == 0x43u && m.peek8(tx + 4u) == 0xA5u);
            m.put8(rx + 1u, 0x11u); m.put8(rx + 2u, 0x22u); m.put8(rx + 3u, 0x33u);
            m.put8(rx + 5u, 0x44u); m.put8(rx + 6u, 0x55u); m.put8(rx + 7u, 0x66u);
            g.r[0] = 9u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E5B3C(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 9u);
    assert(m.peek8(0x06040000u) == 0x44u && m.peek8(0x06040001u) == 0x11u);
    assert(m.peek8(0x06040002u) == 0x22u && m.peek8(0x06040003u) == 0x55u);
    assert(m.peek8(0x06040004u) == 0x33u && m.peek8(0x06040005u) == 0x66u);
    assert(c.r[14] == 0x55667788u && c.r[15] == 0x06010000u && c.pr == 0x06007777u && c.pc == 0x06007777u);
}

} // namespace

int main() {
    test_060D97DC();
    test_060E1AB8();
    test_060E3708();
    test_060E5B3C();
    return 0;
}
