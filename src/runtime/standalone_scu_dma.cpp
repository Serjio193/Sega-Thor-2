/// @file standalone_scu_dma.cpp
/// @brief Implements Saturn SCU DMA (`0x05FE0000..0x05FE007F`) and IMS (`0x05FE00A4`) for `StandaloneRuntime`.

#include "thor/runtime/standalone_scu_dma.hpp"

#include <algorithm>
#include <vector>

namespace thor::runtime {

bool is_scu_dma_mmio(uint32_t addr) noexcept {
    if ((addr >> 29) > 1u) return false;
    const uint32_t masked = addr & 0x1FFFFFFFu;
    return (masked >= 0x05FE0000u && masked < 0x05FE0080u) || (masked == 0x05FE00A4u);
}

bool try_read_scu_dma_mmio(
    const StandaloneBiosState& bios,
    uint32_t addr,
    uint32_t& out) noexcept {
    if ((addr >> 29) > 1u) return false;
    const uint32_t masked = addr & 0x1FFFFFFFu;
    if (masked == 0x05FE00A4u) {
        out = bios.scu_ims;
        return true;
    }
    if (masked >= 0x05FE0000u && masked < 0x05FE0080u) {
        out = bios.scu_dma[(masked & 0x7Fu) >> 2];
        return true;
    }
    return false;
}

bool try_write_scu_dma_mmio(
    StandaloneBiosState& bios,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    uint32_t addr,
    uint32_t value) {
    if ((addr >> 29) > 1u) return false;
    const uint32_t masked = addr & 0x1FFFFFFFu;
    if (masked == 0x05FE00A4u) {
        bios.scu_ims = value;
        return true;
    }
    if (masked < 0x05FE0000u || masked >= 0x05FE0080u) {
        return false;
    }

    const uint32_t idx = (masked & 0x7Fu) >> 2;
    bios.scu_dma[idx] = value;

    // Saturn SCU DMA channel trigger is D*EN at register offset +0x10 (word index (idx & 7) == 4) with DXEN | DXGO (0x101).
    if ((idx & 7u) == 4u && (value & 0x101u) == 0x101u) {
        const uint32_t base = idx & ~7u;
        const uint32_t src = bios.scu_dma[base + 0u];
        const uint32_t dst = bios.scu_dma[base + 1u];
        const uint32_t raw_cnt = bios.scu_dma[base + 2u] & 0x00FFFFFFu;
        const uint32_t cnt = std::min<uint32_t>(raw_cnt, 0x100000u);

        if (cnt > 0u) {
            std::vector<uint8_t> buf(cnt, 0u);
            for (uint32_t i = 0u; i < cnt; ++i) {
                buf[i] = mem.read8(src + i);
            }

            const uint32_t dp = dst & 0x1FFFFFFFu;
            if (dp >= 0x05C00000u && dp < 0x05C80000u) {
                auto v1 = sys.vdp1_vram();
                const uint32_t off = dp - 0x05C00000u;
                for (uint32_t i = 0u; i < cnt; ++i) {
                    v1[(off + i) & 0x7FFFFu] = buf[i];
                }
            } else if (dp >= 0x05E00000u && dp < 0x05E80000u) {
                // Write directly to VDP2 VRAM so transfers to 0x25E00000 do not hit the legacy 0x05E00000 TVMD alias.
                auto v2 = sys.vdp2_vram();
                const uint32_t off = dp - 0x05E00000u;
                for (uint32_t i = 0u; i < cnt; ++i) {
                    v2[(off + i) & 0x7FFFFu] = buf[i];
                }
            } else if (dp >= 0x05F00000u && dp < 0x05F01000u) {
                auto cr = sys.vdp2_cram();
                const uint32_t off = dp - 0x05F00000u;
                for (uint32_t i = 0u; i < cnt; ++i) {
                    cr[(off + i) & 0xFFFu] = buf[i];
                }
            } else if (dp >= 0x05F80000u && dp < 0x05F80200u) {
                const uint32_t off = dp - 0x05F80000u;
                for (uint32_t i = 0u; i + 1u < cnt; i += 2u) {
                    const uint16_t w = static_cast<uint16_t>((uint16_t(buf[i]) << 8) | buf[i + 1u]);
                    (void)sys.write_mmio_u16(0x25F80000u | (off + i), w);
                }
            } else if (dp >= 0x05A00000u && dp < 0x05A80000u) {
                auto sr = sys.sound_ram();
                const uint32_t off = dp - 0x05A00000u;
                for (uint32_t i = 0u; i < cnt; ++i) {
                    sr[(off + i) & 0x7FFFFu] = buf[i];
                }
            } else {
                for (uint32_t i = 0u; i < cnt; ++i) {
                    mem.write8(dst + i, buf[i]);
                }
            }
        }

        bios.scu_dma[idx] &= ~1u;
        ++bios.scu_dma_xfers;
        const uint32_t ch = idx >> 3;
        if (ch < 3u && bios.dma_handlers[ch] != 0u) {
            bios.dma_irq_pending |= static_cast<uint8_t>(1u << ch);
        }
    }

    return true;
}

} // namespace thor::runtime
