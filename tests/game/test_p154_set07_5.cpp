/** @file test_p154_set07_5.cpp @brief Test P154 packet 5 state initialization stores. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p154_set07_5.hpp"
#include "thor/game/p154_set07_ops.hpp"
/// @brief Verify mixed-width zeroing and fixed SET07 WRAM field initialization.
int main() {
    using namespace thor::game;
    Set07TestContext c{};
    Set07TestGuestMemory memory{};
    c.pr = 0x5678;
    static_assert(P154_SET07_5_ENTRY_060DA140 == 0x060DA140u);

    c.r[4] = 0x8000;
    for (uint32_t address = 0; address < 15; ++address) {
        memory.put8(0x8000 + address, 0xFF);
    }
    set07::op_060DA140(c, memory);
    for (uint32_t address = 0; address < 15; ++address) {
        assert(memory.peek8(0x8000 + address) == 0);
    }
    assert(memory.events.size() == 9);
    assert(memory.events[0].width == 4 && memory.events[2].width == 1);
    assert(c.pc == c.pr);

    c.pc = 0;
    memory.events.clear();
    set07::op_060D8984(c, memory);
    const uint32_t halfwords[] = {
        0x060EB250, 0x060EB252, 0x060EB254,
        0x060EB25A, 0x060EB25C, 0x060EB25E
    };
    assert(memory.events.size() == 6);
    for (std::size_t i = 0; i < 6; ++i) {
        if (memory.events[i].address != halfwords[i] || memory.events[i].width != 2) return 1;
    }

    c.pc = 0;
    memory.events.clear();
    set07::op_060DD884(c, memory);
    assert(memory.events.size() == 8);
    assert(memory.events[0].address == 0x060E5FD4 && memory.events[0].width == 2);
    assert(memory.events[1].address == 0x060E5FD8);
    assert(memory.events[1].value == 1 && memory.events[1].width == 4);
    assert(memory.events[7].address == 0x060E75B0);
    assert(memory.events[7].value == 0 && c.pc == c.pr);
}
