/// @file gfs_host_fs.cpp
/// @brief High-level Saturn GFS interception backed directly by host filesystem reads.

#include "thor/hw/gfs_host_fs.hpp"

#include <algorithm>
#include <cctype>
#include <cstring>

namespace fs = std::filesystem;

namespace thor::hw {

namespace {

std::string upper_ascii(std::string s) noexcept {
    for (char& ch : s) ch = static_cast<char>(std::toupper(static_cast<unsigned char>(ch)));
    return s;
}

uint32_t calc_nsct(uint32_t file_size) noexcept {
    return (file_size == 0u) ? 0u : ((file_size + GfsHostFs::kSectorSize - 1u) / GfsHostFs::kSectorSize);
}

} // namespace

std::string GfsHostFs::normalize_gfs_name(const std::string& raw) noexcept {
    size_t start = raw.find_last_of("/\\:");
    std::string s = (start == std::string::npos) ? raw : raw.substr(start + 1u);
    const size_t semi = s.find(';');
    if (semi != std::string::npos) s.resize(semi);
    while (!s.empty() && s.back() == ' ') s.pop_back();
    return upper_ascii(std::move(s));
}

void GfsHostFs::reset() noexcept {
    for (auto& h : handles_) h = OpenHandle{};
    entries_.clear();
    dir_table_base_addr_ = 0u;
    err_stat_ = 0u;
    total_bytes_read_ = 0u;
    mounted_ = false;
}

bool GfsHostFs::mount_directory(const std::string& root_dir) {
    reset();
    std::error_code ec;
    const fs::path root(root_dir);
    if (!fs::exists(root, ec) || !fs::is_directory(root, ec)) return false;

    entries_.push_back(DirEntry{".", root, 0u, true});
    entries_.push_back(DirEntry{"..", root, 0u, true});

    std::vector<DirEntry> files;
    for (const auto& de : fs::directory_iterator(root, ec)) {
        if (!de.is_regular_file(ec)) continue;
        const std::string name = normalize_gfs_name(de.path().filename().string());
        if (name.empty()) continue;
        const uint64_t fsz = de.file_size(ec);
        if (ec || fsz > 0xFFFFFFFFULL) continue;
        files.push_back(DirEntry{name, de.path(), static_cast<uint32_t>(fsz), false});
    }
    std::sort(files.begin(), files.end(), [](const DirEntry& a, const DirEntry& b) {
        return a.gfs_name < b.gfs_name;
    });
    for (auto& f : files) entries_.push_back(std::move(f));

    mounted_ = entries_.size() > 2u;
    return mounted_;
}

int32_t GfsHostFs::init(uint32_t open_max, uint32_t work_addr, uint32_t dirtbl_addr, const GuestMemView& mem) {
    (void)open_max;
    for (auto& h : handles_) {
        h.used = false;
        h.nw_pending = false;
    }
    // Keep handle addresses cleanly inside the work buffer's trailing region so non-null checks succeed.
    handle_base_addr_ = (work_addr >= 0x06000000u) ? (work_addr + 0x0800u) : 0x06095800u;
    dir_table_base_addr_ = 0u;
    dir_table_stride_ = 24u;

    if (dirtbl_addr != 0u && mem.read32 && mem.write32 && mem.write8) {
        const uint32_t type = mem.read32(mem.user, dirtbl_addr + 0u);
        const uint32_t max_entries = mem.read32(mem.user, dirtbl_addr + 4u);
        const uint32_t dir_ptr = mem.read32(mem.user, dirtbl_addr + 8u);
        if (dir_ptr != 0u && max_entries > 0u) {
            dir_table_base_addr_ = dir_ptr;
            dir_table_stride_ = (type == 1u) ? 24u : 12u; // GFS_DIR_NAME=24B, GFS_DIR_ID=12B
            const uint32_t n = std::min<uint32_t>(max_entries, static_cast<uint32_t>(entries_.size()));
            for (uint32_t i = 0; i < n; ++i) {
                const uint32_t base = dir_ptr + i * dir_table_stride_;
                const auto& e = entries_[i];
                if (dir_table_stride_ == 24u) {
                    for (uint32_t k = 0; k < 12u; ++k) {
                        const uint8_t ch = (k < e.gfs_name.size()) ? static_cast<uint8_t>(e.gfs_name[k]) : 0u;
                        mem.write8(mem.user, base + k, ch);
                    }
                    mem.write32(mem.user, base + 12u, 150u + i * 16u);          // synthetic FAD
                    mem.write32(mem.user, base + 16u, e.file_size);              // size
                    mem.write32(mem.user, base + 20u, e.is_dir ? 0x02000000u : 0u); // flags/atr
                } else {
                    mem.write32(mem.user, base + 0u, 150u + i * 16u);
                    mem.write32(mem.user, base + 4u, e.file_size);
                    mem.write32(mem.user, base + 8u, e.is_dir ? 0x02000000u : 0u);
                }
            }
        }
    }
    return static_cast<int32_t>(entries_.size());
}

int32_t GfsHostFs::name_to_id(const std::string& fname) const noexcept {
    if (!mounted_) return kErrName;
    const std::string target = normalize_gfs_name(fname);
    if (target.empty()) return kErrName;
    for (size_t i = 0; i < entries_.size(); ++i) {
        if (entries_[i].gfs_name == target) return static_cast<int32_t>(i);
    }
    return kErrName;
}

uint32_t GfsHostFs::id_to_name_addr(int32_t fid) const noexcept {
    if (dir_table_base_addr_ == 0u || dir_table_stride_ != 24u) return 0u;
    if (fid < 0 || static_cast<size_t>(fid) >= entries_.size()) return 0u;
    return dir_table_base_addr_ + static_cast<uint32_t>(fid) * dir_table_stride_;
}

uint32_t GfsHostFs::open(int32_t fid, const GuestMemView& mem) {
    (void)mem;
    if (!mounted_ || fid < 0 || static_cast<size_t>(fid) >= entries_.size()) return 0u;
    const DirEntry& e = entries_[static_cast<size_t>(fid)];
    if (e.is_dir) return 0u;

    for (size_t i = 0; i < kMaxOpenHandles; ++i) {
        OpenHandle& h = handles_[i];
        if (h.used) continue;
        std::error_code ec;
        if (!fs::exists(e.host_path, ec)) return 0u;
        h.used = true;
        h.fid = fid;
        h.guest_hn = handle_base_addr_ + static_cast<uint32_t>(i) * 0x40u;
        h.pos_sct = 0u;
        h.file_size = e.file_size;
        h.host_path = e.host_path;
        h.nw_pending = false;
        h.nw_dst_addr = 0u;
        h.nw_bytes_wanted = 0u;
        h.nw_last_bytes = 0u;
        return h.guest_hn;
    }
    return 0u;
}

void GfsHostFs::close(uint32_t gfs_hn) noexcept {
    OpenHandle* h = find_handle(gfs_hn);
    if (!h) return;
    *h = OpenHandle{};
}

GfsHostFs::OpenHandle* GfsHostFs::find_handle(uint32_t gfs_hn) noexcept {
    if (gfs_hn == 0u) return nullptr;
    for (auto& h : handles_) {
        if (h.used && h.guest_hn == gfs_hn) return &h;
    }
    return nullptr;
}

const GfsHostFs::OpenHandle* GfsHostFs::find_handle(uint32_t gfs_hn) const noexcept {
    if (gfs_hn == 0u) return nullptr;
    for (const auto& h : handles_) {
        if (h.used && h.guest_hn == gfs_hn) return &h;
    }
    return nullptr;
}

int32_t GfsHostFs::seek(uint32_t gfs_hn, int32_t ofs_sct, int32_t org) const noexcept {
    OpenHandle* h = const_cast<GfsHostFs*>(this)->find_handle(gfs_hn);
    if (!h) return kErrHandle;
    const int64_t total_sct = static_cast<int64_t>(calc_nsct(h->file_size));
    int64_t next = 0;
    if (org == 0) next = ofs_sct;
    else if (org == 1) next = static_cast<int64_t>(h->pos_sct) + ofs_sct;
    else if (org == 2) next = total_sct + ofs_sct;
    else return kErrHandle;
    h->pos_sct = static_cast<uint32_t>(std::clamp<int64_t>(next, 0, total_sct));
    return static_cast<int32_t>(h->pos_sct);
}

int32_t GfsHostFs::tell(uint32_t gfs_hn) const noexcept {
    const OpenHandle* h = find_handle(gfs_hn);
    return h ? static_cast<int32_t>(h->pos_sct) : kErrHandle;
}

int32_t GfsHostFs::is_eof(uint32_t gfs_hn) const noexcept {
    const OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    return (h->pos_sct >= calc_nsct(h->file_size)) ? 1 : 0;
}

int32_t GfsHostFs::get_file_size(
    uint32_t gfs_hn,
    uint32_t sctsize_ptr,
    uint32_t nsct_ptr,
    uint32_t lastsize_ptr,
    const GuestMemView& mem) const noexcept {
    const OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    const uint32_t nsct = calc_nsct(h->file_size);
    const uint32_t lastsize = (h->file_size == 0u) ? 0u
        : ((h->file_size % kSectorSize == 0u) ? kSectorSize : (h->file_size % kSectorSize));
    if (sctsize_ptr != 0u && mem.write32) mem.write32(mem.user, sctsize_ptr, kSectorSize);
    if (nsct_ptr != 0u && mem.write32) mem.write32(mem.user, nsct_ptr, nsct);
    if (lastsize_ptr != 0u && mem.write32) mem.write32(mem.user, lastsize_ptr, lastsize);
    return kErrOk;
}

int32_t GfsHostFs::get_file_info(
    uint32_t gfs_hn,
    uint32_t fid_ptr,
    uint32_t fn_ptr,
    uint32_t fsize_ptr,
    uint32_t atr_ptr,
    const GuestMemView& mem) const noexcept {
    const OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    if (fid_ptr != 0u && mem.write32) mem.write32(mem.user, fid_ptr, static_cast<uint32_t>(h->fid));
    if (fn_ptr != 0u && mem.write32) mem.write32(mem.user, fn_ptr, 150u + static_cast<uint32_t>(h->fid) * 16u);
    if (fsize_ptr != 0u && mem.write32) mem.write32(mem.user, fsize_ptr, h->file_size);
    if (atr_ptr != 0u && mem.write32) mem.write32(mem.user, atr_ptr, 0u);
    return kErrOk;
}

int32_t GfsHostFs::fread(uint32_t gfs_hn, int32_t nsct, uint32_t dst_addr, int32_t snum, const GuestMemView& mem) {
    OpenHandle* h = find_handle(gfs_hn);
    if (!h || !mem.write_block) return kErrHandle;
    const uint64_t byte_off = static_cast<uint64_t>(h->pos_sct) * kSectorSize;
    if (byte_off >= h->file_size) {
        h->nw_last_bytes = 0u;
        return 0;
    }
    const uint64_t rem = h->file_size - byte_off;
    uint64_t req = (nsct > 0) ? (static_cast<uint64_t>(nsct) * kSectorSize) : rem;
    if (snum > 0) req = std::min<uint64_t>(req, static_cast<uint64_t>(snum));
    const uint32_t to_read = static_cast<uint32_t>(std::min<uint64_t>(req, rem));
    if (to_read == 0u) {
        h->nw_last_bytes = 0u;
        return 0;
    }

    std::vector<uint8_t> buf(to_read);
    std::ifstream file(h->host_path, std::ios::binary);
    if (!file) return -1;
    file.seekg(static_cast<std::streamoff>(byte_off), std::ios::beg);
    if (!file.read(reinterpret_cast<char*>(buf.data()), static_cast<std::streamsize>(to_read))) {
        return -1;
    }
    mem.write_block(mem.user, dst_addr, buf.data(), to_read);
    const uint32_t sct_adv = (to_read + kSectorSize - 1u) / kSectorSize;
    h->pos_sct = std::min<uint32_t>(calc_nsct(h->file_size), h->pos_sct + sct_adv);
    h->nw_last_bytes = to_read;
    total_bytes_read_ += to_read;
    return static_cast<int32_t>(to_read);
}

int32_t GfsHostFs::load(int32_t fid, int32_t ofs_sct, uint32_t dst_addr, int32_t bsize, const GuestMemView& mem) {
    const uint32_t hn = open(fid, mem);
    if (hn == 0u) return kErrName;
    if (ofs_sct > 0 && seek(hn, ofs_sct, 0) < 0) {
        close(hn);
        return -1;
    }
    const OpenHandle* h = find_handle(hn);
    const uint32_t fsz = h ? h->file_size : 0u;
    const int32_t nsct = static_cast<int32_t>(calc_nsct(fsz));
    const int32_t bytes = fread(hn, nsct, dst_addr, (bsize < 0) ? static_cast<int32_t>(fsz) : bsize, mem);
    close(hn);
    return bytes;
}

int32_t GfsHostFs::nw_fread(uint32_t gfs_hn, int32_t nsct, uint32_t dst_addr, int32_t snum) noexcept {
    OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    const uint64_t byte_off = static_cast<uint64_t>(h->pos_sct) * kSectorSize;
    const uint64_t rem = (byte_off < h->file_size) ? (h->file_size - byte_off) : 0u;
    uint64_t req = (nsct > 0) ? (static_cast<uint64_t>(nsct) * kSectorSize) : rem;
    if (snum > 0) req = std::min<uint64_t>(req, static_cast<uint64_t>(snum));
    h->nw_pending = true;
    h->nw_dst_addr = dst_addr;
    h->nw_bytes_wanted = static_cast<uint32_t>(std::min<uint64_t>(req, rem));
    h->nw_last_bytes = 0u;
    return kErrOk;
}

int32_t GfsHostFs::nw_cd_read(uint32_t gfs_hn, int32_t nsct) const noexcept {
    (void)nsct;
    return find_handle(gfs_hn) ? kErrOk : kErrHandle;
}

int32_t GfsHostFs::nw_exec_one(uint32_t gfs_hn, const GuestMemView& mem) {
    OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    if (h->nw_pending) {
        const uint32_t want = h->nw_bytes_wanted;
        const int32_t nsct = static_cast<int32_t>((want + kSectorSize - 1u) / kSectorSize);
        const int32_t rd = fread(gfs_hn, nsct, h->nw_dst_addr, static_cast<int32_t>(want), mem);
        h->nw_pending = false;
        if (rd < 0) return 3; // GFS_SVR_ERROR
    }
    return kSvrCompleted;
}

int32_t GfsHostFs::nw_exec_server(uint32_t now_gfs_ptr, const GuestMemView& mem) {
    for (auto& h : handles_) {
        if (h.used && h.nw_pending) (void)nw_exec_one(h.guest_hn, mem);
    }
    if (now_gfs_ptr != 0u && mem.write32) mem.write32(mem.user, now_gfs_ptr, 0u);
    return kSvrCompleted;
}

int32_t GfsHostFs::nw_stop(uint32_t gfs_hn) noexcept {
    OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    h->nw_pending = false;
    return static_cast<int32_t>(h->pos_sct);
}

int32_t GfsHostFs::nw_get_stat(uint32_t gfs_hn, uint32_t stat_ptr, uint32_t ndata_ptr, const GuestMemView& mem) const noexcept {
    const OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    if (stat_ptr != 0u && mem.write32) mem.write32(mem.user, stat_ptr, h->nw_pending ? 1u : 0u);
    if (ndata_ptr != 0u && mem.write32) mem.write32(mem.user, ndata_ptr, h->nw_last_bytes);
    return kErrOk;
}

int32_t GfsHostFs::nw_is_trans(uint32_t gfs_hn) const noexcept {
    const OpenHandle* h = find_handle(gfs_hn);
    if (!h) return kErrHandle;
    return h->nw_pending ? 1 : 0;
}

} // namespace thor::hw
