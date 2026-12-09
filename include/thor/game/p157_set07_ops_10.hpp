#pragma once
/** @file p157_set07_ops_10.hpp Exact guest operations for five SET07 routines. */
#include <cstdint>
#include "thor/game/p157_set07_10.hpp"

namespace thor::game::set07 {

/// @brief Search a 24-byte dynamic buffer for a nonzero byte and mark it used.
/// @tparam C SH-2 state containing R0-R7, T, PR and PC.
/// @tparam M Guest bus; dynamic payload accesses use its byte/longword methods.
/// @tparam Poll Scheduler callback used only on the source loop backedge.
/// @param c Guest inputs R4=32-bit result address; outputs R5=index, R0=status.
/// @param m Guest bus; reads pointer cell 0x060E763C and may mark one payload byte.
/// @param poll Invoked once per taken BF backedge, at most 23 times.
template<class C, class M, class Poll>
inline void op_060E30BA(C& c, M& m, Poll&& poll) {
    c.r[1] = 1u; // 060E30BA MOV #1,R1
    c.r[7] = 24u; // 060E30BC MOV #24,R7
    c.r[6] = P157_SET07_10_BUFFER_POINTER; // 060E30BE literal HWRAM pointer-cell address
    c.r[5] = 0u; // 060E30C0 MOV #0,R5
    for (;;) { // 060E30C2 begins the bounded byte scan.
        c.r[0] = m.ld32(c.r[6]); // 060E30C2 reload pointer cell for this byte.
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[5]))); // 060E30C4 signed byte load.
        c.t = (c.r[3] & c.r[3]) == 0u; // 060E30C6 TST R3,R3
        if (!c.t) { // 060E30C8 nonzero byte takes the success path.
            c.r[0] = m.ld32(c.r[6]); // 060E30CA reload pointer cell before the store.
            m.st8(c.r[0] + c.r[5], c.r[1]); // 060E30CC mark the selected byte as 1.
            m.st32(c.r[4], c.r[5]); // 060E30CE store its zero-based index.
            c.r[0] = 0u; // 060E30D0 RTS delay-slot MOV #0,R0.
            c.pc = c.pr; // 060E30D0 return through PR.
            return;
        }
        c.r[5] += 1u; // 060E30D4 ADD #1,R5
        c.t = static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7]); // 060E30D6 CMP/GE
        if (c.t) break; // 060E30D8 exits after all 24 bytes are zero.
        poll(); // 060E30D8 AOT poll occurs only before a taken backedge.
    }
    c.r[3] = 0xFFFFFFFFu; // 060E30DA MOV #-1,R3
    m.st32(c.r[4], c.r[3]); // 060E30DC store the not-found status.
    c.r[0] = 0xFFFFFFFCu; // 060E30DE MOV #-4,R0
    c.pc = c.pr; // 060E30E0 RTS with NOP delay slot.
}

/// @brief Search the 24 bytes after the shared buffer prefix and mark a match.
/// @tparam C SH-2 state containing R0-R7, T, PR and PC.
/// @tparam M Guest bus for pointer-cell, payload and result accesses.
/// @tparam Poll Scheduler callback used only on the source loop backedge.
/// @param c Guest inputs R4=result address; outputs R5=index and R0=status.
/// @param m Guest bus; scans pointer-cell value plus 24 through plus 47.
/// @param poll Invoked once per taken BF backedge, at most 23 times.
template<class C, class M, class Poll>
inline void op_060E3052(C& c, M& m, Poll&& poll) {
    c.r[1] = 1u; // 060E3052 MOV #1,R1
    c.r[7] = 24u; // 060E3054 MOV #24,R7
    c.r[6] = P157_SET07_10_BUFFER_POINTER; // 060E3056 literal HWRAM pointer-cell address
    c.r[5] = 0u; // 060E3058 MOV #0,R5
    for (;;) { // 060E305A begins the bounded scan.
        c.r[3] = m.ld32(c.r[6]); // 060E305A load pointer cell.
        c.r[3] += 24u; // 060E305C scan begins after the shared 24-byte prefix.
        c.r[3] += c.r[5]; // 060E305E select the indexed byte.
        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3]))); // 060E3060 signed load.
        c.t = (c.r[2] & c.r[2]) == 0u; // 060E3062 TST R2,R2
        if (!c.t) { // 060E3064 nonzero byte takes the success path.
            c.r[3] = m.ld32(c.r[6]); // 060E3066 reload pointer cell.
            c.r[3] += 24u; // 060E3068 preserve source address arithmetic order.
            c.r[3] += c.r[5]; // 060E306A select the same indexed byte.
            m.st8(c.r[3], c.r[1]); // 060E306C mark it as 1.
            m.st32(c.r[4], c.r[5]); // 060E306E store the zero-based index.
            c.r[0] = 0u; // 060E3070 RTS delay-slot MOV #0,R0.
            c.pc = c.pr; // 060E3070 return through PR.
            return;
        }
        c.r[5] += 1u; // 060E3074 ADD #1,R5
        c.t = static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7]); // 060E3076 CMP/GE
        if (c.t) break; // 060E3078 exits after all 24 bytes are zero.
        poll(); // 060E3078 AOT poll occurs only before a taken backedge.
    }
    c.r[2] = 0xFFFFFFFFu; // 060E307A MOV #-1,R2
    m.st32(c.r[4], c.r[2]); // 060E307C store the not-found status.
    c.r[0] = 0xFFFFFFFDu; // 060E307E MOV #-3,R0
    c.pc = c.pr; // 060E3080 RTS with NOP delay slot.
}

/// @brief Copy R6 bytes from R5 to R4 with the AOT-selected overlap direction.
/// @tparam C SH-2 state containing R0-R7, T, PR and PC.
/// @tparam M Guest bus used for ordered byte reads and writes.
/// @tparam Poll Scheduler callback invoked only on a taken copy-loop backedge.
/// @param c Guest inputs R4=destination, R5=source, R6=length; R0 returns R4.
/// @param m Guest bus; all reads and writes retain byte width and guest order.
/// @param poll Invoked for continuing forward or reverse copy iterations.
template<class C, class M, class Poll>
inline void op_060D9630(C& c, M& m, Poll&& poll) {
    c.t = c.r[4] == c.r[5]; // 060D9630 CMP/EQ R5,R4
    if (c.t) goto done; // 060D9632 identical pointers require no memory access.
    c.t = c.r[4] >= c.r[5]; // 060D9634 unsigned compare selects reverse direction.
    c.r[7] = 0u; // 060D9636 BT/S delay-slot MOV #0,R7 executes on either edge.
    if (!c.t) { // Destination below source: copy bytes forward.
        c.r[1] = c.r[4]; // 060D963A MOV R4,R1 destination cursor.
        c.r[0] = c.r[5]; // 060D963C MOV R5,R0 source cursor.
        c.t = c.r[7] >= c.r[6]; // 060D963E zero-length guard.
        c.r[5] = c.r[7]; // 060D9640 BT/S delay-slot MOV R7,R5.
        if (!c.t) {
            for (;;) { // 060D9644 forward byte-copy body.
                c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0]))); // 060D9644 signed load.
                c.r[0] += 1u; // 060D9644 post-increment source cursor.
                c.r[5] += 1u; // 060D9646 increment copied-byte count.
                m.st8(c.r[1], c.r[3]); // 060D9648 write the low byte.
                c.t = c.r[5] >= c.r[6]; // 060D964A CMP/HS
                c.r[1] += 1u; // 060D964C BF/S delay-slot destination increment.
                if (c.t) break; // final non-taken branch still executed its slot.
                poll(); // 060D964C AOT poll only on the taken forward backedge.
            }
        }
        goto done; // 060D9650 BRA to the shared return.
    }

    c.r[1] = c.r[4]; // 060D9654 MOV R4,R1 destination cursor.
    c.r[1] += c.r[6]; // 060D9656 destination end.
    c.r[0] = c.r[5]; // 060D9658 MOV R5,R0 source cursor.
    c.r[0] += c.r[6]; // 060D965A source end.
    c.t = c.r[7] >= c.r[6]; // 060D965C zero-length guard.
    c.r[5] = c.r[7]; // 060D965E BT/S delay-slot MOV R7,R5.
    if (!c.t) {
        for (;;) { // 060D9662 reverse byte-copy body.
            c.r[0] -= 1u; // 060D9662 pre-decrement source cursor.
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0]))); // 060D9664 signed load.
            c.r[5] += 1u; // 060D9666 increment copied-byte count.
            c.t = c.r[5] >= c.r[6]; // 060D9668 CMP/HS
            c.r[1] -= 1u; // 060D966A BF/S delay-slot pre-decrement destination.
            m.st8(c.r[1], c.r[3]); // 060D966A slot store executes on both branch outcomes.
            if (c.t) break; // final non-taken branch has already performed its store.
            poll(); // 060D966A AOT poll only on the taken reverse backedge.
        }
    }

done:
    c.r[0] = c.r[4]; // 060D966E RTS delay-slot MOV R4,R0.
    c.pc = c.pr; // 060D966E return through PR.
}

/// @brief Compare up to R6 bytes and return the final unsigned-byte difference.
/// @tparam C SH-2 state containing R0-R7, T, PR and PC.
/// @tparam M Read-only guest bus for both byte strings.
/// @tparam Poll Scheduler callback used only after equal nonzero bytes.
/// @param c Guest inputs R4/R5=byte pointers and R6=bound; R0 returns difference.
/// @param m Guest bus; comparison reads bytes in AOT order and never writes.
/// @param poll Invoked only when another bounded comparison iteration follows.
template<class C, class M, class Poll>
inline void op_060D9AD0(C& c, M& m, Poll&& poll) {
    c.t = (c.r[6] & c.r[6]) == 0u; // 060D9AD0 TST R6,R6
    c.r[7] = c.r[5]; // 060D9AD2 BF/S delay-slot MOV R5,R7 always executes.
    if (c.t) { // zero bound takes the early return.
        c.r[0] = 0u; // 060D9AD6 RTS delay-slot MOV #0,R0.
        c.pc = c.pr; // 060D9AD6 return through PR.
        return;
    }
    c.r[5] = 0u; // 060D9ADA MOV #0,R5
    c.r[3] = c.r[5]; // 060D9ADC MOV R5,R3
    c.t = c.r[3] >= c.r[6]; // 060D9ADE CMP/HS R6,R3
    if (!c.t) { // 060D9AE0 loop guard for the nonzero bound.
        for (;;) {
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]))); // 060D9AE2 signed first-string load.
            c.r[4] += 1u; // 060D9AE2 post-increment R4.
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[7]))); // 060D9AE4 signed second-string load.
            c.r[7] += 1u; // 060D9AE4 post-increment R7.
            c.t = c.r[3] == c.r[2]; // 060D9AE6 CMP/EQ
            if (!c.t) break; // 060D9AE8 mismatch exits before poll.
            c.r[2] = c.r[4]; // 060D9AEA MOV R4,R2
            c.r[2] -= 1u; // 060D9AEC ADD #-1,R2
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2]))); // 060D9AEE reread current first byte.
            c.t = (c.r[3] & c.r[3]) == 0u; // 060D9AF0 TST detects equal terminators.
            if (c.t) break; // 060D9AF2 null terminator exits without poll.
            c.r[5] += 1u; // 060D9AF4 count equal, nonzero bytes.
            c.t = c.r[5] >= c.r[6]; // 060D9AF6 CMP/HS bound check.
            if (c.t) break; // bound reached: no backedge poll.
            poll(); // 060D9AF8 AOT poll before the taken loop backedge.
        }
    }
    c.r[0] = c.r[4]; // 060D9AFA MOV R4,R0
    c.r[0] -= 1u; // 060D9AFC ADD #-1,R0
    c.r[7] -= 1u; // 060D9AFE ADD #-1,R7
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0]))); // 060D9B00 signed reread.
    c.r[0] &= 0xFFu; // 060D9B02 EXTU.B R0,R0
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[7]))); // 060D9B04 signed reread.
    c.r[3] &= 0xFFu; // 060D9B06 EXTU.B R3,R3
    c.r[0] -= c.r[3]; // 060D9B08 SUB R3,R0; 32-bit unsigned-byte difference.
    c.pc = c.pr; // 060D9B0A RTS with NOP delay slot.
}

/// @brief Initialize one fixed SET07 table and set its HWRAM ready halfword.
/// @tparam C SH-2 state containing R0-R7, T, PR and PC.
/// @tparam M Guest bus for the fixed-width byte/halfword/longword writes.
/// @tparam Poll Scheduler callback for mode branches and loop backedges.
/// @param c Guest input R4 selects mode; output table address is supplied in R4.
/// @param m Guest bus; callers pass HWRAM bases 0x060E8674 or 0x060E870C.
/// @param poll Called on the selected mode edge and before each continuing loop.
template<class C, class M, class Poll>
inline void op_060DA698(C& c, M& m, Poll&& poll) {
    c.r[7] = 16u; // 060DA698 MOV #16,R7
    c.r[5] = 0u; // 060DA69A MOV #0,R5
    m.st8(c.r[4], c.r[5]); // 060DA69C byte store offset 0.
    c.r[2] = c.r[5] & 0xFFu; // 060DA69E EXTU.B R5,R2
    c.r[0] = c.r[2]; // 060DA6A0 MOV R2,R0
    m.st8(c.r[4] + 1u, c.r[0]); // 060DA6A2 byte store offset 1.
    c.r[0] = c.r[5] & 0xFFu; // 060DA6A4 EXTU.B R5,R0
    m.st8(c.r[4] + 2u, c.r[0]); // 060DA6A6 byte store offset 2.
    c.r[0] = c.r[5] & 0xFFu; // 060DA6A8 EXTU.B R5,R0
    m.st8(c.r[4] + 3u, c.r[0]); // 060DA6AA byte store offset 3.
    c.r[0] = c.r[5] & 0xFFu; // 060DA6AC EXTU.B R5,R0
    m.st8(c.r[4] + 4u, c.r[0]); // 060DA6AE byte store offset 4.
    c.r[0] = c.r[5] & 0xFFu; // 060DA6B0 EXTU.B R5,R0
    m.st8(c.r[4] + 5u, c.r[0]); // 060DA6B2 byte store offset 5.
    c.r[0] = c.r[5] & 0xFFu; // 060DA6B4 EXTU.B R5,R0
    m.st8(c.r[4] + 6u, c.r[0]); // 060DA6B6 byte store offset 6.
    c.r[0] = c.r[5] & 0xFFu; // 060DA6B8 EXTU.B R5,R0
    m.st8(c.r[4] + 8u, c.r[0]); // 060DA6BA byte store offset 8 precedes offset 7.
    c.r[0] = c.r[5] & 0xFFu; // 060DA6BC EXTU.B R5,R0
    m.st8(c.r[4] + 7u, c.r[0]); // 060DA6BE preserve the source's nonascending order.
    c.r[3] = c.r[5] & 0xFFFFu; // 060DA6C0 EXTU.W R5,R3
    c.r[0] = c.r[3]; // 060DA6C2 MOV R3,R0
    m.st16(c.r[4] + 10u, c.r[0]); // 060DA6C4 halfword store offset 10.
    c.r[6] = c.r[5] & 0xFFu; // 060DA6C6 EXTU.B R5,R6
    for (;;) { // 060DA6C8 writes sixteen longwords at four-byte spacing.
        c.r[3] = c.r[6] & 0xFFu; // 060DA6C8 EXTU.B R6,R3
        c.r[2] = c.r[4]; // 060DA6CA MOV R4,R2
        c.r[3] <<= 2; // 060DA6CC SHLL2 R3
        c.r[6] += 1u; // 060DA6CE ADD #1,R6
        c.r[2] += 12u; // 060DA6D0 ADD #12,R2
        c.r[3] += c.r[2]; // 060DA6D2 ADD R2,R3
        m.st32(c.r[3], c.r[5]); // 060DA6D4 longword store.
        c.r[3] = c.r[6] & 0xFFu; // 060DA6D6 EXTU.B R6,R3
        c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[7]); // 060DA6D8 CMP/GE
        if (c.t) break; // 060DA6DA exits after the sixteenth store.
        poll(); // 060DA6DA AOT poll only before another loop iteration.
    }
    c.pc = c.pr; // 060DA6DC RTS with NOP delay slot.
}

} // namespace thor::game::set07
