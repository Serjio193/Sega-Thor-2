#pragma once
/** @file p157_set07_ops_8.hpp @brief P157 SET07 buffer-loop operations. */
#include <cstdint>
#include "thor/game/p157_set07_8.hpp"
namespace thor::game::set07 {
/// @brief Fill R6 bytes at R4 with the low byte of R5.
/// @tparam C Master SH-2 state with R0/R3/R4/R5/R6/R7, T, PR and PC.
/// @tparam M Width-aware guest bus; @tparam Poll callback for one AOT backedge.
/// @param c Guest state; preserves the initial branch and RTS delay-slot effects on R0.
/// @param m Guest bus; writes each destination byte in ascending address order.
/// @param poll Scheduler poll callback invoked only when the BF/S branch returns to the loop.
template<class C, class M, class Poll>
inline void op_060D97C4(C& c, M& m, Poll&& poll) {
    c.r[7]=0u; // 060D97C4 mov #0,r7
    c.r[3]=c.r[7]; // 060D97C6 mov r7,r3
    c.t=c.r[3]>=c.r[6]; // 060D97C8 cmp/hs r6,r3
    c.r[0]=c.r[4]; // 060D97CA BT/S delay-slot mov r4,r0 executes on both paths
    if(!c.t) { // 060D97CA branches here when the requested length is nonzero.
        for(;;) {
            c.r[7]+=1u; // 060D97CE add #1,r7
            m.st8(c.r[0],c.r[5]); // 060D97D0 mov.b r5,@r0
            c.t=c.r[7]>=c.r[6]; // 060D97D2 cmp/hs r6,r7
            c.r[0]+=1u; // 060D97D4 BF/S delay-slot add executes before either edge.
            if(c.t) break; // 060D97D4 branch is not taken when the fill is complete.
            poll(); // 060D97D4 AOT SH2_POLL occurs only on the backedge to 0x060D97CE.
        }
    }
    c.r[0]=c.r[4]; // 060D97D8 RTS delay-slot mov r4,r0.
    c.pc=c.pr; // 060D97D8 return through PR after the delay-slot assignment.
}

/// @brief Copy eight signed halfwords from R4 to the fixed SET07 destination buffer.
/// @tparam C Master SH-2 state with R0-R7, T, PR and PC.
/// @tparam M Width-aware guest bus; @tparam Poll callback for one AOT backedge.
/// @param c Guest state; retains loop counter and final compare effects from AOT.
/// @param m Guest bus; reads R4+2*i and writes 0x060E602C+2*i for i in [0,8).
/// @param poll Scheduler poll callback invoked after each of the first seven copies.
template<class C, class M, class Poll>
inline void op_060DB200(C& c, M& m, Poll&& poll) {
    c.r[0]=P157_SET07_8_COPY_SOURCE; // 060DB200 literal load into R0.
    c.r[7]=8u; // 060DB202 mov #8,r7
    c.r[5]=0u; // 060DB204 mov #0,r5
    for(;;) { // 060DB206 loop; each pass copies one halfword.
        c.r[6]=c.r[5]&0xFFFFu; // 060DB206 extu.w r5,r6
        c.r[3]=c.r[0]; // 060DB208 mov r0,r3
        c.t=c.r[6]>>31; // 060DB20A SHLL delay contract: T receives old bit 31.
        c.r[6]<<=1; // 060DB20A shll r6
        c.r[5]+=1u; // 060DB20C add #1,r5
        c.r[3]+=16u; // 060DB20E add #16,r3
        c.r[2]=c.r[6]; // 060DB210 mov r6,r2
        c.r[3]+=c.r[6]; // 060DB212 add r6,r3
        c.r[2]+=c.r[4]; // 060DB214 add r4,r2
        c.r[1]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2]))); // 060DB216 signed mov.w
        m.st16(c.r[3],c.r[1]); // 060DB218 mov.w r1,@r3
        c.r[3]=c.r[5]&0xFFFFu; // 060DB21A extu.w r5,r3
        c.t=static_cast<int32_t>(c.r[3])>=static_cast<int32_t>(c.r[7]); // 060DB21C cmp/ge r7,r3
        if(c.t) break; // 060DB21E BF exits at count eight.
        poll(); // 060DB21E AOT SH2_POLL immediately precedes the loop backedge.
    }
    c.pc=c.pr; // 060DB220 RTS with NOP delay slot.
}

/// @brief Compare up to R6 signed bytes and return the final unsigned-byte difference.
/// @tparam C Master SH-2 state with R0/R2-R7, T, PR and PC.
/// @tparam M Width-aware guest bus; @tparam Poll callback for an equal-byte backedge.
/// @param c Guest state; updates R0/R3/R4/R7 and preserves all branch/T results.
/// @param m Guest bus; reads paired bytes from R7 and R5 in source order.
/// @param poll Scheduler callback invoked only after equal bytes before the bound.
template<class C, class M, class Poll>
inline void op_060D95FC(C& c, M& m, Poll&& poll) {
    c.t=(c.r[6]&c.r[6])==0u; // 060D95FC TST r6,r6
    c.r[7]=c.r[4]; // 060D95FE BF/S delay-slot mov r4,r7 executes on both paths.
    if(c.t) { // 060D95FE not-taken path reaches the RTS at 0x060D9602.
        c.r[0]=0u; // 060D9602 RTS delay-slot mov #0,r0.
        c.pc=c.pr;
        return;
    }
    c.r[4]=0u; // 060D9606 mov #0,r4
    c.r[3]=c.r[4]; // 060D9608 mov r4,r3
    c.t=c.r[3]>=c.r[6]; // 060D960A cmp/hs r6,r3
    if(!c.t) { // 060D960C BT skips the loop only for a zero bound.
        for(;;) {
            c.r[3]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[7]))); // 060D960E signed load.
            c.r[7]+=1u; // 060D960E post-increment R7.
            c.r[2]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[5]))); // 060D9610 signed load.
            c.r[5]+=1u; // 060D9610 post-increment R5.
            c.t=c.r[3]==c.r[2]; // 060D9612 cmp/eq r2,r3
            if(!c.t) break; // 060D9614 BF exits immediately on the first mismatch.
            c.r[4]+=1u; // 060D9616 add #1,r4
            c.t=c.r[4]>=c.r[6]; // 060D9618 cmp/hs r6,r4
            if(c.t) break; // 060D961A BF is not taken at the requested bound.
            poll(); // 060D961A AOT SH2_POLL occurs only on an equal-byte backedge.
        }
    }
    c.r[0]=c.r[7]; // 060D961C mov r7,r0
    c.r[0]-=1u; // 060D961E add #-1,r0
    c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0]))); // 060D9620 signed load.
    c.r[5]-=1u; // 060D9622 add #-1,r5
    c.r[3]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[5]))); // 060D9624 signed load.
    c.r[0]&=0xFFu; // 060D9626 extu.b r0,r0
    c.r[3]&=0xFFu; // 060D9628 extu.b r3,r3
    c.r[0]-=c.r[3]; // 060D962A sub r3,r0
    c.pc=c.pr; // 060D962C RTS with NOP delay slot.
}
} // namespace thor::game::set07
