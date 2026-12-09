#pragma once
/** @file oth2_native_game_p154_5.hpp @brief P154 SET07 packet 5 wrappers. */
#include "oth2_native_game_p154_memory.hpp"
#include "thor/game/p154_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060DA140 and clear mixed-width fields at R4.
/// @param c Master SH-2 state; writes guest memory and R0/R5/PC.
inline void native_060DA140(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060DA140(c, memory);
}
/// @brief Run SET07 entry 0x060D8984 and clear six guest halfwords.
/// @param c Master SH-2 state; writes guest memory and R1-R4/PC.
inline void native_060D8984(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060D8984(c, memory);
}
/// @brief Run SET07 entry 0x060DD884 and initialize mixed-width guest fields.
/// @param c Master SH-2 state; writes guest memory and R1/R2/R4/PC.
inline void native_060DD884(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060DD884(c, memory);
}
}
