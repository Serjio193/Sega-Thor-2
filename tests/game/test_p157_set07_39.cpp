/** @file test_p157_set07_39.cpp Deterministic stack/call/bus tests for P157 packet 39. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_39.hpp"
#include "thor/game/p157_set07_ops_39.hpp"

namespace {

using namespace thor::game;

void test_060DEE68() {
    // Case 1: *R4 == 0, count == 3, second iteration returns bit 0 set -> returns 2.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[10] = 0x10101010u;
        c.r[11] = 0x20202020u;
        c.r[12] = 0x30303030u;
        c.r[13] = 0x40404040u;
        c.r[14] = 0x50505050u;
        c.pr = 0x06001111u;
        m.put32(0x06020000u, 0u);
        m.put32(0x06020004u, 3u);
        m.put32(0x06020008u, 0xCAFE0001u);
        unsigned calls = 0u, polls = 0u;
        auto poll = [&]() { ++polls; assert(c.r[15] == 0x0600FFE8u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_39_TARGET_060E0F7E && ret_pc == P157_SET07_39_RET_060DEE8C);
            assert(g.r[4] == calls - 1u && g.r[5] == 0xCAFE0001u);
            g.r[0] = (calls == 2u) ? 3u : 2u;
            g.pc = ret_pc;
        };
        set07::op_060DEE68(c, m, call, poll);
        assert(calls == 2u && polls == 4u && c.r[0] == 2u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
        assert(c.r[10] == 0x10101010u && c.r[11] == 0x20202020u && c.r[12] == 0x30303030u);
        assert(c.r[13] == 0x40404040u && c.r[14] == 0x50505050u);
    }
    // Case 2: *R4 != 0, count == 2, no odd return -> returns count + 1 (3) via 0x060E0F92.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002222u;
        m.put32(0x06020000u, 1u);
        m.put32(0x06020004u, 2u);
        m.put32(0x06020008u, 0xBEEF0002u);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_39_TARGET_060E0F92 && ret_pc == P157_SET07_39_RET_060DEE96);
            assert(g.r[4] == calls - 1u && g.r[5] == 0xBEEF0002u);
            g.r[0] = 4u;
            g.pc = ret_pc;
        };
        set07::op_060DEE68(c, m, call, poll);
        assert(calls == 2u && c.r[0] == 3u && c.r[15] == 0x06010000u && c.pc == 0x06002222u);
    }
    // Case 3: count < 0 -> skips loop and returns 0.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.pr = 0x06002222u;
        m.put32(0x06020000u, 0u);
        m.put32(0x06020004u, 0xFFFFFFFFu);
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        set07::op_060DEE68(c, m, call, poll);
        assert(c.r[0] == 0u && c.r[15] == 0x06010000u && c.pc == 0x06002222u);
    }
}

void test_060E0E8C() {
    // Case 1: R4 == 0, *R5 == 0 -> skips validation, calls 0x060E1030.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[5] = 0x06020000u;
        c.r[13] = 0xAAAAAAAAu;
        c.r[14] = 0xBBBBBBBBu;
        c.pr = 0x06003333u;
        m.put32(0x06020000u, 0u);
        m.put32(0x06020004u, 0x11223344u);
        m.put32(0x06020008u, 0x55667788u);
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFECu); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_39_TARGET_060E1030 && ret_pc == P157_SET07_39_RET_060E0EDA);
            assert(g.r[4] == 0u && g.r[5] == 0x55667788u && g.r[6] == 0x11223344u);
            g.r[0] = 0x42u;
            g.pc = ret_pc;
        };
        set07::op_060E0E8C(c, m, call, poll);
        assert(calls == 1u && c.r[0] == 0x42u && c.r[4] == 0x42u);
        assert(c.r[13] == 0xAAAAAAAAu && c.r[14] == 0xBBBBBBBBu && c.r[15] == 0x06010000u);
    }
    // Case 2: R4 != 0, 0x060DE5A8 leaves bit 7 clear -> returns -6 (0xFFFFFFFA).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06021000u;
        c.r[5] = 0x06020000u;
        c.pr = 0x06004444u;
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFE8u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_39_TARGET_060DE5A8 && ret_pc == P157_SET07_39_RET_060E0EAE);
            const uint32_t out_ptr = m.peek32(g.r[15]);
            assert(out_ptr == 0x0600FFECu);
            m.put32(out_ptr, 0x00u);
            g.pc = ret_pc;
        };
        set07::op_060E0E8C(c, m, call, poll);
        assert(calls == 1u && c.r[0] == 0xFFFFFFFAu && c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }
    // Case 3: R4 != 0, 0x060DE5A8 sets bit 7, 0x060DE8DE returns 0, *R5 != 0 -> calls 0x060E109E.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06021000u;
        c.r[5] = 0x06020000u;
        c.r[6] = 0x77778888u;
        c.pr = 0x06005555u;
        m.put32(0x06020000u, 1u);
        m.put32(0x06020004u, 0x11112222u);
        m.put32(0x06020008u, 0x33334444u);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_39_TARGET_060DE5A8);
                m.put32(m.peek32(g.r[15]), 0x80u);
            } else if (calls == 2u) {
                assert(target == P157_SET07_39_TARGET_060DE8DE && ret_pc == P157_SET07_39_RET_060E0EC2);
                assert(g.r[4] == 0x06021000u && g.r[5] == 0x77778888u);
                g.r[0] = 0u;
            } else {
                assert(target == P157_SET07_39_TARGET_060E109E && ret_pc == P157_SET07_39_RET_060E0EE6);
                assert(g.r[4] == 0x06021000u && g.r[5] == 0x33334444u && g.r[6] == 0x11112222u);
                g.r[0] = 0x99u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E0E8C(c, m, call, poll);
        assert(calls == 3u && c.r[0] == 0x99u && c.r[15] == 0x06010000u && c.pc == 0x06005555u);
    }
}

void test_060E335E() {
    // Case 1: *(*0x060E763C + 56) != R5 -> returns -9 (0xFFFFFFF7).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 3u;
        c.pr = 0x06006666u;
        m.put32(P157_SET07_39_ADDR_CTX_060E763C, 0x06030000u);
        m.put32(0x06030038u, 2u);
        auto poll = [&]() { assert(false); };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { assert(false); };
        set07::op_060E335E(c, m, call, poll);
        assert(c.r[0] == 0xFFFFFFF7u && c.r[15] == 0x06010000u && c.pc == 0x06006666u);
    }
    // Case 2: 0x060E3548 returns bit 5 set -> returns -13 (0xFFFFFFF3).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 3u;
        c.pr = 0x06007777u;
        m.put32(P157_SET07_39_ADDR_CTX_060E763C, 0x06030000u);
        m.put32(0x06030038u, 3u);
        auto poll = [&]() { assert(c.r[15] == 0x0600FFECu); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            assert(target == P157_SET07_39_TARGET_060E3548 && ret_pc == P157_SET07_39_RET_060E337C);
            g.r[0] = 0x20u;
            g.pc = ret_pc;
        };
        set07::op_060E335E(c, m, call, poll);
        assert(c.r[0] == 0xFFFFFFF3u && c.r[15] == 0x06010000u);
    }
    // Case 3: byte@(r15+4)&0xF == 7 -> returns -14 (0xFFFFFFF2).
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 3u;
        c.pr = 0x06008888u;
        m.put32(P157_SET07_39_ADDR_CTX_060E763C, 0x06030000u);
        m.put32(0x06030038u, 3u);
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            assert(target == P157_SET07_39_TARGET_060E3548);
            m.put8(g.r[4], 0xF7u);
            g.r[0] = 0u;
            g.pc = ret_pc;
        };
        set07::op_060E335E(c, m, call, poll);
        assert(c.r[0] == 0xFFFFFFF2u && c.r[15] == 0x06010000u);
    }
    // Case 4: full path calls 0x060E3548, 0x060DDE60(0xFFEB), 0x060E58D8(saved_R4), sets *0x060E7640=1, returns 0.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 3u;
        c.pr = 0x06009999u;
        m.put32(P157_SET07_39_ADDR_CTX_060E763C, 0x06030000u);
        m.put32(0x06030038u, 3u);
        unsigned calls = 0u;
        auto poll = [&]() {};
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_39_TARGET_060E3548 && ret_pc == P157_SET07_39_RET_060E337C);
                m.put8(g.r[4], 0x01u);
                g.r[0] = 0u;
            } else if (calls == 2u) {
                assert(target == P157_SET07_39_TARGET_060DDE60 && ret_pc == P157_SET07_39_RET_060E33B0);
                assert(g.r[4] == 0xFFEBu);
            } else {
                assert(target == P157_SET07_39_TARGET_060E58D8 && ret_pc == P157_SET07_39_RET_060E33B6);
                assert(g.r[4] == 0x06020000u);
            }
            g.pc = ret_pc;
        };
        set07::op_060E335E(c, m, call, poll);
        assert(calls == 3u && c.r[0] == 0u && m.peek32(P157_SET07_39_ADDR_FLAG_060E7640) == 1u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06009999u);
    }
}

void test_060E5C4C_and_060E5CAC() {
    // Test 0x060E5C4C: packet 0x46.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x11111144u;
        c.r[5] = 0x22222211u;
        c.r[6] = 0x33333322u;
        c.r[7] = 0x44444433u;
        c.pr = 0x0600AAAAu;
        const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFE4) + 16
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFE4u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_39_TARGET_060E0D8C && ret_pc == P157_SET07_39_RET_060E5C60);
                assert(g.r[4] == buf);
            } else {
                assert(target == P157_SET07_39_TARGET_060E0DA2 && ret_pc == P157_SET07_39_RET_060E5C9C);
                assert(g.r[4] == 0x40u && g.r[5] == buf);
                assert(m.peek8(buf + 0u) == 0x46u && m.peek8(buf + 1u) == 0x11u);
                assert(m.peek8(buf + 2u) == 0x22u && m.peek8(buf + 3u) == 0x33u && m.peek8(buf + 4u) == 0x44u);
            }
            g.pc = ret_pc;
        };
        set07::op_060E5C4C(c, m, call, poll);
        assert(calls == 2u && c.r[15] == 0x06010000u && c.pc == 0x0600AAAAu);
    }
    // Test 0x060E5CAC: packet 0x47, unpacks resp[2..3] to *R5 and *R6.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x123456ABu;
        c.r[5] = 0x06020010u;
        c.r[6] = 0x06020020u;
        c.pr = 0x0600BBBBu;
        const uint32_t req = 0x0600FFF4u;  // r15(0x0600FFE0) + 20
        const uint32_t resp = 0x0600FFECu; // r15(0x0600FFE0) + 12
        unsigned calls = 0u;
        auto poll = [&]() { assert(c.r[15] == 0x0600FFE0u); };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_39_TARGET_060E0D8C && ret_pc == P157_SET07_39_RET_060E5CBE);
                assert(g.r[4] == req);
            } else {
                assert(target == P157_SET07_39_TARGET_060E0D9E && ret_pc == P157_SET07_39_RET_060E5CDE);
                assert(g.r[4] == 0u && g.r[5] == req && g.r[6] == resp);
                assert(m.peek8(req + 0u) == 0x47u && m.peek8(req + 4u) == 0xABu);
                m.put8(resp + 2u, 0x89u);
                m.put8(resp + 3u, 0xF1u);
                g.r[0] = 0x77u;
            }
            g.pc = ret_pc;
        };
        set07::op_060E5CAC(c, m, call, poll);
        assert(calls == 2u && c.r[0] == 0x77u);
        assert(m.peek32(0x06020010u) == 0x89u && m.peek32(0x06020020u) == 0xF1u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x0600BBBBu);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-39 stack, call, and bus assertions.
int main() {
    test_060DEE68();
    test_060E0E8C();
    test_060E335E();
    test_060E5C4C_and_060E5CAC();
    return 0;
}
