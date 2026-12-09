#pragma once
/** @file p157_set07_ops_14.hpp Guest operations for SET07 entry 0x060E4A5C. */
#include <cstdint>
#include "thor/game/p157_set07_14.hpp"

namespace thor::game::set07 {
namespace detail {

/// @brief Execute SH-2 `SHAR Rn` count times, updating T with each shifted-out bit.
template<class C>
inline void shar_n(C& c, uint32_t& reg, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        c.t = reg & 1u;
        reg = static_cast<uint32_t>(static_cast<int32_t>(reg) >> 1);
    }
}

/// @brief Load an unsigned-extended halfword from guest memory (`mov.w @(disp,r5),r0` + `extu.w`).
template<class M>
inline uint32_t ld16u(M& m, uint32_t addr) {
    return static_cast<uint32_t>(static_cast<int16_t>(m.ld16(addr))) & 0xFFFFu;
}

} // namespace detail

/// @brief Select and extract a packed HWRAM field based on R4, polling on taken backedges.
/// @tparam C Master SH-2 state containing R0, R1, R3..R7, PR, PC and T.
/// @tparam M Width-aware Saturn guest bus for HWRAM field reads.
/// @tparam Poll Scheduler callback invoked on each taken backward branch.
/// @param c Guest input R4 selects the field; R0 returns the extracted value (or R4 if unmatched).
/// @param m Guest bus used to read 16-bit fields at 0x060E6F18+4/6 or 32-bit at 0x060E6F5C.
/// @param poll Called once when taking any of the nine backward selector branches.
template<class C, class M, class Poll>
inline void op_060E4A5C(C& c, M& m, Poll&& poll) {
    c.r[7] = 0x7u; // 060E4A5C mov #7,r7
    c.r[6] = 0x70u; // 060E4A5E mov #112,r6
    c.r[5] = P157_SET07_14_FIELD_BASE; // 060E4A60 mov.l 0x060E4ADC,r5
    c.r[0] = c.r[4]; // 060E4A62 bra 0x060E4AE4 ; mov r4,r0

    // 060E4AE4..060E4B0C selector comparisons with SH2_POLL on taken backward branches.
    c.t = (c.r[0] == 0x1u) ? 1u : 0u; // 060E4AE4 cmp/eq #1,r0
    if (c.t) {
        poll(); // 060E4AE6 bt 0x060E4ACA
        c.r[0] = detail::ld16u(m, c.r[5] + 6u); // 060E4ACA..060E4ACC mov.w @(6,r5),r0 ; extu.w
        c.r[0] &= c.r[7]; // 060E4ACE rts ; and r7,r0
        c.pc = c.pr;
        return;
    }
    c.t = (c.r[0] == 0x2u) ? 1u : 0u; // 060E4AE8 cmp/eq #2,r0
    if (c.t) {
        poll(); // 060E4AEA bt 0x060E4A76
        c.r[0] = detail::ld16u(m, c.r[5] + 4u); // 060E4A76..060E4A78 mov.w @(4,r5),r0 ; extu.w
        c.r[0] &= c.r[7]; // 060E4A7A rts ; and r7,r0
        c.pc = c.pr;
        return;
    }
    c.t = (c.r[0] == 0x4u) ? 1u : 0u; // 060E4AEC cmp/eq #4,r0
    if (c.t) {
        poll(); // 060E4AEE bt 0x060E4A76
        c.r[0] = detail::ld16u(m, c.r[5] + 4u); // 060E4A76..060E4A78
        c.r[0] &= c.r[7]; // 060E4A7A rts ; and r7,r0
        c.pc = c.pr;
        return;
    }
    c.t = (c.r[0] == 0x8u) ? 1u : 0u; // 060E4AF0 cmp/eq #8,r0
    if (c.t) {
        poll(); // 060E4AF2 bt 0x060E4A7E
        c.r[0] = detail::ld16u(m, c.r[5] + 4u); // 060E4A7E..060E4A80
        c.r[0] &= c.r[6]; // 060E4A82 and r6,r0
        detail::shar_n(c, c.r[0], 4u); // 060E4A84..060E4A8A shar x4 (last in rts slot)
        c.pc = c.pr;
        return;
    }
    c.t = (c.r[0] == 0x10u) ? 1u : 0u; // 060E4AF4 cmp/eq #16,r0
    if (c.t) {
        poll(); // 060E4AF6 bt 0x060E4A8E
        c.r[0] = detail::ld16u(m, c.r[5] + 4u); // 060E4A8E mov.w @(4,r5),r0 ; 060E4A92 extu.w
        c.r[3] = 0x700u; // 060E4A90 mov.w 0x060E4AD8,r3
        c.r[0] &= c.r[3]; // 060E4A94 and r3,r0
        detail::shar_n(c, c.r[0], 8u); // 060E4A96..060E4AA4 shar x8 (last in rts slot)
        c.pc = c.pr;
        return;
    }
    c.t = (c.r[0] == 0x20u) ? 1u : 0u; // 060E4AF8 cmp/eq #32,r0
    if (c.t) {
        poll(); // 060E4AFA bt 0x060E4AA8
        c.r[0] = detail::ld16u(m, c.r[5] + 4u); // 060E4AA8 mov.w @(4,r5),r0 ; 060E4AAC extu.w
        c.r[3] = 0x7000u; // 060E4AAA mov.w 0x060E4ADA,r3
        c.r[0] &= c.r[3]; // 060E4AAE and r3,r0
        detail::shar_n(c, c.r[0], 12u); // 060E4AB0..060E4AC6 shar x12 (last in rts slot)
        c.pc = c.pr;
        return;
    }
    c.r[1] = 0x80u; // 060E4AFC mov.w 0x060E4B12,r1
    c.t = (c.r[0] == c.r[1]) ? 1u : 0u; // 060E4AFE cmp/eq r1,r0
    if (c.t) {
        poll(); // 060E4B00 bt 0x060E4A7E
        c.r[0] = detail::ld16u(m, c.r[5] + 4u); // 060E4A7E..060E4A80
        c.r[0] &= c.r[6]; // 060E4A82 and r6,r0
        detail::shar_n(c, c.r[0], 4u); // 060E4A84..060E4A8A shar x4 (last in rts slot)
        c.pc = c.pr;
        return;
    }
    c.r[1] = 0x100u; // 060E4B02 mov.w 0x060E4B14,r1
    c.t = (c.r[0] == c.r[1]) ? 1u : 0u; // 060E4B04 cmp/eq r1,r0
    if (c.t) {
        poll(); // 060E4B06 bt 0x060E4A66
        c.r[0] = detail::ld16u(m, c.r[5] + 6u); // 060E4A66..060E4A68
        c.r[0] &= c.r[6]; // 060E4A6A and r6,r0
        detail::shar_n(c, c.r[0], 4u); // 060E4A6C..060E4A72 shar x4 (last in rts slot)
        c.pc = c.pr;
        return;
    }
    c.r[1] = 0x00040000u; // 060E4B08 mov.l 0x060E4B18,r1
    c.t = (c.r[0] == c.r[1]) ? 1u : 0u; // 060E4B0A cmp/eq r1,r0
    if (c.t) {
        poll(); // 060E4B0C bt 0x060E4AD2
        c.r[0] = P157_SET07_14_LONG_ADDR; // 060E4AD2 mov.l 0x060E4AE0,r0
        c.r[0] = m.ld32(c.r[0]); // 060E4AD4 rts ; mov.l @r0,r0
        c.pc = c.pr;
        return;
    }
    c.pc = c.pr; // 060E4B0E rts ; nop
}

} // namespace thor::game::set07
