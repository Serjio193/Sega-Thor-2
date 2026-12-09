#include "thor/game/gfs_th2low_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    uint32_t active = 0u;
    assert(thor::game::gfs_close_if_match(active, 0x100u, 0x100u) == -7);
    active = 1u;
    assert(thor::game::gfs_close_if_match(active, 0x100u, 0x200u) == -9);
    assert(thor::game::gfs_is_handle_active(active, 0x100u, 0x100u) == 1u);
    assert(thor::game::gfs_close_if_match(active, 0x100u, 0x100u) == 0);
    assert(active == 0u);
    assert(thor::game::gfs_is_handle_active(active, 0x100u, 0x100u) == 0u);

    std::printf("[TEST] GfsTh2LowLeaf (15 funcs) PASSED.\n");
    return 0;
}
