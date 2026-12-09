/** @file test_p157_set07_35.cpp Deterministic stack/call/bus tests for P157 packet 35. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_35.hpp"
#include "thor/game/p157_set07_ops_35.hpp"

namespace {

using namespace thor::game;

void test_060E5494() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x9988CDEFu;
    c.r[6] = 0x77664321u;
    c.pr = 0x06001111u;
    const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFE8) + 12
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE8u);
        if (polls == 1u) assert(c.r[4] == buf && c.pr == P157_SET07_35_RET_060E54A6);
        else assert(c.r[4] == 0x80u && c.r[5] == buf && c.pr == P157_SET07_35_RET_060E54D8);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_35_TARGET_060E0D8C && ret_pc == P157_SET07_35_RET_060E54A6);
        } else {
            assert(target == P157_SET07_35_TARGET_060E0DA2 && ret_pc == P157_SET07_35_RET_060E54D8);
            assert(m.peek8(buf + 0u) == 0x63u);
            assert(m.peek16(buf + 2u) == 0xCDEFu);
            assert(m.peek8(buf + 4u) == 0xABu);
            assert(m.peek16(buf + 6u) == 0x4321u);
        }
        g.pc = ret_pc;
    };
    set07::op_060E5494(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
}

void test_060D9868() {
    auto run_case = [](int32_t val, uint32_t expected_hi, uint32_t expected_lo, unsigned min_polls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t out_addr = 0x06020000u;
        c.r[15] = 0x0600FFFCu;
        m.put32(c.r[15], out_addr);
        c.r[0] = static_cast<uint32_t>(val);
        c.r[1] = 0x11111111u;
        c.r[2] = 0x22222222u;
        c.r[3] = 0x33333333u;
        c.pr = 0x06002222u;
        unsigned polls = 0u;
        auto poll = [&]() { ++polls; };
        set07::op_060D9868(c, m, poll);
        assert(polls >= min_polls);
        assert(m.peek32(out_addr) == expected_hi);
        assert(m.peek32(out_addr + 4u) == expected_lo);
        assert(c.r[1] == 0x11111111u && c.r[2] == 0x22222222u && c.r[3] == 0x33333333u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    };
    run_case(0, 0x00000000u, 0x00000000u, 1u);
    run_case(1, 0x3FF00000u, 0x00000000u, 1u);
    run_case(-42, 0xC0450000u, 0x00000000u, 1u);
    run_case(0x12345678, 0x41B23456u, 0x78000000u, 1u);
}

void test_060E2484() {
    auto run_case = [](uint32_t res_2dda, uint32_t res_335e, uint32_t expected_ret, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t obj = 0x06030000u;
        m.put32(obj + 56u, 0xCAFEBABEu);
        c.r[15] = 0x06010000u;
        c.r[4] = obj;
        c.r[14] = 0xDEAD1234u;
        c.pr = 0x06003333u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(g.r[15] == 0x0600FFE4u);
            if (calls == 1u) {
                assert(target == P157_SET07_35_TARGET_060E2DDA && ret_pc == P157_SET07_35_RET_060E2494);
                assert(g.r[4] == obj + 28u);
                g.r[0] = res_2dda;
            } else {
                assert(target == P157_SET07_35_TARGET_060E335E && ret_pc == P157_SET07_35_RET_060E24B2);
                assert(g.r[4] == 0x0600FFE4u && g.r[5] == 0xCAFEBABEu);
                assert(m.peek32(0x0600FFE4u) == 3u && m.peek32(0x0600FFECu) == 3u);
                assert(m.peek8(0x0600FFF4u) == 0xFFu);
                g.r[0] = res_335e;
            }
            g.pc = ret_pc;
        };
        set07::op_060E2484(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls);
        assert(c.r[0] == expected_ret && c.r[14] == 0xDEAD1234u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_case(0u, 0u, 8u, 1u);
    run_case(1u, 0u, 2u, 2u);
    run_case(1u, 5u, 8u, 2u);
}

void test_060E34CE() {
    auto run_case = [](uint32_t busy, uint32_t cur_id, uint32_t arg4, uint32_t expected_ret, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t base = 0x06040000u;
        m.put32(P157_SET07_35_ADDR_PTR_060E763C, base);
        m.put32(base + 0x338u, busy);
        m.put32(base + 52u, cur_id);
        c.r[15] = 0x06010000u;
        c.r[4] = arg4;
        c.r[5] = 0xAA550001u;
        c.r[6] = 0xBB660002u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_35_TARGET_060E3F68 && ret_pc == P157_SET07_35_RET_060E3514);
            assert(g.r[15] == 0x0600FFF8u && g.r[4] == 0x0600FFF8u);
            assert(m.peek32(base + 0x338u) == 1u);
            assert(m.peek32(base + 0x33Cu) == arg4);
            assert(m.peek32(base + 0x340u) == 0xAA550001u);
            assert(m.peek32(base + 0x344u) == 0xBB660002u);
            g.pc = ret_pc;
        };
        set07::op_060E34CE(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls);
        assert(c.r[0] == expected_ret);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(1u, 0x10u, 0x20u, 0xFFFFFFFFu, 0u);
    run_case(0u, 0x20u, 0x20u, 0xFFFFFFFBu, 0u);
    run_case(0u, 0x10u, 0x20u, 0u, 1u);
}

void test_060DDBCC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    const uint32_t out_buf = 0x06050000u;
    c.r[15] = 0x06010000u;
    c.r[4] = out_buf;
    c.r[14] = 0x12345678u;
    c.pr = 0x06005555u;
    const uint32_t stk = 0x0600FFE8u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == stk);
        if (polls == 1u) assert(c.r[4] == stk + 8u && c.pr == P157_SET07_35_RET_060DDBDC);
        else assert(c.r[4] == 0u && c.r[5] == stk + 8u && c.r[6] == stk && c.pr == P157_SET07_35_RET_060DDBF0);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_35_TARGET_060E0D8C && ret_pc == P157_SET07_35_RET_060DDBDC);
        } else {
            assert(target == P157_SET07_35_TARGET_060E0D9E && ret_pc == P157_SET07_35_RET_060DDBF0);
            assert(m.peek8(stk + 8u) == 1u);
            m.put8(stk + 2u, 0xA1u);
            m.put8(stk + 3u, 0xB2u);
            m.put8(stk + 5u, 0xC3u);
            m.put8(stk + 6u, 0xD4u);
            m.put8(stk + 7u, 0xE5u);
            g.r[0] = 0x00000007u;
        }
        g.pc = ret_pc;
    };
    set07::op_060DDBCC(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[0] == 0x00000007u && c.r[14] == 0x12345678u);
    assert(m.peek8(out_buf + 0u) == 0xA1u);
    assert(m.peek8(out_buf + 1u) == 0xB2u);
    assert(m.peek8(out_buf + 2u) == 0xC3u);
    assert(m.peek8(out_buf + 3u) == 0xD4u);
    assert(m.peek8(out_buf + 4u) == 0xE5u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
}

} // namespace

/// @brief Run deterministic P157 packet-35 stack, call, and bus assertions.
int main() {
    test_060E5494();
    test_060D9868();
    test_060E2484();
    test_060E34CE();
    test_060DDBCC();
    return 0;
}
