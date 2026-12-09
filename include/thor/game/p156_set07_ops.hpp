#pragma once
/** @file p156_set07_ops.hpp @brief P156 exact SET07 word, byte and tail operations. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Copy eight ordered halfwords from SET07 fields into the caller's R4 buffer.
/// @tparam C Master SH-2 state exposing R0/R2/R3/R4 and PR/PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R2/R3 and PC. @param m reads eight words and writes eight words.
template<class C, class M> inline void op_060D9E4C(C& c, M& m) {
    c.r[3]=0x060E5FD4u; // 060D9E4C mov.l literal,r3
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060D9E4E mov.w @r3,r3
    m.st16(c.r[4],c.r[3]); // 060D9E50 mov.w r3,@r4
    c.r[2]=0x060E5FD8u; // 060D9E52 mov.l literal,r2
    c.r[2]=m.ld32(c.r[2]); // 060D9E54 mov.l @r2,r2
    c.r[0]=c.r[2]&0xFFFFu; // 060D9E56 extu.w r2,r0
    m.st16(c.r[4]+2u,c.r[0]); // 060D9E58 mov.w r0,@(2,r4)
    c.r[3]=0x060E5FDCu; // 060D9E5A mov.l literal,r3
    c.r[3]=m.ld32(c.r[3]); // 060D9E5C mov.l @r3,r3
    c.r[0]=c.r[3]&0xFFFFu; // 060D9E5E extu.w r3,r0
    m.st16(c.r[4]+4u,c.r[0]); // 060D9E60 mov.w r0,@(4,r4)
    c.r[3]=0x060E5F7Cu; // 060D9E62 mov.l literal,r3
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060D9E64 mov.w @r3,r0
    m.st16(c.r[4]+6u,c.r[0]); // 060D9E66 mov.w r0,@(6,r4)
    c.r[3]=0x060E5F7Eu; // 060D9E68 mov.l literal,r3
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060D9E6A mov.w @r3,r0
    m.st16(c.r[4]+8u,c.r[0]); // 060D9E6C mov.w r0,@(8,r4)
    c.r[3]=0x060E5F80u; // 060D9E6E mov.l literal,r3
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060D9E70 mov.w @r3,r0
    m.st16(c.r[4]+10u,c.r[0]); // 060D9E72 mov.w r0,@(10,r4)
    c.r[3]=0x060E5F82u; // 060D9E74 mov.l literal,r3
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060D9E76 mov.w @r3,r0
    m.st16(c.r[4]+12u,c.r[0]); // 060D9E78 mov.w r0,@(12,r4)
    c.r[3]=0x060E5F84u; // 060D9E7A mov.l literal,r3
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060D9E7C mov.w @r3,r0
    m.st16(c.r[4]+14u,c.r[0]); // 060D9E7E rts delay slot
    c.pc=c.pr;
}
/// @brief Update the two high-bit flags and packed halfword fields at fixed WRAM addresses.
/// @tparam C Master SH-2 state exposing R0/R2-R7 and PR/PC. @tparam M guest bus.
/// @param c SH-2 state; writes R0/R2/R3/R5/R6/R7 and PC. @param m accesses bytes and words.
template<class C, class M> inline void op_060DBDF4(C& c, M& m) {
    c.r[7]=0x060E6F58u; // 060DBDF4 mov.l literal,r7
    c.r[5]&=0xFFu; // 060DBDF6 extu.b r5,r5
    c.r[4]<<=8; // 060DBDF8 shll8 r4
    c.r[6]=0x060E6F18u; // 060DBDFA mov.l literal,r6
    c.r[3]=c.r[7]; // 060DBDFC mov r7,r3
    c.r[5]<<=8; // 060DBDFE shll8 r5
    c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3]))); // 060DBE00 mov.b @r3,r0
    c.r[5]<<=2; // 060DBE02 shll2 r5
    c.r[0]&=0x7Fu; // 060DBE04 and #127,r0
    c.r[5]<<=2; // 060DBE06 shll2 r5
    c.r[0]|=0x80u; // 060DBE08 or #128,r0
    m.st8(c.r[3],c.r[0]); // 060DBE0A mov.b r0,@r3
    c.r[2]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6]))); // 060DBE0C mov.w @r6,r2
    c.r[3]=0xFFFu; // 060DBE0E mov.w literal,r3
    c.r[2]&=0xFFFFu; // 060DBE10 extu.w r2,r2
    c.r[2]&=c.r[3]; // 060DBE12 and r3,r2
    c.r[2]|=c.r[5]; // 060DBE14 or r5,r2
    m.st16(c.r[6],c.r[2]); // 060DBE16 mov.w r2,@r6
    c.r[2]=c.r[7]; // 060DBE18 mov r7,r2
    c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2]))); // 060DBE1A mov.b @r2,r0
    c.r[0]&=0x7Fu; // 060DBE1C and #127,r0
    c.r[0]|=0x80u; // 060DBE1E or #128,r0
    m.st8(c.r[2],c.r[0]); // 060DBE20 mov.b r0,@r2
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6]))); // 060DBE22 mov.w @r6,r3
    c.r[2]=0xF0FFu; // 060DBE24 mov.l literal,r2
    c.r[3]&=0xFFFFu; // 060DBE26 extu.w r3,r3
    c.r[3]&=c.r[2]; // 060DBE28 and r2,r3
    c.r[3]|=c.r[4]; // 060DBE2A or r4,r3
    m.st16(c.r[6],c.r[3]); // 060DBE2C rts delay slot
    c.pc=c.pr;
}
/// @brief Set R7 in the delay slot and tail-branch to the direct SET07 entry.
/// @tparam C Master SH-2 state exposing R7 and the call-helper context fields.
/// @tparam T Tail-dispatch callable accepting the context and guest target address.
/// @param c SH-2 state; sets R7 to zero before transfer. @param tail guest tail-call dispatcher.
template<class C, class T> inline void op_060E0D9E(C& c, T&& tail) {
    c.r[7]=0u; // 060E0D9E BRA delay slot: mov #0,r7
    tail(c,0x060E0DB4u); // direct branch; preserve PR and source has no poll edge
}
} // namespace thor::game::set07
