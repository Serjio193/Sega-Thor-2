/** @file test_p157_set07_48.cpp Deterministic stack/call/bus/loop tests for P157 packet 48. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_48.hpp"
#include "thor/game/p157_set07_ops_48.hpp"

namespace {

using namespace thor::game;

void test_060DEDC4() {
    constexpr uint32_t base = 0x06040000u;
    // Case 1: count = 0 -> loop skipped, single poll before call to 0x060DEDAC.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_48_ADDR_STATE_060E75B8, base);
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[12] = 0x12121212u;
        c.r[13] = 0x13131313u;
        c.r[14] = 0x14141414u;
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_48_TARGET_060DEDAC && ret_pc == P157_SET07_48_RET_060DEDD8);
            assert(g.r[12] == 0u && g.r[13] == P157_SET07_48_ADDR_STATE_060E75B8);
            assert(m.peek32(base) == 0u);
            g.pc = ret_pc;
        };
        set07::op_060DEDC4(c, m, call, poll);
        assert(polls == 1u && calls == 1u);
        assert(c.r[12] == 0x12121212u && c.r[13] == 0x13131313u && c.r[14] == 0x14141414u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
        assert(m.peek32(base + 0x94u) == 0u && m.peek32(base + 0xB4u) == 0u);
        assert(m.peek32(base + 0x438u + 16u) == 0u && m.peek32(base + 0x44Cu + 16u) == 0u);
    }
    // Case 2: count = 3 -> clears 3 slots at base+0xC60 stride 0xA8 (2 back-edge polls).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_48_ADDR_STATE_060E75B8, base);
        for (uint32_t i = 0; i < 3u; ++i) m.put32(base + 0xC60u + i * 0xA8u, 0xDEADBEEFu);
        for (uint32_t off : {0x94u, 0xA8u, 0xACu, 0xB0u, 0xB4u, 0xB8u, 0xC4u}) m.put32(base + off, 0x11111111u);
        for (uint32_t off = 0u; off <= 16u; off += 4u) {
            m.put32(base + 0x438u + off, 0x22222222u);
            m.put32(base + 0x44Cu + off, 0x33333333u);
        }
        c.r[15] = 0x06010000u;
        c.r[4] = 3u;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t) {
            ++calls;
            assert(m.peek32(base) == 3u);
            g.pc = ret_pc;
        };
        set07::op_060DEDC4(c, m, call, poll);
        assert(polls == 3u && calls == 1u);
        for (uint32_t i = 0; i < 3u; ++i) assert(m.peek32(base + 0xC60u + i * 0xA8u) == 0u);
        for (uint32_t off : {0x94u, 0xA8u, 0xACu, 0xB0u, 0xB4u, 0xB8u, 0xC4u}) assert(m.peek32(base + off) == 0u);
        for (uint32_t off = 0u; off <= 16u; off += 4u) {
            assert(m.peek32(base + 0x438u + off) == 0u);
            assert(m.peek32(base + 0x44Cu + off) == 0u);
        }
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    }
}

void test_060DF39C() {
    constexpr uint32_t base = 0x06050000u;
    constexpr uint32_t stream = 0x06060000u;
    // Case 1: different non-zero active stream -> returns 1 immediately.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_48_ADDR_STATE_060E75B8, base);
        m.put32(base + 0xB4u, 0x06061000u);
        c.r[15] = 0x06010000u;
        c.r[4] = stream;
        c.r[13] = 0xAAAAAAAAu;
        c.r[14] = 0xBBBBBBBBu;
        c.pr = 0x06003333u;
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        set07::op_060DF39C(c, m, call, poll);
        assert(calls == 0u && c.r[0] == 1u);
        assert(c.r[13] == 0xAAAAAAAAu && c.r[14] == 0xBBBBBBBBu);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06003333u);
    }
    // Case 2: 0x060DE5A8 sets bit 0x40 in flags -> returns 6 without calling 0x060E2000.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_48_ADDR_STATE_060E75B8, base);
        m.put32(base + 0xB4u, 0u);
        c.r[15] = 0x06010000u;
        c.r[4] = stream;
        c.pr = 0x06004444u;
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_48_TARGET_060DE5A8 && ret_pc == P157_SET07_48_RET_060DF3C8);
            assert(g.r[4] == stream && g.r[5] == 0u && g.r[6] == 0u && g.r[7] == 0u);
            m.put32(m.peek32(g.r[15]), 0x40u);
            g.pc = ret_pc;
        };
        set07::op_060DF39C(c, m, call, poll);
        assert(calls == 1u && c.r[0] == 6u && c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }
    // Case 3: 0x060E2000 returns 0 -> calls 0x060E1946; returning 3 sets active stream to stream.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_48_ADDR_STATE_060E75B8, base);
        m.put32(base + 0xB4u, 0u);
        c.r[15] = 0x06010000u;
        c.r[4] = stream;
        c.pr = 0x06005555u;
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_48_TARGET_060DE5A8);
                m.put32(m.peek32(g.r[15]), 0u);
            } else if (calls == 2u) {
                assert(target == P157_SET07_48_TARGET_060E2000 && ret_pc == P157_SET07_48_RET_060DF3DC);
                assert(g.r[4] == stream + 108u);
                g.r[0] = 0u;
            } else {
                assert(target == P157_SET07_48_TARGET_060E1946 && ret_pc == P157_SET07_48_RET_060DF3E8);
                assert(g.r[4] == stream);
                g.r[0] = 3u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DF39C(c, m, call, poll);
        assert(calls == 3u && c.r[0] == 3u && m.peek32(base + 0xB4u) == stream);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    }
    // Case 4: 0x060E2000 returns != 0 -> calls 0x060E18C4; returning 6 clears matching active stream.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_48_ADDR_STATE_060E75B8, base);
        m.put32(base + 0xB4u, stream);
        c.r[15] = 0x06010000u;
        c.r[4] = stream;
        c.pr = 0x06006666u;
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                m.put32(m.peek32(g.r[15]), 0u);
            } else if (calls == 2u) {
                assert(target == P157_SET07_48_TARGET_060E2000);
                g.r[0] = 1u;
            } else {
                assert(target == P157_SET07_48_TARGET_060E18C4 && ret_pc == P157_SET07_48_RET_060DF3F6);
                assert(g.r[4] == stream && g.r[5] == 0x0600FFF0u);
                g.r[0] = 6u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DF39C(c, m, call, poll);
        assert(calls == 3u && c.r[0] == 6u && m.peek32(base + 0xB4u) == 0u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06006666u);
    }
}

void check_060E2074(uint32_t raw_ret, uint32_t expected_ret, uint32_t expected_c4) {
    constexpr uint32_t base = 0x06070000u;
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put32(P157_SET07_48_ADDR_STATE_060E75B8, base);
    m.put32(base + 0xC4u, 0x15u); // bit0 initially 1
    c.r[15] = 0x06010000u;
    c.r[4] = 0x12345678u;
    c.r[14] = 0xEAEAEAEAu;
    c.pr = 0x06007777u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_48_TARGET_060E2DFC && ret_pc == P157_SET07_48_RET_060E2096);
        assert(g.r[4] == base + 0xCCu && g.r[5] == 0x12345678u);
        assert(m.peek32(base + 0xC4u) == 0x14u); // bit0 cleared before call
        g.r[0] = raw_ret;
        g.pc = ret_pc;
    };
    set07::op_060E2074(c, m, call, poll);
    assert(polls == 2u && calls == 1u);
    assert(c.r[0] == expected_ret && m.peek32(base + 0xC4u) == expected_c4);
    assert(c.r[14] == 0xEAEAEAEAu && c.r[15] == 0x06010000u && c.pc == 0x06007777u);
}

void test_060E4568() {
    constexpr uint32_t base = 0x06080000u;
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put32(P157_SET07_48_ADDR_STATE_060E763C, base);
    for (uint32_t i = 0; i < 48u; ++i) m.put8(base + i, 0xAAu);
    for (uint32_t off : {48u, 52u, 56u, 60u, 76u, 80u, 84u, 88u, 0x1DCu, 0x1E0u, 0x304u, 0x30Cu, 0x328u, 0x338u, 0x348u, 0x360u}) {
        m.put32(base + off, 0x12345678u);
    }
    c.r[15] = 0x06010000u;
    c.pr = 0x06008888u;
    unsigned polls = 0u;
    auto poll = [&]() { ++polls; };
    set07::op_060E4568(c, m, poll);
    assert(polls == 22u);
    for (uint32_t i = 0; i < 23u; ++i) {
        assert(m.peek8(base + i) == 0u);
        assert(m.peek8(base + 24u + i) == 0u);
    }
    assert(m.peek8(base + 23u) == 0xAAu && m.peek8(base + 47u) == 0xAAu);
    assert(m.peek32(base + 52u) == 0xFFFFFFFFu && m.peek32(base + 56u) == 0xFFFFFFFFu);
    for (uint32_t off : {48u, 60u, 76u, 80u, 84u, 88u, 0x1DCu, 0x1E0u, 0x304u, 0x30Cu, 0x328u, 0x338u, 0x348u, 0x360u}) {
        assert(m.peek32(base + off) == 0u);
    }
    assert(c.r[15] == 0x06010000u && c.pc == 0x06008888u);
}

} // namespace

/// @brief Run deterministic P157 packet-48 stack, call, bus, and loop assertions.
int main() {
    test_060DEDC4();
    test_060DF39C();
    check_060E2074(0u, 0u, 0x15u);
    check_060E2074(0xFFFFFFF0u, 0xFFFFFFE7u, 0x14u);
    check_060E2074(0xFFFFFFF1u, 0xFFFFFFFDu, 0x14u);
    check_060E2074(0xFFFFFFF2u, 0xFFFFFFFEu, 0x14u);
    check_060E2074(0xFFFFFFF3u, 0xFFFFFFE9u, 0x14u);
    check_060E2074(0xFFFFFFFEu, 0xFFFFFFFFu, 0x14u);
    test_060E4568();
    return 0;
}
