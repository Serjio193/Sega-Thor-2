#include "thor/game/actor_pool.hpp"

#include <array>
#include <iostream>

/// @file test_actor_pool.cpp
/// @brief Deterministic unit tests for 0TH2.BIN actor pool allocators (`f_0601715E`, `f_060171B4`).

int main() {
    using namespace thor::game;

    std::array<int16_t, kMainActorPoolCount> main_ids{};
    main_ids.fill(1);
    if (find_free_actor_slot_index(main_ids) != -1) return 1;
    main_ids[17] = 0;
    if (find_free_actor_slot_index(main_ids) != 17) return 2;

    std::array<int16_t, kAuxActorPoolCount> aux_ids{};
    if (find_free_actor_slot_index(aux_ids) != 0) return 3;
    aux_ids[0] = 42;
    if (find_free_actor_slot_index(aux_ids) != 1) return 4;

    std::cout << "[TEST] ActorPool (f_0601715E + f_060171B4) PASSED.\n";
    return 0;
}
