/// @file standalone_hle_bridge.cpp
/// @brief Implementation of SaturnKit-free HLE bridges for GFS, BUP, BIOS vectors, SMPC, and TH2.LOW thunks.

#include "thor/runtime/standalone_hle_bridge.hpp"

#include <string>

namespace thor::runtime {

namespace {

std::string read_guest_cstr(thor::sh2::ISh2Memory& mem, uint32_t ptr, uint32_t max_len = 64u) {
    if (ptr == 0u) return {};
    std::string out;
    out.reserve(32u);
    for (uint32_t i = 0u; i < max_len; ++i) {
        const uint8_t ch = mem.read8(ptr + i);
        if (ch == 0u) break;
        out.push_back(static_cast<char>(ch));
    }
    return out;
}

void write_smpc_pad_oregs(StandaloneBiosState& bios, const thor::hw::NativeInputState& input) noexcept {
    // Saturn SMPC INTBACK response layout: SR=0xC0, OREG0=0xF1 (1st port OK), OREG1=0x02 (digital pad, 2 bytes),
    // OREG2/OREG3=active-low digital buttons, OREG4=0xF0 (2nd port disconnected).
    bios.smpc_regs[0x61u] = 0xC0u;
    bios.smpc_regs[0x21u] = 0xF1u;
    bios.smpc_regs[0x23u] = 0x02u;
    bios.smpc_regs[0x25u] = input.smpc_oreg2(0u);
    bios.smpc_regs[0x27u] = input.smpc_oreg3(0u);
    bios.smpc_regs[0x29u] = 0xF0u;
    bios.smpc_irq_pending = true;
}

} // namespace

thor::hw::GuestMemView make_standalone_guest_mem_view(thor::sh2::ISh2Memory& mem) noexcept {
    thor::hw::GuestMemView v{};
    v.user = &mem;
    v.read8 = [](void* u, uint32_t addr) -> uint8_t {
        return static_cast<thor::sh2::ISh2Memory*>(u)->read8(addr);
    };
    v.read32 = [](void* u, uint32_t addr) -> uint32_t {
        return static_cast<thor::sh2::ISh2Memory*>(u)->read32(addr);
    };
    v.write8 = [](void* u, uint32_t addr, uint8_t val) {
        static_cast<thor::sh2::ISh2Memory*>(u)->write8(addr, val);
    };
    v.write32 = [](void* u, uint32_t addr, uint32_t val) {
        static_cast<thor::sh2::ISh2Memory*>(u)->write32(addr, val);
    };
    v.write_block = [](void* u, uint32_t dst_addr, const uint8_t* src, uint32_t bytes) {
        if (!src || bytes == 0u) return;
        auto* m = static_cast<thor::sh2::ISh2Memory*>(u);
        uint32_t i = 0u;
        while (i < bytes && ((dst_addr + i) & 3u) != 0u) {
            m->write8(dst_addr + i, src[i]);
            ++i;
        }
        while (i + 4u <= bytes) {
            const uint32_t w = (uint32_t(src[i]) << 24) |
                               (uint32_t(src[i + 1u]) << 16) |
                               (uint32_t(src[i + 2u]) << 8) |
                               uint32_t(src[i + 3u]);
            m->write32(dst_addr + i, w);
            i += 4u;
        }
        while (i < bytes) {
            m->write8(dst_addr + i, src[i]);
            ++i;
        }
    };
    return v;
}

uint32_t compute_ieee_crc32(const uint8_t* data, std::size_t size) noexcept {
    if (!data || size == 0u) return 0u;
    uint32_t crc = 0xFFFFFFFFu;
    for (std::size_t i = 0u; i < size; ++i) {
        crc ^= static_cast<uint32_t>(data[i]);
        for (int b = 0; b < 8; ++b) {
            const uint32_t mask = static_cast<uint32_t>(-static_cast<int32_t>(crc & 1u));
            crc = (crc >> 1u) ^ (0xEDB88320u & mask);
        }
    }
    return ~crc;
}

uint32_t compute_guest_crc32(thor::sh2::ISh2Memory& mem, uint32_t addr, std::size_t size) {
    if (size == 0u) return 0u;
    uint32_t crc = 0xFFFFFFFFu;
    for (std::size_t i = 0u; i < size; ++i) {
        crc ^= static_cast<uint32_t>(mem.read8(addr + static_cast<uint32_t>(i)));
        for (int b = 0; b < 8; ++b) {
            const uint32_t mask = static_cast<uint32_t>(-static_cast<int32_t>(crc & 1u));
            crc = (crc >> 1u) ^ (0xEDB88320u & mask);
        }
    }
    return ~crc;
}

bool is_smpc_mmio(uint32_t addr) noexcept {
    if ((addr >> 29) > 1u) return false;
    const uint32_t masked = addr & 0x1FFFFFFFu;
    return masked >= 0x00100000u && masked < 0x00100080u;
}

uint8_t read_smpc_reg(const StandaloneBiosState& bios, uint32_t addr) noexcept {
    return bios.smpc_regs[addr & 0x7Fu];
}

void write_smpc_reg(
    StandaloneBiosState& bios,
    thor::hw::NativeSaturnSystem& sys,
    uint32_t addr,
    uint8_t val) noexcept {
    const uint32_t r = addr & 0x7Fu;
    bios.smpc_regs[r] = val;
    if (r == 0x01u && bios.smpc_intback_active) {
        if ((val & 0x40u) != 0u) {
            bios.smpc_intback_active = false;
            bios.smpc_irq_pending = false;
        } else {
            bios.smpc_cont_bit = static_cast<uint8_t>(val & 0x80u);
            write_smpc_pad_oregs(bios, sys.input());
        }
    } else if (r == 0x1Fu) {
        ++bios.smpc_cmds;
        bios.smpc_regs[0x61u] = 0x04u;
        // Clear SMPC Status Flag (SF bit 0) upon synchronous HLE command completion.
        bios.smpc_regs[0x63u] &= static_cast<uint8_t>(~0x01u);
        if (val == 0x06u) {
            sys.start_m68k();
        } else if (val == 0x07u) {
            sys.stop_m68k();
        } else if (val == 0x10u) {
            bios.smpc_intback_active = true;
            bios.smpc_cont_bit = static_cast<uint8_t>(bios.smpc_regs[0x01u] & 0x80u);
            if ((bios.smpc_regs[0x01u] & 0x01u) == 0u) {
                write_smpc_pad_oregs(bios, sys.input());
            } else {
                uint8_t rtc[7]{};
                thor::hw::BupHostStorage::fill_host_bcd_rtc(rtc);
                for (uint32_t i = 0u; i < 7u; ++i) {
                    bios.smpc_regs[0x21u + i * 2u] = rtc[i];
                }
                bios.smpc_irq_pending = true;
            }
        }
    }
}

namespace {

/// Update active module CRC32 tracking when a GFS read/load lands at a tracked executable base.
void update_loaded_module_crc(
    StandaloneBiosState& bios,
    thor::sh2::ISh2Memory& mem,
    uint32_t dst_addr,
    int32_t bytes) {
    if (bytes <= 0) return;
    const uint32_t masked = dst_addr & 0x1FFFFFFFu;
    if (masked == 0x060F8000u) {
        bios.active_overlay_crc = compute_guest_crc32(mem, dst_addr, static_cast<std::size_t>(bytes));
    } else if (masked == 0x060D8000u) {
        bios.active_set07_crc = compute_guest_crc32(mem, dst_addr, static_cast<std::size_t>(bytes));
    } else if (masked == 0x06004000u) {
        bios.active_0th2_crc = compute_guest_crc32(mem, dst_addr, static_cast<std::size_t>(bytes));
    } else if (masked == 0x002DA000u) {
        bios.active_th2low_crc = compute_guest_crc32(mem, dst_addr, static_cast<std::size_t>(bytes));
    }
}

/// Complete pending async GFS module CRC tracking once `nw_exec_one`/`nw_exec_server` finishes.
void finalize_pending_nw_crc(
    StandaloneBiosState& bios,
    thor::sh2::ISh2Memory& mem,
    thor::hw::GfsHostFs& gfs,
    int32_t svr_status) {
    if (bios.pending_nw_dst == 0u || svr_status != 0) return;
    uint32_t stat_val = 0u;
    uint32_t ndata_val = 0u;
    struct LocalTargets {
        uint32_t* stat_out;
        uint32_t* ndata_out;
    } targets{&stat_val, &ndata_val};
    thor::hw::GuestMemView local_view{};
    local_view.user = &targets;
    local_view.write32 = [](void* u, uint32_t a, uint32_t v) {
        auto* t = static_cast<LocalTargets*>(u);
        if (a == 1u) *t->stat_out = v;
        else if (a == 2u) *t->ndata_out = v;
    };
    if (gfs.nw_get_stat(bios.pending_nw_handle, 1u, 2u, local_view) >= 0 && ndata_val > 0u) {
        update_loaded_module_crc(bios, mem, bios.pending_nw_dst, static_cast<int32_t>(ndata_val));
    }
    bios.pending_nw_handle = 0u;
    bios.pending_nw_dst = 0u;
}

} // namespace

bool try_dispatch_gfs_hle(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    StandaloneBiosState& bios) {
    auto& gfs = sys.gfs();
    if (!gfs.mounted()) return false;
    const thor::hw::GuestMemView view = make_standalone_guest_mem_view(mem);

    switch (addr) {
        case 0x0607817Cu: // GFS_Init(open_max, work, dirtbl)
        case 0x060DE094u: // SET07 GFS_Init(open_max, work, dirtbl)
            if (addr == 0x060DE094u && bios.active_set07_crc != 0xC731C449u) return false;
            cpu.r[0] = static_cast<uint32_t>(gfs.init(cpu.r[4], cpu.r[5], cpu.r[6], view));
            break;
        case 0x06078268u: // GFS_LoadDir(fid, dirtbl)
            cpu.r[0] = static_cast<uint32_t>(gfs.file_count());
            break;
        case 0x06078306u: // GFS_SetDir(dirtbl)
            cpu.r[0] = 0u;
            break;
        case 0x06078358u: // GFS_NameToId(fname)
            cpu.r[0] = static_cast<uint32_t>(gfs.name_to_id(read_guest_cstr(mem, cpu.r[4])));
            break;
        case 0x060783A6u: // GFS_IdToName(fid)
            cpu.r[0] = gfs.id_to_name_addr(static_cast<int32_t>(cpu.r[4]));
            break;
        case 0x06078408u: // GFS_Open(fid)
            cpu.r[0] = gfs.open(static_cast<int32_t>(cpu.r[4]), view);
            break;
        case 0x06078498u: // GFS_Close(gfs)
            gfs.close(cpu.r[4]);
            cpu.r[0] = 0u;
            break;
        case 0x060784B4u: // GFS_Seek(gfs, ofs, org)
            cpu.r[0] = static_cast<uint32_t>(
                gfs.seek(cpu.r[4], static_cast<int32_t>(cpu.r[5]), static_cast<int32_t>(cpu.r[6])));
            break;
        case 0x0607855Cu: // GFS_Tell(gfs)
            cpu.r[0] = static_cast<uint32_t>(gfs.tell(cpu.r[4]));
            break;
        case 0x0607859Au: // GFS_IsEof(gfs)
            cpu.r[0] = static_cast<uint32_t>(gfs.is_eof(cpu.r[4]));
            break;
        case 0x0607862Cu: // GFS_GetFileSize(gfs, *sctsize, *nsct, *lastsize)
            cpu.r[0] = static_cast<uint32_t>(gfs.get_file_size(cpu.r[4], cpu.r[5], cpu.r[6], cpu.r[7], view));
            break;
        case 0x06078690u: // GFS_GetFileInfo(gfs, *fid, *fn, *fsize, *atr)
            cpu.r[0] = static_cast<uint32_t>(
                gfs.get_file_info(cpu.r[4], cpu.r[5], cpu.r[6], cpu.r[7], mem.read32(cpu.r[15]), view));
            break;
        case 0x060786FAu: { // GFS_Load(fid, ofs, buf, bsize)
            const int32_t bytes = gfs.load(
                static_cast<int32_t>(cpu.r[4]),
                static_cast<int32_t>(cpu.r[5]),
                cpu.r[6],
                static_cast<int32_t>(cpu.r[7]),
                view);
            cpu.r[0] = static_cast<uint32_t>(bytes);
            update_loaded_module_crc(bios, mem, cpu.r[6], bytes);
            break;
        }
        case 0x060787A4u: { // GFS_Fread(gfs, nsct, buf, snum)
            const int32_t bytes = gfs.fread(
                cpu.r[4],
                static_cast<int32_t>(cpu.r[5]),
                cpu.r[6],
                static_cast<int32_t>(cpu.r[7]),
                view);
            cpu.r[0] = static_cast<uint32_t>(bytes);
            update_loaded_module_crc(bios, mem, cpu.r[6], bytes);
            break;
        }
        case 0x060788D4u: // GFS_NwFread(gfs, nsct, buf, snum)
            ++bios.gfs_nw_loads;
            cpu.r[0] = static_cast<uint32_t>(gfs.nw_fread(
                cpu.r[4],
                static_cast<int32_t>(cpu.r[5]),
                cpu.r[6],
                static_cast<int32_t>(cpu.r[7])));
            if (static_cast<int32_t>(cpu.r[0]) == 0) {
                const uint32_t masked = cpu.r[6] & 0x1FFFFFFFu;
                if (masked == 0x060F8000u || masked == 0x060D8000u ||
                    masked == 0x06004000u || masked == 0x002DA000u) {
                    bios.pending_nw_handle = cpu.r[4];
                    bios.pending_nw_dst = cpu.r[6];
                }
            }
            break;
        case 0x060789C6u: // GFS_NwCdRead(gfs, nsct)
            ++bios.gfs_nw_loads;
            cpu.r[0] = static_cast<uint32_t>(gfs.nw_cd_read(cpu.r[4], static_cast<int32_t>(cpu.r[5])));
            break;
        case 0x06078A44u: // GFS_NwIsTrans(gfs)
            cpu.r[0] = static_cast<uint32_t>(gfs.nw_is_trans(cpu.r[4]));
            break;
        case 0x06078A72u: // GFS_NwStop(gfs)
            cpu.r[0] = static_cast<uint32_t>(gfs.nw_stop(cpu.r[4]));
            break;
        case 0x06078AB0u: // GFS_NwGetStat(gfs, *stat, *ndata)
            cpu.r[0] = static_cast<uint32_t>(gfs.nw_get_stat(cpu.r[4], cpu.r[5], cpu.r[6], view));
            break;
        case 0x06078B42u: { // GFS_NwExecOne(gfs)
            const int32_t st = gfs.nw_exec_one(cpu.r[4], view);
            cpu.r[0] = static_cast<uint32_t>(st);
            finalize_pending_nw_crc(bios, mem, gfs, st);
            break;
        }
        case 0x06078BBAu: { // GFS_NwExecServer(now_gfs)
            const int32_t st = gfs.nw_exec_server(cpu.r[4], view);
            cpu.r[0] = static_cast<uint32_t>(st);
            finalize_pending_nw_crc(bios, mem, gfs, st);
            break;
        }
        case 0x06078C2Cu: // GFS_SetGmode
        case 0x06078C84u: // GFS_SetTpara
        case 0x06078CE2u: // GFS_SetReadPara
        case 0x06078D3Eu: // GFS_SetTmode
        case 0x06078D92u: // GFS_CdMove
        case 0x06078E1Cu: // GFS_GetErrStat / GFS_ConvFad
        case 0x06078F50u:
        case 0x06078FB2u:
            cpu.r[0] = 0u;
            break;
        case 0x06078E04u: // GFS_Reset
            gfs.reset();
            cpu.r[0] = 0u;
            break;
        case 0x06078FFAu: // clear GFS error callback
            mem.write32(cpu.r[4], 0u);
            cpu.r[0] = 0u;
            break;
        default:
            return false;
    }

    ++bios.gfs_calls;
    cpu.pc = cpu.pr;
    return true;
}

bool try_dispatch_bios_and_bup_hle(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    StandaloneBiosState& bios) {
    if (addr >= 0x06000A40u && addr < 0x06000A80u) {
        auto& bup = sys.bup();
        if (!bup.configured()) {
            // Report BUP_NON (2: backup device not connected/configured) cleanly instead of faulting at 0x06000A4x.
            cpu.r[0] = 2u;
            ++bios.bup_calls;
            cpu.pc = cpu.pr;
            return true;
        }
        const thor::hw::GuestMemView view = make_standalone_guest_mem_view(mem);
        const uint32_t bup_idx = (addr - 0x06000A40u) / 4u;
        switch (bup_idx) {
            case 0u:  cpu.r[0] = bup.bup_sel_part(cpu.r[4], static_cast<uint16_t>(cpu.r[5])); break;
            case 1u:  cpu.r[0] = bup.bup_format(cpu.r[4]); break;
            case 3u:  cpu.r[0] = bup.bup_stat(cpu.r[4], cpu.r[5], cpu.r[6], view); break;
            case 4u:  cpu.r[0] = bup.bup_write(cpu.r[4], cpu.r[5], cpu.r[6], static_cast<uint8_t>(cpu.r[7]), view); break;
            case 5u:  cpu.r[0] = bup.bup_read(cpu.r[4], cpu.r[5], cpu.r[6], view); break;
            case 6u:  cpu.r[0] = bup.bup_delete(cpu.r[4], cpu.r[5], view); break;
            case 7u:  cpu.r[0] = bup.bup_dir(cpu.r[4], cpu.r[5], static_cast<uint16_t>(cpu.r[6]), cpu.r[7], view); break;
            case 8u:  cpu.r[0] = bup.bup_verify(cpu.r[4], cpu.r[5], cpu.r[6], view); break;
            case 9u:  thor::hw::BupHostStorage::bup_get_date(cpu.r[4], cpu.r[5], view); cpu.r[0] = 0u; break;
            case 10u: cpu.r[0] = thor::hw::BupHostStorage::bup_set_date(cpu.r[4], view); break;
            default:  cpu.r[0] = 0u; break;
        }
        ++bios.bup_calls;
        cpu.pc = cpu.pr;
        return true;
    }

    if ((addr >= 0x06000800u && addr < 0x06000900u) || (addr >= 0x06000300u && addr < 0x06000380u)) {
        // NOTE: Only low 8 bits matter for Saturn BIOS stub indices: both 0x06000358 (BUP_Init vector)
        // and 0x06000858 share stub_idx == 22 under modulo-0x100 wrapping when using `0x06000800` base.
        const uint32_t stub_idx = ((addr - 0x06000800u) & 0xFFu) / 4u;
        if (stub_idx == 0u) {
            if (cpu.r[4] == 0x40u) bios.vblank_in_handler = cpu.r[5];
            else if (cpu.r[4] == 0x41u) bios.vblank_out_handler = cpu.r[5];
            else if (cpu.r[4] == 0x43u) bios.timer0_handler = cpu.r[5];
            else if (cpu.r[4] == 0x47u) bios.smpc_handler = cpu.r[5];
            else if (cpu.r[4] >= 0x49u && cpu.r[4] <= 0x4Bu) bios.dma_handlers[0x4Bu - cpu.r[4]] = cpu.r[5];
            cpu.r[0] = 0u;
        } else if (stub_idx == 8u) {
            bios.scu_mask = cpu.r[4];
            cpu.r[0] = 0u;
        } else if (stub_idx == 17u) {
            const uint32_t old = bios.scu_mask;
            bios.scu_mask = (bios.scu_mask & cpu.r[4]) | cpu.r[5];
            cpu.r[0] = old;
        } else if (stub_idx == 22u && sys.bup().configured()) {
            sys.bup().bup_init(cpu.r[4], cpu.r[5], cpu.r[6], make_standalone_guest_mem_view(mem));
            cpu.r[0] = 0u;
            ++bios.bup_calls;
        } else {
            cpu.r[0] = 0u;
        }
        ++bios.bios_calls;
        cpu.pc = cpu.pr;
        return true;
    }

    return false;
}

void seed_bios_vector_tables(thor::sh2::ISh2Memory& mem) {
    for (uint32_t i = 0u; i < 32u; ++i) {
        mem.write32(0x06000300u + i * 4u, 0x06000800u + i * 4u);
    }
    mem.write32(0x0600026Cu, 0x060008FCu);
    mem.write32(0x06000354u, 0x06000A00u);
    for (uint32_t i = 0u; i < 16u; ++i) {
        mem.write32(0x06000A00u + i * 4u, 0x06000A40u + i * 4u);
    }
}

bool try_dispatch_th2low_thunk(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    StandaloneBiosState& bios,
    uint32_t& cycles_out) noexcept {
    // Restrict fast thunk decoding to SET00..SET06 overlay region [0x060F8000, 0x06100000) and aligned PCs.
    if (addr < 0x060F8000u || addr >= 0x06100000u || (addr & 1u) != 0u) return false;
    const uint16_t w0 = mem.read16(addr);
    if ((w0 & 0xF000u) != 0xD000u) return false;

    const uint8_t m = static_cast<uint8_t>((w0 >> 8) & 0xFu);
    const uint32_t disp = static_cast<uint32_t>(w0 & 0xFFu) * 4u;
    const uint32_t lit_addr = (addr & ~3u) + 4u + disp;
    const uint16_t w1 = mem.read16(addr + 2u);

    // Form 1 (8 bytes, standard TH2.LOW export thunk in SET00..SET06):
    //   MOV.L @(disp, PC), Rm  (0xD{m}{dd})
    //   MOV.L @Rm, Rn          (0x6{n}{m}2)
    //   JMP @Rn                (0x4{n}2B)
    //   NOP                    (0x0009)
    if ((w1 & 0xF00Fu) == 0x6002u && ((w1 >> 4) & 0xFu) == m) {
        const uint8_t n = static_cast<uint8_t>((w1 >> 8) & 0xFu);
        const uint16_t w2 = mem.read16(addr + 4u);
        const uint16_t w3 = mem.read16(addr + 6u);
        if (w2 == static_cast<uint16_t>(0x402Bu | (uint16_t(n) << 8)) && w3 == 0x0009u) {
            const uint32_t slot_ptr = mem.read32(lit_addr);
            const uint32_t dst_pc = mem.read32(slot_ptr);
            if (dst_pc == 0u || (dst_pc & 1u) != 0u) return false;
            cpu.r[m] = slot_ptr;
            cpu.r[n] = dst_pc;
            cpu.pc = dst_pc;
            cycles_out = 4u;
            ++bios.th2low_thunk_calls;
            return true;
        }
    }

    // Form 2 (6 bytes, direct PC-literal branch stub):
    //   MOV.L @(disp, PC), Rm  (0xD{m}{dd})
    //   JMP @Rm                (0x4{m}2B)
    //   NOP                    (0x0009)
    const uint16_t w2_short = mem.read16(addr + 4u);
    if (w1 == static_cast<uint16_t>(0x402Bu | (uint16_t(m) << 8)) && w2_short == 0x0009u) {
        const uint32_t dst_pc = mem.read32(lit_addr);
        if (dst_pc == 0u || (dst_pc & 1u) != 0u) return false;
        cpu.r[m] = dst_pc;
        cpu.pc = dst_pc;
        cycles_out = 3u;
        ++bios.th2low_thunk_calls;
        return true;
    }

    return false;
}

bool try_dispatch_standalone_hle(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    StandaloneBiosState& bios,
    uint32_t& cycles_out) {
    if (cpu.has_delayed_branch()) return false;
    if (try_dispatch_gfs_hle(addr, cpu, mem, sys, bios)) {
        cycles_out = 1u;
        return true;
    }
    if (try_dispatch_bios_and_bup_hle(addr, cpu, mem, sys, bios)) {
        cycles_out = 1u;
        return true;
    }
    return try_dispatch_th2low_thunk(addr, cpu, mem, bios, cycles_out);
}

} // namespace thor::runtime
