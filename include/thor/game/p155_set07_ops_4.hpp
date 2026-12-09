#pragma once
/** @file p155_set07_ops_4.hpp @brief P155 SET07 dynamic object state. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Append a record only when the callback slot is empty; otherwise return zero.
/// @tparam C Master SH-2 state exposing R0/R2-R6, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R2/R3/R4/R6, T and PC. @param m reads/writes guest words.
template<class C, class M> inline void op_060E2012(C& c, M& m) {
    c.r[6]=0x060E75B8u; // 060E2012 mov.l literal,r6
    c.r[3]=0x44Cu; // 060E2014 mov.w literal,r3
    c.r[6]=m.ld32(c.r[6]); // 060E2016 mov.l @r6,r6
    c.r[6]+=c.r[3]; // 060E2018 add r3,r6
    c.r[0]=m.ld32(c.r[6]+16u); // 060E201A mov.l @(16,r6),r0
    c.t=(c.r[0]&c.r[0])==0; // 060E201C tst r0,r0
    if(!c.t) { c.r[0]=0u; c.pc=c.pr; return; } // 060E201E branch to RTS at 2020
    c.r[3]=m.ld32(c.r[4]); // 060E2024 load source first field
    c.r[2]=m.ld32(c.r[4]+8u); // 060E2026 load source third field
    c.r[3]+=c.r[2]; // 060E2028 add r2,r3
    m.st32(c.r[6],c.r[3]); // 060E202A store aggregate
    c.r[4]=1u; // 060E202C mov #1,r4
    m.st32(c.r[6]+4u,c.r[4]); // 060E202E set active marker
    m.st32(c.r[6]+8u,c.r[5]); // 060E2030 preserve input pointer
    m.st32(c.r[6]+16u,c.r[4]); // 060E2032 set callback slot
    c.r[0]=c.r[6]; // 060E2034 mov r6,r0
    c.pc=c.pr; // 060E2036 rts; nop
}
/// @brief Update the global object counter, retaining the busy return value -5.
/// @tparam C Master SH-2 state exposing R0/R2-R4, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R2/R3, T and PC. @param m accesses the global object.
template<class C, class M> inline void op_060E3196(C& c, M& m) {
    c.r[4]=0x060E763Cu; // 060E3196 global pointer address
    c.r[0]=m.ld32(c.r[4]); // 060E3198 load object pointer
    c.r[0]=m.ld32(c.r[0]+48u); // 060E319A read busy field
    c.t=c.r[0]==1u; // 060E319C cmp/eq #1,r0
    if(c.t) { c.r[0]=0xFFFFFFFBu; c.pc=c.pr; return; } // 060E319E busy return
    c.r[2]=m.ld32(c.r[4]); // 060E31A4 reload object pointer
    c.r[3]=1u; // 060E31A6 mov #1,r3
    m.st32(c.r[2]+48u,c.r[3]); // 060E31A8 set active field
    c.r[2]=m.ld32(c.r[4]); // 060E31AA reload pointer
    c.r[3]=m.ld32(c.r[2]+56u); // 060E31AC load counter
    c.r[3]+=1u; // 060E31AE add #1,r3
    m.st32(c.r[2]+56u,c.r[3]); // 060E31B0 increment counter
    c.r[2]=m.ld32(c.r[4]); // 060E31B2 reload pointer
    c.r[3]=m.ld32(c.r[2]+56u); // 060E31B4 reload counter
    c.t=static_cast<int32_t>(c.r[3])>=0; // 060E31B6 cmp/pz
    if(!c.t) { // 060E31B8 bt; negative fall-through clears counter
        c.r[3]=m.ld32(c.r[4]); // 060E31BA reload object pointer
        c.r[2]=0u; // 060E31BC mov #0,r2
        m.st32(c.r[3]+56u,c.r[2]); // 060E31BE clear wrapped counter
    }
    c.r[0]=m.ld32(c.r[4]); // 060E31C0 reload object pointer
    c.r[0]=m.ld32(c.r[0]+56u); // 060E31C2 return counter
    c.pc=c.pr; // 060E31C4 rts; nop
}
/// @brief Return zero only when the object is active and its owner equals R4.
/// @tparam C Master SH-2 state exposing R0/R2-R5, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R2/R3/R5, T and PC. @param m reads object fields.
template<class C, class M> inline void op_060E3528(C& c, M& m) {
    c.r[5]=0x060E763Cu; // 060E3528 mov.l literal,r5
    c.r[0]=0x338u; // 060E352A mov.w literal,r0
    c.r[3]=m.ld32(c.r[5]); // 060E352C mov.l @r5,r3
    c.r[0]=m.ld32(c.r[0]+c.r[3]); // 060E352E indexed load
    c.t=(c.r[0]&c.r[0])==0; // 060E3530 tst r0,r0
    if(c.t) { c.r[0]=1u; c.pc=c.pr; return; } // 060E3532 branch to return one
    c.r[3]=m.ld32(c.r[5]); // 060E3534 reload object pointer
    c.r[0]=0x33Cu; // 060E3536 owner-field offset
    c.r[2]=m.ld32(c.r[0]+c.r[3]); // 060E3538 load owner
    c.t=c.r[2]==c.r[4]; // 060E353A cmp/eq r4,r2
    if(c.t) { c.r[0]=0u; c.pc=c.pr; return; } // 060E353C branch to RTS at 353E
    c.r[0]=1u; // 060E3542 shared return-one block
    c.pc=c.pr; // 060E3544 rts; nop
}
} // namespace thor::game::set07
