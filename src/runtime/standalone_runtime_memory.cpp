/// @file standalone_runtime_memory.cpp
/// @brief StandaloneRuntime SH-2 memory bus decoding and MMIO routing for WRAM, VDP/SCU/SCSP, SCU DMA, and SMPC.

#include "thor/runtime/standalone_runtime.hpp"
#include "thor/runtime/standalone_scu_dma.hpp"

namespace thor::runtime {

namespace {

// SH-2 A[31:29]: 000 = cached physical, 001 = cache-through physical;
// >= 010 (0x40000000+ purge, address/data arrays, on-chip IO) must NOT alias external DRAM/MMIO.
inline bool is_sh2_external_bus_area(uint32_t addr) noexcept {
    return (addr >> 29) <= 1u;
}

inline uint16_t be16(const std::vector<uint8_t>& buf, uint32_t off) noexcept {
    return static_cast<uint16_t>((static_cast<uint16_t>(buf[off]) << 8) | buf[off + 1u]);
}

inline uint32_t be32(const std::vector<uint8_t>& buf, uint32_t off) noexcept {
    return (static_cast<uint32_t>(buf[off]) << 24) |
           (static_cast<uint32_t>(buf[off + 1u]) << 16) |
           (static_cast<uint32_t>(buf[off + 2u]) << 8) |
           static_cast<uint32_t>(buf[off + 3u]);
}

inline void st_be16(std::vector<uint8_t>& buf, uint32_t off, uint16_t v) noexcept {
    buf[off] = static_cast<uint8_t>(v >> 8);
    buf[off + 1u] = static_cast<uint8_t>(v);
}

inline void st_be32(std::vector<uint8_t>& buf, uint32_t off, uint32_t v) noexcept {
    buf[off] = static_cast<uint8_t>(v >> 24);
    buf[off + 1u] = static_cast<uint8_t>(v >> 16);
    buf[off + 2u] = static_cast<uint8_t>(v >> 8);
    buf[off + 3u] = static_cast<uint8_t>(v);
}

} // namespace

bool StandaloneRuntime::is_high_work_ram(uint32_t addr) const noexcept {
    if (!is_sh2_external_bus_area(addr)) return false;
    const uint32_t masked = addr & 0x1FFFFFFFu; // SH-2 cache / cache-through 29-bit physical mask.
    return masked >= 0x06000000u && masked < 0x06100000u;
}

bool StandaloneRuntime::is_low_work_ram(uint32_t addr) const noexcept {
    if (!is_sh2_external_bus_area(addr)) return false;
    const uint32_t masked = addr & 0x1FFFFFFFu;
    return masked >= 0x00200000u && masked < 0x00300000u;
}

bool StandaloneRuntime::is_hardware_mmio(uint32_t addr) const noexcept {
    if (!is_sh2_external_bus_area(addr)) return false;
    const uint32_t masked = addr & 0x1FFFFFFFu;
    return masked >= 0x05A00000u && masked < 0x06000000u;
}

uint8_t StandaloneRuntime::read8(uint32_t addr) {
    if (is_high_work_ram(addr)) {
        return high_work_ram_[addr & 0x000FFFFFu];
    }
    if (is_low_work_ram(addr)) {
        return low_work_ram_[addr & 0x000FFFFFu];
    }
    if (is_hardware_mmio(addr)) {
        // Hardware MMIO registers are 16-bit big-endian; odd bytes select the low half.
        const uint16_t w = native_system_.read_mmio_u16(addr & ~1u);
        return (addr & 1u) ? static_cast<uint8_t>(w & 0xFFu) : static_cast<uint8_t>(w >> 8);
    }
    if (is_smpc_mmio(addr)) {
        return read_smpc_reg(bios_state_, addr);
    }
    return 0u;
}

uint16_t StandaloneRuntime::read16(uint32_t addr) {
    if (is_high_work_ram(addr)) return be16(high_work_ram_, addr & 0x000FFFFEu);
    if (is_low_work_ram(addr)) return be16(low_work_ram_, addr & 0x000FFFFEu);
    if (is_hardware_mmio(addr)) return native_system_.read_mmio_u16(addr);
    if (is_smpc_mmio(addr)) {
        return static_cast<uint16_t>((static_cast<uint16_t>(read_smpc_reg(bios_state_, addr)) << 8) |
                                     read_smpc_reg(bios_state_, addr + 1u));
    }
    return 0u;
}

uint32_t StandaloneRuntime::read32(uint32_t addr) {
    if (is_high_work_ram(addr)) return be32(high_work_ram_, addr & 0x000FFFFCu);
    if (is_low_work_ram(addr)) return be32(low_work_ram_, addr & 0x000FFFFCu);
    if (uint32_t scu_out = 0u; try_read_scu_dma_mmio(bios_state_, addr, scu_out)) return scu_out;
    if (is_hardware_mmio(addr)) return native_system_.read_mmio_u32(addr);
    if (uint32_t divu_out = 0u; try_read_sh2_divu(bios_state_, addr, divu_out)) return divu_out;
    return 0u;
}

uint8_t StandaloneRuntime::peek8(uint32_t addr) const {
    if (is_high_work_ram(addr)) return high_work_ram_[addr & 0x000FFFFFu];
    if (is_low_work_ram(addr)) return low_work_ram_[addr & 0x000FFFFFu];
    return 0u;
}

void StandaloneRuntime::write8(uint32_t addr, uint8_t val) {
    if (is_high_work_ram(addr)) {
        high_work_ram_[addr & 0x000FFFFFu] = val;
    } else if (is_low_work_ram(addr)) {
        low_work_ram_[addr & 0x000FFFFFu] = val;
    } else if (is_hardware_mmio(addr)) {
        const uint16_t old_w = native_system_.read_mmio_u16(addr & ~1u);
        const uint16_t new_w =
            (addr & 1u) ? ((old_w & 0xFF00u) | val) : ((old_w & 0x00FFu) | (static_cast<uint16_t>(val) << 8));
        (void)native_system_.write_mmio_u16(addr & ~1u, new_w);
    } else if (is_smpc_mmio(addr)) {
        write_smpc_reg(bios_state_, native_system_, addr, val);
    }
}

void StandaloneRuntime::write16(uint32_t addr, uint16_t val) {
    if (is_high_work_ram(addr)) {
        st_be16(high_work_ram_, addr & 0x000FFFFEu, val);
    } else if (is_low_work_ram(addr)) {
        st_be16(low_work_ram_, addr & 0x000FFFFEu, val);
    } else if (is_hardware_mmio(addr)) {
        (void)native_system_.write_mmio_u16(addr, val);
    } else if (is_smpc_mmio(addr)) {
        write_smpc_reg(bios_state_, native_system_, addr, static_cast<uint8_t>(val >> 8));
        write_smpc_reg(bios_state_, native_system_, addr + 1u, static_cast<uint8_t>(val & 0xFFu));
    }
}

void StandaloneRuntime::write32(uint32_t addr, uint32_t val) {
    if (is_high_work_ram(addr)) {
        st_be32(high_work_ram_, addr & 0x000FFFFCu, val);
    } else if (is_low_work_ram(addr)) {
        st_be32(low_work_ram_, addr & 0x000FFFFCu, val);
    } else if (try_write_scu_dma_mmio(bios_state_, *this, native_system_, addr, val)) {
    } else if (is_hardware_mmio(addr)) {
        (void)native_system_.write_mmio_u32(addr, val);
    } else {
        (void)try_write_sh2_divu(bios_state_, addr, val);
    }
}

} // namespace thor::runtime
