/** @file test_p157_set07_58.cpp Deterministic tests for P157 SET07 packet 58. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_ops_58.hpp"

namespace {

using namespace thor::game;

void test_060DFA80_invalid_and_valid() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x00010008u;
    c.r[5] = 2u;
    c.r[6] = 3u;
    c.r[7] = 1u;
    c.pr = 0x06001111u;
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        if (target == P157_SET07_58_TARGET_060D97DC) { g.r[15] += 32u; g.r[0] = 0x00A00000u; }
        else if (target == P157_SET07_58_TARGET_060DF9E0) g.r[0] = 0x00010000u;
        else if (target == P157_SET07_58_TARGET_060DF944) g.r[0] = 0x00000000u;
        else if (target == P157_SET07_58_TARGET_060E0D14) g.r[0] = g.r[5];
        g.pc = ret_pc;
    };
    set07::op_060DFA80(c, m, call, poll);
    assert(c.r[0] == 2u && calls == 0u && c.r[15] == 0x06010000u && c.pc == 0x06001111u);

    c.r[6] = 1u; c.r[7] = 1u; c.r[4] = 0x00010008u; c.r[5] = 2u;
    m.put16(P157_SET07_58_ADDR_HRES_060E5FB6, 320u);
    m.put16(P157_SET07_58_ADDR_VRES_060E5FB8, 224u);
    set07::op_060DFA80(c, m, call, poll);
    assert(c.r[0] == 0u && calls == 18u && polls == 18u);
    assert(m.ld16(P157_SET07_58_ADDR_MODE_060E60CC) == 2u);
    assert(m.ld32(P157_SET07_58_ADDR_MASK_060E60D8) == 0x00008002u);
    assert(m.ld16(P157_SET07_58_ADDR_CTX1_060E617C + 52u) == 160u);
    assert(m.ld16(P157_SET07_58_ADDR_CTX1_060E617C + 54u) == 112u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06001111u);
}

void test_060E1398_empty_and_record() {
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    c.r[15] = 0x06010000u;
    c.r[4] = 0x06020000u;
    c.r[5] = 0x06021000u;
    c.pr = 0x06002222u;
    m.put32(0x06020000u, 0u);
    unsigned polls = 0u, calls = 0u;
    auto poll = [&]() { ++polls; };
    auto call = [&](Set07TestContext& g, uint32_t ret_pc, uint32_t target) {
        ++calls;
        m.put32(g.r[15], 0u);
        if (target == P157_SET07_58_TARGET_060E1320) g.r[0] = 38u;
        else if (target == P157_SET07_58_TARGET_060E12C0) g.r[0] = 100u;
        else if (target == P157_SET07_58_TARGET_060E1240) {
            if (ret_pc == P157_SET07_58_RET_060E143E) g.r[0] = 2u;
            else if (ret_pc == P157_SET07_58_RET_060E1486) g.r[0] = 5u;
            else if (ret_pc == P157_SET07_58_RET_060E14A8) g.r[0] = 'A';
            else g.r[0] = 0u;
        }
        g.pc = ret_pc;
    };
    set07::op_060E1398(c, m, call, poll);
    assert(c.r[0] == 0u && calls == 0u && m.ld8(0x06021008u) == 0u);

    m.put32(0x06020000u, 1u);
    set07::op_060E1398(c, m, call, poll);
    assert(c.r[0] == 0u && m.ld8(0x06021008u) == 38u);
    assert(m.ld32(0x06021000u) == 250u && m.ld32(0x06021004u) == 100u);
    assert(m.ld8(0x0602100Cu) == 'A' && m.ld8(0x06021011u) == 0u);
    assert(m.ld8(0x06021009u) == 0x80u && m.ld8(0x06021019u) == 0u);
    assert(c.r[15] == 0x06010000u && c.pc == 0x06002222u);
}

} // namespace

int main() {
    test_060DFA80_invalid_and_valid();
    test_060E1398_empty_and_record();
    return 0;
}
