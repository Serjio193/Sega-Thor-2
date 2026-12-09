#pragma once

/// @file oth2_bup_hle_bridge.hpp
/// @brief Connects Saturn BIOS Backup RAM vectors (`0x06000354`, `0x06000358`) to `thor::hw::BupHostStorage`.

#include "oth2_gfs_hle_bridge.hpp"
#include "thor/hw/bup_host_storage.hpp"

#include <cstdint>

namespace thor::probe {

/// Handle BIOS BUP table dispatch (`0x06000A40 + bup_idx * 4`) via `thor::hw::BupHostStorage`.
inline void handle_bup_hle_table(thor::hw::BupHostStorage& bup, SH2Context& c, uint32_t bup_idx) {
    const thor::hw::GuestMemView mem = make_probe_guest_mem_view();
    switch (bup_idx) {
        case 0u:  c.r[0] = bup.bup_sel_part(c.r[4], static_cast<uint16_t>(c.r[5])); break;
        case 1u:  c.r[0] = bup.bup_format(c.r[4]); break;
        case 3u:  c.r[0] = bup.bup_stat(c.r[4], c.r[5], c.r[6], mem); break;
        case 4u:  c.r[0] = bup.bup_write(c.r[4], c.r[5], c.r[6], static_cast<uint8_t>(c.r[7]), mem); break;
        case 5u:  c.r[0] = bup.bup_read(c.r[4], c.r[5], c.r[6], mem); break;
        case 6u:  c.r[0] = bup.bup_delete(c.r[4], c.r[5], mem); break;
        case 7u:  c.r[0] = bup.bup_dir(c.r[4], c.r[5], static_cast<uint16_t>(c.r[6]), c.r[7], mem); break;
        case 8u:  c.r[0] = bup.bup_verify(c.r[4], c.r[5], c.r[6], mem); break;
        case 9u:  thor::hw::BupHostStorage::bup_get_date(c.r[4], c.r[5], mem); c.r[0] = 0u; break;
        case 10u: c.r[0] = thor::hw::BupHostStorage::bup_set_date(c.r[4], mem); break;
        default:  c.r[0] = 0u; break;
    }
    c.pc = c.pr;
}

/// Handle `BUP_Init` (`0x06000358` -> `stub_idx == 22`).
inline void handle_bup_init_stub(const thor::hw::BupHostStorage& bup, SH2Context& c) {
    bup.bup_init(c.r[4], c.r[5], c.r[6], make_probe_guest_mem_view());
    c.r[0] = 0u;
    c.pc = c.pr;
}

/// Dispatch BIOS BUP & SH-2 vector stub calls (`0x06000A40..0x06000A7F` and `0x06000300..0x060008FF`).
template <typename ProbeHw>
inline bool handle_probe_bios_call(ProbeHw& hw, SH2Context& c, uint32_t addr) {
    if (addr >= 0x06000A40u && addr < 0x06000A80u) {
        handle_bup_hle_table(hw.native_sys.bup(), c, (addr - 0x06000A40u) / 4u);
        return true;
    }
    if ((addr >= 0x06000800u && addr < 0x06000900u) || (addr >= 0x06000300u && addr < 0x06000380u)) {
        const uint32_t stub_idx = (addr - 0x06000800u) / 4u;
        if (stub_idx == 0u) {
            if (c.r[4] == 0x40u) hw.vblank_in_handler = c.r[5];
            else if (c.r[4] == 0x41u) hw.vblank_out_handler = c.r[5];
            else if (c.r[4] == 0x43u) hw.timer0_handler = c.r[5];
            else if (c.r[4] == 0x47u) hw.smpc_handler = c.r[5];
            else if (c.r[4] >= 0x49u && c.r[4] <= 0x4Bu) hw.dma_handlers[0x4Bu - c.r[4]] = c.r[5];
            c.r[0] = 0u;
        } else if (stub_idx == 8u) {
            hw.scu_mask = c.r[4];
            c.r[0] = 0u;
        } else if (stub_idx == 17u) {
            const uint32_t old = hw.scu_mask;
            hw.scu_mask = (hw.scu_mask & c.r[4]) | c.r[5];
            c.r[0] = old;
        } else if (stub_idx == 22u) {
            handle_bup_init_stub(hw.native_sys.bup(), c);
            return true;
        } else {
            c.r[0] = 0u;
        }
        c.pc = c.pr;
        return true;
    }
    return false;
}

/// Handle SMPC register write (`0x00100000..0x0010007F`), filling pad OREGs and host wall-clock RTC.
template <typename ProbeHw>
inline void handle_probe_smpc_write(ProbeHw& hw, uint32_t p, uint32_t v) {
    const uint32_t r = p & 0x7Fu;
    hw.smpc_regs[r] = static_cast<uint8_t>(v);
    if (r == 0x01u && hw.smpc_intback_active) {
        if ((v & 0x40u) != 0u) {
            hw.smpc_intback_active = false;
            hw.smpc_irq_pending = false;
        } else {
            hw.smpc_cont_bit = static_cast<uint8_t>(v & 0x80u);
            hw.smpc_regs[0x61u] = 0xC0u;
            hw.smpc_regs[0x21u] = 0xF1u;
            hw.smpc_regs[0x23u] = 0x02u;
            hw.smpc_regs[0x25u] = hw.pad_oreg2;
            hw.smpc_regs[0x27u] = hw.pad_oreg3;
            hw.smpc_regs[0x29u] = 0xF0u;
            hw.smpc_irq_pending = true;
        }
    } else if (r == 0x1Fu) {
        hw.smpc_cmds++;
        hw.smpc_regs[0x61u] = 0x04u;
        if (v == 0x06u) {
            hw.native_sys.start_m68k();
        } else if (v == 0x07u) {
            hw.native_sys.stop_m68k();
        } else if (v == 0x10u) {
            hw.smpc_intback_active = true;
            hw.smpc_cont_bit = static_cast<uint8_t>(hw.smpc_regs[0x01u] & 0x80u);
            if ((hw.smpc_regs[0x01u] & 0x01u) == 0u) {
                hw.smpc_regs[0x61u] = 0xC0u;
                hw.smpc_regs[0x21u] = 0xF1u;
                hw.smpc_regs[0x23u] = 0x02u;
                hw.smpc_regs[0x25u] = hw.pad_oreg2;
                hw.smpc_regs[0x27u] = hw.pad_oreg3;
                hw.smpc_regs[0x29u] = 0xF0u;
            } else {
                uint8_t rtc[7]{};
                thor::hw::BupHostStorage::fill_host_bcd_rtc(rtc);
                for (uint32_t i = 0; i < 7u; ++i) hw.smpc_regs[0x21u + i * 2u] = rtc[i];
            }
            hw.smpc_irq_pending = true;
        }
    }
}

} // namespace thor::probe
