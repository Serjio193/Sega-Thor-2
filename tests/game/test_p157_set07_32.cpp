/** @file test_p157_set07_32.cpp Deterministic stack/call/bus tests for P157 packet 32. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_32.hpp"
#include "thor/game/p157_set07_ops_32.hpp"

namespace {

using namespace thor::game;

void test_060E514C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x06020000u;
    c.pr = 0x06001111u;
    const uint32_t frame = 0x0600FFE4u; // r15 - 4 - 24
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == frame);
        if (polls == 1u) {
            assert(c.pr == P157_SET07_32_RET_060E515C && c.r[4] == frame + 16u);
        } else {
            assert(c.pr == P157_SET07_32_RET_060E517C && c.r[4] == 0u);
            assert(c.r[5] == frame + 16u && c.r[6] == frame + 8u);
            assert(m.peek8(frame + 16u) == 0x51u && m.peek8(frame + 20u) == 0xABu);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_32_TARGET_060E0D8C && ret_pc == P157_SET07_32_RET_060E515C);
        } else {
            assert(target == P157_SET07_32_TARGET_060E0D9E && ret_pc == P157_SET07_32_RET_060E517C);
            m.put16(frame + 14u, 0x8042u); // reply at (r15+8)+6; must zero-extend via extu.w
            g.r[0] = 0xCAFE0001u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E514C(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 0xCAFE0001u);
    assert(m.peek32(0x06020000u) == 0x00008042u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
}

void test_060E5BFC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0xDEAD007Fu;
    c.r[5] = 0x06020100u;
    c.pr = 0x06002222u;
    const uint32_t frame = 0x0600FFE4u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == frame);
        if (polls == 1u) {
            assert(c.pr == P157_SET07_32_RET_060E5C0C && c.r[4] == frame + 16u);
        } else {
            assert(c.pr == P157_SET07_32_RET_060E5C2C && c.r[4] == 0u);
            assert(c.r[5] == frame + 16u && c.r[6] == frame + 8u);
            assert(m.peek8(frame + 16u) == 0x45u && m.peek8(frame + 20u) == 0x7Fu);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_32_TARGET_060E0D8C && ret_pc == P157_SET07_32_RET_060E5C0C);
        } else {
            assert(target == P157_SET07_32_TARGET_060E0D9E && ret_pc == P157_SET07_32_RET_060E5C2C);
            m.put8(frame + 9u, 0xF3u); // reply at (r15+8)+1; must zero-extend via extu.b
            g.r[0] = 0x00000000u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E5BFC(c, m, call, poll);
    assert(polls == 2u && calls == 2u && c.r[0] == 0u);
    assert(m.peek32(0x06020100u) == 0x000000F3u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060DDC1C() {
    auto run_case = [](uint32_t second_r0, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06030000u;
        c.pr = 0x06003333u;
        const uint32_t frame = 0x0600FFE4u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == frame);
            if (polls == 1u) {
                assert(c.pr == P157_SET07_32_RET_060DDC2A && c.r[4] == frame + 16u);
            } else if (polls == 2u) {
                assert(c.pr == P157_SET07_32_RET_060DDC40 && c.r[4] == 0u);
                assert(m.peek8(frame + 16u) == 2u);
            } else {
                assert(c.pr == P157_SET07_32_RET_060DDC6C);
                assert(c.r[4] == 0x00ABCDEFu && c.r[5] == 0x06030000u);
                assert(m.peek32(frame) == 0x00ABCDEFu);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_32_TARGET_060E0D8C && ret_pc == P157_SET07_32_RET_060DDC2A);
            } else if (calls == 2u) {
                assert(target == P157_SET07_32_TARGET_060E0D9E && ret_pc == P157_SET07_32_RET_060DDC40);
                m.put32(frame + 8u, 0xFFABCDEFu);
                g.r[0] = second_r0;
            } else {
                assert(target == P157_SET07_32_TARGET_060DDEC4 && ret_pc == P157_SET07_32_RET_060DDC6C);
                g.r[0] = 0x11223344u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DDC1C(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls);
        if (second_r0 != 0u) assert(c.r[0] == second_r0);
        else assert(c.r[0] == 0x11223344u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_case(0xFFFFFFFEu, 2u);
    run_case(0u, 3u);
}

void test_060DDDF4() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06040000u;
    c.pr = 0x06004444u;
    const uint32_t frame = 0x0600FFE4u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == frame);
        if (polls == 1u) {
            assert(c.pr == P157_SET07_32_RET_060DDE02 && c.r[4] == frame + 16u);
        } else if (polls == 2u) {
            assert(c.pr == P157_SET07_32_RET_060DDE18 && c.r[4] == 0u);
            assert(m.peek8(frame + 16u) == 6u);
        } else {
            assert(c.pr == P157_SET07_32_RET_060DDE36 && c.r[4] == 0xFFFDu);
            assert(m.peek32(0x06040000u) == 0x00123456u);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_32_TARGET_060E0D8C && ret_pc == P157_SET07_32_RET_060DDE02);
        } else if (calls == 2u) {
            assert(target == P157_SET07_32_TARGET_060E0D9E && ret_pc == P157_SET07_32_RET_060DDE18);
            m.put32(frame + 8u, 0xAA123456u);
            g.r[0] = 0x00000077u;
        } else {
            assert(target == P157_SET07_32_TARGET_060DDE74 && ret_pc == P157_SET07_32_RET_060DDE36);
            g.r[0] = 0xBAD00000u;
        }
        g.pc = ret_pc;
    };
    set07::op_060DDDF4(c, m, call, poll);
    assert(polls == 3u && calls == 3u && c.r[0] == 0x00000077u);
    assert(m.peek32(0x06040000u) == 0x00123456u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
}

void test_060DE270() {
    auto run_tail = [](uint32_t f8, uint32_t f0, uint32_t eofc_r0, uint32_t expected_tail_r4, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06055555u;
        c.r[14] = 0xBBBB0002u;
        c.pr = 0x06005555u;
        m.put32(P157_SET07_32_ADDR_CTX_060E75B8, 0x06050000u);
        const uint32_t stream = 0x06050000u + P157_SET07_32_STREAM_OFFSET;
        m.put32(stream, f0);
        m.put32(stream + 4u, 0x06060000u);
        m.put32(stream + 8u, f8);
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF4u && c.pr == P157_SET07_32_RET_060DE2A0);
            assert(c.r[4] == f8 && c.r[5] == 0x06055555u && c.r[6] == 0x06060000u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_32_TARGET_060E0EFC && ret_pc == P157_SET07_32_RET_060DE2A0);
            g.r[0] = eofc_r0;
            g.pc = ret_pc;
        };
        auto tail_call = [&](Set07TestContext& g, uint32_t target) {
            ++tails;
            assert(target == P157_SET07_32_TARGET_060DEF96 && g.r[4] == expected_tail_r4);
            assert(g.r[14] == 0xBBBB0002u && g.r[15] == 0x06010000u && g.pr == 0x06005555u);
            g.pc = g.pr;
        };
        set07::op_060DE270(c, m, call, tail_call, poll);
        assert(polls == expected_calls && calls == expected_calls && tails == 1u && c.pc == 0x06005555u);
    };
    run_tail(0u, 1u, 0u, 0xFFFFFFF8u, 0u);
    run_tail(0x06070000u, 2u, 0u, 0xFFFFFFF8u, 0u);
    run_tail(0x06070000u, 1u, 0xFFFFFFFFu, 0xFFFFFFF7u, 1u);

    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06055555u;
        c.r[14] = 0xBBBB0002u;
        c.pr = 0x06006666u;
        m.put32(P157_SET07_32_ADDR_CTX_060E75B8, 0x06050000u);
        const uint32_t stream = 0x06050000u + P157_SET07_32_STREAM_OFFSET;
        m.put32(stream, 1u);
        m.put32(stream + 4u, 0x06060000u);
        m.put32(stream + 8u, 0x06070000u);
        unsigned polls = 0u, calls = 0u, tails = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF4u);
            if (polls == 1u) assert(c.pr == P157_SET07_32_RET_060DE2A0 && c.r[4] == 0x06070000u);
            else assert(c.pr == P157_SET07_32_RET_060DE2B4 && c.r[4] == 0u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_32_TARGET_060E0EFC && ret_pc == P157_SET07_32_RET_060DE2A0);
                g.r[0] = 0x00000042u;
            } else {
                assert(target == P157_SET07_32_TARGET_060DEF96 && ret_pc == P157_SET07_32_RET_060DE2B4);
                g.r[0] = 0xBAD00000u;
            }
            g.pc = ret_pc;
        };
        auto tail_call = [&](Set07TestContext&, uint32_t) { ++tails; };
        set07::op_060DE270(c, m, call, tail_call, poll);
        assert(polls == 2u && calls == 2u && tails == 0u && c.r[0] == 0x00000042u);
        assert(c.r[14] == 0xBBBB0002u && c.r[15] == 0x06010000u && c.pr == 0x06006666u && c.pc == 0x06006666u);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-32 stack, call, and bus assertions.
int main() {
    test_060E514C();
    test_060E5BFC();
    test_060DDC1C();
    test_060DDDF4();
    test_060DE270();
    return 0;
}
