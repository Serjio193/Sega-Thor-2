/** @file test_p157_set07_29.cpp Deterministic stack/call/bus tests for P157 packet 29. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_29.hpp"
#include "thor/game/p157_set07_ops_29.hpp"

namespace {

using namespace thor::game;

void test_060E54EC() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x9988CDEFu;
    c.pr = 0x06001111u;
    const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFEC) + 8
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFECu);
        if (polls == 1u) assert(c.r[4] == buf && c.pr == P157_SET07_29_RET_060E54FC);
        else assert(c.r[4] == 0x80u && c.r[5] == buf && c.pr == P157_SET07_29_RET_060E5524);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_29_TARGET_060E0D8C && ret_pc == P157_SET07_29_RET_060E54FC);
        } else {
            assert(target == P157_SET07_29_TARGET_060E0DA2 && ret_pc == P157_SET07_29_RET_060E5524);
            assert(m.peek8(buf + 0u) == 0x64u);
            assert(m.peek8(buf + 4u) == 0xABu);
            assert(m.peek16(buf + 6u) == 0xCDEFu);
        }
        g.pc = ret_pc;
    };
    set07::op_060E54EC(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
}

void test_060E5BAE() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x11223344u;
    c.r[5] = 0x55667788u;
    c.pr = 0x06002222u;
    const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFEC) + 8
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFECu);
        if (polls == 1u) assert(c.r[4] == buf && c.pr == P157_SET07_29_RET_060E5BBE);
        else assert(c.r[4] == 0x40u && c.r[5] == buf && c.pr == P157_SET07_29_RET_060E5BE6);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_29_TARGET_060E0D8C && ret_pc == P157_SET07_29_RET_060E5BBE);
        } else {
            assert(target == P157_SET07_29_TARGET_060E0DA2 && ret_pc == P157_SET07_29_RET_060E5BE6);
            assert(m.peek8(buf + 0u) == 0x44u);
            assert(m.peek8(buf + 1u) == 0x88u);
            assert(m.peek8(buf + 4u) == 0x44u);
        }
        g.pc = ret_pc;
    };
    set07::op_060E5BAE(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
}

void test_060E5D04() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0xAABBCC12u;
    c.r[5] = 0xDDEEFF34u;
    c.pr = 0x06003333u;
    const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFEC) + 8
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFECu);
        if (polls == 1u) assert(c.r[4] == buf && c.pr == P157_SET07_29_RET_060E5D14);
        else assert(c.r[4] == 0x40u && c.r[5] == buf && c.pr == P157_SET07_29_RET_060E5D3C);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_29_TARGET_060E0D8C && ret_pc == P157_SET07_29_RET_060E5D14);
        } else {
            assert(target == P157_SET07_29_TARGET_060E0DA2 && ret_pc == P157_SET07_29_RET_060E5D3C);
            assert(m.peek8(buf + 0u) == 0x48u);
            assert(m.peek8(buf + 1u) == 0x12u);
            assert(m.peek8(buf + 4u) == 0x34u);
        }
        g.pc = ret_pc;
    };
    set07::op_060E5D04(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
}

void test_060D90E4() {
    auto run_case = [](uint32_t res_de612, uint32_t final_status, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x00000077u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_29_TARGET_060DE2BE && ret_pc == P157_SET07_29_RET_060D90F6);
                assert(g.r[4] == 0x06020000u && g.r[15] == 0x0600FFF0u);
                g.r[0] = 0x06030000u;
            } else if (calls == 2u) {
                assert(target == P157_SET07_29_TARGET_060D8C20 && ret_pc == P157_SET07_29_RET_060D9106);
                assert(g.r[4] == 0x06030000u && g.r[5] == 0x68u && g.r[6] == 0x6Eu && g.r[7] == 7u);
                assert(g.r[15] == 0x0600FFECu && m.peek32(0x0600FFECu) == 0u);
            } else if (calls == 3u) {
                assert(target == P157_SET07_29_TARGET_060DE612 && ret_pc == P157_SET07_29_RET_060D9116);
                assert(g.r[4] == 0x06020000u && g.r[5] == 0u && g.r[6] == 0x77u && g.r[7] == 0xFFFFFFFFu);
                assert(g.r[15] == 0x0600FFF0u);
                g.r[0] = res_de612;
            } else {
                assert(target == P157_SET07_29_TARGET_060D9194 && ret_pc == P157_SET07_29_RET_060D9122);
                assert(m.peek32(P157_SET07_29_ADDR_STATUS_060EB204) == res_de612);
                m.put32(P157_SET07_29_ADDR_STATUS_060EB204, final_status);
            }
            g.pc = ret_pc;
        };
        set07::op_060D90E4(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls);
        assert(c.r[0] == final_status && c.r[14] == 0xCAFEBABEu);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
    };
    run_case(0x00000005u, 0x00000005u, 3u);
    run_case(0xFFFFFFFFu, 0x12345678u, 4u);
}

void test_060DDC74() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x0000005Au;
    c.r[5] = 0x06040000u;
    c.pr = 0x06005555u;
    const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFE4) + 16
    const uint32_t reply = 0x0600FFECu; // r15(0x0600FFE4) + 8
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE4u);
        if (polls == 1u) assert(c.r[4] == buf && c.pr == P157_SET07_29_RET_060DDC84);
        else assert(c.r[4] == 0u && c.r[5] == buf && c.r[6] == reply && c.pr == P157_SET07_29_RET_060DDCA4);
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_29_TARGET_060E0D8C && ret_pc == P157_SET07_29_RET_060DDC84);
        } else {
            assert(target == P157_SET07_29_TARGET_060E0D9E && ret_pc == P157_SET07_29_RET_060DDCA4);
            assert(m.peek8(buf + 0u) == 3u && m.peek8(buf + 1u) == 0x5Au);
            m.put32(reply + 4u, 0xCAFE1234u);
            g.r[0] = 0x00000001u;
        }
        g.pc = ret_pc;
    };
    set07::op_060DDC74(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[0] == 0x00000001u && m.peek32(0x06040000u) == 0xCAFE1234u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
}

} // namespace

/// @brief Run deterministic P157 packet-29 stack, call, and bus assertions.
int main() {
    test_060E54EC();
    test_060E5BAE();
    test_060E5D04();
    test_060D90E4();
    test_060DDC74();
    return 0;
}
