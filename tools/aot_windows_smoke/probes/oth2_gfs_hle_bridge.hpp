#pragma once

/// @file oth2_gfs_hle_bridge.hpp
/// @brief Connects SH-2 guest SBL `GFS_*` calls (`0x0607817C..0x06078FFA`) directly to `thor::hw::GfsHostFs`.

#include "sh2.h"
#include "thor/hw/gfs_host_fs.hpp"

#include <cstdint>
#include <string>

namespace thor::probe {

/// Build a `GuestMemView` adapter bound to SaturnKit AOT guest WRAM and MMIO bus.
inline thor::hw::GuestMemView make_probe_guest_mem_view() noexcept {
    thor::hw::GuestMemView v{};
    v.read8 = [](void*, uint32_t addr) -> uint8_t { return static_cast<uint8_t>(ld8(addr)); };
    v.read32 = [](void*, uint32_t addr) -> uint32_t { return ld32(addr); };
    v.write8 = [](void*, uint32_t addr, uint8_t val) { st8(addr, val); };
    v.write32 = [](void*, uint32_t addr, uint32_t val) { st32(addr, val); };
    v.write_block = [](void*, uint32_t dst_addr, const uint8_t* src, uint32_t bytes) {
        if (bytes == 0u || !src) return;
        const uint32_t masked_end = (dst_addr + bytes - 1u);
        if ((SH2_IS_WRAM_H(dst_addr) && SH2_IS_WRAM_H(masked_end)) ||
            (SH2_IS_WRAM_L(dst_addr) && SH2_IS_WRAM_L(masked_end))) {
            sh2_mem_write(dst_addr, src, bytes);
            return;
        }
        uint32_t i = 0u;
        if ((dst_addr & 1u) != 0u && i < bytes) {
            st8(dst_addr + i, src[i]);
            ++i;
        }
        while (i + 4u <= bytes && ((dst_addr + i) & 3u) == 0u) {
            const uint32_t w = (uint32_t(src[i]) << 24) | (uint32_t(src[i + 1u]) << 16) |
                               (uint32_t(src[i + 2u]) << 8) | uint32_t(src[i + 3u]);
            st32(dst_addr + i, w);
            i += 4u;
        }
        while (i < bytes) {
            st8(dst_addr + i, src[i]);
            ++i;
        }
    };
    return v;
}

/// Read a NUL-terminated guest string (up to 64 bytes) for `GFS_NameToId`.
inline std::string read_guest_gfs_string(uint32_t ptr) {
    if (ptr == 0u) return {};
    std::string out;
    out.reserve(32u);
    for (uint32_t i = 0; i < 64u; ++i) {
        const uint8_t ch = static_cast<uint8_t>(ld8(ptr + i));
        if (ch == 0u) break;
        out.push_back(static_cast<char>(ch));
    }
    return out;
}

/// Intercept Sega SBL `GFS_*` function entries at `addr` using host directory `gfs`.
inline bool handle_gfs_hle_call(thor::hw::GfsHostFs& gfs, SH2Context& c, uint32_t addr) {
    if (!gfs.mounted()) return false;
    const thor::hw::GuestMemView mem = make_probe_guest_mem_view();

    switch (addr) {
        case 0x0607817Cu: // GFS_Init(open_max, work, dirtbl)
            c.r[0] = static_cast<uint32_t>(gfs.init(c.r[4], c.r[5], c.r[6], mem));
            break;
        case 0x06078268u: // GFS_LoadDir(fid, dirtbl)
            c.r[0] = static_cast<uint32_t>(gfs.file_count());
            break;
        case 0x06078306u: // GFS_SetDir(dirtbl)
            c.r[0] = 0u;
            break;
        case 0x06078358u: // GFS_NameToId(fname)
            c.r[0] = static_cast<uint32_t>(gfs.name_to_id(read_guest_gfs_string(c.r[4])));
            break;
        case 0x060783A6u: // GFS_IdToName(fid)
            c.r[0] = gfs.id_to_name_addr(static_cast<int32_t>(c.r[4]));
            break;
        case 0x06078408u: // GFS_Open(fid)
            c.r[0] = gfs.open(static_cast<int32_t>(c.r[4]), mem);
            break;
        case 0x06078498u: // GFS_Close(gfs)
            gfs.close(c.r[4]);
            c.r[0] = 0u;
            break;
        case 0x060784B4u: // GFS_Seek(gfs, ofs, org)
            c.r[0] = static_cast<uint32_t>(
                gfs.seek(c.r[4], static_cast<int32_t>(c.r[5]), static_cast<int32_t>(c.r[6])));
            break;
        case 0x0607855Cu: // GFS_Tell(gfs)
            c.r[0] = static_cast<uint32_t>(gfs.tell(c.r[4]));
            break;
        case 0x0607859Au: // GFS_IsEof(gfs)
            c.r[0] = static_cast<uint32_t>(gfs.is_eof(c.r[4]));
            break;
        case 0x0607862Cu: // GFS_GetFileSize(gfs, *sctsize, *nsct, *lastsize)
            c.r[0] = static_cast<uint32_t>(gfs.get_file_size(c.r[4], c.r[5], c.r[6], c.r[7], mem));
            break;
        case 0x06078690u: // GFS_GetFileInfo(gfs, *fid, *fn, *fsize, *atr)
            c.r[0] = static_cast<uint32_t>(
                gfs.get_file_info(c.r[4], c.r[5], c.r[6], c.r[7], ld32(c.r[15]), mem));
            break;
        case 0x060786FAu: // GFS_Load(fid, ofs, buf, bsize)
            c.r[0] = static_cast<uint32_t>(gfs.load(
                static_cast<int32_t>(c.r[4]),
                static_cast<int32_t>(c.r[5]),
                c.r[6],
                static_cast<int32_t>(c.r[7]),
                mem));
            break;
        case 0x060787A4u: // GFS_Fread(gfs, nsct, buf, snum)
            c.r[0] = static_cast<uint32_t>(gfs.fread(
                c.r[4],
                static_cast<int32_t>(c.r[5]),
                c.r[6],
                static_cast<int32_t>(c.r[7]),
                mem));
            break;
        case 0x060788D4u: // GFS_NwFread(gfs, nsct, buf, snum)
            c.r[0] = static_cast<uint32_t>(gfs.nw_fread(
                c.r[4],
                static_cast<int32_t>(c.r[5]),
                c.r[6],
                static_cast<int32_t>(c.r[7])));
            break;
        case 0x060789C6u: // GFS_NwCdRead(gfs, nsct)
            c.r[0] = static_cast<uint32_t>(gfs.nw_cd_read(c.r[4], static_cast<int32_t>(c.r[5])));
            break;
        case 0x06078A44u: // GFS_NwIsTrans(gfs)
            c.r[0] = static_cast<uint32_t>(gfs.nw_is_trans(c.r[4]));
            break;
        case 0x06078A72u: // GFS_NwStop(gfs)
            c.r[0] = static_cast<uint32_t>(gfs.nw_stop(c.r[4]));
            break;
        case 0x06078AB0u: // GFS_NwGetStat(gfs, *stat, *ndata)
            c.r[0] = static_cast<uint32_t>(gfs.nw_get_stat(c.r[4], c.r[5], c.r[6], mem));
            break;
        case 0x06078B42u: // GFS_NwExecOne(gfs)
            c.r[0] = static_cast<uint32_t>(gfs.nw_exec_one(c.r[4], mem));
            break;
        case 0x06078BBAu: // GFS_NwExecServer(now_gfs)
            c.r[0] = static_cast<uint32_t>(gfs.nw_exec_server(c.r[4], mem));
            break;
        case 0x06078C2Cu: // GFS_SetGmode
        case 0x06078C84u: // GFS_SetTpara
        case 0x06078CE2u: // GFS_SetReadPara
        case 0x06078D3Eu: // GFS_SetTmode
        case 0x06078D92u: // GFS_CdMove
        case 0x06078E1Cu: // GFS_GetErrStat / GFS_ConvFad
        case 0x06078F50u:
        case 0x06078FB2u:
            c.r[0] = 0u;
            break;
        case 0x06078E04u: // GFS_Reset
            gfs.reset();
            c.r[0] = 0u;
            break;
        case 0x06078FFAu: // clear GFS error callback
            st32(c.r[4], 0u);
            c.r[0] = 0u;
            break;
        default:
            return false;
    }

    c.pc = c.pr;
    return true;
}

} // namespace thor::probe
