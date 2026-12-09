#pragma once
/**
 * @file p159_set07_sys_ops.hpp
 * @brief SaturnKit-free SH-2 SR, DIV1, and MAC helpers for SET07 (P159).
 */

#include <cstdint>
#include <limits>

namespace thor::game::set07 {

/// @brief Read packed SH-2 SR bits (M, Q, IMASK, S, T).
template <class Context>
inline uint32_t get_sr(const Context& c) noexcept {
    return (c.m << 9) | (c.q << 8) | (c.imask << 4) | (c.s << 1) | c.t;
}

/// @brief Write packed SH-2 SR bits (M, Q, IMASK, S, T).
template <class Context>
inline void set_sr(Context& c, uint32_t v) noexcept {
    c.m = (v >> 9) & 1u;
    c.q = (v >> 8) & 1u;
    c.imask = (v >> 4) & 15u;
    c.s = (v >> 1) & 1u;
    c.t = v & 1u;
}

/// @brief Execute SH-2 `mac.l @Rm+,@Rn+` with optional 48-bit saturation when S=1.
template <class Context, class Memory>
inline void mac_l(Context& c, Memory& m, int n, int m_idx) {
    const int64_t a = static_cast<int32_t>(m.ld32(c.r[n]));
    c.r[n] += 4u;
    const int64_t b = static_cast<int32_t>(m.ld32(c.r[m_idx]));
    c.r[m_idx] += 4u;
    const uint64_t cur_u = (static_cast<uint64_t>(c.mach) << 32) | c.macl;
    const int64_t hi_lo = static_cast<int64_t>(cur_u);
    const int64_t prod = a * b;
    uint64_t u = cur_u + static_cast<uint64_t>(prod);
    if (c.s) {
        constexpr int64_t kHi = (int64_t{1} << 47) - 1;
        constexpr int64_t kLo = -(int64_t{1} << 47);
        const bool pos_ov = (hi_lo > 0 && prod > 0 && static_cast<int64_t>(u) < 0);
        const bool neg_ov = (hi_lo < 0 && prod < 0 && static_cast<int64_t>(u) >= 0);
        int64_t acc = static_cast<int64_t>(u);
        if (pos_ov) acc = kHi;
        else if (neg_ov) acc = kLo;
        else if (acc > kHi) acc = kHi;
        else if (acc < kLo) acc = kLo;
        u = static_cast<uint64_t>(acc);
    }
    c.mach = static_cast<uint32_t>(u >> 32);
    c.macl = static_cast<uint32_t>(u);
}

/// @brief Execute SH-2 `mac.w @Rm+,@Rn+` with optional 32-bit saturation when S=1.
template <class Context, class Memory>
inline void mac_w(Context& c, Memory& m, int n, int m_idx) {
    const int32_t a = static_cast<int16_t>(m.ld16(c.r[n]));
    c.r[n] += 2u;
    const int32_t b = static_cast<int16_t>(m.ld16(c.r[m_idx]));
    c.r[m_idx] += 2u;
    const int64_t p = static_cast<int64_t>(a) * b;
    if (c.s) {
        int64_t acc = static_cast<int64_t>(static_cast<int32_t>(c.macl)) + p;
        if (acc > INT32_MAX) { acc = INT32_MAX; c.mach |= 1u; }
        else if (acc < INT32_MIN) { acc = INT32_MIN; c.mach |= 1u; }
        c.macl = static_cast<uint32_t>(acc);
    } else {
        const uint64_t acc = ((static_cast<uint64_t>(c.mach) << 32) | c.macl) + static_cast<uint64_t>(p);
        c.mach = static_cast<uint32_t>(acc >> 32);
        c.macl = static_cast<uint32_t>(acc);
    }
}

} // namespace thor::game::set07
