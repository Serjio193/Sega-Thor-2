/** @file test_p157_set07_33.cpp Deterministic stack/call/bus tests for P157 packet 33. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_33.hpp"
#include "thor/game/p157_set07_ops_33.hpp"

namespace {

using namespace thor::game;

void test_060DF094() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[5] = 0x1111u;
        c.r[6] = 0x2222u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06001111u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() { ++polls; };
        auto call = [&](Set07TestContext&, uint32_t, uint32_t) { ++calls; };
        set07::op_060DF094(c, m, call, poll);
        assert(polls == 0u && calls == 0u && c.r[0] == 0u && c.r[14] == 0xCAFEBABEu);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001111u && c.pc == 0x06001111u);
    }
    auto run_nonnull = [](uint32_t second_r0, uint32_t expected_r0, uint32_t init4, uint32_t exp4) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06020000u;
        c.r[5] = 0x12345678u;
        c.r[6] = 0x9ABCDEF0u;
        c.r[14] = 0xCAFEBABEu;
        c.pr = 0x06001112u;
        m.put32(0x06020004u, init4);
        m.put32(0x06020008u, init4);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF0u);
            if (polls == 1u) assert(c.r[4] == 0x0602006Cu && c.pr == P157_SET07_33_RET_060DF0BC);
            else assert(c.r[4] == 0x0602000Cu && c.r[5] == 0x12345678u && c.r[6] == 0x9ABCDEF0u && c.pr == P157_SET07_33_RET_060DF0C8);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) assert(target == P157_SET07_33_TARGET_060E1784 && ret_pc == P157_SET07_33_RET_060DF0BC);
            else {
                assert(target == P157_SET07_33_TARGET_060E2118 && ret_pc == P157_SET07_33_RET_060DF0C8);
                g.r[0] = second_r0;
            }
            g.pc = ret_pc;
        };
        set07::op_060DF094(c, m, call, poll);
        assert(polls == 2u && calls == 2u && c.r[0] == expected_r0 && c.r[14] == 0xCAFEBABEu);
        assert(m.peek32(0x06020004u) == exp4 && m.peek32(0x06020008u) == exp4);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06001112u && c.pc == 0x06001112u);
    };
    run_nonnull(0u, 0u, 0xAAu, 0xAAu);
    run_nonnull(1u, 0x06020000u, 0xAAu, 0u);
}

void test_060DF578() {
    auto run_case = [](uint32_t field80, uint32_t second_r0, uint32_t local_flag,
                       unsigned exp_calls, uint32_t exp_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06030000u;
        c.r[14] = 0x11112222u;
        c.pr = 0x06002222u;
        m.put32(0x0603000Cu + 80u, field80);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            if (polls == 1u) {
                assert(c.r[15] == 0x0600FFECu && c.r[4] == 0x06030000u);
                assert(c.r[5] == 0u && c.r[6] == 0u && c.r[7] == 0u);
                assert(m.peek32(0x0600FFECu) == 0x0600FFF0u && m.peek32(0x0600FFF4u) == 0x0603000Cu);
                assert(c.pr == P157_SET07_33_RET_060DF594);
            } else {
                assert(c.r[15] == 0x0600FFF0u && c.r[4] == 0x06030000u && c.pr == P157_SET07_33_RET_060DF5A6);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_33_TARGET_060DE5A8 && ret_pc == P157_SET07_33_RET_060DF594);
                m.put32(m.peek32(g.r[15]), local_flag);
            } else {
                assert(target == P157_SET07_33_TARGET_060E16FA && ret_pc == P157_SET07_33_RET_060DF5A6);
                g.r[0] = second_r0;
            }
            g.pc = ret_pc;
        };
        set07::op_060DF578(c, m, call, poll);
        assert(polls == exp_calls && calls == exp_calls && c.r[0] == exp_r0 && c.r[14] == 0x11112222u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06002222u && c.pc == 0x06002222u);
    };
    run_case(3u, 0u, 0u, 1u, 0u);
    run_case(4u, 0u, 0u, 2u, 1u);
    run_case(4u, 5u, 0x40u, 2u, 1u);
    run_case(4u, 5u, 0x00u, 2u, 0u);
}

void test_060E32FE() {
    auto run_case = [](uint32_t r4, uint32_t tag_byte, uint32_t r5, uint32_t ctx56,
                       unsigned exp_calls, uint32_t exp_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = r4;
        c.r[5] = r5;
        c.pr = 0x06003333u;
        m.put32(P157_SET07_33_ADDR_CTX_060E763C, 0x06040000u);
        if (r4 != 0xFFu) m.put8(0x06040000u + 24u + r4, static_cast<uint8_t>(tag_byte));
        m.put32(0x06040000u + 56u, ctx56);
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF8u && c.r[4] == 0x0600FFF8u && c.pr == P157_SET07_33_RET_060E3354);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_33_TARGET_060E3D1C && ret_pc == P157_SET07_33_RET_060E3354);
            assert(m.peek32(0x06040304u) == 1u && m.peek32(0x06040308u) == r4);
            g.pc = ret_pc;
        };
        set07::op_060E32FE(c, m, call, poll);
        assert(polls == exp_calls && calls == exp_calls && c.r[0] == exp_r0);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06003333u && c.pc == 0x06003333u);
    };
    run_case(2u, 0u, 7u, 7u, 0u, 0xFFFFFFF9u);
    run_case(2u, 1u, 7u, 8u, 0u, 0xFFFFFFF7u);
    run_case(0xFFu, 0u, 9u, 9u, 1u, 0u);
    run_case(3u, 1u, 12u, 12u, 1u, 0u);
}

void test_060E52F4() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x123456ABu;
    c.r[5] = 0x77771234u;
    c.r[6] = 0x99887766u;
    c.pr = 0x06004444u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == 0x0600FFE8u);
        if (polls == 1u) assert(c.r[4] == 0x0600FFF4u && c.pr == P157_SET07_33_RET_060E5306);
        else {
            assert(c.r[4] == 0x40u && c.r[5] == 0x0600FFF4u && c.pr == P157_SET07_33_RET_060E5336);
            assert(m.peek8(0x0600FFF4u) == 0x55u);
            assert(m.peek16(0x0600FFF6u) == 0x1234u);
            assert(m.peek32(0x0600FFF8u) == 0xAB887766u);
        }
    };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (calls == 1u) assert(target == P157_SET07_33_TARGET_060E0D8C && ret_pc == P157_SET07_33_RET_060E5306);
        else assert(target == P157_SET07_33_TARGET_060E0DA2 && ret_pc == P157_SET07_33_RET_060E5336);
        g.pc = ret_pc;
    };
    set07::op_060E52F4(c, m, call, poll);
    assert(polls == 2u && calls == 2u);
    assert(c.r[15] == 0x06010000u && c.pr == 0x06004444u && c.pc == 0x06004444u);
}

void test_060DEC56() {
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0u;
        c.r[5] = 0x55u;
        c.r[14] = 0xDEAD1111u;
        c.pr = 0x06005555u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            assert(c.r[15] == 0x0600FFF0u && c.r[4] == 0xFFFFFFF5u && c.pr == P157_SET07_33_RET_060DEC68);
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            assert(target == P157_SET07_33_TARGET_060DEF96 && ret_pc == P157_SET07_33_RET_060DEC68);
            g.r[0] = 0xFFFFFFF5u;
            g.pc = ret_pc;
        };
        set07::op_060DEC56(c, m, call, poll);
        assert(polls == 1u && calls == 1u && c.r[0] == 0xFFFFFFF5u && c.r[14] == 0xDEAD1111u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06005555u && c.pc == 0x06005555u);
    }
    auto run_nonnull = [](uint32_t local_flag, unsigned exp_calls, uint32_t exp_r0) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        c.r[15] = 0x06010000u;
        c.r[4] = 0x06050000u;
        c.r[5] = 0x22334455u;
        c.r[14] = 0xDEAD2222u;
        c.pr = 0x06006666u;
        unsigned polls = 0u, calls = 0u;
        auto poll = [&]() {
            ++polls;
            if (polls == 1u) {
                assert(c.r[15] == 0x0600FFECu && c.r[4] == 0x06050000u && c.pr == P157_SET07_33_RET_060DEC7E);
            } else if (polls == 2u) {
                assert(c.r[15] == 0x0600FFF0u && c.r[4] == 0x0605006Cu && c.r[5] == 0x22334455u);
                assert(c.pr == P157_SET07_33_RET_060DEC9A);
            } else {
                assert(c.r[15] == 0x0600FFF0u && c.r[4] == 0u && c.pr == P157_SET07_33_RET_060DECA0);
            }
        };
        auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
            ++calls;
            if (calls == 1u) {
                assert(target == P157_SET07_33_TARGET_060DE5A8 && ret_pc == P157_SET07_33_RET_060DEC7E);
                m.put32(m.peek32(g.r[15]), local_flag);
            } else if (calls == 2u) {
                assert(target == P157_SET07_33_TARGET_060E181C && ret_pc == P157_SET07_33_RET_060DEC9A);
                g.r[0] = 0x42u;
            } else {
                assert(target == P157_SET07_33_TARGET_060DEF96 && ret_pc == P157_SET07_33_RET_060DECA0);
                g.r[0] = 0x999u;
            }
            g.pc = ret_pc;
        };
        set07::op_060DEC56(c, m, call, poll);
        assert(polls == exp_calls && calls == exp_calls && c.r[0] == exp_r0 && c.r[14] == 0xDEAD2222u);
        assert(c.r[15] == 0x06010000u && c.pr == 0x06006666u && c.pc == 0x06006666u);
    };
    run_nonnull(0x40u, 1u, 0xFFFFFFEFu);
    run_nonnull(0x00u, 3u, 0x42u);
}

} // namespace

int main() {
    test_060DF094();
    test_060DF578();
    test_060E32FE();
    test_060E52F4();
    test_060DEC56();
    return 0;
}
