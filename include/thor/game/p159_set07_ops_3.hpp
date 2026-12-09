#pragma once
/** @file p159_set07_ops_3.hpp @brief Dispatcher for SET07 0x060DA164. */
#include <cstdint>
#include "thor/game/p159_set07_ops_1.hpp"
#include "thor/game/p159_set07_ops_2.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DA164.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DA164(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    uint32_t state = 0u;
    while (true) {
        if (state == 1u || state == 2u || state == 3u || state == 4u || state == 5u || state == 6u || state == 7u || state == 8u || state == 9u || state == 10u || state == 11u || state == 12u || state == 13u || state == 14u || state == 15u || state == 16u || state == 17u || state == 18u || state == 19u || state == 20u || state == 21u || state == 0u) { if (step_060DA164_c0(c, m, call, tail, poll, state)) return; continue; }
        if (state == 22u || state == 23u || state == 24u || state == 25u || state == 26u || state == 27u || state == 28u || state == 29u || state == 30u || state == 31u || state == 32u || state == 33u || state == 34u || state == 35u || state == 36u || state == 37u || state == 38u || state == 39u || state == 40u || state == 41u || state == 42u || state == 44u) { if (step_060DA164_c1(c, m, call, tail, poll, state)) return; continue; }
        return;
    }
}

} // namespace thor::game::set07
