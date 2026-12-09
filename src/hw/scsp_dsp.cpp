#include "thor/hw/scsp_dsp.hpp"
#include <algorithm>
#include <cmath>

namespace thor::hw {

void ScspDsp::reset() noexcept {
    temp_.fill(0);
    mems_.fill(0);
    efreg_.fill(0);
    mdec_ct_ = 0;
}

int32_t ScspDsp::sign_ext24(int32_t v) noexcept {
    v &= 0xFFFFFF;
    return (v & 0x800000) ? (v | ~0xFFFFFF) : v;
}

int32_t ScspDsp::unpack_16_to_24(uint16_t w, bool nofl) noexcept {
    if (nofl) return static_cast<int32_t>(static_cast<int16_t>(w)) << 8;
    const int32_t sign = (w & 0x8000u) ? 1 : 0;
    const int32_t exp = (w >> 11) & 0x0F;
    if (exp < 11) {
        int32_t mant = w & 0x07FF;
        if (sign) mant -= 0x0800;
        else mant |= 0x0800;
        return sign_ext24(mant << (12 - exp));
    } else {
        int32_t mant = w & 0x07FF;
        if (sign) mant -= 0x0800;
        return sign_ext24(mant << 1);
    }
}

uint16_t ScspDsp::pack_24_to_16(int32_t v, bool nofl) noexcept {
    if (nofl) return static_cast<uint16_t>((v >> 8) & 0xFFFF);
    v = std::clamp(v, -0x800000, 0x7FFFFF);
    const int32_t sign = (v < 0) ? 1 : 0;
    const uint32_t mag = static_cast<uint32_t>(sign ? (~v) : v);
    int32_t exp = 0;
    uint32_t m = mag;
    while (exp < 11 && (m & 0x400000u) == 0u) {
        m <<= 1;
        ++exp;
    }
    const int32_t shift = 12 - std::min(exp, 11);
    const uint16_t mant = static_cast<uint16_t>((v >> shift) & 0x07FF);
    return static_cast<uint16_t>((sign << 15) | (exp << 11) | mant);
}

bool ScspDsp::has_active_program(std::span<const uint16_t> scsp_regs) const noexcept {
    if (scsp_regs.size() < 0x600u) return false;
    for (size_t i = 0x800u >> 1; i < (0xC00u >> 1); ++i) {
        if (scsp_regs[i] != 0u) return true;
    }
    return false;
}

void ScspDsp::step_sample(
    std::span<uint8_t> sound_ram,
    std::span<const uint16_t> scsp_regs,
    std::span<const int32_t, 16> mixs,
    int32_t& out_l,
    int32_t& out_r) noexcept {

    if (scsp_regs.size() < 0x600u || sound_ram.empty()) return;

    const uint16_t rbp_reg = scsp_regs[0x402u >> 1];
    const uint32_t rbp_bytes = static_cast<uint32_t>(rbp_reg & 0x7Fu) * 0x2000u;
    const uint32_t rbl_shift = (rbp_reg >> 7) & 0x3u;
    const uint32_t rbl_words = 0x2000u << rbl_shift;
    const uint32_t ram_mask = static_cast<uint32_t>(sound_ram.size() - 1u);

    int32_t acc = 0;
    int32_t shifted = 0;
    int32_t y_reg = 0;
    int32_t frc_reg = 0;
    int32_t adrs_reg = 0;
    uint16_t mrd_val = 0;
    uint32_t rw_addr = 0;
    bool do_read = false;
    bool do_write = false;
    bool rw_nofl = false;
    uint16_t write_val = 0;

    for (uint32_t step = 0; step < 128u; ++step) {
        const size_t mp = (0x800u >> 1) + step * 4u;
        const uint64_t inst = (uint64_t(scsp_regs[mp + 0u]) << 48) |
                              (uint64_t(scsp_regs[mp + 1u]) << 32) |
                              (uint64_t(scsp_regs[mp + 2u]) << 16) |
                              uint64_t(scsp_regs[mp + 3u]);
        if (inst == 0u && !do_read && !do_write) continue;

        const uint32_t tra = static_cast<uint32_t>((inst >> 56) & 0x7Fu);
        const bool twt = ((inst >> 55) & 1u) != 0u;
        const uint32_t twa = static_cast<uint32_t>((inst >> 48) & 0x7Fu);
        const bool xsel = ((inst >> 47) & 1u) != 0u;
        const uint32_t ysel = static_cast<uint32_t>((inst >> 44) & 0x3u);
        const uint32_t ira = static_cast<uint32_t>((inst >> 38) & 0x3Fu);
        const bool iwt = ((inst >> 37) & 1u) != 0u;
        const uint32_t iwa = static_cast<uint32_t>((inst >> 32) & 0x1Fu);
        const bool table = ((inst >> 31) & 1u) != 0u;
        const bool mwt = ((inst >> 30) & 1u) != 0u;
        const bool mrd = ((inst >> 29) & 1u) != 0u;
        const bool ewt = ((inst >> 28) & 1u) != 0u;
        const uint32_t ewa = static_cast<uint32_t>((inst >> 24) & 0x0Fu);
        const bool adrl = ((inst >> 23) & 1u) != 0u;
        const bool frcl = ((inst >> 22) & 1u) != 0u;
        const uint32_t shift_m = static_cast<uint32_t>((inst >> 20) & 0x3u);
        const bool yrl = ((inst >> 19) & 1u) != 0u;
        const bool negb = ((inst >> 18) & 1u) != 0u;
        const bool zero = ((inst >> 17) & 1u) != 0u;
        const bool bsel = ((inst >> 16) & 1u) != 0u;
        const bool nofl = ((inst >> 15) & 1u) != 0u;
        const uint32_t masa = static_cast<uint32_t>((inst >> 9) & 0x3Fu);
        const bool adreb = ((inst >> 8) & 1u) != 0u;
        const bool nxadr = ((inst >> 7) & 1u) != 0u;

        int32_t inputs = 0;
        if (ira < 0x20u) inputs = mems_[ira];
        else if (ira < 0x30u) inputs = mixs[ira - 0x20u];

        if (iwt) mems_[iwa] = sign_ext24(unpack_16_to_24(mrd_val, rw_nofl));
        if (twt) temp_[(twa + mdec_ct_) & 0x7Fu] = shifted;
        if (ewt) efreg_[ewa] = shifted;

        if (do_read) {
            const uint32_t byte_addr = rw_addr & ram_mask;
            if (byte_addr + 1u < sound_ram.size()) {
                mrd_val = static_cast<uint16_t>((uint16_t(sound_ram[byte_addr]) << 8) | sound_ram[byte_addr + 1u]);
            }
            do_read = false;
        }
        if (do_write) {
            const uint32_t byte_addr = rw_addr & ram_mask;
            if (byte_addr + 1u < sound_ram.size()) {
                sound_ram[byte_addr] = static_cast<uint8_t>(write_val >> 8);
                sound_ram[byte_addr + 1u] = static_cast<uint8_t>(write_val & 0xFFu);
            }
            do_write = false;
        }

        const int32_t t_val = temp_[(tra + mdec_ct_) & 0x7Fu];
        int32_t b_val = zero ? 0 : (bsel ? acc : t_val);
        if (negb) b_val = -b_val;

        const int32_t x_val = xsel ? inputs : t_val;
        int32_t y_val = 0;
        if (ysel == 0u) y_val = frc_reg;
        else if (ysel == 1u) y_val = static_cast<int16_t>(scsp_regs[(0x700u >> 1) + step / 2u]) >> 3;
        else if (ysel == 2u) y_val = (y_reg >> 11) & 0x1FFF;
        else y_val = (y_reg >> 4) & 0x0FFF;
        if (y_val & 0x1000) y_val |= ~0x1FFF;

        const int64_t prod = (static_cast<int64_t>(x_val) * static_cast<int64_t>(y_val)) >> 12;
        acc = sign_ext24(static_cast<int32_t>(prod) + b_val);

        if (shift_m == 0u) shifted = acc;
        else if (shift_m == 1u) shifted = std::clamp(acc << 1, -0x800000, 0x7FFFFF);
        else if (shift_m == 2u) shifted = sign_ext24(acc << 1);
        else shifted = std::clamp(acc, -0x800000, 0x7FFFFF);

        if (yrl) y_reg = inputs;
        if (frcl) {
            if (shift_m == 3u) frc_reg = (shifted >> 11) & 0x0FFF;
            else frc_reg = (shifted >> 11) & 0x1FFF;
        }
        if (adrl) {
            if (shift_m == 3u) adrs_reg = (shifted >> 12) & 0xFFF;
            else adrs_reg = (inputs >> 16) & 0xFFFF;
        }

        if (mrd || mwt) {
            uint32_t madrs = scsp_regs[(0x780u >> 1) + masa];
            if (adreb) madrs += static_cast<uint32_t>(adrs_reg);
            if (nxadr) ++madrs;
            if (!table) madrs = (madrs + mdec_ct_) & (rbl_words - 1u);
            else madrs &= 0xFFFFu;
            rw_addr = rbp_bytes + madrs * 2u;
            rw_nofl = nofl;
            do_read = mrd;
            do_write = mwt;
            if (mwt) write_val = pack_24_to_16(shifted, nofl);
        }
    }

    mdec_ct_ = (mdec_ct_ - 1u) & (rbl_words - 1u);

    for (size_t s = 0; s < 16u; ++s) {
        const uint16_t r16 = scsp_regs[((s * 0x20u) >> 1) + 11u];
        const uint8_t efsdl = static_cast<uint8_t>((r16 >> 5) & 0x7u);
        if (efsdl == 0u) continue;
        const double ef_gain = std::ldexp(1.0, -static_cast<int>(7u - efsdl));
        const uint8_t pan_raw = static_cast<uint8_t>(r16 & 0x1Fu);
        const uint8_t pan_att = pan_raw & 0x0Fu;
        const double opp_gain = (pan_att == 0x0Fu) ? 0.0 : std::exp2(-0.5 * static_cast<double>(pan_att));
        const bool pan_left = (pan_raw & 0x10u) != 0u;
        const double lg = pan_left ? 1.0 : opp_gain;
        const double rg = pan_left ? opp_gain : 1.0;
        const double wet = static_cast<double>(efreg_[s] >> 8) * ef_gain;
        out_l += static_cast<int32_t>(wet * lg);
        out_r += static_cast<int32_t>(wet * rg);
    }
}

} // namespace thor::hw
