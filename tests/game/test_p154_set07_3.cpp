/** @file test_p154_set07_3.cpp @brief Test P154 packet 3 field masks and SH-2 T. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p154_set07_3.hpp"
#include "thor/game/p154_set07_ops.hpp"
/// @brief Verify bit clearing, fixed counter arithmetic, byte sign extension and T.
int main() {
    using namespace thor::game;
    Set07TestContext c{};
    Set07TestGuestMemory memory{};
    c.pr = 0x3456;
    static_assert(P154_SET07_3_ENTRY_060E5E9E == 0x060E5E9Eu);

    c.r[4] = 0x20;
    memory.put32(0x18C, 0x11);
    set07::op_060E5E9E(c, memory);
    assert(memory.peek32(0x18C) == 0x10 && c.r[3] == 0xFFFFFFFE);
    assert(c.pc == c.pr);

    c.pc = 0;
    memory.events.clear();
    memory.put32(0x060E5FF0, 5);
    set07::op_060DDA82(c, memory);
    assert(memory.peek32(0x060E5FF0) == 0x358C);
    assert(c.r[0] == 0x358C && c.pc == c.pr);

    c.pc = 0;
    c.r[4] = 1;
    c.r[5] = 0x2000;
    c.t = 9;
    memory.events.clear();
    memory.put8(0x2017, 0xFF);
    set07::op_060E0F7E(c, memory);
    assert(c.r[0] == 0xFF && c.t == 0);
    assert(memory.events[0].address == 0x2017 && c.pc == c.pr);
}
