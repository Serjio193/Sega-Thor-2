/** @file test_p157_set07_51.cpp Deterministic tests for P157 SET07 packet 51. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_51.hpp"

namespace {

using namespace thor::game;

struct TestContextMacl : Set07TestContext {
    uint32_t macl = 0u;
};

void test_060DB7E8() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.pr = 0x06001111u;
    m.put16(P157_SET07_51_ADDR_FLAG_060E6ED4, 1u);
    m.put32(P157_SET07_51_ADDR_PTR0_060E6ED8, 0x06020000u);
    m.put32(P157_SET07_51_ADDR_LEN0_060E6ECC, 10u);
    m.put16(P157_SET07_51_ADDR_FLAG_060E6ED4 + 2u, 0u);
    m.put16(P157_SET07_51_ADDR_MODE_060E5FBA, 2u);
    m.put32(P157_SET07_51_ADDR_PTR2_060E6EF0, 0x06021000u);
    m.put32(P157_SET07_51_ADDR_DST0_060E6018, 0x06022000u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_51_TARGET_060DB968);
        if (calls == 1u) {
            assert(g.r[4] == 0x06020000u && g.r[6] == 20u);
        } else if (calls == 2u) {
            assert(g.r[4] == 0x06021000u && g.r[6] == 0x100u);
        } else if (calls == 7u) {
            assert(g.r[4] == 0x060220C0u && g.r[6] == 0x20u);
        }
        g.pc = ret_pc;
    };
    set07::op_060DB7E8(c, m, call, poll);
    assert(calls == 7u && polls == 8u && m.ld16(P157_SET07_51_ADDR_FLAG_060E6ED4) == 0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060E25E2() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06020010u;
    c.pr = 0x06002222u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == P157_SET07_51_TARGET_060E3548 && ret_pc == P157_SET07_51_RET_060E25F2);
        m.put8(g.r[4], 0x0Au); // nibble 10 -> return 6
        m.put32(g.r[4] + 8u, 0xCAFE1234u);
        g.r[0] = 0x0001u;
        g.pc = ret_pc;
    };
    set07::op_060E25E2(c, m, call, poll);
    assert(calls == 1u && polls == 2u && c.r[0] == 6u);
    assert(m.ld16(0x06020010u) == 1u && m.ld32(0x06020000u) == 0xCAFE1234u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

void test_060E1E5E() {
    TestContextMacl c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.macl = 0xDEADBEEFu;
    c.pr = 0x06003333u;
    const uint32_t r14 = 0x06020000u + 108u;
    m.put32(r14 + 12u, 0x06021000u);
    m.put32(r14 + 16u, 0x06022000u);
    m.put32(r14 + 32u, 4u);
    m.put32(r14 + 56u, 1u);
    m.put32(0x06021000u, 0x1000u);
    m.put32(0x06021004u, 0x20u);
    m.put32(0x06022000u, 0x00250000u); // inside [0x00200000, 0x00300000) -> slot 3
    m.put32(0x06022004u, 0u);
    m.put32(0x06022008u, 50u);
    m.put32(P157_SET07_51_ADDR_VTBL_060E5F24 + 3u * 12u + 4u, 0x06009999u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](TestContextMacl& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        assert(target == 0x06009999u && ret_pc == P157_SET07_51_RET_060E1F28);
        assert(g.r[4] == 0x00250000u && g.r[6] == (0x1000u + 0x80u));
        g.pc = ret_pc;
    };
    set07::op_060E1E5E(c, m, call, poll);
    assert(calls == 1u && polls == 1u && c.r[0] == 1u && m.ld32(r14 + 32u) == 54u);
    assert(c.macl == 0xDEADBEEFu && c.r[15] == 0x06010000u && c.pc == 0x06003333u);
}

void test_060E2BF0() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06021000u;
    c.pr = 0x06004444u;
    m.put32(P157_SET07_51_ADDR_STATE_060E75B8, 0x06030000u);
    m.put32(0x06030000u + 0x438u + 16u, 0u);
    m.put32(0x06020000u + 32u, 0x11112222u);
    m.put32(0x06020000u + 64u, 9u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) {
            assert(target == P157_SET07_51_TARGET_060E33C6);
            m.put32(0x06010000u - 40u, 8u);
            g.r[0] = 0u;
        } else if (calls == 2u) {
            assert(target == P157_SET07_51_TARGET_060E3B52);
            g.r[0] = 0u;
        } else if (calls == 3u) {
            assert(target == P157_SET07_51_TARGET_060E2240);
        } else if (calls == 4u) {
            assert(target == P157_SET07_51_TARGET_060E2AD4);
            g.r[0] = 0u;
        } else if (calls == 5u) {
            assert(target == P157_SET07_51_TARGET_060DDE54);
            g.r[0] = 0x06040000u;
        } else {
            assert(false);
        }
        g.pc = ret_pc;
    };
    set07::op_060E2BF0(c, m, call, poll);
    assert(calls == 5u && polls == 5u && c.r[0] == (0x06030000u + 0x438u));
    assert(m.ld32(0x06030000u + 0x438u) == 0x06040000u && m.ld32(0x06030000u + 0x438u + 16u) == 1u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06004444u);
}

} // namespace

int main() {
    test_060DB7E8();
    test_060E25E2();
    test_060E1E5E();
    test_060E2BF0();
    return 0;
}
