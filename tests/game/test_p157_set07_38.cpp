/** @file test_p157_set07_38.cpp Deterministic stack/call/bus tests for P157 packet 38. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_38.hpp"
#include "thor/game/p157_set07_ops_38.hpp"

namespace {

using namespace thor::game;

void test_060DE9C8() {
    { // Null handle (R4 == 0)
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[13] = 0x11111111u;
        c.r[14] = 0x22222222u;
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_38_TARGET_060DEF96);
            if (calls == 1u) {
                assert(ret_pc == P157_SET07_38_RET_060DE9DC && g.r[4] == 0xFFFFFFF5u);
            } else {
                assert(ret_pc == P157_SET07_38_RET_060DEA22 && g.r[4] == 0u);
            }
            g.pc = ret_pc;
        };
        set07::op_060DE9C8(c, m, call, poll);
        assert(polls == 2u && calls == 2u);
        assert(c.r[15] == 0x06010000u && c.r[13] == 0x11111111u && c.r[14] == 0x22222222u);
        assert(c.pr == 0x06001111u && c.pc == 0x06001111u);
    }

    auto run_nonnull = [](uint32_t handle_type, uint32_t flags, uint32_t expected_out) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t handle = 0x06020000u;
        const uint32_t out_type = 0x06030000u;
        const uint32_t out_val = 0x06030004u;
        m.put32(handle + 4u, handle_type);
        m.put32(handle + 116u, 0xCAFEBABEu);
        c.r[15] = 0x06010000u;
        c.r[4] = handle;
        c.r[5] = out_type;
        c.r[6] = out_val;
        c.r[13] = 0x11111111u;
        c.r[14] = 0x22222222u;
        c.pr = 0x06002222u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_38_TARGET_060DE5A8 && ret_pc == P157_SET07_38_RET_060DE9F8);
                assert(g.r[4] == handle && g.r[5] == 0u && g.r[6] == 0u && g.r[7] == 0u);
                const uint32_t flag_ptr = m.peek32(g.r[15]);
                m.put32(flag_ptr, flags);
            } else if ((flags & 0x40u) == 0u && handle_type == 2u && calls == 2u) {
                assert(target == P157_SET07_38_TARGET_060E16FA && ret_pc == P157_SET07_38_RET_060DEA14);
                assert(g.r[4] == handle);
                g.r[0] = 0x12345678u;
            } else {
                assert(target == P157_SET07_38_TARGET_060DEF96 && ret_pc == P157_SET07_38_RET_060DEA22);
                assert(g.r[4] == 0u);
            }
            g.pc = ret_pc;
        };
        set07::op_060DE9C8(c, m, call, poll);
        const unsigned exp_calls = ((flags & 0x40u) == 0u && handle_type == 2u) ? 3u : 2u;
        assert(polls == exp_calls && calls == exp_calls);
        assert(m.peek32(out_type) == handle_type);
        assert(m.peek32(out_val) == expected_out);
        assert(c.r[15] == 0x06010000u && c.r[13] == 0x11111111u && c.r[14] == 0x22222222u);
        assert(c.pr == 0x06002222u && c.pc == 0x06002222u);
    };
    run_nonnull(1u, 0x40u, 0u);
    run_nonnull(2u, 0x00u, 0x12345678u);
    run_nonnull(3u, 0x00u, 0xCAFEBABEu);
}

void test_060DF286() {
    auto run_case = [](uint32_t res_f1cc, uint32_t state_bits, uint32_t alloc_handle,
                       uint32_t expected_ret, unsigned expected_calls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t state_obj = 0x06050000u;
        m.put32(P157_SET07_38_ADDR_STATE_060E75B8, state_obj);
        m.put32(state_obj + 0xC4u, state_bits);
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[13] = 0x33333333u;
        c.r[14] = 0x44444444u;
        c.pr = 0x06003333u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (target == P157_SET07_38_TARGET_060DF1CC) {
                assert(ret_pc == P157_SET07_38_RET_060DF296 && g.r[4] == 0x0600FFE8u);
                m.put32(0x0600FFE8u + 4u, 0xAABBCCDDu);
                g.r[0] = res_f1cc;
            } else if (target == P157_SET07_38_TARGET_060DEECA) {
                assert(ret_pc == P157_SET07_38_RET_060DF2A4);
                g.r[0] = 0x06030000u;
            } else if (target == P157_SET07_38_TARGET_060DF094) {
                assert(ret_pc == P157_SET07_38_RET_060DF2AE);
                assert(g.r[4] == 0x06030000u && g.r[5] == 0x0600FFE8u && g.r[6] == 0u);
                g.r[0] = alloc_handle;
            } else if (target == P157_SET07_38_TARGET_060E0E8C) {
                assert(ret_pc == P157_SET07_38_RET_060DF2D2);
                assert(g.r[5] == 0x06020000u && g.r[6] == 0xAABBCCDDu);
                assert(g.r[4] == (res_f1cc == 0u ? alloc_handle : 0u));
                g.r[0] = 0x00000077u;
            } else {
                assert(target == P157_SET07_38_TARGET_060DE3B0 && ret_pc == P157_SET07_38_RET_060DF2DC);
                assert(g.r[4] == alloc_handle);
            }
            g.pc = ret_pc;
        };
        set07::op_060DF286(c, m, call, poll);
        assert(polls == expected_calls && calls == expected_calls);
        assert(c.r[0] == expected_ret);
        assert(c.r[15] == 0x06010000u && c.r[13] == 0x33333333u && c.r[14] == 0x44444444u);
        assert(c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_case(0x11223344u, 1u, 0u, 0x11223344u, 1u);
    run_case(0u, 1u, 0x06040000u, 0x00000077u, 5u);
    run_case(0x11223344u, 0u, 0u, 0x00000077u, 2u);
}

void test_060E1F40() {
    auto run_type4 = [](uint32_t status, uint32_t expected_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t obj = 0x06020000u, inner = 0x06030000u;
        m.put32(obj + 56u, 4u);
        m.put32(obj + 16u, inner);
        m.put32(inner, 0x06000000u);
        m.put32(inner + 12u, status);
        c.r[15] = 0x06010000u;
        c.r[4] = obj;
        c.r[14] = 0x55555555u;
        c.pr = 0x06004444u;
        unsigned polls = 0u, tails = 0u;
        auto poll = [&]() { ++polls; };
        auto tail = [&](Set07TestContext&, uint32_t) { ++tails; };
        set07::op_060E1F40(c, m, tail, poll);
        assert(polls == 0u && tails == 0u && c.r[0] == expected_r0);
        assert(c.r[15] == 0x06010000u && c.r[14] == 0x55555555u && c.pc == 0x06004444u);
    };
    run_type4(0u, 0u);
    run_type4(0xFFFFFFFFu, 1u);

    auto run_tail = [](uint32_t type, uint32_t addr_val, uint32_t target_addr, unsigned exp_polls) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        const uint32_t obj = 0x06020000u, inner = 0x06030000u;
        m.put32(obj + 56u, type);
        m.put32(obj + 16u, inner);
        m.put32(inner, addr_val);
        m.put32(P157_SET07_38_ADDR_VTABLE_060E5F48 + 8u, target_addr);
        m.put32(P157_SET07_38_ADDR_VTABLE_060E5F24 + type * 12u + 8u, target_addr);
        c.r[15] = 0x06010000u;
        c.r[4] = obj;
        c.r[14] = 0x66666666u;
        c.pr = 0x06005555u;
        unsigned polls = 0u, tails = 0u;
        uint32_t got_target = 0u;
        auto poll = [&]() { ++polls; };
        auto tail = [&](Set07TestContext& g, uint32_t t) {
            ++tails;
            got_target = t;
            assert(g.r[15] == 0x06010000u && g.r[14] == 0x66666666u);
        };
        set07::op_060E1F40(c, m, tail, poll);
        assert(polls == exp_polls && tails == 1u && got_target == target_addr);
    };
    run_tail(1u, 0x20200000u, 0x060E2000u, 0u); // [0x00200000, 0x00300000) -> 0x060E5F48+8
    run_tail(2u, 0x06020000u, 0x060E2100u, 1u); // >= 0x05900000 (WRAM-H) -> 0x060E5F24+24+8
}

void test_060E552C_and_060E5590() {
    auto run_pkt = [](bool is_66, uint8_t cmd, uint32_t ret1, uint32_t ret2) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x11223344u;
        c.r[5] = 0x55667788u;
        c.r[6] = 0x99AABBCCu;
        c.r[7] = 0xDDEEFF12u;
        c.pr = 0x06006666u;
        const uint32_t buf = 0x0600FFF4u; // r15(0x0600FFE4) + 16
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFE4u);
            if (polls == 1u) assert(c.r[4] == buf && c.pr == ret1);
            else assert(c.r[4] == 0x100u && c.r[5] == buf && c.pr == ret2);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_38_TARGET_060E0D8C && ret_pc == ret1);
            } else {
                assert(target == P157_SET07_38_TARGET_060E0DA2 && ret_pc == ret2);
                assert(m.peek8(buf + 0u) == cmd);
                assert(m.peek8(buf + 1u) == 0x12u);
                assert(m.peek16(buf + 2u) == 0x7788u);
                assert(m.peek8(buf + 4u) == 0x44u);
                assert(m.peek16(buf + 6u) == 0xBBCCu);
            }
            g.pc = ret_pc;
        };
        if (is_66) set07::op_060E5590(c, m, call, poll);
        else set07::op_060E552C(c, m, call, poll);
        assert(polls == 2u && calls == 2u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06006666u && c.pc == 0x06006666u);
    };
    run_pkt(false, 0x65u, P157_SET07_38_RET_060E5540, P157_SET07_38_RET_060E557C);
    run_pkt(true, 0x66u, P157_SET07_38_RET_060E55A4, P157_SET07_38_RET_060E55E0);
}

} // namespace

/// @brief Run deterministic P157 packet-38 stack, call, and bus assertions.
int main() {
    test_060DE9C8();
    test_060DF286();
    test_060E1F40();
    test_060E552C_and_060E5590();
    return 0;
}
