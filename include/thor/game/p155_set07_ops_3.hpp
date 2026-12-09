#pragma once
/** @file p155_set07_ops_3.hpp @brief P155 SET07 shift and table writes. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Mask the SET07 mode field and perform twelve arithmetic right shifts.
/// @tparam C Master SH-2 state exposing R0, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0, T and PC. @param m reads the mode halfword.
template<class C, class M> inline void op_060DBE92(C& c, M& m) {
    c.r[0]=0x060E602Au; // 060DBE92 mov.l literal,r0
    c.r[3]=0x3000u; // 060DBE94 mov.w literal,r3
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0]))); // 060DBE96 mov.w @r0,r0
    c.r[0]&=0xFFFFu; // 060DBE98 extu.w r0,r0
    c.r[0]&=c.r[3]; // 060DBE9A and r3,r0
    for (unsigned i=0; i<12; ++i) { // 060DBE9C..060DBEB2: final SHAR is RTS delay slot
        c.t=c.r[0]&1u;
        c.r[0]=static_cast<uint32_t>(static_cast<int32_t>(c.r[0])>>1);
    }
    c.pc=c.pr;
}
/// @brief Append four literal entry addresses to the dynamic SET07 callback table.
/// @tparam C Master SH-2 state exposing R2-R4, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R2-R4 and PC. @param m writes four ordered longwords.
template<class C, class M> inline void op_060DEDAC(C& c, M& m) {
    c.r[4]=0x060E75B8u; // 060DEDAC mov.l literal,r4
    c.r[3]=0x060E22B6u; // 060DEDAE mov.l literal,r3
    c.r[4]=m.ld32(c.r[4]); // 060DEDB0 load table cursor
    c.r[4]+=4u; // 060DEDB2 add #4,r4
    m.st32(c.r[4],c.r[3]); // 060DEDB4 mov.l r3,@r4
    c.r[2]=0x060E23FCu; // 060DEDB6 literal
    m.st32(c.r[4]+4u,c.r[2]); // 060DEDB8 second table entry
    c.r[3]=0x060E24E2u; // 060DEDBA literal
    m.st32(c.r[4]+8u,c.r[3]); // 060DEDBC third table entry
    c.r[2]=0x060E24D6u; // 060DEDBE literal
    m.st32(c.r[4]+12u,c.r[2]); // 060DEDC0 rts delay slot
    c.pc=c.pr;
}
/// @brief Initialize the SET07 object fields using the supplied source structure.
/// @tparam C Master SH-2 state exposing R2-R6, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R2/R3/R6 and PC. @param m performs ordered longword accesses.
template<class C, class M> inline void op_060E1144(C& c, M& m) {
    c.r[6]=c.r[5]; // 060E1144 mov r5,r6
    m.st32(c.r[4],c.r[5]); // 060E1146 mov.l r5,@r4
    c.r[6]+=12u; // 060E1148 add #12,r6
    c.r[3]=0x060E75B8u; // 060E114A mov.l literal,r3
    c.r[2]=0x460u; // 060E114C mov.w literal,r2
    c.r[3]=m.ld32(c.r[3]); // 060E114E mov.l @r3,r3
    c.r[2]+=c.r[3]; // 060E1150 add r3,r2
    c.r[3]=0xFFFFFFFFu; // 060E1152 mov #-1,r3
    m.st32(c.r[4]+4u,c.r[2]); // 060E1154 first later field
    m.st32(c.r[4]+8u,c.r[3]); // 060E1156 second later field
    c.r[2]=m.ld32(c.r[6]+20u); // 060E1158 load source field
    c.r[3]=0u; // 060E115A mov #0,r3
    m.st32(c.r[4]+16u,c.r[2]); // 060E115C source field
    m.st32(c.r[4]+12u,c.r[3]); // 060E115E rts delay slot
    c.pc=c.pr;
}
} // namespace thor::game::set07
