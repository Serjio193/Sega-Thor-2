/** @file test_p157_set07_25.cpp Deterministic stack/call/bus tests for P157 packet 25. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_25.hpp"
#include "thor/game/p157_set07_ops_25.hpp"

namespace {

using namespace thor::game;

void test_060E2D66() {
    auto run_case = [](uint32_t r0_first, uint32_t r0_second, uint32_t expected_r0, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06001111u;
        m.put32(0x0602000Cu, 0x11223344u);
        m.put32(0x0602001Cu, 0x55667788u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u);
            assert(m.peek32(0x0600FFF8u) == 0x06020000u);
            if (polls == 1u) {
                assert(c.r[4] == 0x11223344u && c.r[5] == 0x55667788u);
                assert(c.pr == P157_SET07_25_RET_060E2D76);
            } else {
                assert(c.pr == P157_SET07_25_RET_060E2D8A);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_25_TARGET_060E32FE && ret_pc == P157_SET07_25_RET_060E2D76);
                g.r[0] = r0_first;
            } else {
                assert(target == P157_SET07_25_TARGET_060E3B52 && ret_pc == P157_SET07_25_RET_060E2D8A);
                g.r[0] = r0_second;
            }
            g.pc = ret_pc;
        };
        set07::op_060E2D66(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls && c.r[0] == expected_r0);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
    };
    run_case(1u, 0u, 0u, 1u);
    run_case(0u, 2u, 0u, 2u);
    run_case(0u, 0u, 1u, 2u);
}

void test_060DDA9C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06021000u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE4u);
        assert(m.peek32(0x0600FFE4u) == 0x06021000u);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_25_RET_060DDAAA);
        } else if (polls == 2u) {
            assert(c.r[4] == 0u && c.r[5] == 0x0600FFF4u && c.r[6] == 0x0600FFECu && c.r[7] == 1u);
            assert(m.peek8(0x0600FFF4u) == 0u && c.pr == P157_SET07_25_RET_060DDAC2);
        } else {
            assert(c.r[4] == 0x0600FFECu && c.r[5] == 0x06021000u && c.pr == P157_SET07_25_RET_060DDACE);
            assert(m.peek32(0x0600FFE8u) == 0xCAFEBABEu);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_25_TARGET_060E0D8C && ret_pc == P157_SET07_25_RET_060DDAAA);
            m.put8(0x0600FFF4u, 0xFFu);
        } else if (calls == 2u) {
            assert(target == P157_SET07_25_TARGET_060E0DB4 && ret_pc == P157_SET07_25_RET_060DDAC2);
            g.r[0] = 0xCAFEBABEu;
        } else {
            assert(target == P157_SET07_25_TARGET_060E0E68 && ret_pc == P157_SET07_25_RET_060DDACE);
            g.r[0] = 0x12345678u;
        }
        g.pc = ret_pc;
    };
    set07::op_060DDA9C(c, m, call, poll);
    assert(polls == 3u && calls == 3u && c.r[0] == 0xCAFEBABEu);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060DE4B2() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[14] = 0xDEAD0001u;
        c.r[4] = 0u;
        c.pr = 0x06003333u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF0u && c.r[4] == 0xFFFFFFF5u && c.pr == P157_SET07_25_RET_060DE4C2);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_25_TARGET_060DEF96 && ret_pc == P157_SET07_25_RET_060DE4C2);
            g.r[0] = 0xFFFFFFF5u;
            g.pc = ret_pc;
        };
        set07::op_060DE4B2(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFF5u);
        assert(c.r[14] == 0xDEAD0001u && c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    }
    auto run_nonnull = [](uint32_t r0_474, uint32_t slot_val, uint32_t expected_r0, bool expected_t) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[14] = 0xDEAD0002u;
        c.r[4] = 0x06022000u;
        c.pr = 0x06003344u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF0u);
            if (polls == 1u) assert(c.r[4] == 0x06022000u && c.pr == P157_SET07_25_RET_060DE4CE);
            else if (polls == 2u) {
                assert(c.r[4] == 0x06022000u && c.r[5] == 0u && c.r[6] == 0x0600FFF0u && c.r[7] == 0u);
                assert(m.peek32(0x0600FFF4u) == r0_474 && c.pr == P157_SET07_25_RET_060DE4DA);
            } else {
                assert(c.r[4] == 0u && c.pr == P157_SET07_25_RET_060DE4DE);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_25_TARGET_060DE474 && ret_pc == P157_SET07_25_RET_060DE4CE);
                g.r[0] = r0_474;
            } else if (calls == 2u) {
                assert(target == P157_SET07_25_TARGET_060DE544 && ret_pc == P157_SET07_25_RET_060DE4DA);
                m.put32(0x0600FFF0u, slot_val);
            } else {
                assert(target == P157_SET07_25_TARGET_060DEF96 && ret_pc == P157_SET07_25_RET_060DE4DE);
            }
            g.pc = ret_pc;
        };
        set07::op_060DE4B2(c, m, call, poll);
        assert(polls == 3u && calls == 3u && c.r[0] == expected_r0 && c.t == (expected_t ? 1u : 0u));
        assert(c.r[14] == 0xDEAD0002u && c.r[15] == 0x06010000u && c.pr == 0x06003344u && c.pc == 0x06003344u);
    };
    run_nonnull(10u, 10u, 1u, true);
    run_nonnull(0xFFFFFFFFu, 0u, 0u, false);
}

void test_060E36BE() {
    auto run_case = [](uint32_t r4_in, uint8_t slot_byte, uint32_t r0_526c,
                       uint32_t expected_r0, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = r4_in;
        c.pr = 0x06004444u;
        m.put32(P157_SET07_25_ADDR_060E763C, 0x06030000u);
        if (static_cast<int32_t>(r4_in) >= 0 && static_cast<int32_t>(r4_in) < 24) {
            m.put8(0x06030000u + r4_in, slot_byte);
        }
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFFCu);
            if (polls == 1u) assert(c.pr == P157_SET07_25_RET_060E36E6);
            else assert(c.pr == P157_SET07_25_RET_060E3700);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_25_TARGET_060E526C && ret_pc == P157_SET07_25_RET_060E36E6);
                g.r[0] = r0_526c;
            } else {
                assert(target == P157_SET07_25_TARGET_060E45E2 && ret_pc == P157_SET07_25_RET_060E3700);
            }
            g.pc = ret_pc;
        };
        set07::op_060E36BE(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls && c.r[0] == expected_r0);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(0xFFFFFFFFu, 1u, 0u, 0xFFFFFFFAu, 0u);
    run_case(24u, 1u, 0u, 0xFFFFFFFAu, 0u);
    run_case(5u, 0u, 0u, 0xFFFFFFF9u, 0u);
    run_case(5u, 1u, 1u, 0xFFFFFFF6u, 1u);
    run_case(23u, 0x80u, 0u, 0u, 2u);
}

void test_060E58D8() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[14] = 0xBEEF0005u;
    c.r[4] = 0x06024000u;
    c.pr = 0x06005555u;
    m.put8(0x06024010u, 0x9Au);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF0u);
        if (polls == 1u) {
            assert(c.r[4] == 0x0600FFF0u && c.pr == P157_SET07_25_RET_060E58E6);
        } else if (polls == 2u) {
            assert(c.r[4] == 0x06024000u && c.r[5] == 0x0600FFF1u && m.peek8(0x0600FFF0u) == 0x10u);
            assert(c.pr == P157_SET07_25_RET_060E58F4);
        } else if (polls == 3u) {
            assert(c.r[4] == 0x06024008u && c.r[5] == 0x0600FFF5u && m.peek8(0x0600FFF4u) == 0x9Au);
            assert(c.pr == P157_SET07_25_RET_060E5906);
        } else {
            assert(c.r[4] == 0u && c.r[5] == 0x0600FFF0u && c.pr == P157_SET07_25_RET_060E590E);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_25_TARGET_060E0D8C && ret_pc == P157_SET07_25_RET_060E58E6);
        else if (calls == 2u) assert(target == P157_SET07_25_TARGET_060E5916 && ret_pc == P157_SET07_25_RET_060E58F4);
        else if (calls == 3u) assert(target == P157_SET07_25_TARGET_060E5916 && ret_pc == P157_SET07_25_RET_060E5906);
        else assert(target == P157_SET07_25_TARGET_060E0DA2 && ret_pc == P157_SET07_25_RET_060E590E);
        g.pc = ret_pc;
    };
    set07::op_060E58D8(c, m, call, poll);
    assert(polls == 4u && calls == 4u);
    assert(c.r[14] == 0xBEEF0005u && c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
}

} // namespace

/// @brief Run deterministic P157 packet-25 stack, call, and bus assertions.
int main() {
    test_060E2D66();
    test_060DDA9C();
    test_060DE4B2();
    test_060E36BE();
    test_060E58D8();
    return 0;
}
