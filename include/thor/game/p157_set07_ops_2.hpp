#pragma once
/** @file p157_set07_ops_2.hpp @brief P157 fixed-address SET07 word accessors. */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Store the low halfword of R4 at the first fixed SET07 state address.
/// @tparam C Master SH-2 state with R3, R4, PR and PC. @tparam M width-aware Saturn guest bus.
/// @param c SH-2 context; writes R3 and returns through the original PR.
/// @param m Guest bus; performs one halfword write at 0x25890008.
template<class C, class M> inline void op_060DDE74(C& c, M& m) {
    c.r[3]=0x25890008u; // 060DDE74 literal load
    m.st16(c.r[3],c.r[4]); // 060DDE76 RTS delay-slot write
    c.pc=c.pr;
}
/// @brief Read the second fixed state word and sign-extend it into R0.
/// @tparam C Master SH-2 state with R0, PR and PC. @tparam M width-aware Saturn guest bus.
/// @param c SH-2 context; writes R0 and returns through the original PR.
/// @param m Guest bus; performs one halfword read at 0x2589000C.
template<class C, class M> inline void op_060DDEA6(C& c, M& m) {
    c.r[0]=0x2589000Cu; // 060DDEA6 literal load
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0]))); // 060DDEA8 RTS delay-slot read
    c.pc=c.pr;
}
/// @brief Store the low halfword of R4 at the second fixed SET07 state address.
/// @tparam C Master SH-2 state with R3, R4, PR and PC. @tparam M width-aware Saturn guest bus.
/// @param c SH-2 context; writes R3 and returns through the original PR.
/// @param m Guest bus; performs one halfword write at 0x2589000C.
template<class C, class M> inline void op_060DDEB8(C& c, M& m) {
    c.r[3]=0x2589000Cu; // 060DDEB8 literal load
    m.st16(c.r[3],c.r[4]); // 060DDEBA RTS delay-slot write
    c.pc=c.pr;
}
} // namespace thor::game::set07
