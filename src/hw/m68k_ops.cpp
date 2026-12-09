#include "thor/hw/m68k.hpp"

namespace thor::hw {

uint32_t M68kCpu::exec_group0(uint16_t op) noexcept {
    if ((op & 0xFF00u) == 0x0800u || (op & 0xF100u) == 0x0100u) {
        const bool is_imm = (op & 0x0100u) == 0u;
        const uint32_t bit = is_imm ? fetch16() : d_[(op >> 9) & 7u];
        const uint8_t kind = static_cast<uint8_t>((op >> 6) & 3u);
        const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
        const Size sz = (m == 0u) ? Size::L : Size::B;
        const uint32_t bmask = 1u << (bit & (sz == Size::L ? 31u : 7u));
        uint32_t ca = 0;
        const uint32_t v = read_ea(m, r, sz, ca);
        sr_ = static_cast<uint16_t>((sr_ & ~0x04u) | (((v & bmask) == 0u) ? 0x04u : 0u));
        if (kind == 1u) write_ea(m, r, sz, v ^ bmask, ca, true);
        else if (kind == 2u) write_ea(m, r, sz, v & ~bmask, ca, true);
        else if (kind == 3u) write_ea(m, r, sz, v | bmask, ca, true);
        return 8;
    }
    const uint8_t sub = static_cast<uint8_t>((op >> 8) & 0xFu);
    const uint8_t sbits = static_cast<uint8_t>((op >> 6) & 3u);
    const Size sz = (sbits == 0u) ? Size::B : (sbits == 1u) ? Size::W : Size::L;
    const uint32_t imm = (sz == Size::L) ? fetch32() : (fetch16() & (sz == Size::B ? 0xFFu : 0xFFFFu));
    const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
    if ((op & 0x3Fu) == 0x3Cu) {
        if (sub == 0x0u) set_sr(sr_ | static_cast<uint16_t>(imm));
        else if (sub == 0x2u) set_sr(sr_ & static_cast<uint16_t>(imm));
        else if (sub == 0xAu) set_sr(sr_ ^ static_cast<uint16_t>(imm));
        return 16;
    }
    uint32_t ca = 0;
    const uint32_t dst = read_ea(m, r, sz, ca);
    uint32_t res = dst;
    if (sub == 0x0u) { res = dst | imm; set_nz(res, sz); }
    else if (sub == 0x2u) { res = dst & imm; set_nz(res, sz); }
    else if (sub == 0x4u) { res = dst - imm; set_flags_sub(imm, dst, res, sz); }
    else if (sub == 0x6u) { res = dst + imm; set_flags_add(imm, dst, res, sz); }
    else if (sub == 0xAu) { res = dst ^ imm; set_nz(res, sz); }
    else if (sub == 0xCu) { set_flags_cmp(imm, dst, dst - imm, sz); return 8; }
    else { last_unhandled_op_ = op; return 4; }
    write_ea(m, r, sz, res, ca, true);
    return 12;
}

uint32_t M68kCpu::exec_group4(uint16_t op) noexcept {
    if (op == 0x4E71u) return 4; // NOP
    if (op == 0x4E72u) { set_sr(fetch16()); stopped_ = true; return 4; } // STOP
    if (op == 0x4E73u) { set_sr(pop16()); pc_ = pop32(); return 20; } // RTE
    if (op == 0x4E75u) { pc_ = pop32(); return 16; } // RTS
    if (op == 0x4E77u) { sr_ = static_cast<uint16_t>((sr_ & 0xFF00u) | (pop16() & 0xFFu)); pc_ = pop32(); return 20; }
    if ((op & 0xFFF0u) == 0x4E40u) {
        const uint16_t old_sr = sr_;
        set_sr(static_cast<uint16_t>(sr_ | 0x2000u));
        push32(pc_);
        push16(old_sr);
        pc_ = r32((32u + (op & 0xFu)) * 4u);
        return 34;
    }
    if ((op & 0xFFF8u) == 0x4840u) { // SWAP
        const uint8_t r = static_cast<uint8_t>(op & 7u);
        d_[r] = (d_[r] >> 16) | (d_[r] << 16);
        set_nz(d_[r], Size::L);
        return 4;
    }
    if ((op & 0xFFF8u) == 0x4E50u) { // LINK
        const uint8_t r = static_cast<uint8_t>(op & 7u);
        push32(a_[r]);
        a_[r] = a_[7];
        a_[7] += static_cast<int16_t>(fetch16());
        return 16;
    }
    if ((op & 0xFFF8u) == 0x4E58u) { // UNLK
        const uint8_t r = static_cast<uint8_t>(op & 7u);
        a_[7] = a_[r];
        a_[r] = pop32();
        return 12;
    }
    if ((op & 0xFFB8u) == 0x4880u && ((op >> 3) & 7u) == 0u) { // EXT
        const uint8_t r = static_cast<uint8_t>(op & 7u);
        if ((op & 0x0040u) == 0u) {
            d_[r] = (d_[r] & 0xFFFF0000u) | (static_cast<uint16_t>(static_cast<int8_t>(d_[r] & 0xFFu)));
            set_nz(d_[r], Size::W);
        } else {
            d_[r] = static_cast<uint32_t>(static_cast<int16_t>(d_[r] & 0xFFFFu));
            set_nz(d_[r], Size::L);
        }
        return 4;
    }
    const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
    if ((op & 0xFFC0u) == 0x4E80u || (op & 0xFFC0u) == 0x4EC0u || (op & 0xFFC0u) == 0x4840u || (op & 0xF1C0u) == 0x41C0u) {
        bool is_reg = false; uint32_t imm = 0;
        const uint32_t ea = ea_addr(m, r, Size::L, is_reg, imm);
        if ((op & 0xF1C0u) == 0x41C0u) { a_[(op >> 9) & 7u] = ea; return 8; } // LEA
        if ((op & 0xFFC0u) == 0x4840u) { push32(ea); return 12; } // PEA
        if ((op & 0xFFC0u) == 0x4E80u) { push32(pc_); pc_ = ea; return 16; } // JSR
        pc_ = ea; return 8; // JMP
    }
    if ((op & 0xFB80u) == 0x4880u && m >= 2u) { // MOVEM
        const bool to_reg = (op & 0x0400u) != 0u;
        const Size sz = (op & 0x0040u) != 0u ? Size::L : Size::W;
        const uint16_t mask = fetch16();
        bool is_reg = false; uint32_t imm = 0;
        uint32_t addr = (m == 3u || m == 4u) ? a_[r] : ea_addr(m, r, sz, is_reg, imm);
        for (int i = 0; i < 16; ++i) {
            if ((mask & (1u << i)) == 0u) continue;
            const int reg_idx = (!to_reg && m == 4u) ? (15 - i) : i;
            if (to_reg) {
                const uint32_t v = (sz == Size::W) ? static_cast<uint32_t>(static_cast<int16_t>(r16(addr))) : r32(addr);
                if (reg_idx < 8) d_[reg_idx] = v; else a_[reg_idx - 8] = v;
                addr += static_cast<uint32_t>(sz);
            } else {
                if (m == 4u) addr -= static_cast<uint32_t>(sz);
                const uint32_t v = (reg_idx < 8) ? d_[reg_idx] : a_[reg_idx - 8];
                if (sz == Size::W) w16(addr, static_cast<uint16_t>(v)); else w32(addr, v);
                if (m != 4u) addr += static_cast<uint32_t>(sz);
            }
        }
        if ((to_reg && m == 3u) || (!to_reg && m == 4u)) a_[r] = addr;
        return 16;
    }
    if ((op & 0xFFC0u) == 0x40C0u) { write_ea(m, r, Size::W, sr_, 0, false); return 8; } // MOVE from SR
    if ((op & 0xFFC0u) == 0x46C0u || (op & 0xFFC0u) == 0x44C0u) {
        uint32_t ca = 0;
        const uint16_t v = static_cast<uint16_t>(read_ea(m, r, Size::W, ca));
        if ((op & 0xFFC0u) == 0x46C0u) set_sr(v); else sr_ = static_cast<uint16_t>((sr_ & 0xFF00u) | (v & 0xFFu));
        return 12;
    }
    const uint8_t top = static_cast<uint8_t>((op >> 8) & 0xFu);
    const uint8_t sbits = static_cast<uint8_t>((op >> 6) & 3u);
    if (sbits <= 2u && (top == 0x2u || top == 0x4u || top == 0x6u || top == 0xAu)) { // CLR/NEG/NOT/TST
        const Size sz = (sbits == 0u) ? Size::B : (sbits == 1u) ? Size::W : Size::L;
        uint32_t ca = 0;
        const uint32_t v = (top == 0x2u) ? 0u : read_ea(m, r, sz, ca);
        if (top == 0xAu) { set_nz(v, sz); return 4; }
        uint32_t res = 0;
        if (top == 0x2u) { res = 0u; set_nz(0u, sz); }
        else if (top == 0x4u) { res = 0u - v; set_flags_sub(v, 0u, res, sz); }
        else { res = ~v; set_nz(res, sz); }
        write_ea(m, r, sz, res, ca, top != 0x2u);
        return 6;
    }
    last_unhandled_op_ = op;
    return 4;
}

uint32_t M68kCpu::exec_group5(uint16_t op) noexcept {
    const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
    const uint8_t sbits = static_cast<uint8_t>((op >> 6) & 3u);
    if (sbits == 3u) {
        const uint8_t cc = static_cast<uint8_t>((op >> 8) & 0xFu);
        if (m == 1u) {
            const uint32_t base = pc_;
            const int16_t disp = static_cast<int16_t>(fetch16());
            if (!test_cc(cc)) {
                const uint16_t cnt = static_cast<uint16_t>((d_[r] & 0xFFFFu) - 1u);
                d_[r] = (d_[r] & 0xFFFF0000u) | cnt;
                if (cnt != 0xFFFFu) { pc_ = base + disp; return 10; }
            }
            return 12;
        }
        write_ea(m, r, Size::B, test_cc(cc) ? 0xFFu : 0x00u, 0, false);
        return 6;
    }
    const Size sz = (sbits == 0u) ? Size::B : (sbits == 1u) ? Size::W : Size::L;
    uint32_t imm = (op >> 9) & 7u;
    if (imm == 0u) imm = 8u;
    const bool is_sub = (op & 0x0100u) != 0u;
    uint32_t ca = 0;
    const uint32_t dst = read_ea(m, r, sz, ca);
    const uint32_t res = is_sub ? (dst - imm) : (dst + imm);
    write_ea(m, r, sz, res, ca, true);
    if (m != 1u) {
        if (is_sub) set_flags_sub(imm, dst, res, sz);
        else set_flags_add(imm, dst, res, sz);
    }
    return 4;
}

uint32_t M68kCpu::exec_group8_c(uint16_t op) noexcept {
    const bool is_and = (op >> 12) == 0xCu;
    const uint8_t reg = static_cast<uint8_t>((op >> 9) & 7u);
    const uint8_t om = static_cast<uint8_t>((op >> 6) & 7u);
    const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
    uint32_t ca = 0;
    if (is_and && (om == 3u || om == 7u)) { // MULU/MULS
        const uint32_t src = read_ea(m, r, Size::W, ca);
        d_[reg] = (om == 3u)
            ? ((d_[reg] & 0xFFFFu) * (src & 0xFFFFu))
            : static_cast<uint32_t>(int32_t(int16_t(d_[reg] & 0xFFFFu)) * int32_t(int16_t(src & 0xFFFFu)));
        set_nz(d_[reg], Size::L);
        return 40;
    }
    if (!is_and && (om == 3u || om == 7u)) { // DIVU/DIVS
        const uint32_t src = read_ea(m, r, Size::W, ca);
        if ((src & 0xFFFFu) != 0u) {
            if (om == 3u) {
                const uint32_t q = d_[reg] / (src & 0xFFFFu);
                const uint32_t rem = d_[reg] % (src & 0xFFFFu);
                if (q <= 0xFFFFu) d_[reg] = (rem << 16) | q;
            } else {
                const int32_t s = static_cast<int16_t>(src & 0xFFFFu);
                const int32_t q = static_cast<int32_t>(d_[reg]) / s;
                const int32_t rem = static_cast<int32_t>(d_[reg]) % s;
                if (q >= -32768 && q <= 32767) d_[reg] = (uint32_t(uint16_t(rem)) << 16) | uint16_t(q);
            }
            set_nz(d_[reg], Size::W);
        }
        return 80;
    }
    if (is_and && (op & 0x01F8u) == 0x0140u) { std::swap(d_[reg], d_[r]); return 6; }
    if (is_and && (op & 0x01F8u) == 0x0148u) { std::swap(a_[reg], a_[r]); return 6; }
    if (is_and && (op & 0x01F8u) == 0x0188u) { std::swap(d_[reg], a_[r]); return 6; }
    const Size sz = ((om & 3u) == 0u) ? Size::B : ((om & 3u) == 1u) ? Size::W : Size::L;
    const bool to_ea = (om & 4u) != 0u;
    const uint32_t ea_v = read_ea(m, r, sz, ca);
    const uint32_t res = is_and ? (d_[reg] & ea_v) : (d_[reg] | ea_v);
    if (to_ea) write_ea(m, r, sz, res, ca, true);
    else write_ea(0, reg, sz, res, 0, false);
    set_nz(res, sz);
    return 6;
}

uint32_t M68kCpu::exec_group9_d(uint16_t op) noexcept {
    const bool is_add = (op >> 12) == 0xDu;
    const uint8_t reg = static_cast<uint8_t>((op >> 9) & 7u);
    const uint8_t om = static_cast<uint8_t>((op >> 6) & 7u);
    const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
    uint32_t ca = 0;
    if (om == 3u || om == 7u) {
        const Size sz = (om == 3u) ? Size::W : Size::L;
        const uint32_t v = read_ea(m, r, sz, ca);
        const uint32_t ext = (sz == Size::W) ? static_cast<uint32_t>(static_cast<int16_t>(v & 0xFFFFu)) : v;
        a_[reg] = is_add ? (a_[reg] + ext) : (a_[reg] - ext);
        return 8;
    }
    const Size sz = ((om & 3u) == 0u) ? Size::B : ((om & 3u) == 1u) ? Size::W : Size::L;
    const bool to_ea = (om & 4u) != 0u;
    const uint32_t src = read_ea(m, r, sz, ca);
    const uint32_t a = to_ea ? d_[reg] : src;
    const uint32_t b = to_ea ? src : d_[reg];
    const uint32_t res = is_add ? (b + a) : (b - a);
    if (to_ea) write_ea(m, r, sz, res, ca, true);
    else write_ea(0, reg, sz, res, 0, false);
    if (is_add) set_flags_add(a, b, res, sz); else set_flags_sub(a, b, res, sz);
    return 6;
}

uint32_t M68kCpu::exec_groupe(uint16_t op) noexcept {
    const uint8_t sbits = static_cast<uint8_t>((op >> 6) & 3u);
    if (sbits == 3u) {
        const uint8_t m = static_cast<uint8_t>((op >> 3) & 7u), r = static_cast<uint8_t>(op & 7u);
        uint32_t ca = 0;
        const uint16_t v = static_cast<uint16_t>(read_ea(m, r, Size::W, ca));
        const bool left = (op & 0x0100u) != 0u;
        const uint8_t type = static_cast<uint8_t>((op >> 9) & 3u);
        uint16_t res = v;
        bool carry = false;
        if (type == 0u) { carry = left ? ((v & 0x8000u) != 0u) : ((v & 1u) != 0u); res = left ? (v << 1) : static_cast<uint16_t>(int16_t(v) >> 1); }
        else if (type == 1u) { carry = left ? ((v & 0x8000u) != 0u) : ((v & 1u) != 0u); res = left ? (v << 1) : (v >> 1); }
        else { carry = left ? ((v & 0x8000u) != 0u) : ((v & 1u) != 0u); res = left ? static_cast<uint16_t>((v << 1) | (v >> 15)) : static_cast<uint16_t>((v >> 1) | (v << 15)); }
        write_ea(m, r, Size::W, res, ca, true);
        set_nz(res, Size::W);
        if (carry) sr_ |= (type == 3u) ? 0x01u : 0x11u;
        return 8;
    }
    const Size sz = (sbits == 0u) ? Size::B : (sbits == 1u) ? Size::W : Size::L;
    const uint8_t s = static_cast<uint8_t>(sz);
    const uint8_t bits = static_cast<uint8_t>(s * 8u);
    const uint8_t r = static_cast<uint8_t>(op & 7u);
    const uint8_t cr = static_cast<uint8_t>((op >> 9) & 7u);
    uint32_t cnt = ((op & 0x0020u) != 0u) ? (d_[cr] & 63u) : (cr ? cr : 8u);
    const bool left = (op & 0x0100u) != 0u;
    const uint8_t type = static_cast<uint8_t>((op >> 3) & 3u);
    uint32_t v = d_[r] & (s == 1 ? 0xFFu : s == 2 ? 0xFFFFu : 0xFFFFFFFFu);
    bool carry = false;
    for (uint32_t i = 0; i < cnt; ++i) {
        if (type == 0u) {
            carry = left ? ((v & (1u << (bits - 1))) != 0u) : ((v & 1u) != 0u);
            v = left ? (v << 1) : static_cast<uint32_t>((s == 1 ? int32_t(int8_t(v)) : s == 2 ? int32_t(int16_t(v)) : int32_t(v)) >> 1);
        } else if (type == 1u) {
            carry = left ? ((v & (1u << (bits - 1))) != 0u) : ((v & 1u) != 0u);
            v = left ? (v << 1) : (v >> 1);
        } else {
            carry = left ? ((v & (1u << (bits - 1))) != 0u) : ((v & 1u) != 0u);
            v = left ? ((v << 1) | (carry ? 1u : 0u)) : ((v >> 1) | (carry ? (1u << (bits - 1)) : 0u));
        }
        v &= (s == 1 ? 0xFFu : s == 2 ? 0xFFFFu : 0xFFFFFFFFu);
    }
    write_ea(0, r, sz, v, 0, false);
    set_nz(v, sz);
    if (cnt > 0u && carry) sr_ |= (type == 3u) ? 0x01u : 0x11u;
    return 8;
}

} // namespace thor::hw
