#pragma once

/// @file gfs_host_fs.hpp
/// @brief High-level Saturn GFS (CD File System) interception backed directly by host filesystem directories.
///
/// Replaces Sega CD-Block MMIO (`0x0589*`), TOC lookups, and ISO image sector reads with
/// portable `std::filesystem` / `std::ifstream` access to unpacked game data files.

#include <array>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <functional>
#include <string>
#include <vector>

namespace thor::hw {

/// Guest memory access callbacks bound by the host runtime (`oth2_vertical_slice_probe`, `StandaloneRuntime`, tests).
struct GuestMemView {
    void* user = nullptr;
    uint8_t (*read8)(void* user, uint32_t addr) = nullptr;
    uint32_t (*read32)(void* user, uint32_t addr) = nullptr;
    void (*write8)(void* user, uint32_t addr, uint8_t val) = nullptr;
    void (*write32)(void* user, uint32_t addr, uint32_t val) = nullptr;
    void (*write_block)(void* user, uint32_t dst_addr, const uint8_t* src, uint32_t bytes) = nullptr;
};

/// HLE implementation of Sega SBL `GFS_*` functions (`0x0607817C..0x06078FFA`) reading host files directly.
class GfsHostFs {
public:
    static constexpr uint32_t kSectorSize = 2048u;
    static constexpr size_t kMaxOpenHandles = 16u;
    static constexpr int32_t kErrOk = 0;
    static constexpr int32_t kErrName = -2;
    static constexpr int32_t kErrHandle = -11;
    static constexpr int32_t kSvrCompleted = 0;

    /// Index regular files inside `root_dir` into the virtual GFS directory table (`fid 0="."`, `fid 1=".."`).
    /// Returns true if `root_dir` exists and contains at least one readable regular file.
    bool mount_directory(const std::string& root_dir);

    /// Clear mounted files and close all active handles.
    void reset() noexcept;

    [[nodiscard]] bool mounted() const noexcept { return mounted_; }
    [[nodiscard]] size_t file_count() const noexcept { return entries_.size(); }
    [[nodiscard]] uint64_t total_bytes_read() const noexcept { return total_bytes_read_; }

    /// SBL `GFS_Init(open_max, work, dirtbl)` -> populates optional `dirtbl` and returns directory entry count.
    int32_t init(uint32_t open_max, uint32_t work_addr, uint32_t dirtbl_addr, const GuestMemView& mem);

    /// SBL `GFS_NameToId(fname)` -> case-insensitive lookup (strips ";1"), returns `fid >= 0` or `-2`.
    int32_t name_to_id(const std::string& fname) const noexcept;

    /// SBL `GFS_IdToName(fid)` -> returns guest pointer inside initialized directory table (or 0).
    uint32_t id_to_name_addr(int32_t fid) const noexcept;

    /// SBL `GFS_Open(fid)` -> opens host file handle and returns synthetic non-zero guest `GfsHn` (or 0).
    uint32_t open(int32_t fid, const GuestMemView& mem);

    /// SBL `GFS_Close(gfs)` -> closes handle `gfs` (safe if 0).
    void close(uint32_t gfs_hn) noexcept;

    /// SBL `GFS_Seek(gfs, ofs_sct, org)` -> `org` 0=SET, 1=CUR, 2=END; returns new sector offset or `< 0`.
    int32_t seek(uint32_t gfs_hn, int32_t ofs_sct, int32_t org) const noexcept;

    /// SBL `GFS_Tell(gfs)` -> returns current sector offset or `< 0`.
    int32_t tell(uint32_t gfs_hn) const noexcept;

    /// SBL `GFS_IsEof(gfs)` -> returns 1 if at/past EOF, else 0 (`< 0` on bad handle).
    int32_t is_eof(uint32_t gfs_hn) const noexcept;

    /// SBL `GFS_GetFileSize(gfs, *sctsize, *nsct, *lastsize)` -> populates pointers (BE u32), returns 0.
    int32_t get_file_size(
        uint32_t gfs_hn,
        uint32_t sctsize_ptr,
        uint32_t nsct_ptr,
        uint32_t lastsize_ptr,
        const GuestMemView& mem) const noexcept;

    /// SBL `GFS_GetFileInfo(gfs, *fid, *fn, *fsize, *atr)` -> populates pointers (BE u32), returns 0.
    int32_t get_file_info(
        uint32_t gfs_hn,
        uint32_t fid_ptr,
        uint32_t fn_ptr,
        uint32_t fsize_ptr,
        uint32_t atr_ptr,
        const GuestMemView& mem) const noexcept;

    /// SBL `GFS_Load(fid, ofs_sct, buf, bsize)` -> synchronous host read into guest RAM, returns bytes read.
    int32_t load(int32_t fid, int32_t ofs_sct, uint32_t dst_addr, int32_t bsize, const GuestMemView& mem);

    /// SBL `GFS_Fread(gfs, nsct, buf, snum)` -> synchronous read from open handle, returns bytes read.
    int32_t fread(uint32_t gfs_hn, int32_t nsct, uint32_t dst_addr, int32_t snum, const GuestMemView& mem);

    /// SBL `GFS_NwFread(gfs, nsct, buf, snum)` -> stages async read (completed on `nw_exec_one` / `nw_exec_server`).
    int32_t nw_fread(uint32_t gfs_hn, int32_t nsct, uint32_t dst_addr, int32_t snum) noexcept;

    /// SBL `GFS_NwCdRead(gfs, nsct)` -> no-op prefetch readiness stub; returns 0.
    int32_t nw_cd_read(uint32_t gfs_hn, int32_t nsct) const noexcept;

    /// SBL `GFS_NwExecOne(gfs)` -> completes any staged async transfer and returns `GFS_SVR_COMPLETED` (0).
    int32_t nw_exec_one(uint32_t gfs_hn, const GuestMemView& mem);

    /// SBL `GFS_NwExecServer(now_gfs_ptr)` -> completes staged handles, writes `*now_gfs=0`, returns 0.
    int32_t nw_exec_server(uint32_t now_gfs_ptr, const GuestMemView& mem);

    /// SBL `GFS_NwStop(gfs)` -> clears staged transfer and returns current sector position.
    int32_t nw_stop(uint32_t gfs_hn) noexcept;

    /// SBL `GFS_NwGetStat(gfs, *stat, *ndata)` -> writes completion status & transferred byte count, returns 0.
    int32_t nw_get_stat(uint32_t gfs_hn, uint32_t stat_ptr, uint32_t ndata_ptr, const GuestMemView& mem) const noexcept;

    /// SBL `GFS_NwIsTrans(gfs)` -> returns 0 (no active hardware DMA transfer).
    int32_t nw_is_trans(uint32_t gfs_hn) const noexcept;

private:
    struct DirEntry {
        std::string gfs_name;
        std::filesystem::path host_path;
        uint32_t file_size = 0u;
        bool is_dir = false;
    };

    struct OpenHandle {
        bool used = false;
        int32_t fid = -1;
        uint32_t guest_hn = 0u;
        uint32_t pos_sct = 0u;
        uint32_t file_size = 0u;
        std::filesystem::path host_path;
        bool nw_pending = false;
        uint32_t nw_dst_addr = 0u;
        uint32_t nw_bytes_wanted = 0u;
        uint32_t nw_last_bytes = 0u;
    };

    OpenHandle* find_handle(uint32_t gfs_hn) noexcept;
    const OpenHandle* find_handle(uint32_t gfs_hn) const noexcept;
    static std::string normalize_gfs_name(const std::string& raw) noexcept;

    std::vector<DirEntry> entries_;
    mutable std::array<OpenHandle, kMaxOpenHandles> handles_{};
    uint32_t handle_base_addr_ = 0x06095800u;
    uint32_t dir_table_base_addr_ = 0u;
    uint32_t dir_table_stride_ = 24u;
    uint32_t err_stat_ = 0u;
    uint64_t total_bytes_read_ = 0u;
    bool mounted_ = false;
};

} // namespace thor::hw
