#pragma once

/// @file standalone_guest_adapter.hpp
/// @brief SaturnKit-free SH-2 context and big-endian guest memory adapter for `thor::game` templates.
///
/// Bridges `thor::sh2::Sh2CpuState` and `thor::sh2::ISh2Memory` to the generic
/// `(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll)` interface
/// used by promoted `include/thor/game/p15*_*.hpp` native functions.

#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"

#include <array>
#include <cstdint>
#include <span>

namespace thor::runtime {

/// Lightweight SH-2 register context exposing `.t` alongside `r[]`, `pc`, `pr`, `mac*`, `gbr`, `vbr`.
struct StandaloneSh2GuestContext {
    std::array<uint32_t, 16> r{};
    uint32_t pc = 0u;
    uint32_t pr = 0u;
    uint32_t gbr = 0u;
    uint32_t vbr = 0u;
    uint32_t mach = 0u;
    uint32_t macl = 0u;
    uint32_t sr = 0u;
    uint32_t q = 0u;
    uint32_t m = 0u;
    uint32_t imask = 0u;
    uint32_t s = 0u;
    bool t = false;

    /// Populate this adapter from `cpu` before entering a `thor::game` native function.
    void sync_from(const thor::sh2::Sh2CpuState& cpu) noexcept {
        r = cpu.r;
        pc = cpu.pc;
        pr = cpu.pr;
        gbr = cpu.gbr;
        vbr = cpu.vbr;
        mach = cpu.mach;
        macl = cpu.macl;
        sr = cpu.sr;
        q = (cpu.sr >> 8u) & 1u;
        m = (cpu.sr >> 9u) & 1u;
        imask = (cpu.sr >> 4u) & 15u;
        s = (cpu.sr >> 1u) & 1u;
        t = cpu.get_t();
    }

    /// Flush register mutations back into `cpu` after returning or around nested sub-calls.
    void sync_to(thor::sh2::Sh2CpuState& cpu) const noexcept {
        cpu.r = r;
        cpu.pc = pc;
        cpu.pr = pr;
        cpu.gbr = gbr;
        cpu.vbr = vbr;
        cpu.mach = mach;
        cpu.macl = macl;
        cpu.sr = (sr & ~0x3F3u) | ((m & 1u) << 9u) | ((q & 1u) << 8u) |
                 ((imask & 15u) << 4u) | ((s & 1u) << 1u) | (t ? 1u : 0u);
    }
};

/// Big-endian SH-2 guest memory view implementing `ld8`/`ld16`/`ld32`/`st8`/`st16`/`st32` over `ISh2Memory`.
struct StandaloneGuestMemory {
    thor::sh2::ISh2Memory& mem;
    /// Optional non-owning view of 1 MiB High WRAM (`0x06000000..0x060FFFFF`) for slice decoders.
    std::span<uint8_t> hi_wram{};

    /// Read one unsigned guest byte in the low 8 bits.
    [[nodiscard]] uint32_t ld8(uint32_t address) const {
        return static_cast<uint32_t>(mem.read8(address));
    }

    /// Read one big-endian guest halfword in the low 16 bits.
    [[nodiscard]] uint32_t ld16(uint32_t address) const {
        return static_cast<uint32_t>(mem.read16(address));
    }

    /// Read one big-endian 32-bit guest longword.
    [[nodiscard]] uint32_t ld32(uint32_t address) const {
        return mem.read32(address);
    }

    /// Store low 8 bits to guest byte address.
    void st8(uint32_t address, uint32_t value) const {
        mem.write8(address, static_cast<uint8_t>(value & 0xFFu));
    }

    /// Store low 16 bits in big-endian guest order.
    void st16(uint32_t address, uint32_t value) const {
        mem.write16(address, static_cast<uint16_t>(value & 0xFFFFu));
    }

    /// Store 32-bit value in big-endian guest order.
    void st32(uint32_t address, uint32_t value) const {
        mem.write32(address, value);
    }
};

} // namespace thor::runtime
