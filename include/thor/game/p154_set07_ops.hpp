#pragma once
/**
 * @file p154_set07_ops.hpp
 * @brief Exact P154 SET07 memory and register operations.
 * Scope: Master SH-2 state and guest byte/word/long accesses through an adapter.
 */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Store R4 to the fixed SET07 WRAM word at 0x060E5FF0.
/// @tparam Context SH-2 state exposing R3, R4, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for long writes.
/// @param c Master SH-2 state; R3 and PC are written.
/// @param m Guest-memory adapter; stores one longword at 0x060E5FF0.
template <class Context, class Memory> inline void op_060DDA7C(Context& c, Memory& m) {
    c.r[3] = 0x060E5FF0u; // 060DDA7C mov.l literal,r3
    m.st32(c.r[3], c.r[4]); // 060DDA7E rts ; mov.l r4,@r3
    c.pc = c.pr;
}
/// @brief Clear the fixed SET07 WRAM byte at 0x060E6FAC.
/// @tparam Context SH-2 state exposing R2, R3, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for byte writes.
/// @param c Master SH-2 state; R2, R3 and PC are written.
/// @param m Guest-memory adapter; stores one byte at 0x060E6FAC.
template <class Context, class Memory> inline void op_060DBEDC(Context& c, Memory& m) {
    c.r[3] = 0u; // 060DBEDC mov #0,r3
    c.r[2] = 0x060E6FACu; // 060DBEDE mov.l literal,r2
    m.st8(c.r[2], c.r[3]); // 060DBEE0 rts ; mov.b r3,@r2
    c.pc = c.pr;
}
/// @brief Load a longword from the indexed R4 field at offset 0x58.
/// @tparam Context SH-2 state exposing R0, R4, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for long reads.
/// @param c Master SH-2 state; R0, R4 and PC are written.
/// @param m Guest-memory adapter; reads one longword from original effective address.
template <class Context, class Memory> inline void op_060DF56C(Context& c, Memory& m) {
    c.r[4] += 12u; // 060DF56C add #12,r4
    c.r[0] = 0x4Cu; // 060DF56E mov #76,r0
    c.r[0] = m.ld32(c.r[0] + c.r[4]); // 060DF570 rts ; mov.l @(r0,r4),r0
    c.pc = c.pr;
}
/// @brief Merge the low word of R4 into the SET07 WRAM word at 0x060E75B4.
/// @tparam Context SH-2 state exposing R3-R5, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for word access.
/// @param c Master SH-2 state; R3 and PC are written, with R4/R5 preserved.
/// @param m Guest-memory adapter; reads then writes the same word address.
template <class Context, class Memory> inline void op_060DDE9A(Context& c, Memory& m) {
    c.r[4] &= 0xFFFFu; // 060DDE9A extu.w r4,r4
    c.r[5] = 0x060E75B4u; // 060DDE9C mov.l literal,r5
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060DDE9E mov.w @r5,r3
    c.r[3] |= c.r[4]; // 060DDEA0 or r4,r3
    m.st16(c.r[5], c.r[3]); // 060DDEA2 rts ; mov.w r3,@r5
    c.pc = c.pr;
}
/// @brief Test the indexed R4 field's bit 1 and return the resulting mask in R0.
/// @tparam Context SH-2 state exposing R0, R4, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for long reads.
/// @param c Master SH-2 state; R0, R4 and PC are written.
/// @param m Guest-memory adapter; reads one longword from R4-derived address.
template <class Context, class Memory> inline void op_060E5ECE(Context& c, Memory& m) {
    c.r[4] <<= 2; // 060E5ECE shll2 r4
    c.r[0] = 2u; // 060E5ED0 mov #2,r0
    c.r[4] <<= 2; // 060E5ED2 shll2 r4
    c.r[4] -= 116u; // 060E5ED4 add #-116,r4
    c.r[4] = m.ld32(c.r[4]); // 060E5ED6 mov.l @r4,r4
    c.r[0] &= c.r[4]; // 060E5ED8 rts ; and r4,r0
    c.pc = c.pr;
}
/// @brief Set bit zero in the longword indexed by R4.
/// @tparam Context SH-2 state exposing R3-R5, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for long access.
/// @param c Master SH-2 state; R3-R5 and PC are written.
/// @param m Guest-memory adapter; reads and writes one R4-derived longword.
template <class Context, class Memory> inline void op_060E5E8C(Context& c, Memory& m) {
    c.r[5] = c.r[4]; // 060E5E8C mov r4,r5
    c.r[3] = 1u; // 060E5E8E mov #1,r3
    c.r[5] <<= 2; // 060E5E90 shll2 r5
    c.r[5] <<= 2; // 060E5E92 shll2 r5
    c.r[5] -= 116u; // 060E5E94 add #-116,r5
    c.r[4] = m.ld32(c.r[5]); // 060E5E96 mov.l @r5,r4
    c.r[4] |= c.r[3]; // 060E5E98 or r3,r4
    m.st32(c.r[5], c.r[4]); // 060E5E9A rts ; mov.l r4,@r5
    c.pc = c.pr;
}
/// @brief Clear bit zero in the longword indexed by R4.
/// @tparam Context SH-2 state exposing R3-R5, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for long access.
/// @param c Master SH-2 state; R3-R5 and PC are written.
/// @param m Guest-memory adapter; reads and writes one R4-derived longword.
template <class Context, class Memory> inline void op_060E5E9E(Context& c, Memory& m) {
    c.r[5] = c.r[4]; // 060E5E9E mov r4,r5
    c.r[3] = 0xFFFFFFFEu; // 060E5EA0 mov #-2,r3
    c.r[5] <<= 2; // 060E5EA2 shll2 r5
    c.r[5] <<= 2; // 060E5EA4 shll2 r5
    c.r[5] -= 116u; // 060E5EA6 add #-116,r5
    c.r[4] = m.ld32(c.r[5]); // 060E5EA8 mov.l @r5,r4
    c.r[4] &= c.r[3]; // 060E5EAA and r3,r4
    m.st32(c.r[5], c.r[4]); // 060E5EAC rts ; mov.l r4,@r5
    c.pc = c.pr;
}
/// @brief Update the fixed SET07 WRAM counter at 0x060E5FF0 and return it in R0.
/// @tparam Context SH-2 state exposing R0-R4, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for long access.
/// @param c Master SH-2 state; R0-R4 and PC are written.
/// @param m Guest-memory adapter; reads and writes one longword at 0x060E5FF0.
template <class Context, class Memory> inline void op_060DDA82(Context& c, Memory& m) {
    c.r[4] = 0x060E5FF0u; // 060DDA82 mov.l literal,r4
    c.r[1] = 0x3573u; // 060DDA84 mov.w literal,r1
    c.r[3] = m.ld32(c.r[4]); // 060DDA86 mov.l @r4,r3
    c.r[2] = c.r[3]; // 060DDA88 mov r3,r2
    c.r[3] <<= 2; // 060DDA8A shll2 r3
    c.r[3] += c.r[2]; // 060DDA8C add r2,r3
    c.r[3] += c.r[1]; // 060DDA8E add r1,r3
    m.st32(c.r[4], c.r[3]); // 060DDA90 mov.l r3,@r4
    c.r[0] = c.r[3]; // 060DDA92 rts ; mov r3,r0
    c.pc = c.pr;
}
/// @brief Load and zero-extend the indexed byte field at R4/R5 plus eleven.
/// @tparam Context SH-2 state exposing R0, R3-R5, T, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for byte reads.
/// @param c Master SH-2 state; R0, R3, T and PC are written.
/// @param m Guest-memory adapter; reads one byte at the calculated address.
template <class Context, class Memory> inline void op_060E0F7E(Context& c, Memory& m) {
    c.r[0] = c.r[4]; // 060E0F7E mov r4,r0
    c.r[3] = c.r[4]; // 060E0F80 mov r4,r3
    c.r[0] <<= 2; // 060E0F82 shll2 r0
    c.r[3] <<= 2; // 060E0F84 shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1; // 060E0F86 shll r3
    c.r[0] += c.r[3]; // 060E0F88 add r3,r0
    c.r[0] += c.r[5]; // 060E0F8A add r5,r0
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + 11u))); // 060E0F8C mov.b @(11,r0),r0
    c.r[0] &= 0xFFu; // 060E0F8E rts ; extu.b r0,r0
    c.pc = c.pr;
}
/// @brief Load and zero-extend the indexed byte field using the original R0 shift path.
/// @tparam Context SH-2 state exposing R0, R3-R5, T, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for byte reads.
/// @param c Master SH-2 state; R0, R3, T and PC are written.
/// @param m Guest-memory adapter; reads one byte at the calculated address.
template <class Context, class Memory> inline void op_060E0F92(Context& c, Memory& m) {
    c.r[0] = c.r[4]; // 060E0F92 mov r4,r0
    c.r[3] = c.r[4]; // 060E0F94 mov r4,r3
    c.r[0] <<= 2; // 060E0F96 shll2 r0
    c.r[3] <<= 2; // 060E0F98 shll2 r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1; // 060E0F9A shll r0
    c.r[3] <<= 2; // 060E0F9C shll2 r3
    c.r[0] += c.r[3]; // 060E0F9E add r3,r0
    c.r[0] += c.r[5]; // 060E0FA0 add r5,r0
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + 11u))); // 060E0FA2 mov.b @(11,r0),r0
    c.r[0] &= 0xFFu; // 060E0FA4 rts ; extu.b r0,r0
    c.pc = c.pr;
}
/// @brief Copy byte fields and a masked longword from the R4 structure to R5.
/// @tparam Context SH-2 state exposing R0, R2-R5, PR and PC.
/// @tparam Memory Adapter preserving each guest access in source order.
/// @param c Master SH-2 state; R0, R2, R3 and PC are written.
/// @param m Guest-memory adapter; reads R4 fields and writes corresponding R5 fields.
template <class Context, class Memory> inline void op_060E0E68(Context& c, Memory& m) {
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]))); // 060E0E68 mov.b @r4,r3
    m.st8(c.r[5], c.r[3]); // 060E0E6A mov.b r3,@r5
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 1u))); // 060E0E6C mov.b @(1,r4),r0
    m.st8(c.r[5] + 4u, c.r[0]); // 060E0E6E mov.b r0,@(4,r5)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 2u))); // 060E0E70 mov.b @(2,r4),r0
    m.st8(c.r[5] + 5u, c.r[0]); // 060E0E72 mov.b r0,@(5,r5)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 3u))); // 060E0E74 mov.b @(3,r4),r0
    m.st8(c.r[5] + 6u, c.r[0]); // 060E0E76 mov.b r0,@(6,r5)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 4u))); // 060E0E78 mov.b @(4,r4),r0
    m.st8(c.r[5] + 7u, c.r[0]); // 060E0E7A mov.b r0,@(7,r5)
    c.r[3] = m.ld32(c.r[4] + 4u); // 060E0E7C mov.l @(4,r4),r3
    c.r[2] = 0x00FFFFFFu; // 060E0E7E mov.l literal,r2
    c.r[3] &= c.r[2]; // 060E0E80 and r2,r3
    m.st32(c.r[5] + 8u, c.r[3]); // 060E0E82 rts ; mov.l r3,@(8,r5)
    c.pc = c.pr;
}
/// @brief Copy longword and byte fields from R5 into the output structure at R4.
/// @tparam Context SH-2 state exposing R0, R2-R5, PR and PC.
/// @tparam Memory Adapter preserving every byte/long access in source order.
/// @param c Master SH-2 state; R0, R2, R3 and PC are written.
/// @param m Guest-memory adapter; copies source fields and writes the output fields.
template <class Context, class Memory> inline void op_060E16BE(Context& c, Memory& m) {
    c.r[0] = 0x19u; // 060E16BE mov #25,r0
    c.r[3] = m.ld32(c.r[5]); // 060E16C0 mov.l @r5,r3
    m.st32(c.r[4], c.r[3]); // 060E16C2 mov.l r3,@r4
    c.r[2] = m.ld32(c.r[5] + 4u); // 060E16C4 mov.l @(4,r5),r2
    m.st32(c.r[4] + 4u, c.r[2]); // 060E16C6 mov.l r2,@(4,r4)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[5]))); // 060E16C8 mov.b @(r0,r5),r0
    m.st8(c.r[4] + 10u, c.r[0]); // 060E16CA mov.b r0,@(10,r4)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[5] + 9u))); // 060E16CC mov.b @(9,r5),r0
    m.st8(c.r[4] + 11u, c.r[0]); // 060E16CE mov.b r0,@(11,r4)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[5] + 10u))); // 060E16D0 mov.b @(10,r5),r0
    m.st8(c.r[4] + 8u, c.r[0]); // 060E16D2 mov.b r0,@(8,r4)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[5] + 11u))); // 060E16D4 mov.b @(11,r5),r0
    m.st8(c.r[4] + 9u, c.r[0]); // 060E16D6 rts ; mov.b r0,@(9,r4)
    c.pc = c.pr;
}
/// @brief Zero two longwords and seven byte fields in the output at R4.
/// @tparam Context SH-2 state exposing R0, R4, R5, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for byte/long writes.
/// @param c Master SH-2 state; R0, R5 and PC are written.
/// @param m Guest-memory adapter; writes R4 offsets 0 through 14 in source order.
template <class Context, class Memory> inline void op_060DA140(Context& c, Memory& m) {
    c.r[5] = 0u; // 060DA140 mov #0,r5
    c.r[0] = c.r[5] & 0xFFu; // 060DA142 extu.b r5,r0
    m.st32(c.r[4], c.r[5]); // 060DA144 mov.l r5,@r4
    m.st32(c.r[4] + 4u, c.r[5]); // 060DA146 mov.l r5,@(4,r4)
    m.st8(c.r[4] + 8u, c.r[0]); // 060DA148 mov.b r0,@(8,r4)
    c.r[0] = c.r[5] & 0xFFu; // 060DA14A extu.b r5,r0
    m.st8(c.r[4] + 9u, c.r[0]); // 060DA14C mov.b r0,@(9,r4)
    c.r[0] = c.r[5] & 0xFFu; // 060DA14E extu.b r5,r0
    m.st8(c.r[4] + 10u, c.r[0]); // 060DA150 mov.b r0,@(10,r4)
    c.r[0] = c.r[5] & 0xFFu; // 060DA152 extu.b r5,r0
    m.st8(c.r[4] + 11u, c.r[0]); // 060DA154 mov.b r0,@(11,r4)
    c.r[0] = c.r[5] & 0xFFu; // 060DA156 extu.b r5,r0
    m.st8(c.r[4] + 12u, c.r[0]); // 060DA158 mov.b r0,@(12,r4)
    c.r[0] = c.r[5] & 0xFFu; // 060DA15A extu.b r5,r0
    m.st8(c.r[4] + 13u, c.r[0]); // 060DA15C mov.b r0,@(13,r4)
    c.r[0] = c.r[5] & 0xFFu; // 060DA15E extu.b r5,r0
    m.st8(c.r[4] + 14u, c.r[0]); // 060DA160 rts ; mov.b r0,@(14,r4)
    c.pc = c.pr;
}
/// @brief Clear six SET07 WRAM halfwords at the original sparse addresses.
/// @tparam Context SH-2 state exposing R1-R4, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for word writes.
/// @param c Master SH-2 state; R1-R4 and PC are written.
/// @param m Guest-memory adapter; stores 0x060EB250, 252, 254, 25A, 25C and 25E.
template <class Context, class Memory> inline void op_060D8984(Context& c, Memory& m) {
    c.r[3] = 0x060EB250u; // 060D8984 mov.l literal,r3
    c.r[4] = 0u; // 060D8986 mov #0,r4
    c.r[2] = 0x060EB252u; // 060D8988 mov.l literal,r2
    m.st16(c.r[3], c.r[4]); // 060D898A mov.w r4,@r3
    m.st16(c.r[2], c.r[4]); // 060D898C mov.w r4,@r2
    c.r[1] = 0x060EB254u; // 060D898E mov.l literal,r1
    c.r[3] = 0x060EB25Au; // 060D8990 mov.l literal,r3
    m.st16(c.r[1], c.r[4]); // 060D8992 mov.w r4,@r1
    m.st16(c.r[3], c.r[4]); // 060D8994 mov.w r4,@r3
    c.r[2] = 0x060EB25Cu; // 060D8996 mov.l literal,r2
    c.r[1] = 0x060EB25Eu; // 060D8998 mov.l literal,r1
    m.st16(c.r[2], c.r[4]); // 060D899A mov.w r4,@r2
    m.st16(c.r[1], c.r[4]); // 060D899C rts ; mov.w r4,@r1
    c.pc = c.pr;
}
/// @brief Initialize seven SET07 WRAM fields with the original widths and values.
/// @tparam Context SH-2 state exposing R1, R2, R4, PR and PC.
/// @tparam Memory Adapter using the Saturn guest bus for byte/word/long writes.
/// @param c Master SH-2 state; R1, R2, R4 and PC are written.
/// @param m Guest-memory adapter; writes fields from 0x060E5FD4 and 0x060E75B0.
template <class Context, class Memory> inline void op_060DD884(Context& c, Memory& m) {
    c.r[4] = 0u; // 060DD884 mov #0,r4
    c.r[1] = 1u; // 060DD886 mov #1,r1
    c.r[2] = 0x060E5FD4u; // 060DD888 mov.l literal,r2
    m.st16(c.r[2], c.r[4]); // 060DD88A mov.w r4,@r2
    c.r[2] = 0x060E5FD8u; // 060DD88C mov.l literal,r2
    m.st32(c.r[2], c.r[1]); // 060DD88E mov.l r1,@r2
    c.r[2] = 0x060E5FDCu; // 060DD890 mov.l literal,r2
    m.st32(c.r[2], c.r[4]); // 060DD892 mov.l r4,@r2
    c.r[2] = 0x060E5FE0u; // 060DD894 mov.l literal,r2
    m.st32(c.r[2], c.r[4]); // 060DD896 mov.l r4,@r2
    c.r[2] = 0x060E5FE4u; // 060DD898 mov.l literal,r2
    m.st32(c.r[2], c.r[4]); // 060DD89A mov.l r4,@r2
    c.r[2] = 0x060E5FE8u; // 060DD89C mov.l literal,r2
    m.st32(c.r[2], c.r[4]); // 060DD89E mov.l r4,@r2
    c.r[2] = 0x060E5FECu; // 060DD8A0 mov.l literal,r2
    m.st32(c.r[2], c.r[4]); // 060DD8A2 mov.l r4,@r2
    c.r[2] = 0x060E75B0u; // 060DD8A4 mov.l literal,r2
    m.st32(c.r[2], c.r[4]); // 060DD8A6 rts ; mov.l r4,@r2
    c.pc = c.pr;
}
} // namespace thor::game::set07
