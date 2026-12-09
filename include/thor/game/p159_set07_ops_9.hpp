#pragma once
/** @file p159_set07_ops_9.hpp @brief Dispatcher for SET07 0x060DFD54. */
#include <cstdint>
#include "thor/game/p159_set07_ops_4.hpp"
#include "thor/game/p159_set07_ops_5.hpp"
#include "thor/game/p159_set07_ops_6.hpp"
#include "thor/game/p159_set07_ops_7.hpp"
#include "thor/game/p159_set07_ops_8.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DFD54.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DFD54(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    uint32_t state = 0u;
    while (true) {
        if (state == 1u || state == 2u || state == 3u || state == 4u || state == 5u || state == 6u || state == 7u || state == 8u || state == 9u || state == 10u || state == 11u || state == 12u || state == 13u || state == 14u || state == 15u || state == 16u || state == 17u || state == 18u || state == 19u || state == 20u || state == 21u || state == 22u || state == 23u || state == 24u || state == 25u || state == 26u || state == 27u || state == 28u || state == 29u || state == 30u || state == 0u) { if (step_060DFD54_c0(c, m, call, tail, poll, state)) return; continue; }
        if (state == 31u || state == 32u || state == 33u || state == 34u || state == 35u || state == 36u || state == 37u || state == 80u) { if (step_060DFD54_c1(c, m, call, tail, poll, state)) return; continue; }
        if (state == 38u || state == 39u || state == 40u || state == 41u || state == 42u || state == 43u || state == 44u || state == 45u || state == 46u || state == 47u || state == 48u || state == 49u || state == 50u || state == 51u || state == 52u || state == 53u || state == 54u || state == 55u || state == 56u || state == 57u || state == 58u || state == 59u || state == 60u || state == 81u) { if (step_060DFD54_c2(c, m, call, tail, poll, state)) return; continue; }
        if (state == 61u || state == 62u || state == 63u || state == 64u || state == 65u || state == 66u || state == 67u || state == 68u || state == 69u || state == 70u || state == 82u) { if (step_060DFD54_c3(c, m, call, tail, poll, state)) return; continue; }
        if (state == 71u || state == 72u || state == 73u || state == 74u || state == 75u || state == 76u || state == 77u || state == 78u || state == 83u) { if (step_060DFD54_c4(c, m, call, tail, poll, state)) return; continue; }
        return;
    }
}

} // namespace thor::game::set07
