/** @file test_p157_set07_16.cpp Deterministic stack/call/bus tests for P157 packet 16. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_16.hpp"
#include "thor/game/p157_set07_ops_16.hpp"

namespace {

using namespace thor::game;

void test_060DED1C() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put32(P157_SET07_16_PTR_060E75B8, 0x060E8000u);
    c.r[15] = 0x06010000u;
    c.r[4] = 0x11223344u;
    c.pr = 0x06001111u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[1] == 0x11223344u && c.r[2] == 0x060E80B8u);
        assert(c.r[3] == P157_SET07_16_TARGET_060D947C && c.r[0] == 0xCu);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_16_RET_060DED2E && target == P157_SET07_16_TARGET_060D947C);
        g.pc = ret_pc;
    };
    set07::op_060DED1C(c, m, call, poll);
    assert(polls == 1u && calls == 1u && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060E2ABC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    m.put32(0x06020004u, 0xCAFE0001u);
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u, tails = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFF8u && c.r[5] == 0u && c.r[6] == 0xFFFFu);
        assert(c.r[4] == 0xCAFE0001u && c.pr == P157_SET07_16_RET_060E2ACC);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(ret_pc == P157_SET07_16_RET_060E2ACC && target == P157_SET07_16_TARGET_060E34CE);
        g.pc = ret_pc;
    };
    auto tail = [&](Set07TestContext& g, uint32_t target) {
        ++tails;
        assert(target == P157_SET07_16_TARGET_060E3B52);
        assert(g.r[15] == 0x06010000u && g.pr == 0x06002222u);
    };
    set07::op_060E2ABC(c, m, call, tail, poll);
    assert(polls == 1u && calls == 1u && tails == 1u);
}

void test_060E116C_wrappers() {
    auto run_one = [](auto fn, uint8_t width, uint32_t expected_ret, uint32_t val, uint32_t expected_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[5] = 0x06030000u;
        c.r[8] = 0x88888888u;
        c.pr = 0x06003333u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[6] == width && c.r[5] == 0x0600FFF0u && c.r[8] == 0x06030000u);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(ret_pc == expected_ret && target == P157_SET07_16_TARGET_060E116C);
            if (width == 1u) m.put8(0x0600FFF0u, static_cast<uint8_t>(val));
            else if (width == 2u) m.put16(0x0600FFF0u, static_cast<uint16_t>(val));
            else m.put32(0x0600FFF0u, val);
            g.r[0] = 0x55AA1234u;
            g.pc = ret_pc;
        };
        fn(c, m, call, poll);
        assert(polls == 1u && calls == 1u);
        assert(c.r[0] == expected_r0 && c.r[8] == 0x88888888u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
        assert(m.ld32(0x06030000u) == 0x55AA1234u);
    };
    run_one([](auto& c, auto& m, auto&& ca, auto&& po) { set07::op_060E1240(c, m, ca, po); },
            1u, P157_SET07_16_RET_060E1250, 0xFEu, 0xFFFFFFFEu);
    run_one([](auto& c, auto& m, auto&& ca, auto&& po) { set07::op_060E125C(c, m, ca, po); },
            2u, P157_SET07_16_RET_060E126C, 0x8001u, 0xFFFF8001u);
    run_one([](auto& c, auto& m, auto&& ca, auto&& po) { set07::op_060E1304(c, m, ca, po); },
            4u, P157_SET07_16_RET_060E1314, 0x12345678u, 0x12345678u);
}

} // namespace

/// @brief Run deterministic P157 packet-16 stack, call, tail, and bus assertions.
int main() {
    test_060DED1C();
    test_060E2ABC();
    test_060E116C_wrappers();
    return 0;
}
