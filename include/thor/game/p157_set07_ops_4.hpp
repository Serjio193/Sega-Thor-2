#pragma once
/** @file p157_set07_ops_4.hpp @brief P157 SET07 ordered FFB0 register operations. */
#include <cstdint>
#include "thor/game/p157_set07_4.hpp"
namespace thor::game::set07 {
/// @brief Clear FFB0 bit 0 and return, storing the result in the RTS delay slot.
/// @tparam C Master SH-2 state with R3-R5, PR and PC. @tparam M width-aware guest bus.
/// @param c SH-2 context; writes R3-R5 and returns through unchanged PR.
/// @param m Guest bus; reads and writes one 32-bit word at FFB0 in source order.
template<class C, class M> inline void op_060E5EB0(C& c, M& m) {
    c.r[5]=P157_SET07_4_FFB0; // 060E5EB0 mov #-80,r5
    c.r[3]=0xFFFFFFFEu; // 060E5EB2 mov #-2,r3
    c.r[4]=m.ld32(c.r[5]); // 060E5EB4 read SH-2 high-address register
    c.r[4]&=c.r[3]; // 060E5EB6 and r3,r4 clears bit 0
    m.st32(c.r[5],c.r[4]); // 060E5EB8 RTS delay-slot write
    c.pc=c.pr;
}
/// @brief Extract FFB0 bits 2 and 1 to the two words at R4 and R4+4.
/// @tparam C Master SH-2 state with R2-R5, PR and PC. @tparam M width-aware guest bus.
/// @param c SH-2 context; writes R2/R3/R5 and returns through unchanged PR.
/// @param m Guest bus; reads FFB0 then stores two ordered 32-bit outputs.
template<class C, class M> inline void op_060E5EBC(C& c, M& m) {
    c.r[5]=P157_SET07_4_FFB0; // 060E5EBC mov #-80,r5
    c.r[3]=4u; // 060E5EBE mov #4,r3
    c.r[2]=2u; // 060E5EC0 mov #2,r2
    c.r[5]=m.ld32(c.r[5]); // 060E5EC2 read SH-2 high-address register
    c.r[3]&=c.r[5]; // 060E5EC4 keep bit 2
    c.r[5]&=c.r[2]; // 060E5EC6 keep bit 1
    m.st32(c.r[4],c.r[3]); // 060E5EC8 first output word
    m.st32(c.r[4]+4u,c.r[5]); // 060E5ECA RTS delay-slot second output
    c.pc=c.pr;
}
/// @brief Apply SET07's four masked updates to the SH-2 FFB0 high-address word.
/// @tparam C Master SH-2 state with R2-R7, T, PR and PC. @tparam M width-aware guest bus.
/// @param c SH-2 context; preserves each compare result in T and returns through PR.
/// @param m Guest bus; repeats control reads and keeps the BF/S FFB0 read in its delay slot.
template<class C, class M> inline void op_060E5D50(C& c, M& m) {
    c.r[6]=P157_SET07_4_FFB0; // 060E5D50 mov #-80,r6
    c.r[7]=1u; // 060E5D52 mov #1,r7
    c.r[3]=m.ld32(c.r[4]+8u); // 060E5D54 read control flags
    c.r[3]&=c.r[7]; // 060E5D56 and r7,r3
    c.t=c.r[3]==c.r[7]; // 060E5D58 cmp/eq r7,r3
    c.r[5]=m.ld32(c.r[6]); // 060E5D5A BF/S delay-slot FFB0 read
    if (!c.t) goto L_060E5D66; // 060E5D5A branch after delay-slot read
    c.r[3]=0xFFFFFFF7u; // 060E5D5E mov #-9,r3
    c.r[5]&=c.r[3]; // 060E5D60 clear FFB0 bit 3
    c.r[2]=m.ld32(c.r[4]); // 060E5D62 read replacement word 0
    c.r[5]|=c.r[2]; // 060E5D64 merge replacement word 0
L_060E5D66:
    c.r[7]=8u; // 060E5D66 mov #8,r7
    c.r[3]=m.ld32(c.r[4]+8u); // 060E5D68 repeat control flags read
    c.r[3]&=c.r[7]; // 060E5D6A and r7,r3
    c.t=c.r[3]==c.r[7]; // 060E5D6C cmp/eq r7,r3
    if (!c.t) goto L_060E5D78; // 060E5D6E bf 0x060E5D78
    c.r[3]=0xFFFFFFFEu; // 060E5D70 mov #-2,r3
    c.r[5]&=c.r[3]; // 060E5D72 clear FFB0 bit 0
    c.r[2]=m.ld32(c.r[4]+4u); // 060E5D74 read replacement word 4
    c.r[5]|=c.r[2]; // 060E5D76 merge replacement word 4
L_060E5D78:
    c.r[7]=2u; // 060E5D78 mov #2,r7
    c.r[3]=m.ld32(c.r[4]+8u); // 060E5D7A repeat control flags read
    c.r[3]&=c.r[7]; // 060E5D7C and r7,r3
    c.t=c.r[3]==c.r[7]; // 060E5D7E cmp/eq r7,r3
    if (c.t) { c.r[3]=0xFFFFFFFBu; c.r[5]&=c.r[3]; } // 060E5D80/82/84 clear FFB0 bit 2
    c.r[7]=4u; // 060E5D86 mov #4,r7
    c.r[2]=m.ld32(c.r[4]+8u); // 060E5D88 repeat control flags read
    c.r[2]&=c.r[7]; // 060E5D8A and r7,r2
    c.t=c.r[2]==c.r[7]; // 060E5D8C cmp/eq r7,r2
    if (c.t) { c.r[2]=0xFFFFFFFDu; c.r[5]&=c.r[2]; } // 060E5D8E/90/92 clear FFB0 bit 1
    m.st32(c.r[6],c.r[5]); // 060E5D94 RTS delay-slot register write
    c.pc=c.pr;
}
} // namespace thor::game::set07
