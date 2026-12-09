#pragma once
/** @file oth2_native_game_p154_4.hpp @brief P154 SET07 packet 4 wrappers. */
#include "oth2_native_game_p154_memory.hpp"
#include "thor/game/p154_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E0F92 and load its alternate calculated byte field.
/// @param c Master SH-2 state; reads guest memory and writes R0/R3/T/PC.
inline void native_060E0F92(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060E0F92(c, memory);
}
/// @brief Run SET07 entry 0x060E0E68 and copy the mixed-width R4 structure to R5.
/// @param c Master SH-2 state; reads/writes guest memory and writes R0/R2/R3/PC.
inline void native_060E0E68(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060E0E68(c, memory);
}
/// @brief Run SET07 entry 0x060E16BE and copy longword/byte fields from R5 to R4.
/// @param c Master SH-2 state; reads/writes guest memory and writes R0/R2/R3/PC.
inline void native_060E16BE(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060E16BE(c, memory);
}
}
