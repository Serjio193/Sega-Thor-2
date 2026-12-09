#pragma once
/** @file p157_set07_ops.hpp @brief P157 straight-line SET07 word operations. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Set the high bit and mask two guest words, preserving AOT access order.
/// @tparam C Master SH-2 state with R0-R7, PR and PC. @tparam M width-aware Saturn guest bus.
/// @param c SH-2 context; updates R2-R7 and returns through the original PR.
/// @param m Guest bus; reads and writes halfwords at the two original addresses.
template<class C, class M> inline void op_060D879A(C& c, M& m) {
    c.r[6]=0x25F80000u; // 060D879A literal load
    c.r[7]=0x7FFFu; // 060D879C literal load
    c.r[4]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6]))); // 060D879E signed word read
    c.r[5]=0x8000u; // 060D87A0 literal load
    c.r[4]&=c.r[7]; // 060D87A2 clear high bit
    c.r[4]|=c.r[5]; // 060D87A4 set high bit
    m.st16(c.r[6],c.r[4]); // 060D87A6 word write
    c.r[4]=0x060E601Cu; // 060D87A8 literal load
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))); // 060D87AA signed word read
    c.r[3]&=c.r[7]; // 060D87AC clear high bit
    m.st16(c.r[4],c.r[3]); // 060D87AE word write
    c.r[2]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))); // 060D87B0 signed word read
    c.r[2]|=c.r[5]; // 060D87B2 set high bit
    m.st16(c.r[4],c.r[2]); // 060D87B4 RTS delay-slot write
    c.pc=c.pr;
}
/// @brief Clear the high bit in the two guest words while retaining low field bits.
/// @tparam C Master SH-2 state with R0-R5, PR and PC. @tparam M width-aware Saturn guest bus.
/// @param c SH-2 context; updates R0-R5 and returns through the original PR.
/// @param m Guest bus; reads and writes the two original halfwords in AOT order.
template<class C, class M> inline void op_060D87B8(C& c, M& m) {
    c.r[5]=0x25F80000u; // 060D87B8 literal load
    c.r[4]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060D87BA signed word read
    c.r[3]=0x7EFFu; // 060D87BC literal load
    c.r[4]&=c.r[3]; // 060D87BE clear selected high bits
    m.st16(c.r[5],c.r[4]); // 060D87C0 word write
    c.r[2]=0x060E601Cu; // 060D87C2 literal load
    c.r[1]=0x7FFFu; // 060D87C4 literal load
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2]))); // 060D87C6 signed word read
    c.r[0]&=c.r[1]; // 060D87C8 clear high bit
    m.st16(c.r[2],c.r[0]); // 060D87CA RTS delay-slot write
    c.pc=c.pr;
}
/// @brief Read the signed halfword at the fixed guest address into R0.
/// @tparam C Master SH-2 state with R0, PR and PC. @tparam M width-aware Saturn guest bus.
/// @param c SH-2 context; writes R0 and returns through the original PR.
/// @param m Guest bus; performs one halfword read at 0x25890008.
template<class C, class M> inline void op_060DDE5A(C& c, M& m) {
    c.r[0]=0x25890008u; // 060DDE5A literal load
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0]))); // 060DDE5C RTS delay-slot read
    c.pc=c.pr;
}
} // namespace thor::game::set07
