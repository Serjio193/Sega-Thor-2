#pragma once
/** @file oth2_native_game_p154_1.hpp @brief P154 SET07 packet 1 wrappers. */
#include "oth2_native_game_p154_memory.hpp"
#include "thor/game/p154_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060DDA7C and store R4 in guest WRAM.
/// @param c Master SH-2 state; writes R3/PC and guest memory at 0x060E5FF0.
inline void native_060DDA7C(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060DDA7C(c, memory);
}
/// @brief Run SET07 entry 0x060DBEDC and clear its guest WRAM byte.
/// @param c Master SH-2 state; writes R2/R3/PC and guest byte 0x060E6FAC.
inline void native_060DBEDC(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060DBEDC(c, memory);
}
/// @brief Run SET07 entry 0x060DF56C and load a longword through the R4 object.
/// @param c Master SH-2 state; reads guest memory and writes R0/R4/PC.
inline void native_060DF56C(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060DF56C(c, memory);
}
}
