#pragma once

/// @file m68k.hpp
/// @brief Portable C++20 Motorola 68000 interpreter for Sega Saturn SCSP sound-driver execution.

#include <array>
#include <cstddef>
#include <cstdint>

namespace thor::hw {

/// Memory/MMIO bus interface for the portable C++20 M68K core (Sound RAM + SCSP registers).
struct M68kBus {
    void* user = nullptr;                                      ///< Opaque host context pointer.
    uint8_t (*read8)(void* user, uint32_t addr) noexcept = nullptr;    ///< 8-bit big-endian bus read.
    uint16_t (*read16)(void* user, uint32_t addr) noexcept = nullptr;  ///< 16-bit big-endian bus read.
    void (*write8)(void* user, uint32_t addr, uint8_t val) noexcept = nullptr;   ///< 8-bit bus write.
    void (*write16)(void* user, uint32_t addr, uint16_t val) noexcept = nullptr; ///< 16-bit bus write.
};

/// Minimal portable C++20 Motorola 68000 interpreter for Saturn SCSP sound driver execution.
class M68kCpu {
public:
    /// Reset CPU registers, load SSP/PC from vectors 0x000000/0x000004, and bind `bus`.
    void reset(const M68kBus& bus) noexcept;
    /// Rebind the host memory/MMIO bus without resetting CPU state.
    void set_bus(const M68kBus& bus) noexcept { bus_ = bus; }

    /// Execute up to `max_cycles` cycles and return cycles consumed.
    uint32_t step_cycles(uint32_t max_cycles) noexcept;

    /// Trigger an autovectored interrupt (level 1..7).
    bool raise_interrupt(uint8_t level) noexcept;

    [[nodiscard]] uint32_t pc() const noexcept { return pc_; }
    [[nodiscard]] uint16_t sr() const noexcept { return sr_; }
    [[nodiscard]] uint32_t d(size_t i) const noexcept { return d_[i & 7u]; }
    [[nodiscard]] uint32_t a(size_t i) const noexcept { return a_[i & 7u]; }
    [[nodiscard]] uint64_t total_insns() const noexcept { return total_insns_; }
    [[nodiscard]] uint16_t last_unhandled_op() const noexcept { return last_unhandled_op_; }
    [[nodiscard]] bool halted() const noexcept { return halted_; }

private:
    enum class Size : uint8_t { B = 1, W = 2, L = 4 };

    uint8_t r8(uint32_t addr) noexcept;
    uint16_t r16(uint32_t addr) noexcept;
    uint32_t r32(uint32_t addr) noexcept;
    void w8(uint32_t addr, uint8_t v) noexcept;
    void w16(uint32_t addr, uint16_t v) noexcept;
    void w32(uint32_t addr, uint32_t v) noexcept;
    uint16_t fetch16() noexcept;
    uint32_t fetch32() noexcept;
    void push16(uint16_t v) noexcept;
    void push32(uint32_t v) noexcept;
    uint16_t pop16() noexcept;
    uint32_t pop32() noexcept;
    void set_sr(uint16_t new_sr) noexcept;
    bool test_cc(uint8_t cc) const noexcept;
    void set_nz(uint32_t res, Size sz) noexcept;
    void set_flags_add(uint32_t src, uint32_t dst, uint32_t res, Size sz) noexcept;
    void set_flags_sub(uint32_t src, uint32_t dst, uint32_t res, Size sz) noexcept;
    void set_flags_cmp(uint32_t src, uint32_t dst, uint32_t res, Size sz) noexcept;

    uint32_t ea_addr(uint8_t mode, uint8_t reg, Size sz, bool& is_reg, uint32_t& ext_disp) noexcept;
    uint32_t read_ea(uint8_t mode, uint8_t reg, Size sz, uint32_t& cached_addr) noexcept;
    void write_ea(uint8_t mode, uint8_t reg, Size sz, uint32_t val, uint32_t cached_addr, bool use_cached) noexcept;

    uint32_t exec_one() noexcept;
    uint32_t exec_group0(uint16_t op) noexcept;
    uint32_t exec_group4(uint16_t op) noexcept;
    uint32_t exec_group5(uint16_t op) noexcept;
    uint32_t exec_group8_c(uint16_t op) noexcept;
    uint32_t exec_group9_d(uint16_t op) noexcept;
    uint32_t exec_groupe(uint16_t op) noexcept;

    M68kBus bus_{};
    std::array<uint32_t, 8> d_{};
    std::array<uint32_t, 8> a_{};
    uint32_t usp_ = 0;
    uint32_t ssp_ = 0;
    uint32_t pc_ = 0;
    uint16_t sr_ = 0x2700;
    uint64_t total_insns_ = 0;
    uint16_t last_unhandled_op_ = 0;
    bool halted_ = false;
    bool stopped_ = false;
};

} // namespace thor::hw
