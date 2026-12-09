#include "thor/game/core_gfx_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::pack_rgb1555(0x50u, 0x28u) == 0x1205u);

    uint16_t x = 10, y = 20;
    thor::game::set_debug_text_cursor(x, y, 0x160u, 0xE8u);
    assert(x == 0u && y == 0u);

    thor::game::set_debug_text_cursor(x, y, 40u, 100u);
    assert(x == 40u && y == 100u);

    thor::game::newline_debug_text_cursor(x, y);
    assert(x == 0u && y == 108u);

    y = 0xE8u;
    thor::game::newline_debug_text_cursor(x, y);
    assert(x == 0u && y == 0u);

    std::printf("[TEST] CoreGfxLeaf (11 funcs) PASSED.\n");
    return 0;
}
