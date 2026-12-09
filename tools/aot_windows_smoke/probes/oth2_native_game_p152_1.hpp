#pragma once
/** @file oth2_native_game_p152_1.hpp @brief Native SET07 P152 literal-return wrappers. */
#include "sh2.h"
#include "thor/game/p152_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060DDE54 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060DDE54(SH2Context& c) { thor::game::set07::op_060DDE54(c); }
/// @brief Run SET07 entry 0x060DDEBE on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060DDEBE(SH2Context& c) { thor::game::set07::op_060DDEBE(c); }
}
