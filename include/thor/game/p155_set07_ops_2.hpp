#pragma once
/** @file p155_set07_ops_2.hpp @brief P155 SET07 packet 2 flag operations. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Store sixteen when R4 is nonzero, otherwise clear the selector field.
/// @tparam C Master SH-2 state exposing R2-R5, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R2-R5, T, PC and 0x060E5FFE.
/// @param m Saturn guest-memory adapter for the fixed halfword store.
template<class C,class M> inline void op_060D9F70(C& c,M& m) {
    c.r[5]=0x060E5FFEu; // 060D9F70 mov.l literal,r5
    c.t=(c.r[4]&c.r[4])==0; // 060D9F72 tst r4,r4
    if(c.t) c.r[2]=0u; // 060D9F74 bt; zero arm starts at 060D9F7E
    else { c.r[3]=16u; m.st16(c.r[5],c.r[3]); } // 060D9F76..78
    if(c.t) m.st16(c.r[5],c.r[2]); // 060D9F80 zero arm; both paths return at 9F82
    c.pc=c.pr;
}
/// @brief Clear the status word when it equals one, then store R4 at the paired longword.
/// @tparam C Master SH-2 state exposing R0/R2-R5, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R2-R5, T, PC and fixed SET07 WRAM.
/// @param m Saturn guest-memory adapter for word/long accesses.
template<class C,class M> inline void op_060DB434(C& c,M& m) {
    c.r[5]=0x060E5FB4u; // 060DB434 mov.l literal,r5
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060DB436 mov.w @r5,r0
    c.r[0]&=0xFFFFu; // 060DB438 extu.w r0,r0
    c.t=c.r[0]==1u; // 060DB43A cmp/eq #1,r0
    if(c.t) { c.r[2]=0u; m.st16(c.r[5],c.r[2]); } // 060DB43E/440 conditional body
    c.r[3]=0x060E5FB0u; // 060DB442 mov.l literal,r3
    m.st32(c.r[3],c.r[4]); // 060DB444 rts delay slot
    c.pc=c.pr;
}
/// @brief Set the status word to one only when its current halfword is zero.
/// @tparam C Master SH-2 state exposing R3/R4, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R3/R4, T, PC and 0x060E5FB4.
/// @param m Saturn guest-memory adapter for the halfword access.
template<class C,class M> inline void op_060DB448(C& c,M& m) {
    c.r[4]=0x060E5FB4u; // 060DB448 mov.l literal,r4
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))); // 060DB44A mov.w @r4,r3
    c.r[3]&=0xFFFFu; // 060DB44C extu.w r3,r3
    c.t=(c.r[3]&c.r[3])==0; // 060DB44E tst r3,r3
    if(c.t) { c.r[3]=1u; m.st16(c.r[4],c.r[3]); } // 060DB452/454 conditional store
    c.pc=c.pr; // 060DB456 rts ; nop
}
} // namespace thor::game::set07
