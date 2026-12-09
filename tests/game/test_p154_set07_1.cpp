/** @file test_p154_set07_1.cpp @brief Test P154 packet 1 guest stores and loads. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p154_set07_1.hpp"
#include "thor/game/p154_set07_ops.hpp"
/// @brief Verify fixed WRAM byte/long effects and the indexed longword getter.
int main() {
    using namespace thor::game;
    Set07TestContext c{};
    Set07TestGuestMemory memory{};
    c.pr = 0x1234;
    static_assert(P154_SET07_1_ENTRY_060DDA7C == 0x060DDA7Cu);

    c.r[4] = 0x11223344;
    set07::op_060DDA7C(c, memory);
    assert(memory.peek32(0x060E5FF0) == 0x11223344);
    assert(c.r[3] == 0x060E5FF0 && c.pc == c.pr);

    c.pc = 0;
    memory.events.clear();
    set07::op_060DBEDC(c, memory);
    assert(memory.peek8(0x060E6FAC) == 0);
    assert(memory.events.size() == 1 && memory.events[0].width == 1);

    c.pc = 0;
    c.r[4] = 0x1000;
    memory.events.clear();
    memory.put32(0x1058, 0xA1B2C3D4);
    set07::op_060DF56C(c, memory);
    assert(c.r[4] == 0x100C && c.r[0] == 0xA1B2C3D4);
    assert(memory.events[0].address == 0x1058 && c.pc == c.pr);
}
