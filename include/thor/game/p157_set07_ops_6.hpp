#pragma once
/** @file p157_set07_ops_6.hpp @brief P157 SET07 exact DIV and stack operations. */
#include <cstdint>
#include "thor/game/p157_set07_6.hpp"
namespace thor::game::set07 {
namespace detail {
/// @brief Apply one SH-2 ROTCL to a selected register and update T with its old sign bit.
/// @tparam C Explicit Master SH-2 state with register array and T flag.
/// @param c Guest CPU state; updates the selected register and T in architectural order.
template<class C> inline void p157_rotcl(C& c, unsigned reg) {
    const uint32_t carry=c.r[reg]>>31;
    c.r[reg]=(c.r[reg]<<1)|c.t;
    c.t=carry;
}
/// @brief Apply one SH-2 DIV1 using the current Q, M and T state.
/// @tparam C Explicit Master SH-2 state with Q, M, T and registers.
/// @param c Guest CPU state; updates the selected dividend register, Q and T.
/// @param rn Dividend/partial-remainder register index.
/// @param rm Divisor register index; all three entries use R0.
template<class C> inline void p157_div1(C& c, unsigned rn, unsigned rm) {
    const uint32_t old_q=c.q;
    uint32_t q=c.r[rn]>>31;
    c.r[rn]=(c.r[rn]<<1)|c.t;
    const uint32_t before=c.r[rn];
    uint32_t carry=0;
    if(old_q==c.m) {
        c.r[rn]-=c.r[rm];
        carry=c.r[rn]>before;
    } else {
        c.r[rn]+=c.r[rm];
        carry=c.r[rn]<before;
    }
    q=(c.m==0u)?(q^carry):((q^carry)^1u);
    c.q=q;
    c.t=(q==c.m);
}
/// @brief Apply SH-2 SUBC and store its borrow in T.
/// @tparam C Explicit Master SH-2 state with registers and T flag.
/// @param c Guest CPU state; updates Rn and T.
/// @param rn Destination register index.
/// @param rm Source register index.
template<class C> inline void p157_subc(C& c, unsigned rn, unsigned rm) {
    const uint32_t borrow=c.t;
    const uint64_t a=c.r[rn], b=static_cast<uint64_t>(c.r[rm])+borrow;
    c.r[rn]=static_cast<uint32_t>(a-b);
    c.t=a<b;
}
/// @brief Set Q, M and T exactly as the SH-2 DIV0S instruction.
/// @tparam C Explicit Master SH-2 state with Q, M, T and registers.
/// @param c Guest CPU state; updates Q, M and T without changing registers.
/// @param rn Dividend register index.
/// @param rm Divisor register index.
template<class C> inline void p157_div0s(C& c, unsigned rn, unsigned rm) {
    c.q=c.r[rn]>>31; c.m=c.r[rm]>>31; c.t=c.q!=c.m;
}
/// @brief Run the 32 straight-line ROTCL/DIV1 pairs present in each selected body.
/// @tparam C Explicit Master SH-2 state with registers and Q/M/T fields.
/// @param c Guest CPU state; each pair runs ROTCL R1 before DIV1 R0,Rn.
/// @param rn Partial-remainder register index used by DIV1.
template<class C> inline void p157_divide32(C& c, unsigned rn) {
    // The guest AOT contains 32 unrolled pairs; this fixed loop has no guest poll edge.
    for(unsigned step=0;step<32;++step) {
        p157_rotcl(c,1); // guest ROTCL R1; pair source PCs are annotated at each call site.
        p157_div1(c,rn,0); // guest DIV1 R0,Rn follows the matching ROTCL.
    }
}
} // namespace detail
/// @brief Execute the SET07 unsigned division body, including its zero-divisor fallback.
/// @tparam C Master SH-2 state with R0-R2, R15, Q/M/T, PR and PC. @tparam M width-aware bus.
/// @param c Guest state; uses R0 divisor/R1 dividend, preserves R1 and restores stacked R2.
/// @param m Guest bus; accesses the stack and zero-result HWRAM cell in AOT order.
template<class C,class M> inline void op_060D93D4(C& c,M& m) {
    c.t=c.r[0]==0u; // 060D93D4 TST R0,R0
    c.r[15]-=4u; m.st32(c.r[15],c.r[2]); // 060D93D6 push R2 before branching
    if(c.t) {
        c.r[2]=P157_SET07_6_ZERO_RESULT; // 060D9466 literal load in zero path
        c.r[1]=0x44Eu; c.r[0]=0u; // 060D9468/6A
        m.st32(c.r[2],c.r[1]); // 060D946C HWRAM fallback write
        c.r[2]=m.ld32(c.r[15]); c.r[15]+=4u; c.pc=c.pr; // 060D946E RTS delay-slot pop
        return;
    }
    c.r[2]=0u; c.m=c.q=c.t=0u; // 060D93DA/DC MOV #0,R2; DIV0U
    detail::p157_divide32(c,2); // 060D93DE..060D945C, 32 ROTCL R1 / DIV1 R0,R2 pairs
    detail::p157_rotcl(c,1); // 060D945E final ROTCL R1 before MOV R1,R0
    c.r[0]=c.r[1]; // 060D9460
    c.r[2]=m.ld32(c.r[15]); c.r[15]+=4u; c.pc=c.pr; // 060D9462 RTS delay-slot pop
}
/// @brief Execute signed SET07 division with its two SUBC setup operations.
/// @tparam C Master SH-2 state with R0-R3, R15, Q/M/T, PR and PC. @tparam M width-aware bus.
/// @param c Guest state; R0 is divisor and R1 dividend; restores saved R2/R3.
/// @param m Guest bus; accesses ordered stack slots and the zero-result HWRAM cell.
template<class C,class M> inline void op_060D92B8(C& c,M& m) {
    c.t=c.r[0]==0u; // 060D92B8 TST R0,R0
    c.r[15]-=4u; m.st32(c.r[15],c.r[2]); // 060D92BA push R2
    if(c.t) {
        c.r[1]=P157_SET07_6_ZERO_RESULT; c.r[2]=0x44Eu; c.r[0]=0u; // 060D9356-5A
        m.st32(c.r[1],c.r[2]); // 060D935C HWRAM fallback write
        c.r[2]=m.ld32(c.r[15]); c.r[15]+=4u; c.pc=c.pr; // 060D935E RTS delay-slot pop
        return;
    }
    c.r[15]-=4u; m.st32(c.r[15],c.r[3]); // 060D92BE push R3
    c.r[2]=0u; detail::p157_div0s(c,1,2); // 060D92C0/2 DIV0S R2,R1
    detail::p157_subc(c,3,3); detail::p157_subc(c,1,2); // 060D92C4/6 SUBC R3,R3; SUBC R2,R1
    detail::p157_div0s(c,3,0); // 060D92C8 DIV0S R0,R3
    detail::p157_divide32(c,3); // 060D92CA..060D9348, 32 ROTCL R1 / DIV1 R0,R3 pairs
    detail::p157_rotcl(c,1); // 060D934A final ROTCL R1
    { const uint64_t sum=static_cast<uint64_t>(c.r[1])+c.r[2]+c.t;
      c.t=static_cast<uint32_t>(sum>>32); c.r[1]=static_cast<uint32_t>(sum); } // 060D934C ADDC R2,R1
    c.r[0]=c.r[1]; // 060D934E MOV R1,R0
    c.r[3]=m.ld32(c.r[15]); c.r[15]+=4u; // 060D9350 pop R3
    c.r[2]=m.ld32(c.r[15]); c.r[15]+=4u; c.pc=c.pr; // 060D9352 RTS delay-slot pop R2
}
/// @brief Execute signed SET07 division with saved-register correction after 32 DIV1 steps.
/// @tparam C Master SH-2 state with R0-R4, R15, Q/M/T, PR and PC. @tparam M width-aware bus.
/// @param c Guest state; R0 is divisor and R1 dividend; restores saved R2-R4.
/// @param m Guest bus; accesses ordered stack slots and the zero-result HWRAM cell.
template<class C,class M> inline void op_060D9674(C& c,M& m) {
    c.t=c.r[0]==0u; // 060D9674 TST R0,R0
    c.r[15]-=4u; m.st32(c.r[15],c.r[2]); // 060D9676 push R2
    if(c.t) {
        c.r[1]=P157_SET07_6_ZERO_RESULT; c.r[2]=0x44Eu; c.r[0]=0u; // 060D9726-2A
        m.st32(c.r[1],c.r[2]); // 060D972C HWRAM fallback write
        c.r[2]=m.ld32(c.r[15]); c.r[15]+=4u; c.pc=c.pr; // 060D972E RTS delay-slot pop
        return;
    }
    c.r[15]-=4u; m.st32(c.r[15],c.r[3]); // 060D967A push R3
    c.r[2]=0u; c.r[15]-=4u; m.st32(c.r[15],c.r[4]); // 060D967C/7E
    detail::p157_div0s(c,1,2); c.r[4]=c.t; // 060D9680/82 DIV0S R2,R1; MOVT R4
    detail::p157_subc(c,3,3); detail::p157_subc(c,1,2); // 060D9684/86
    detail::p157_div0s(c,3,0); // 060D9688 DIV0S R0,R3
    detail::p157_divide32(c,3); // 060D968A..060D9708, 32 ROTCL R1 / DIV1 R0,R3 pairs
    detail::p157_div0s(c,3,2); c.r[2]=c.t; // 060D970A/C DIV0S R2,R3; MOVT R2
    c.r[2]^=c.r[4]; // 060D970E XOR R4,R2
    { const uint32_t low=c.r[2]&1u; c.r[2]=(c.r[2]>>1)|(c.t<<31); c.t=low; } // 060D9710 ROTCR R2
    if(c.t) {
        detail::p157_div0s(c,3,0); // 060D9714 DIV0S R0,R3
        c.t=c.r[3]&1u; c.r[3]=(c.r[3]>>1)|(c.r[3]&0x80000000u); // 060D9716 SHAR R3 sign-fill
        detail::p157_div1(c,3,0); // 060D9718 DIV1 R0,R3
    }
    c.r[3]+=c.r[4]; c.r[0]=c.r[3]; // 060D971A/C ADD R4,R3; MOV R3,R0
    c.r[4]=m.ld32(c.r[15]); c.r[15]+=4u; // 060D971E pop R4
    c.r[3]=m.ld32(c.r[15]); c.r[15]+=4u; // 060D9720 pop R3
    c.r[2]=m.ld32(c.r[15]); c.r[15]+=4u; c.pc=c.pr; // 060D9722 RTS delay-slot pop R2
}
} // namespace thor::game::set07
