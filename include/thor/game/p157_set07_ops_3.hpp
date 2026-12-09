#pragma once
/** @file p157_set07_ops_3.hpp @brief P157 SET07 ordered word-copy and tail effects. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Copy four signed input halfwords from R4 to the fixed SET07 field block.
/// @tparam C Master SH-2 state with R0-R5, PR and PC. @tparam M width-aware Saturn guest bus.
/// @param c SH-2 context; reads R4 as the source pointer and returns through PR.
/// @param m Guest bus; reads source words and writes fields 0x25890018..0x25890024.
template<class C, class M> inline void op_060DE042(C& c, M& m) {
    c.r[5]=c.r[4]; // 060DE042 mov r4,r5
    c.r[2]=0x25890018u; // 060DE044 literal load
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060DE046 signed word read
    m.st16(c.r[2],c.r[3]); // 060DE048 word write
    c.r[2]+=4u; // 060DE04A add #4,r2
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]+2u))); // 060DE04C signed word read
    c.r[3]=c.r[0]; // 060DE04E mov r0,r3
    m.st16(c.r[2],c.r[3]); // 060DE050 word write
    c.r[2]+=4u; // 060DE052 add #4,r2
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]+4u))); // 060DE054 signed word read
    c.r[3]=c.r[0]; // 060DE056 mov r0,r3
    m.st16(c.r[2],c.r[3]); // 060DE058 word write
    c.r[2]+=4u; // 060DE05A add #4,r2
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]+6u))); // 060DE05C signed word read
    c.r[3]=c.r[0]; // 060DE05E mov r0,r3
    m.st16(c.r[2],c.r[3]); // 060DE060 RTS delay-slot write
    c.pc=c.pr;
}
/// @brief Copy four fixed SET07 field halfwords into the output buffer at R4.
/// @tparam C Master SH-2 state with R0/R2/R3/R4, PR and PC. @tparam M Saturn guest bus.
/// @param c SH-2 context; writes four halfwords to R4 and returns through PR.
/// @param m Guest bus; reads fields 0x25890018..0x25890024 in source order.
template<class C, class M> inline void op_060DE070(C& c, M& m) {
    c.r[3]=0x25890018u; // 060DE070 literal load
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060DE072 signed word read
    m.st16(c.r[4],c.r[3]); // 060DE074 word write
    c.r[2]=0x2589001Cu; // 060DE076 literal load
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2]))); // 060DE078 signed word read
    m.st16(c.r[4]+2u,c.r[0]); // 060DE07A word write
    c.r[3]=0x25890020u; // 060DE07C literal load
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060DE07E signed word read
    m.st16(c.r[4]+4u,c.r[0]); // 060DE080 word write
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]+4u))); // 060DE082 signed word read
    m.st16(c.r[4]+6u,c.r[0]); // 060DE084 RTS delay-slot write
    c.pc=c.pr;
}
/// @brief Update the field word and tail-branch with its final store in the delay slot.
/// @tparam C Master SH-2 state with R2-R5 and PR/PC fields. @tparam M Saturn guest bus.
/// @tparam T Tail dispatcher callable with context and guest target address.
/// @param c SH-2 context; updates R2-R5 and field 0x060E75B4 before transfer.
/// @param m Guest bus; reads/writes the state halfwords in AOT order.
/// @param tail Direct tail dispatcher for guest entry 0x060DDE74; source BRA has no poll.
template<class C, class M, class T> inline void op_060DDE60(C& c, M& m, T&& tail) {
    c.r[5]=0x060E75B4u; // 060DDE60 literal load
    c.r[3]=0x25890008u; // 060DDE62 literal load
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3]))); // 060DDE64 signed word read
    c.r[3]&=0xFFFFu; // 060DDE66 extu.w r3,r3
    c.r[2]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060DDE68 signed word read
    c.r[2]|=c.r[3]; // 060DDE6A or r3,r2
    c.r[3]=1u; // 060DDE6C mov #1,r3
    c.r[4]|=c.r[3]; // 060DDE6E or r3,r4
    m.st16(c.r[5],c.r[2]); // 060DDE70 BRA delay-slot write
    tail(c,0x060DDE74u); // direct BRA; no SH2_POLL in source
}
} // namespace thor::game::set07
