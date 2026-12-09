#pragma once
/** @file p155_set07_ops_1.hpp @brief P155 SET07 packet 1 memory and branch operations. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Write 0x8000 through the current device pointer, then advance its WRAM pointer.
/// @tparam C Master SH-2 state exposing R2-R4, PR and PC. @tparam M guest bus adapter.
/// @param c SH-2 state; writes R2-R4 and PC. @param m byte/word/long guest bus.
template<class C,class M> inline void op_060D830C(C& c,M& m) {
    c.r[4]=0x060EB218u; // 060D830C mov.l literal,r4
    c.r[3]=m.ld32(c.r[4]); // 060D830E mov.l @r4,r3
    c.r[2]=0x8000u; // 060D8310 mov.l literal,r2
    m.st16(c.r[3],c.r[2]); // 060D8312 mov.w r2,@r3
    c.r[3]=m.ld32(c.r[4]); // 060D8314 mov.l @r4,r3
    c.r[3]+=4u; // 060D8316 add #4,r3
    m.st32(c.r[4],c.r[3]); // 060D8318 rts ; mov.l r3,@r4
    c.pc=c.pr;
}
/// @brief Clamp two SET07 selector values and conditionally advance R5 by eight.
/// @tparam C Master SH-2 state exposing R1-R6, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R1-R6, T, PC and fixed SET07 WRAM halfwords.
/// @param m Saturn guest-memory adapter for the two ordered word stores.
template<class C,class M> inline void op_060D8F70(C& c,M& m) {
    c.r[6]=0x060E5F62u; // 060D8F70 mov.l literal,r6
    c.r[3]=c.r[4]&0xFFFFu; // 060D8F72 extu.w r4,r3
    c.r[2]=0x140u; // 060D8F74 mov.w literal,r2
    c.t=static_cast<int32_t>(c.r[3])>=static_cast<int32_t>(c.r[2]); // 060D8F76 cmp/ge
    if(!c.t) { m.st16(c.r[6],c.r[4]); } // 060D8F78 bf; fall-through path includes 060D8F82 store
    else {
        c.r[1]=0u; // 060D8F7A mov #0,r1
        m.st16(c.r[6],c.r[1]); // 060D8F7C mov.w r1,@r6
        c.r[5]+=8u; // 060D8F7E bra delay slot: add #8,r5
    }
    c.r[3]=0xE0u; // 060D8F84 mov.w literal,r3
    c.r[4]=c.r[5]&0xFFFFu; // 060D8F86 extu.w r5,r4
    c.t=static_cast<int32_t>(c.r[4])>=static_cast<int32_t>(c.r[3]); // 060D8F88 cmp/ge
    c.r[2]=c.t?0u:c.r[4]; // 060D8F8A bf; 060D8F8C bra slot sets zero on taken path
    c.r[1]=0x060E5F64u; // 060D8F92 mov.l literal,r1
    m.st16(c.r[1],c.r[2]); // 060D8F94 rts delay slot
    c.pc=c.pr;
}
/// @brief Clear the selector word and raise its paired field to eight when below 0xE0.
/// @tparam C Master SH-2 state exposing R1-R5, T, PR and PC. @tparam M guest bus.
/// @param c SH-2 state; writes R1-R5, T, PC and fields at 0x060E5F62/64.
/// @param m Saturn guest-memory adapter for word accesses.
template<class C,class M> inline void op_060D8F98(C& c,M& m) {
    c.r[3]=0x060E5F62u; // 060D8F98 mov.l literal,r3
    c.r[5]=0u; // 060D8F9A mov #0,r5
    c.r[4]=0x060E5F64u; // 060D8F9C mov.l literal,r4
    m.st16(c.r[3],c.r[5]); // 060D8F9E mov.w r5,@r3
    c.r[2]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))); // 060D8FA0 mov.w @r4,r2
    c.r[2]+=8u; // 060D8FA2 add #8,r2
    m.st16(c.r[4],c.r[2]); // 060D8FA4 mov.w r2,@r4
    c.r[1]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))); // 060D8FA6 mov.w @r4,r1
    c.r[2]=0xE0u; // 060D8FA8 mov.w literal,r2
    c.r[1]&=0xFFFFu; // 060D8FAA extu.w r1,r1
    c.t=static_cast<int32_t>(c.r[1])>=static_cast<int32_t>(c.r[2]); // 060D8FAC cmp/ge
    if(c.t) m.st16(c.r[4],c.r[5]); // 060D8FAE bf; 060D8FB0 store is conditional
    c.pc=c.pr; // 060D8FB2 rts ; nop
}
} // namespace thor::game::set07
