/** @file test_p154_set07_2.cpp @brief Test P154 packet 2 halfword and indexed-word effects. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p154_set07_2.hpp"
#include "thor/game/p154_set07_ops.hpp"
/// @brief Verify sign extension, bit selection, indexed addressing and ordered stores.
int main() {
    using namespace thor::game;
    Set07TestContext c{};
    Set07TestGuestMemory memory{};
    c.pr = 0x2345;
    static_assert(P154_SET07_2_ENTRY_060DDE9A == 0x060DDE9Au);

    c.r[4] = 0x1234;
    memory.put16(0x060E75B4, 0xF000);
    set07::op_060DDE9A(c, memory);
    assert(c.r[3] == 0xFFFFF234 && c.r[4] == 0x1234);
    assert(memory.events.size() == 2);
    assert(memory.events[0].value == 0xF000 && memory.events[1].value == 0xF234);
    assert(c.pc == c.pr);

    c.pc = 0;
    c.r[4] = 0x20;
    memory.events.clear();
    memory.put32(0x18C, 0xA5);
    set07::op_060E5ECE(c, memory);
    assert(c.r[0] == 0 && c.r[4] == 0xA5 && c.pc == c.pr);

    c.pc = 0;
    c.r[4] = 0x20;
    memory.events.clear();
    memory.put32(0x18C, 0x10);
    set07::op_060E5E8C(c, memory);
    assert(memory.peek32(0x18C) == 0x11);
    assert(c.r[3] == 1 && c.r[4] == 0x11 && c.pc == c.pr);
}
