#pragma once
/** @file p155_set07_ops_5.hpp @brief P155 SET07 object queries and field stores. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Return one when the active object's field at offset 0x348 is zero.
/// @tparam C Master SH-2 state exposing R0/R3, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R3, T and PC. @param m reads global object fields.
template<class C, class M> inline void op_060E36A8(C& c, M& m) {
    c.r[3]=m.ld32(0x060E763Cu); // 060E36A8 load object pointer
    c.r[0]=m.ld32(0x348u+c.r[3]); // 060E36AA load state field
    c.t=c.r[0]==0u; // 060E36AC cmp/eq #0,r0
    c.r[0]=c.t?1u:0u; // 060E36AE return selected by branch
    c.pc=c.pr; // 060E36B0 rts; nop
}
/// @brief Store R4 into the active object's longword field at offset sixty.
/// @tparam C Master SH-2 state exposing R3/R4, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R3 and PC. @param m writes one guest longword.
template<class C, class M> inline void op_060E3B4A(C& c, M& m) {
    c.r[3]=m.ld32(0x060E763Cu); // 060E3B4A load object pointer
    m.st32(c.r[3]+60u,c.r[4]); // 060E3B4C mov.l r4,@(60,r3)
    c.pc=c.pr; // 060E3B4E rts; nop
}
/// @brief Store R4 and R5 in adjacent active-object fields in source order.
/// @tparam C Master SH-2 state exposing R0/R3/R6, R4/R5, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R3/R6 and PC. @param m writes two guest longwords.
template<class C, class M> inline void op_060E460C(C& c, M& m) {
    c.r[6]=0x060E763Cu; // 060E460C global pointer address
    c.r[0]=76u; // 060E460E first field offset
    c.r[3]=m.ld32(c.r[6]); // 060E4610 load object pointer
    m.st32(c.r[0]+c.r[3],c.r[4]); // 060E4612 first longword
    c.r[3]=m.ld32(c.r[6]); // 060E4614 reload pointer
    c.r[0]=80u; // 060E4616 second field offset
    m.st32(c.r[0]+c.r[3],c.r[5]); // 060E4618 rts delay slot
    c.pc=c.pr;
}
} // namespace thor::game::set07
