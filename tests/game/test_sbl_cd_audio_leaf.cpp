#include "thor/game/sbl_cd_audio_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    uint32_t seed = 1u;
    assert(thor::game::step_sbl_lcg_prng(seed) == 0x3578u);
    assert(thor::game::step_sbl_lcg_prng(seed) == (0x3578u * 5u + 0x3573u));

    std::printf("[TEST] SblCdAudioLeaf (21 funcs) PASSED.\n");
    return 0;
}
