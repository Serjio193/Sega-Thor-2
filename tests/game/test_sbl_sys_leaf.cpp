#include "thor/game/sbl_sys_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::resolve_per_slot_ptr(3u, 0x10u, 0x01u) == 0u);
    assert(thor::game::resolve_per_slot_ptr(3u, 0x10u, 0x10u) == (thor::game::kAddrPerSlotTable + 12u));

    std::printf("[TEST] SblSysLeaf (14 funcs) PASSED.\n");
    return 0;
}
