#pragma once
/** @file p157_set07_ops_9.hpp @brief P157 SET07 dynamic buffer loops. */
#include <cstdint>
#include "thor/game/p157_set07_9.hpp"
namespace thor::game::set07 {
/// @brief Copy R6/2 guest halfwords from R5 to R4.
/// @tparam C Master SH-2 state with R3-R7, T, PR and PC.
/// @tparam M Width-aware guest bus; @tparam Poll callback for an AOT loop backedge.
/// @param c Guest state; advances R4/R5 and retains the final signed load/count/T.
/// @param m Guest bus; performs paired halfword accesses in source order.
/// @param poll Scheduler poll callback invoked only before a taken BF/S backedge.
template<class C, class M, class Poll>
inline void op_060DB968(C& c, M& m, Poll&& poll) {
    c.t=c.r[6]&1u; // 060DB968 SHLR R6 also places the discarded low bit in T.
    c.r[6]>>=1; // 060DB968 unsigned halfword count from the byte length.
    c.r[7]=0u; // 060DB96A MOV #0,R7
    c.r[3]=c.r[7]; // 060DB96C MOV R7,R3
    c.t=c.r[3]>=c.r[6]; // 060DB96E CMP/HS R6,R3 replaces SHLR's T result.
    if(!c.t) { // 060DB970 BT skips the loop when the halfword count is zero.
        for(;;) {
            c.r[7]+=1u; // 060DB972 ADD #1,R7
            c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060DB974 signed MOV.W load.
            m.st16(c.r[4],c.r[3]); // 060DB976 MOV.W store; bus keeps low 16 bits.
            c.r[4]+=2u; // 060DB978 ADD #2,R4
            c.t=c.r[7]>=c.r[6]; // 060DB97A CMP/HS R6,R7
            c.r[5]+=2u; // 060DB97C BF/S delay-slot ADD #2,R5 executes on both edges.
            if(c.t) break; // The final compare exits without polling.
            poll(); // 060DB97C AOT SH2_POLL occurs only on the taken backedge.
        }
    }
    c.pc=c.pr; // 060DB980 RTS with NOP delay slot.
}

/// @brief Fill R5 longwords at the dynamic destination R4 with R6.
/// @tparam C Master SH-2 state with R4-R6, T, PR and PC.
/// @tparam M Width-aware guest bus; @tparam Poll callback for an AOT loop backedge.
/// @param c Guest state; decrements R5 in the BF/S delay slot and advances R4 per store.
/// @param m Guest bus; writes one longword for each nonzero pre-decrement count.
/// @param poll Scheduler callback invoked before each taken branch to the fill body.
template<class C, class M, class Poll>
inline void op_060D872A(C& c, M& m, Poll&& poll) {
    for(;;) { // 060D872A BRA enters the loop-test label without modifying guest state.
        c.t=(c.r[5]&c.r[5])==0u; // 060D8732 TST R5,R5
        c.r[5]-=1u; // 060D8734 BF/S delay-slot decrement executes on both edges.
        if(c.t) break; // The branch is not taken when the pre-decrement count was zero.
        poll(); // 060D8734 AOT SH2_POLL runs only before the taken loop-back edge.
        m.st32(c.r[4],c.r[6]); // 060D872E MOV.L R6,@R4
        c.r[4]+=4u; // 060D8730 ADD #4,R4
    }
    c.pc=c.pr; // 060D8738 RTS with NOP delay slot.
}

/// @brief Fill R5 halfwords at the dynamic destination R4 with R6.
/// @tparam C Master SH-2 state with R4-R6, T, PR and PC.
/// @tparam M Width-aware guest bus; @tparam Poll callback for an AOT loop backedge.
/// @param c Guest state; decrements R5 in the BF/S delay slot and advances R4 per store.
/// @param m Guest bus; writes one halfword for each nonzero pre-decrement count.
/// @param poll Scheduler callback invoked before each taken branch to the fill body.
template<class C, class M, class Poll>
inline void op_060D873C(C& c, M& m, Poll&& poll) {
    for(;;) { // 060D873C BRA enters the loop-test label without modifying guest state.
        c.t=(c.r[5]&c.r[5])==0u; // 060D8790 TST R5,R5
        c.r[5]-=1u; // 060D8792 BF/S delay-slot decrement executes on both edges.
        if(c.t) break; // The branch is not taken when the pre-decrement count was zero.
        poll(); // 060D8792 AOT SH2_POLL runs only before the taken loop-back edge.
        m.st16(c.r[4],c.r[6]); // 060D878C MOV.W R6,@R4
        c.r[4]+=2u; // 060D878E ADD #2,R4
    }
    c.pc=c.pr; // 060D8796 RTS with NOP delay slot.
}
} // namespace thor::game::set07
