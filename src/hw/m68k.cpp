#include "thor/hw/m68k.hpp"

namespace thor::hw {

namespace {

inline uint32_t mask_sz(uint32_t v, uint8_t sz) noexcept {
    if (sz == 1) return v & 0xFFu;
    if (sz == 2) return v & 0xFFFFu;
    return v;
}

inline uint32_t msb_sz(uint8_t sz) noexcept {
    if (sz == 1) return 0x80u;
    if (sz == 2) return 0x8000u;
    return 0x80000000u;
}

inline int32_t sext_sz(uint32_t v, uint8_t sz) noexcept {
    if (sz == 1) return static_cast<int8_t>(v & 0xFFu);
    if (sz == 2) return static_cast<int16_t>(v & 0xFFFFu);
    return static_cast<int32_t>(v);
}

} // namespace

uint8_t M68kCpu::r8(uint32_t addr) noexcept {
    return bus_.read8 ? bus_.read8(bus_.user, addr & 0xFFFFFFu) : 0u;
}

uint16_t M68kCpu::r16(uint32_t addr) noexcept {
    if (bus_.read16) return bus_.read16(bus_.user, addr & 0xFFFFFFu);
    return static_cast<uint16_t>((uint16_t(r8(addr)) << 8) | r8(addr + 1u));
}

uint32_t M68kCpu::r32(uint32_t addr) noexcept {
    return (uint32_t(r16(addr)) << 16) | r16(addr + 2u);
}

void M68kCpu::w8(uint32_t addr, uint8_t v) noexcept {
    if (bus_.write8) bus_.write8(bus_.user, addr & 0xFFFFFFu, v);
}

void M68kCpu::w16(uint32_t addr, uint16_t v) noexcept {
    if (bus_.write16) {
        bus_.write16(bus_.user, addr & 0xFFFFFFu, v);
    } else {
        w8(addr, static_cast<uint8_t>(v >> 8));
        w8(addr + 1u, static_cast<uint8_t>(v & 0xFFu));
    }
}

void M68kCpu::w32(uint32_t addr, uint32_t v) noexcept {
    w16(addr, static_cast<uint16_t>(v >> 16));
    w16(addr + 2u, static_cast<uint16_t>(v & 0xFFFFu));
}

uint16_t M68kCpu::fetch16() noexcept {
    const uint16_t v = r16(pc_);
    pc_ += 2u;
    return v;
}

uint32_t M68kCpu::fetch32() noexcept {
    const uint32_t v = r32(pc_);
    pc_ += 4u;
    return v;
}

void M68kCpu::push16(uint16_t v) noexcept {
    a_[7] -= 2u;
    w16(a_[7], v);
}

void M68kCpu::push32(uint32_t v) noexcept {
    a_[7] -= 4u;
    w32(a_[7], v);
}

uint16_t M68kCpu::pop16() noexcept {
    const uint16_t v = r16(a_[7]);
    a_[7] += 2u;
    return v;
}

uint32_t M68kCpu::pop32() noexcept {
    const uint32_t v = r32(a_[7]);
    a_[7] += 4u;
    return v;
}

void M68kCpu::set_sr(uint16_t new_sr) noexcept {
    const bool old_s = (sr_ & 0x2000u) != 0u;
    const bool new_s = (new_sr & 0x2000u) != 0u;
    if (old_s != new_s) {
        if (old_s) {
            ssp_ = a_[7];
            a_[7] = usp_;
        } else {
            usp_ = a_[7];
            a_[7] = ssp_;
        }
    }
    sr_ = new_sr & 0xA71Fu;
}

void M68kCpu::reset(const M68kBus& bus) noexcept {
    bus_ = bus;
    d_.fill(0);
    a_.fill(0);
    usp_ = 0;
    ssp_ = r32(0);
    a_[7] = ssp_;
    pc_ = r32(4);
    sr_ = 0x2700u;
    total_insns_ = 0;
    last_unhandled_op_ = 0;
    halted_ = (pc_ == 0u);
    stopped_ = false;
}

bool M68kCpu::raise_interrupt(uint8_t level) noexcept {
    if (halted_ || level == 0u || level > 7u) return false;
    const uint8_t mask = static_cast<uint8_t>((sr_ >> 8) & 0x7u);
    if (level != 7u && level <= mask) return false;
    stopped_ = false;
    const uint16_t old_sr = sr_;
    set_sr(static_cast<uint16_t>((sr_ & 0xF8FFu) | 0x2000u | (uint16_t(level) << 8)));
    push32(pc_);
    push16(old_sr);
    pc_ = r32((24u + level) * 4u);
    return true;
}

uint32_t M68kCpu::step_cycles(uint32_t max_cycles) noexcept {
    if (halted_ || stopped_) return max_cycles;
    uint32_t used = 0;
    while (used < max_cycles && !halted_ && !stopped_) {
        used += exec_one();
        ++total_insns_;
    }
    return used;
}

bool M68kCpu::test_cc(uint8_t cc) const noexcept {
    const bool c = (sr_ & 0x01u) != 0u;
    const bool v = (sr_ & 0x02u) != 0u;
    const bool z = (sr_ & 0x04u) != 0u;
    const bool n = (sr_ & 0x08u) != 0u;
    switch (cc & 0xFu) {
    case 0x0: return true;
    case 0x1: return false;
    case 0x2: return !c && !z;
    case 0x3: return c || z;
    case 0x4: return !c;
    case 0x5: return c;
    case 0x6: return !z;
    case 0x7: return z;
    case 0x8: return !v;
    case 0x9: return v;
    case 0xA: return !n;
    case 0xB: return n;
    case 0xC: return n == v;
    case 0xD: return n != v;
    case 0xE: return !z && (n == v);
    case 0xF: return z || (n != v);
    }
    return false;
}

void M68kCpu::set_nz(uint32_t res, Size sz) noexcept {
    const uint8_t s = static_cast<uint8_t>(sz);
    const uint32_t m = mask_sz(res, s);
    sr_ &= 0xFFF0u;
    if (m == 0u) sr_ |= 0x04u;
    if ((m & msb_sz(s)) != 0u) sr_ |= 0x08u;
}

void M68kCpu::set_flags_add(uint32_t src, uint32_t dst, uint32_t res, Size sz) noexcept {
    const uint8_t s = static_cast<uint8_t>(sz);
    const uint32_t msb = msb_sz(s);
    const uint32_t sm = mask_sz(src, s) & msb;
    const uint32_t dm = mask_sz(dst, s) & msb;
    const uint32_t rm = mask_sz(res, s) & msb;
    const bool carry = (sm && dm) || (sm && !rm) || (dm && !rm);
    const bool ovf = (sm == dm) && (rm != sm);
    sr_ &= 0xFFE0u;
    if (mask_sz(res, s) == 0u) sr_ |= 0x04u;
    if (rm != 0u) sr_ |= 0x08u;
    if (ovf) sr_ |= 0x02u;
    if (carry) sr_ |= 0x11u;
}

void M68kCpu::set_flags_sub(uint32_t src, uint32_t dst, uint32_t res, Size sz) noexcept {
    const uint8_t s = static_cast<uint8_t>(sz);
    const uint32_t msb = msb_sz(s);
    const uint32_t sm = mask_sz(src, s) & msb;
    const uint32_t dm = mask_sz(dst, s) & msb;
    const uint32_t rm = mask_sz(res, s) & msb;
    const bool borrow = (sm && !dm) || (rm && !dm) || (sm && rm);
    const bool ovf = (sm != dm) && (rm == sm);
    sr_ &= 0xFFE0u;
    if (mask_sz(res, s) == 0u) sr_ |= 0x04u;
    if (rm != 0u) sr_ |= 0x08u;
    if (ovf) sr_ |= 0x02u;
    if (borrow) sr_ |= 0x11u;
}

void M68kCpu::set_flags_cmp(uint32_t src, uint32_t dst, uint32_t res, Size sz) noexcept {
    const uint16_t old_x = sr_ & 0x10u;
    set_flags_sub(src, dst, res, sz);
    sr_ = static_cast<uint16_t>((sr_ & ~0x10u) | old_x);
}

uint32_t M68kCpu::ea_addr(uint8_t mode, uint8_t reg, Size sz, bool& is_reg, uint32_t& ext_disp) noexcept {
    is_reg = false;
    ext_disp = 0;
    const uint32_t inc = (sz == Size::B && reg == 7u) ? 2u : static_cast<uint32_t>(sz);
    switch (mode) {
    case 0:
    case 1: is_reg = true; return reg;
    case 2: return a_[reg];
    case 3: { const uint32_t a = a_[reg]; a_[reg] += inc; return a; }
    case 4: a_[reg] -= inc; return a_[reg];
    case 5: return a_[reg] + static_cast<int16_t>(fetch16());
    case 6: {
        const uint16_t ext = fetch16();
        const uint8_t xr = static_cast<uint8_t>((ext >> 12) & 7u);
        const uint32_t xv = ((ext & 0x8000u) != 0u) ? a_[xr] : d_[xr];
        const int32_t idx = ((ext & 0x0800u) != 0u) ? static_cast<int32_t>(xv) : static_cast<int16_t>(xv & 0xFFFFu);
        return a_[reg] + idx + static_cast<int8_t>(ext & 0xFFu);
    }
    case 7:
        switch (reg) {
        case 0: return static_cast<uint32_t>(static_cast<int16_t>(fetch16()));
        case 1: return fetch32();
        case 2: { const uint32_t base = pc_; return base + static_cast<int16_t>(fetch16()); }
        case 3: {
            const uint32_t base = pc_;
            const uint16_t ext = fetch16();
            const uint8_t xr = static_cast<uint8_t>((ext >> 12) & 7u);
            const uint32_t xv = ((ext & 0x8000u) != 0u) ? a_[xr] : d_[xr];
            const int32_t idx = ((ext & 0x0800u) != 0u) ? static_cast<int32_t>(xv) : static_cast<int16_t>(xv & 0xFFFFu);
            return base + idx + static_cast<int8_t>(ext & 0xFFu);
        }
        case 4:
            ext_disp = (sz == Size::L) ? fetch32() : (fetch16() & (sz == Size::B ? 0xFFu : 0xFFFFu));
            is_reg = true;
            return 0;
        }
        break;
    }
    return 0;
}

uint32_t M68kCpu::read_ea(uint8_t mode, uint8_t reg, Size sz, uint32_t& cached_addr) noexcept {
    bool is_reg = false;
    uint32_t imm = 0;
    const uint32_t addr = ea_addr(mode, reg, sz, is_reg, imm);
    cached_addr = addr;
    if (is_reg) {
        if (mode == 0) return mask_sz(d_[reg], static_cast<uint8_t>(sz));
        if (mode == 1) return mask_sz(a_[reg], static_cast<uint8_t>(sz));
        return imm;
    }
    if (sz == Size::B) return r8(addr);
    if (sz == Size::W) return r16(addr);
    return r32(addr);
}

void M68kCpu::write_ea(uint8_t mode, uint8_t reg, Size sz, uint32_t val, uint32_t cached_addr, bool use_cached) noexcept {
    const uint8_t s = static_cast<uint8_t>(sz);
    if (mode == 0) {
        const uint32_t m = (s == 1) ? 0xFFFFFF00u : (s == 2) ? 0xFFFF0000u : 0u;
        d_[reg] = (d_[reg] & m) | mask_sz(val, s);
        return;
    }
    if (mode == 1) {
        a_[reg] = (sz == Size::W) ? static_cast<uint32_t>(static_cast<int16_t>(val & 0xFFFFu)) : val;
        return;
    }
    uint32_t addr = cached_addr;
    if (!use_cached) {
        bool is_reg = false;
        uint32_t imm = 0;
        addr = ea_addr(mode, reg, sz, is_reg, imm);
    }
    if (sz == Size::B) w8(addr, static_cast<uint8_t>(val & 0xFFu));
    else if (sz == Size::W) w16(addr, static_cast<uint16_t>(val & 0xFFFFu));
    else w32(addr, val);
}

uint32_t M68kCpu::exec_one() noexcept {
    const uint16_t op = fetch16();
    const uint8_t grp = static_cast<uint8_t>(op >> 12);
    switch (grp) {
    case 0x0: return exec_group0(op);
    case 0x1:
    case 0x2:
    case 0x3: {
        const Size sz = (grp == 1) ? Size::B : (grp == 3) ? Size::W : Size::L;
        const uint8_t sm = static_cast<uint8_t>((op >> 3) & 7u), sr = static_cast<uint8_t>(op & 7u);
        const uint8_t dm = static_cast<uint8_t>((op >> 6) & 7u), dr = static_cast<uint8_t>((op >> 9) & 7u);
        uint32_t dummy = 0;
        const uint32_t v = read_ea(sm, sr, sz, dummy);
        write_ea(dm, dr, sz, v, 0, false);
        if (dm != 1u) set_nz(v, sz);
        return 8;
    }
    case 0x4: return exec_group4(op);
    case 0x5: return exec_group5(op);
    case 0x6: {
        const uint8_t cc = static_cast<uint8_t>((op >> 8) & 0xFu);
        const uint32_t base = pc_;
        int32_t disp = static_cast<int8_t>(op & 0xFFu);
        if (disp == 0) disp = static_cast<int16_t>(fetch16());
        else if (disp == -1) disp = static_cast<int32_t>(fetch32());
        if (cc == 0x1u) { push32(pc_); pc_ = base + disp; return 18; }
        if (test_cc(cc)) { pc_ = base + disp; return 10; }
        return 8;
    }
    case 0x7: {
        const uint32_t v = static_cast<uint32_t>(static_cast<int8_t>(op & 0xFFu));
        d_[(op >> 9) & 7u] = v;
        set_nz(v, Size::L);
        return 4;
    }
    case 0x8:
    case 0xC: return exec_group8_c(op);
    case 0x9:
    case 0xD: return exec_group9_d(op);
    case 0xB: {
        const uint8_t reg = static_cast<uint8_t>((op >> 9) & 7u);
        const uint8_t om = static_cast<uint8_t>((op >> 6) & 7u);
        const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
        uint32_t ca = 0;
        if (om == 3u || om == 7u) {
            const Size sz = (om == 3u) ? Size::W : Size::L;
            const int32_t src = sext_sz(read_ea(m, r, sz, ca), static_cast<uint8_t>(sz));
            const uint32_t res = a_[reg] - static_cast<uint32_t>(src);
            set_flags_cmp(static_cast<uint32_t>(src), a_[reg], res, Size::L);
            return 6;
        }
        if ((op & 0x0100u) != 0u && m != 1u) { // EOR
            const Size sz = (om == 4u) ? Size::B : (om == 5u) ? Size::W : Size::L;
            const uint32_t dst = read_ea(m, r, sz, ca);
            const uint32_t res = dst ^ mask_sz(d_[reg], static_cast<uint8_t>(sz));
            write_ea(m, r, sz, res, ca, true);
            set_nz(res, sz);
            return 8;
        }
        const Size sz = (om == 0u) ? Size::B : (om == 1u) ? Size::W : Size::L;
        const uint32_t src = read_ea(m, r, sz, ca);
        const uint32_t res = d_[reg] - src;
        set_flags_cmp(src, d_[reg], res, sz);
        return 4;
    }
    case 0xE: return exec_groupe(op);
    default:
        last_unhandled_op_ = op;
        return 4;
    }
}

} // namespace thor::hw
