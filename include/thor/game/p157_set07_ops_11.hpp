#pragma once
/** @file p157_set07_ops_11.hpp Exact guest operations for five SET07 entries. */
#include <cstdint>
#include "thor/game/p157_set07_11.hpp"

namespace thor::game::set07 {

/// @brief Mask and update one indexed HWRAM word field, then set its status bit.
/// @tparam C Master SH-2 state containing R0-R6, T, PR and PC.
/// @tparam M Width-aware Saturn guest bus.
/// @tparam Poll Scheduler callback at the three source-selected branch edges.
/// @param c Guest input R4 selects field 0, 1 or 2; PR supplies return PC.
/// @param m Guest bus for HWRAM words at 0x060E601C and 0x060E5FB4.
/// @param poll Invoked once for input fields 0, 1 or 2.
template<class C, class M, class Poll>
inline void op_060DB984(C& c, M& m, Poll&& poll) {
    c.r[6] = 0x0FFFu; // 060DB984 load the low-field mask.
    c.r[5] = P157_SET07_11_WORD_FIELD; // 060DB986 fixed HWRAM word-field address.
    c.r[0] = c.r[4]; // 060DB988 BRA delay-slot MOV R4,R0.

    c.t = c.r[0] == 0u; // 060DB9C4 compare selector against zero.
    if (c.t) {
        poll(); // 060DB9C6 source poll is inside the taken BT edge.
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5] + 14u))); // 060DB98C signed word load.
        c.r[2] = c.r[0] & 0xFFFFu; // 060DB990 EXTU.W
        c.r[2] &= c.r[6]; // 060DB992 preserve low twelve bits.
    } else {
        c.t = c.r[0] == 1u; // 060DB9C8 compare selector against one.
        if (c.t) {
            poll(); // 060DB9CA source poll is inside the taken BT edge.
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5] + 14u))); // 060DB996 signed word load.
            c.r[2] = c.r[0] & 0xFFFFu; // 060DB99A EXTU.W
            c.r[2] &= c.r[6]; // 060DB99C preserve low twelve bits.
            c.r[3] = 0x1000u; // 060DB99E selected high field.
            c.r[2] |= c.r[3]; // 060DB9A0 combine selected field.
        } else {
            c.t = c.r[0] == 2u; // 060DB9CC compare selector against two.
            if (c.t) {
                poll(); // 060DB9CE source poll is inside the taken BT edge.
                c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5] + 14u))); // 060DB9A6 signed word load.
                c.r[2] = c.r[0] & 0xFFFFu; // 060DB9AA EXTU.W
                c.r[2] &= c.r[6]; // 060DB9AC preserve low twelve bits.
                c.r[3] = 0x2000u; // 060DB9AE selected high field.
                c.r[2] |= c.r[3]; // 060DB9B0 combine selected field.
            }
        }
    }

    if (c.r[4] <= 2u) { // Only selectors 0..2 reach the shared word-store block.
        c.r[2] &= 0xFFFFu; // 060DB9B2 EXTU.W
        c.r[0] = c.r[2]; // 060DB9B4 MOV R2,R0
        m.st16(c.r[5] + 14u, c.r[0]); // 060DB9B6 word store.
    }

    c.r[4] = P157_SET07_11_STATUS_WORD; // 060DB9D0 fixed HWRAM status halfword.
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))); // 060DB9D2 signed word load.
    c.r[2] &= 0xFFFFu; // 060DB9D4 EXTU.W
    c.t = (c.r[2] & c.r[2]) == 0u; // 060DB9D6 TST sets final T.
    if (c.t) {
        c.r[3] = 1u; // 060DB9DA set the status value.
        m.st16(c.r[4], c.r[3]); // 060DB9DC conditional status store.
    }
    c.pc = c.pr; // 060DB9DE RTS with NOP delay slot.
}

/// @brief Wait for two HWRAM flags, polling only on each taken source backedge.
/// @tparam C Master SH-2 state containing R0, R3-R5, T, PR and PC.
/// @tparam M Width-aware Saturn guest bus.
/// @tparam Poll Scheduler callback for both source wait-loop backedges.
/// @param c Guest state; reads 0x060E5FDC and may set 0x060E5FE4 to one.
/// @param m Guest bus for the three fixed HWRAM longwords.
/// @param poll Called before each taken branch back to a nonzero wait flag.
template<class C, class M, class Poll>
inline void op_060DD864(C& c, M& m, Poll&& poll) {
    c.r[5] = 0x060E5FE8u; // 060DD864 second HWRAM wait flag.
    c.r[4] = 0x060E5FE4u; // 060DD866 first HWRAM wait flag.
    c.r[0] = 0x060E5FDCu; // 060DD868 global wait-enable cell.
    c.r[0] = m.ld32(c.r[0]); // 060DD86A guest longword read.
    c.t = (c.r[0] & c.r[0]) == 0u; // 060DD86C TST
    if (!c.t) { // 060DD86E enabled path.
        c.r[3] = 1u; // 060DD870 set first wait flag.
        m.st32(c.r[4], c.r[3]); // 060DD872 ordered longword store.
        for (;;) { // 060DD874 poll while the first flag remains nonzero.
            c.r[0] = m.ld32(c.r[4]); // 060DD874 read first HWRAM flag.
            c.t = (c.r[0] & c.r[0]) == 0u; // 060DD876 TST
            if (c.t) break; // 060DD878 exits when guest clears the flag.
            poll(); // 060DD878 SH2_POLL is only on the taken BF backedge.
        }
        for (;;) { // 060DD87A poll while the second flag remains nonzero.
            c.r[0] = m.ld32(c.r[5]); // 060DD87A read second HWRAM flag.
            c.t = (c.r[0] & c.r[0]) == 0u; // 060DD87C TST
            if (c.t) break; // 060DD87E exits when guest clears the flag.
            poll(); // 060DD87E SH2_POLL is only on the taken BF backedge.
        }
    }
    c.pc = c.pr; // 060DD880 RTS with NOP delay slot.
}

/// @brief Scan a dynamic table of 0xA8-byte records and mark the first empty slot.
/// @tparam C Master SH-2 state containing R0-R7, T, PR and PC.
/// @tparam M Width-aware Saturn guest bus; table pointers remain guest addresses.
/// @tparam Poll Scheduler callback for the bounded source loop backedge.
/// @param c R4 returns the selected record address or zero; R5 is its table index.
/// @param m Guest bus for pointer cell 0x060E75B8 and dynamic record longwords.
/// @param poll Called only when another table record will be examined.
template<class C, class M, class Poll>
inline void op_060DEECA(C& c, M& m, Poll&& poll) {
    c.r[7] = 0u; // 060DEECA MOV #0,R7
    c.r[6] = P157_SET07_11_TABLE_POINTER; // 060DEECC pointer-cell address.
    c.r[4] = m.ld32(c.r[6]); // 060DEECE load dynamic table base.
    c.r[4] += 0x0C60u; // 060DEED0 table's first record offset.
    c.r[5] = c.r[7]; // 060DEED4 BRA delay-slot MOV R7,R5.
    for (;;) { // 060DEED8 test the current record's leading longword.
        c.r[0] = m.ld32(c.r[4]); // 060DEED8 read current record marker.
        c.t = (c.r[0] & c.r[0]) == 0u; // 060DEEDA TST
        if (c.t) break; // Zero marker ends the scan without advancing.
        c.r[2] = 0xA8u; // 060DEEF0 record stride.
        c.r[4] += c.r[2]; // 060DEEF2 next record address.
        c.r[5] += 1u; // 060DEEF4 increment record index.
        c.r[3] = m.ld32(c.r[6]); // 060DEEF6 reload pointer cell each iteration.
        c.r[2] = m.ld32(c.r[3]); // 060DEEF8 read current table count.
        c.t = static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[2]); // 060DEEFA signed CMP/GE
        if (c.t) break; // Count reached without another poll.
        poll(); // 060DEEFC SH2_POLL before the taken BF backedge.
    }
    c.r[2] = m.ld32(c.r[6]); // 060DEEFE reload pointer cell.
    c.r[3] = m.ld32(c.r[2]); // 060DEF00 read current table count.
    c.t = c.r[5] == c.r[3]; // 060DEF02 exact count comparison.
    if (c.t) {
        c.r[4] = c.r[7]; // 060DEF06 BRA delay-slot MOV R7,R4.
    } else {
        c.r[2] = 1u; // 060DEF0A value written to the first empty marker.
        m.st32(c.r[4], c.r[2]); // 060DEF0C mark the slot in guest memory.
    }
    c.r[0] = c.r[4]; // 060DEF0E RTS delay-slot MOV R4,R0.
    c.pc = c.pr; // Return through PR.
}

/// @brief Find a pointer in a dynamic table of at most 24 longwords.
/// @tparam C Master SH-2 state containing R0-R6, T, PR and PC.
/// @tparam M Width-aware Saturn guest bus; the table stays in guest address space.
/// @tparam Poll Scheduler callback for each continuing lookup iteration.
/// @param c R4 is the sought guest pointer; R5 returns its index or UINT32_MAX.
/// @param m Guest bus for pointer cell 0x060E75B8 and dynamic table entries.
/// @param poll Called before each taken table-search backedge.
template<class C, class M, class Poll>
inline void op_060DEFD4(C& c, M& m, Poll&& poll) {
    c.r[6] = P157_SET07_11_TABLE_POINTER; // 060DEFD4 pointer-cell address.
    c.r[6] = m.ld32(c.r[6]); // 060DEFD6 dynamic table base.
    c.r[6] += 52u; // 060DEFD8 count table begins at base+52.
    c.r[5] = 0u; // 060DEFDA BRA delay-slot MOV #0,R5.
    for (;;) { // 060DEFF2 bounded pointer lookup.
        c.r[0] = 0x60u; // 060DEFF2 count offset.
        c.r[2] = m.ld32(c.r[0] + c.r[6]); // 060DEFF4 read lookup bound.
        c.t = static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[2]); // 060DEFF6 signed CMP/GE
        if (c.t) break; // Bound reached before examining another entry.
        poll(); // 060DEFF8 SH2_POLL before taken BF backedge.
        c.r[2] = c.r[5]; // 060DEFDE current entry index.
        c.r[3] = c.r[6]; // 060DEFE0 table base.
        c.r[2] <<= 2; // 060DEFE2 four-byte pointer stride.
        c.r[2] += c.r[3]; // 060DEFE4 entry guest address.
        c.r[2] = m.ld32(c.r[2]); // 060DEFE6 read pointer candidate.
        c.t = c.r[4] == c.r[2]; // 060DEFE8 compare against requested guest pointer.
        if (c.t) break; // Match exits without incrementing the index.
        c.r[5] += 1u; // 060DEFF0 advance to next table entry.
    }
    c.r[0] = 0x60u; // 060DEFFA count offset for final equality test.
    c.r[2] = m.ld32(c.r[0] + c.r[6]); // 060DEFFC read lookup bound again.
    c.t = c.r[5] == c.r[2]; // 060DEFFE match-at-bound sentinel check.
    if (c.t) c.r[5] = 0xFFFFFFFFu; // 060DF002 MOV #-1,R5
    c.r[0] = c.r[5]; // 060DF004 RTS delay-slot MOV R5,R0.
    c.pc = c.pr; // Return through PR.
}

/// @brief Select one of eight dynamic HWRAM fields and return whether it is zero.
/// @tparam C Master SH-2 state containing R0-R5, T, PR and PC.
/// @tparam M Width-aware Saturn guest bus; all selected fields are guest pointers.
/// @tparam Poll Scheduler callback for the source selector branch edges.
/// @param c R4 selects field 0..7; R0 returns one if the field is null.
/// @param m Guest bus for pointer cell 0x060E763C and the selected pointer.
/// @param poll Called on each source BT edge taken while selecting the field.
template<class C, class M, class Poll>
inline void op_060E3A76(C& c, M& m, Poll&& poll) {
    c.r[5] = P157_SET07_11_SELECTOR_POINTER; // 060E3A76 pointer-cell address.
    c.r[0] = c.r[4]; // 060E3A78 BRA delay-slot MOV R4,R0.
    uint32_t offset = 0u;
    bool selected = true;
    if (c.r[0] == 0u) { poll(); offset = 0x58u; } // 060E3AC0/AC2 -> 3A7C
    else if (c.r[0] == 1u) { poll(); offset = 0x304u; } // 3A C4/C6 -> 3A82
    else if (c.r[0] == 2u) { poll(); offset = 0x30Cu; } // 3AC8/CA -> 3A88
    else if (c.r[0] == 3u) { poll(); offset = 0x328u; } // 3ACC/CE -> 3A8E
    else if (c.r[0] == 4u) { poll(); offset = 0x338u; } // 3AD0/D2 -> 3A94
    else if (c.r[0] == 5u) { poll(); offset = 0x348u; } // 3AD4/D6 -> 3A9A
    else if (c.r[0] == 6u) { poll(); offset = 0x1E0u; } // 3AD8/DA -> 3AA0
    else if (c.r[0] == 7u) { poll(); offset = 0x360u; } // 3ADC/DE -> 3AA6
    else selected = false; // No branch is taken for other selectors.

    if (selected) {
        c.r[4] = m.ld32(c.r[5]); // Selected path reloads pointer cell.
        c.r[4] = m.ld32(offset + c.r[4]); // 060E3AAA selected guest pointer read.
    }
    c.t = (c.r[4] & c.r[4]) == 0u; // 060E3AE0 TST R4,R4
    c.r[0] = c.t ? 1u : 0u; // 060E3AE4/AE8 selected null result.
    c.pc = c.pr; // 060E3AEA RTS with NOP delay slot.
}

} // namespace thor::game::set07
