#pragma once
/** @file p157_set07_ops_12.hpp Guest operations for SET07 entry 0x060E48B4. */
#include <cstdint>
#include "thor/game/p157_set07_12.hpp"

namespace thor::game::set07 {

/// @brief Read one guest byte under maximum IMASK, store it, then restore IMASK.
/// @tparam C Master SH-2 register state; R4/R5 are inputs, R0/R2/R3/R5/R6 outputs.
/// @tparam M Width-aware Saturn guest bus for one byte read and one longword write.
/// @tparam GetSr Callback returning current architectural SR bits.
/// @tparam SetSr Callback applying an SH-2 SR write with emulator-side effects.
/// @tparam Poll Scheduler callback invoked immediately after each SR write.
/// @param c Guest input R4 is the longword destination and R5 is a byte offset.
/// @param m Guest bus; source byte address is 0x060E765C plus input R5.
/// @param get_sr Reads SR before masking and after the temporary IMASK update.
/// @param set_sr Applies the source's two masked LDC SR values.
/// @param poll Called twice, directly after each set_sr callback.
template<class C, class M, class GetSr, class SetSr, class Poll>
inline void op_060E48B4(C& c, M& m, GetSr&& get_sr, SetSr&& set_sr,
                        Poll&& poll) {
    c.r[0] = get_sr(c); // 060E48B4 STC SR,R0.
    c.r[0] >>= 2u; // 060E48B6 SHLR2.
    c.r[0] >>= 2u; // 060E48B8 SHLR2.
    c.r[0] &= 0xFu; // 060E48BA isolate original IMASK.
    c.r[6] = c.r[0]; // 060E48BC save original IMASK for restoration.
    c.r[0] = get_sr(c); // 060E48BE STC SR,R0.
    c.r[3] = P157_SET07_12_SR_IMASK_CLEAR; // 060E48C0 clear SR.IMASK bits.
    c.r[0] &= c.r[3]; // 060E48C2 preserve all other SR bits.
    c.r[0] |= 0xF0u; // 060E48C4 set SR.IMASK to 15.
    set_sr(c, c.r[0] & P157_SET07_12_SR_VALID_MASK); // 060E48C6 LDC SR.
    poll(); // Source calls SH2_POLL immediately after this SR write.

    c.r[2] = P157_SET07_12_BYTE_BASE; // 060E48C8 fixed HWRAM base.
    c.r[5] += c.r[2]; // 060E48CA add guest byte offset from input R5.
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[5]))); // 060E48CC signed guest byte read.
    c.r[3] &= 0xFFu; // 060E48CE EXTU.B result.
    m.st32(c.r[4], c.r[3]); // 060E48D0 store byte value as a longword at input R4.

    c.r[0] = c.r[6]; // 060E48D2 restore saved IMASK value.
    c.r[0] &= 0xFu; // 060E48D4 constrain saved mask to four bits.
    c.r[0] <<= 2u; // 060E48D6 position mask bits.
    c.r[0] <<= 2u; // 060E48D8 position IMASK in SR[7:4].
    c.r[2] = get_sr(c); // 060E48DA read temporarily masked SR.
    c.r[3] = P157_SET07_12_SR_IMASK_CLEAR; // 060E48DC clear temporary IMASK.
    c.r[2] &= c.r[3]; // 060E48DE preserve other current SR bits.
    c.r[0] |= c.r[2]; // 060E48E0 combine saved mask and current flags.
    set_sr(c, c.r[0] & P157_SET07_12_SR_VALID_MASK); // 060E48E2 LDC SR.
    poll(); // Source calls SH2_POLL immediately after restoring SR.
    c.pc = c.pr; // 060E48E4 RTS; T is not modified by this routine.
}

} // namespace thor::game::set07
