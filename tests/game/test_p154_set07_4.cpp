/** @file test_p154_set07_4.cpp @brief Test P154 packet 4 mixed-width structure copies. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p154_set07_4.hpp"
#include "thor/game/p154_set07_ops.hpp"
/// @brief Verify calculated byte lookup and source-ordered guest structure copies.
int main() {
    using namespace thor::game;
    Set07TestContext c{};
    Set07TestGuestMemory memory{};
    c.pr = 0x4567;
    static_assert(P154_SET07_4_ENTRY_060E0F92 == 0x060E0F92u);

    c.r[4] = 1;
    c.r[5] = 0x3000;
    memory.put8(0x3023, 0x80);
    set07::op_060E0F92(c, memory);
    assert(c.r[0] == 0x80 && c.t == 0);
    assert(memory.events[0].address == 0x3023 && c.pc == c.pr);

    c.pc = 0;
    c.r[4] = 0x4000;
    c.r[5] = 0x5000;
    memory.events.clear();
    memory.put8(0x4000, 0x80);
    memory.put8(0x4001, 1);
    memory.put8(0x4002, 2);
    memory.put8(0x4003, 3);
    memory.put32(0x4004, 0xA1B2C3D4);
    set07::op_060E0E68(c, memory);
    assert(memory.peek8(0x5000) == 0x80);
    assert(memory.peek8(0x5004) == 1 && memory.peek8(0x5007) == 0xA1);
    assert(memory.peek32(0x5008) == 0x00B2C3D4);
    assert(memory.events.size() == 12 && c.pc == c.pr);

    c.pc = 0;
    c.r[4] = 0x6000;
    c.r[5] = 0x7000;
    memory.events.clear();
    memory.put32(0x7000, 0x11223344);
    memory.put32(0x7004, 0x55667788);
    memory.put8(0x7019, 0xFF);
    memory.put8(0x7009, 9);
    memory.put8(0x700A, 10);
    memory.put8(0x700B, 11);
    set07::op_060E16BE(c, memory);
    assert(memory.peek32(0x6000) == 0x11223344);
    assert(memory.peek32(0x6004) == 0x55667788);
    assert(memory.peek8(0x6008) == 10 && memory.peek8(0x6009) == 11);
    assert(memory.peek8(0x600A) == 0xFF);
    assert(memory.events.size() == 12 && c.r[0] == 0x0B && c.pc == c.pr);
}
