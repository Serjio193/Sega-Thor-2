#pragma once

#include <array>
#include <cstdint>
#include <span>

namespace thor::hw {

/// Portable C++20 Sega Saturn SCSP 128-step DSP processor (reverb / delay / effects).
class ScspDsp {
public:
    /// Reset internal DSP TEMP, MEMS, EFREG buffers and ring-buffer counter.
    void reset() noexcept;

    /// Executes one 44.1 kHz DSP frame (128 MPRO steps) using `sound_ram` as ring buffer
    /// and `scsp_regs` for COEF/MADRS/MPRO/RBP/RBL/EFSDL/EFPAN, mixing EFREG[0..15] into `out_l`/`out_r`.
    void step_sample(
        std::span<uint8_t> sound_ram,
        std::span<const uint16_t> scsp_regs,
        std::span<const int32_t, 16> mixs,
        int32_t& out_l,
        int32_t& out_r) noexcept;

    /// Return true if any MPRO instruction word in `scsp_regs` (0x800..0xBFF) is non-zero.
    [[nodiscard]] bool has_active_program(std::span<const uint16_t> scsp_regs) const noexcept;

private:
    static int32_t sign_ext24(int32_t v) noexcept;
    static int32_t unpack_16_to_24(uint16_t w, bool nofl) noexcept;
    static uint16_t pack_24_to_16(int32_t v, bool nofl) noexcept;

    std::array<int32_t, 128> temp_{};
    std::array<int32_t, 32> mems_{};
    std::array<int32_t, 16> efreg_{};
    uint32_t mdec_ct_ = 0;
};

} // namespace thor::hw
