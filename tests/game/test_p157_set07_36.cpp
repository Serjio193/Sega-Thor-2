/** @file test_p157_set07_36.cpp Deterministic stack/call/bus tests for P157 packet 36. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_36.hpp"
#include "thor/game/p157_set07_ops_36.hpp"

namespace {

using namespace thor::game;

void test_060DE2BE() {
    auto setup = [](uint32_t stream_flag, uint32_t state, uint32_t count, uint32_t idx) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t base = 0x06020000u;
        const uint32_t rec = base + 0x98u;
        m.put32(P157_SET07_36_ADDR_CTX_060E75B8, base);
        m.put32(rec + 0u, state);
        m.put32(rec + 8u, stream_flag);
        m.put32(rec + 12u, count);
        c.r[15] = 0x06010000u;
        c.r[14] = 0xCAFEBABEu;
        c.r[4] = idx;
        c.pr = 0x06001111u;
        return std::pair{c, m};
    };

    // Case 1: stream_flag == 0 -> error -8 via 0x060DEF96, returns 0.
    {
        auto [c, m] = setup(0u, 1u, 4u, 1u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_36_TARGET_060DEF96 && ret_pc == P157_SET07_36_RET_060DE2DC);
            assert(g.r[4] == 0xFFFFFFF8u && g.r[15] == 0x0600FFF4u);
            g.pc = ret_pc;
        };
        set07::op_060DE2BE(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0u);
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
    }

    // Case 2: bad index (idx >= count) -> error -9 via 0x060DEF96, returns 0.
    {
        auto [c, m] = setup(0x06030000u, 1u, 2u, 2u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_36_TARGET_060DEF96 && ret_pc == P157_SET07_36_RET_060DE2FE);
            assert(g.r[4] == 0xFFFFFFF7u && g.r[15] == 0x0600FFF4u);
            g.pc = ret_pc;
        };
        set07::op_060DE2BE(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0u);
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
    }

    // Case 3: valid -> calls 0x060E0F6C(idx, stream_flag) and 0x060DEF96(0), returns R0+12.
    {
        auto [c, m] = setup(0x06030000u, 1u, 4u, 2u);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_36_TARGET_060E0F6C && ret_pc == P157_SET07_36_RET_060DE30E);
                assert(g.r[4] == 2u && g.r[5] == 0x06030000u);
                g.r[0] = 0x06040000u;
            } else {
                assert(target == P157_SET07_36_TARGET_060DEF96 && ret_pc == P157_SET07_36_RET_060DE314);
                assert(g.r[4] == 0u && m.peek32(0x0600FFF4u) == 0x06040000u);
            }
            g.pc = ret_pc;
        };
        set07::op_060DE2BE(c, m, call, poll);
        assert(polls == 2u && calls == 2u && c.r[0] == 0x0604000Cu);
        assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06001111u);
    }
}

void test_060DF040() {
    // Case 1: R4 == 0 early return without call.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        set07::op_060DF040(c, m, call, poll);
        assert(polls == 0u && calls == 0u && c.r[15] == 0x06010000u && c.pc == 0x06002222u);
    }

    // Case 2: 0x060DEFD4 returns -1 -> skip compaction.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06031111u;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_36_TARGET_060DEFD4 && ret_pc == P157_SET07_36_RET_060DF050);
            g.r[0] = 0xFFFFFFFFu;
            g.pc = ret_pc;
        };
        set07::op_060DF040(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[4] == 0xFFFFFFFFu);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
    }

    // Case 3: remove index 1 from 4-element table -> shifts [2],[3] down and zeroes [3].
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t base = 0x06020000u;
        const uint32_t tbl = base + 52u;
        m.put32(P157_SET07_36_ADDR_CTX_060E75B8, base);
        m.put32(tbl + 0u, 0xAAAA0000u);
        m.put32(tbl + 4u, 0xAAAA0001u);
        m.put32(tbl + 8u, 0xAAAA0002u);
        m.put32(tbl + 12u, 0xAAAA0003u);
        m.put32(tbl + 0x60u, 4u);
        c.r[15] = 0x06010000u;
        c.r[4] = 0xAAAA0001u;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_36_TARGET_060DEFD4 && ret_pc == P157_SET07_36_RET_060DF050);
            g.r[0] = 1u;
            g.pc = ret_pc;
        };
        set07::op_060DF040(c, m, call, poll);
        assert(calls == 1u && polls == 2u); // 1 call poll + 1 loop back-edge poll (idx 1->2, then 2->3 exits)
        assert(m.peek32(tbl + 0x60u) == 3u);
        assert(m.peek32(tbl + 0u) == 0xAAAA0000u);
        assert(m.peek32(tbl + 4u) == 0xAAAA0002u);
        assert(m.peek32(tbl + 8u) == 0xAAAA0003u);
        assert(m.peek32(tbl + 12u) == 0u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
    }
}

void test_060DEB44_and_060DEBFA() {
    auto run_swap = [](bool use_fa) {
        const uint32_t field_off = use_fa ? 104u : 88u;
        const uint32_t ret_null = use_fa ? P157_SET07_36_RET_060DEC0C : P157_SET07_36_RET_060DEB56;
        const uint32_t ret_probe = use_fa ? P157_SET07_36_RET_060DEC26 : P157_SET07_36_RET_060DEB6C;
        const uint32_t ret_ok = use_fa ? P157_SET07_36_RET_060DEC4C : P157_SET07_36_RET_060DEB92;

        // Null R4 -> calls 0x060DEF96(-11).
        {
            Set07TestContext c{};
            Set07TestGuestMemory m{};
            c.r[15] = 0x06010000u;
            c.r[14] = 0xCAFEBABEu;
            c.r[4] = 0u;
            c.pr = 0x06003333u;
            unsigned polls = 0u, calls = 0u;
            auto poll = [&]() { ++polls; };
            auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
                ++calls;
                assert(target == P157_SET07_36_TARGET_060DEF96 && ret_pc == ret_null);
                assert(g.r[4] == 0xFFFFFFF5u && g.r[15] == 0x0600FFECu);
                g.r[0] = 0xFFFFFFF5u;
                g.pc = ret_pc;
            };
            if (use_fa) set07::op_060DEBFA(c, m, call, poll);
            else set07::op_060DEB44(c, m, call, poll);
            assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFF5u);
            assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
        }

        // Flag 0x40 set -> returns -17 without swapping.
        {
            Set07TestContext c{};
            Set07TestGuestMemory m{};
            c.r[15] = 0x06010000u;
            c.r[14] = 0xCAFEBABEu;
            c.r[4] = 0x06020000u;
            c.r[5] = 0x12345678u;
            c.pr = 0x06003333u;
            m.put32(0x06020000u + field_off, 0x99999999u);
            unsigned polls = 0u, calls = 0u;
            auto poll = [&]() { ++polls; };
            auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
                ++calls;
                assert(target == P157_SET07_36_TARGET_060DE5A8 && ret_pc == ret_probe);
                m.put32(0x0600FFECu, 0x40u);
                g.pc = ret_pc;
            };
            if (use_fa) set07::op_060DEBFA(c, m, call, poll);
            else set07::op_060DEB44(c, m, call, poll);
            assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFEFu);
            assert(m.peek32(0x06020000u + field_off) == 0x99999999u);
            assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
        }

        // Flag 0x40 clear -> swaps field with R5, calls 0x060DEF96(0), returns old value.
        {
            Set07TestContext c{};
            Set07TestGuestMemory m{};
            c.r[15] = 0x06010000u;
            c.r[14] = 0xCAFEBABEu;
            c.r[4] = 0x06020000u;
            c.r[5] = 0x12345678u;
            c.pr = 0x06003333u;
            m.put32(0x06020000u + field_off, 0xAABBCCDDu);
            unsigned polls = 0u, calls = 0u;
            auto poll = [&]() { ++polls; };
            auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
                ++calls;
                if (calls == 1u) {
                    assert(target == P157_SET07_36_TARGET_060DE5A8 && ret_pc == ret_probe);
                    m.put32(0x0600FFECu, 0x00u);
                } else {
                    assert(target == P157_SET07_36_TARGET_060DEF96 && ret_pc == ret_ok);
                    assert(g.r[4] == 0u);
                }
                g.pc = ret_pc;
            };
            if (use_fa) set07::op_060DEBFA(c, m, call, poll);
            else set07::op_060DEB44(c, m, call, poll);
            assert(polls == 2u && calls == 2u && c.r[0] == 0xAABBCCDDu);
            assert(m.peek32(0x06020000u + field_off) == 0x12345678u);
            assert(c.r[14] == 0xCAFEBABEu && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
        }
    };
    run_swap(false);
    run_swap(true);
}

void test_060E3434() {
    const uint32_t ctx = 0x06020000u;
    // Case 1: pending flag *(ctx+0x328) != 0 -> returns -1.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_36_ADDR_CTX_060E763C, ctx);
        m.put32(ctx + 0x328u, 1u);
        c.r[15] = 0x06010000u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        set07::op_060E3434(c, m, [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; }, [&]() { ++polls; });
        assert(polls == 0u && calls == 0u && c.r[0] == 0xFFFFFFFFu);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }

    // Case 2: *(ctx+52) != -1 -> returns -5.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_36_ADDR_CTX_060E763C, ctx);
        m.put32(ctx + 0x328u, 0u);
        m.put32(ctx + 52u, 7u);
        c.r[15] = 0x06010000u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        set07::op_060E3434(c, m, [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; }, [&]() { ++polls; });
        assert(polls == 0u && calls == 0u && c.r[0] == 0xFFFFFFFBu);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }

    // Case 3: free slot -> writes ctx+52, ctx+0x328..+0x334, calls 0x060E3ED8(r15), returns 0.
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put32(P157_SET07_36_ADDR_CTX_060E763C, ctx);
        m.put32(ctx + 0x328u, 0u);
        m.put32(ctx + 52u, 0xFFFFFFFFu);
        c.r[15] = 0x06010000u;
        c.r[4] = 0x11111111u;
        c.r[5] = 0x22222222u;
        c.r[6] = 0x33333333u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_36_TARGET_060E3ED8 && ret_pc == P157_SET07_36_RET_060E347E);
            assert(g.r[4] == 0x0600FFF8u && g.r[15] == 0x0600FFF8u);
            g.pc = ret_pc;
        };
        set07::op_060E3434(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0u);
        assert(m.peek32(ctx + 52u) == 0x11111111u);
        assert(m.peek32(ctx + 0x328u) == 1u);
        assert(m.peek32(ctx + 0x32Cu) == 0x11111111u);
        assert(m.peek32(ctx + 0x330u) == 0x22222222u);
        assert(m.peek32(ctx + 0x334u) == 0x33333333u);
        assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
    }
}

} // namespace

/// @brief Run deterministic P157 packet-36 stack, call, and bus assertions.
int main() {
    test_060DE2BE();
    test_060DF040();
    test_060DEB44_and_060DEBFA();
    test_060E3434();
    return 0;
}
