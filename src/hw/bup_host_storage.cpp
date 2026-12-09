/// @file bup_host_storage.cpp
/// @brief Persistent host `.bup` binary storage for Sega Saturn Backup RAM BIOS interception.

#include "thor/hw/bup_host_storage.hpp"

#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <fstream>

namespace fs = std::filesystem;

namespace thor::hw {

namespace {

constexpr char kMagic[8] = {'T', 'H', '2', 'B', 'U', 'P', '0', '1'};

std::string trim_bup_name(std::string s) {
    while (!s.empty() && (s.back() == '\0' || s.back() == ' ')) s.pop_back();
    if (s.size() > 11u) s.resize(11u);
    return s;
}

std::string sanitize_for_host_path(const std::string& name) {
    std::string out;
    out.reserve(name.size() * 3u);
    for (unsigned char ch : name) {
        if (std::isalnum(ch) || ch == '_' || ch == '-' || ch == '.') {
            out.push_back(static_cast<char>(ch));
        } else {
            char hex[4];
            std::snprintf(hex, sizeof(hex), "_%02X", static_cast<unsigned>(ch));
            out += hex;
        }
    }
    return out.empty() ? std::string("EMPTY") : out;
}

uint16_t calc_blocks(uint32_t datasize) noexcept {
    if (datasize == 0u) return 1u;
    const uint32_t b = (datasize + BupHostStorage::kBlockSize - 1u) / BupHostStorage::kBlockSize + 1u;
    return static_cast<uint16_t>(std::min<uint32_t>(b, 0xFFFFu));
}

uint8_t to_bcd(int v) noexcept {
    const int c = std::clamp(v, 0, 99);
    return static_cast<uint8_t>(((c / 10) << 4) | (c % 10));
}

} // namespace

bool BupHostStorage::configure(const std::string& save_dir, bool enable_cart) {
    save_dir_ = save_dir;
    enable_cart_ = enable_cart;
    if (save_dir_.empty()) {
        configured_ = false;
        return false;
    }
    std::error_code ec;
    fs::create_directories(fs::path(save_dir_), ec);
    configured_ = fs::exists(fs::path(save_dir_), ec) && fs::is_directory(fs::path(save_dir_), ec);
    return configured_;
}

bool BupHostStorage::device_present(uint32_t dev) const noexcept {
    return configured_ && (dev == 0u || (dev == 1u && enable_cart_));
}

fs::path BupHostStorage::slot_path(uint32_t dev, const std::string& filename) const {
    const std::string fname = "dev" + std::to_string(dev) + "_" + sanitize_for_host_path(filename) + ".bup";
    return fs::path(save_dir_) / fname;
}

std::string BupHostStorage::read_guest_name(uint32_t addr, size_t max_len, const GuestMemView& mem) {
    if (addr == 0u || !mem.read8) return {};
    std::string s;
    for (size_t i = 0; i < max_len; ++i) {
        const uint8_t ch = mem.read8(mem.user, addr + static_cast<uint32_t>(i));
        if (ch == 0u) break;
        s.push_back(static_cast<char>(ch));
    }
    return s;
}

void BupHostStorage::write_be16(uint32_t addr, uint16_t val, const GuestMemView& mem) noexcept {
    if (!mem.write8) return;
    mem.write8(mem.user, addr + 0u, static_cast<uint8_t>(val >> 8));
    mem.write8(mem.user, addr + 1u, static_cast<uint8_t>(val & 0xFFu));
}

uint16_t BupHostStorage::read_be16(uint32_t addr, const GuestMemView& mem) noexcept {
    if (!mem.read8) return 0u;
    const uint16_t hi = mem.read8(mem.user, addr + 0u);
    const uint16_t lo = mem.read8(mem.user, addr + 1u);
    return static_cast<uint16_t>((hi << 8) | lo);
}

bool BupHostStorage::load_record(const fs::path& path, SaveFileRecord& rec) {
    std::ifstream in(path, std::ios::binary);
    if (!in) return false;
    uint8_t hdr[44]{};
    if (!in.read(reinterpret_cast<char*>(hdr), sizeof(hdr))) return false;
    if (std::memcmp(hdr, kMagic, 8u) != 0) return false;

    rec.filename = trim_bup_name(std::string(reinterpret_cast<const char*>(hdr + 8u), 12u));
    rec.comment = std::string(reinterpret_cast<const char*>(hdr + 20u), 11u);
    while (!rec.comment.empty() && rec.comment.back() == '\0') rec.comment.pop_back();
    rec.language = hdr[31u];
    rec.date_packed = (uint32_t(hdr[32]) << 24) | (uint32_t(hdr[33]) << 16) | (uint32_t(hdr[34]) << 8) | hdr[35];
    rec.datasize = (uint32_t(hdr[36]) << 24) | (uint32_t(hdr[37]) << 16) | (uint32_t(hdr[38]) << 8) | hdr[39];
    rec.blocksize = static_cast<uint16_t>((uint16_t(hdr[40]) << 8) | hdr[41]);
    if (rec.datasize > 0x100000u) return false;
    rec.payload.resize(rec.datasize);
    if (rec.datasize > 0u && !in.read(reinterpret_cast<char*>(rec.payload.data()), rec.datasize)) return false;
    return true;
}

bool BupHostStorage::write_record(const fs::path& path, const SaveFileRecord& rec) {
    std::ofstream out(path, std::ios::binary | std::ios::trunc);
    if (!out) return false;
    uint8_t hdr[44]{};
    std::memcpy(hdr, kMagic, 8u);
    std::memcpy(hdr + 8u, rec.filename.data(), std::min<size_t>(11u, rec.filename.size()));
    std::memcpy(hdr + 20u, rec.comment.data(), std::min<size_t>(10u, rec.comment.size()));
    hdr[31u] = rec.language;
    hdr[32u] = static_cast<uint8_t>(rec.date_packed >> 24);
    hdr[33u] = static_cast<uint8_t>(rec.date_packed >> 16);
    hdr[34u] = static_cast<uint8_t>(rec.date_packed >> 8);
    hdr[35u] = static_cast<uint8_t>(rec.date_packed);
    hdr[36u] = static_cast<uint8_t>(rec.datasize >> 24);
    hdr[37u] = static_cast<uint8_t>(rec.datasize >> 16);
    hdr[38u] = static_cast<uint8_t>(rec.datasize >> 8);
    hdr[39u] = static_cast<uint8_t>(rec.datasize);
    hdr[40u] = static_cast<uint8_t>(rec.blocksize >> 8);
    hdr[41u] = static_cast<uint8_t>(rec.blocksize);
    out.write(reinterpret_cast<const char*>(hdr), sizeof(hdr));
    if (!rec.payload.empty()) {
        out.write(reinterpret_cast<const char*>(rec.payload.data()), static_cast<std::streamsize>(rec.payload.size()));
    }
    out.flush();
    return static_cast<bool>(out);
}

std::vector<BupHostStorage::SaveFileRecord> BupHostStorage::scan_device(uint32_t dev) const {
    std::vector<SaveFileRecord> out;
    if (!device_present(dev)) return out;
    const std::string prefix = "dev" + std::to_string(dev) + "_";
    std::error_code ec;
    for (const auto& de : fs::directory_iterator(fs::path(save_dir_), ec)) {
        if (!de.is_regular_file(ec)) continue;
        const std::string fn = de.path().filename().string();
        if (fn.rfind(prefix, 0u) != 0u || de.path().extension() != ".bup") continue;
        SaveFileRecord rec;
        if (load_record(de.path(), rec)) out.push_back(std::move(rec));
    }
    std::sort(out.begin(), out.end(), [](const SaveFileRecord& a, const SaveFileRecord& b) {
        return a.filename < b.filename;
    });
    return out;
}

void BupHostStorage::bup_init(uint32_t lib_addr, uint32_t work_addr, uint32_t conf_addr, const GuestMemView& mem) const {
    (void)lib_addr;
    (void)work_addr;
    if (conf_addr == 0u) return;
    // BupConfig[3]: unit_id (Uint16 BE), partition (Uint16 BE)
    write_be16(conf_addr + 0u, 1u, mem);
    write_be16(conf_addr + 2u, 1u, mem);
    write_be16(conf_addr + 4u, enable_cart_ ? 2u : 0u, mem);
    write_be16(conf_addr + 6u, enable_cart_ ? 1u : 0u, mem);
    write_be16(conf_addr + 8u, 0u, mem);
    write_be16(conf_addr + 10u, 0u, mem);
}

uint32_t BupHostStorage::bup_sel_part(uint32_t dev, uint16_t num) const noexcept {
    if (!device_present(dev)) return kErrNon;
    return (num == 0u) ? kErrOk : kErrNon;
}

uint32_t BupHostStorage::bup_format(uint32_t dev) {
    if (!device_present(dev)) return kErrNon;
    const std::string prefix = "dev" + std::to_string(dev) + "_";
    std::error_code ec;
    for (const auto& de : fs::directory_iterator(fs::path(save_dir_), ec)) {
        if (!de.is_regular_file(ec)) continue;
        const std::string fn = de.path().filename().string();
        if (fn.rfind(prefix, 0u) == 0u && de.path().extension() == ".bup") {
            fs::remove(de.path(), ec);
        }
    }
    return kErrOk;
}

uint32_t BupHostStorage::bup_stat(uint32_t dev, uint32_t datasize, uint32_t stat_addr, const GuestMemView& mem) const {
    if (!device_present(dev)) return kErrNon;
    const uint32_t total_blocks = (dev == 0u) ? kInternalBlocks : kCartBlocks;
    const uint32_t total_size = total_blocks * kBlockSize;
    uint32_t used_blocks = 0u;
    const auto recs = scan_device(dev);
    for (const auto& r : recs) used_blocks += r.blocksize;
    const uint32_t free_blocks = (used_blocks < total_blocks) ? (total_blocks - used_blocks) : 0u;
    const uint32_t free_size = free_blocks * kBlockSize;
    const uint32_t req_blocks = calc_blocks(datasize);
    const uint32_t datanum = (datasize == 0u) ? static_cast<uint32_t>(recs.size()) : (free_blocks / req_blocks);
    if (stat_addr != 0u && mem.write32) {
        mem.write32(mem.user, stat_addr + 0u, total_size);
        mem.write32(mem.user, stat_addr + 4u, total_blocks);
        mem.write32(mem.user, stat_addr + 8u, kBlockSize);
        mem.write32(mem.user, stat_addr + 12u, free_size);
        mem.write32(mem.user, stat_addr + 16u, free_blocks);
        mem.write32(mem.user, stat_addr + 20u, datanum);
    }
    return kErrOk;
}

uint32_t BupHostStorage::bup_write(
    uint32_t dev, uint32_t dir_addr, uint32_t data_addr, uint8_t wmode, const GuestMemView& mem) {
    if (!device_present(dev)) return kErrNon;
    if (dir_addr == 0u || data_addr == 0u || !mem.read8 || !mem.read32) return kErrWrite;

    SaveFileRecord rec;
    rec.filename = trim_bup_name(read_guest_name(dir_addr + 0u, 11u, mem));
    if (rec.filename.empty()) return kErrWrite;
    rec.comment = read_guest_name(dir_addr + 12u, 10u, mem);
    rec.language = mem.read8(mem.user, dir_addr + 23u);
    rec.date_packed = mem.read32(mem.user, dir_addr + 24u);
    rec.datasize = mem.read32(mem.user, dir_addr + 28u);
    rec.blocksize = calc_blocks(rec.datasize);
    if (rec.datasize > 0x100000u) return kErrWrite;

    const fs::path p = slot_path(dev, rec.filename);
    std::error_code ec;
    if (wmode != 0u && fs::exists(p, ec)) return kErrWrite;

    rec.payload.resize(rec.datasize);
    for (uint32_t i = 0; i < rec.datasize; ++i) {
        rec.payload[i] = mem.read8(mem.user, data_addr + i);
    }
    return write_record(p, rec) ? kErrOk : kErrWrite;
}

uint32_t BupHostStorage::bup_read(uint32_t dev, uint32_t fname_addr, uint32_t data_addr, const GuestMemView& mem) const {
    if (!device_present(dev)) return kErrNon;
    const std::string fname = trim_bup_name(read_guest_name(fname_addr, 11u, mem));
    if (fname.empty()) return kErrNoMatch;
    SaveFileRecord rec;
    if (!load_record(slot_path(dev, fname), rec)) return kErrNoMatch;
    if (data_addr != 0u && mem.write8) {
        for (uint32_t i = 0; i < rec.datasize; ++i) {
            mem.write8(mem.user, data_addr + i, rec.payload[i]);
        }
    }
    return kErrOk;
}

uint32_t BupHostStorage::bup_delete(uint32_t dev, uint32_t fname_addr, const GuestMemView& mem) {
    if (!device_present(dev)) return kErrNon;
    const std::string fname = trim_bup_name(read_guest_name(fname_addr, 11u, mem));
    if (fname.empty()) return kErrNoMatch;
    std::error_code ec;
    return fs::remove(slot_path(dev, fname), ec) ? kErrOk : kErrNoMatch;
}

uint32_t BupHostStorage::bup_dir(
    uint32_t dev, uint32_t fname_addr, uint16_t tbsize, uint32_t tb_addr, const GuestMemView& mem) const {
    if (!device_present(dev)) return 0u;
    const std::string filter = trim_bup_name(read_guest_name(fname_addr, 11u, mem));
    const auto recs = scan_device(dev);
    uint32_t matches = 0u;
    for (const auto& r : recs) {
        if (!filter.empty() && r.filename != filter) continue;
        if (matches < tbsize && tb_addr != 0u && mem.write8 && mem.write32) {
            const uint32_t base = tb_addr + matches * 36u;
            for (uint32_t k = 0; k < 12u; ++k) {
                mem.write8(mem.user, base + k, (k < r.filename.size()) ? static_cast<uint8_t>(r.filename[k]) : 0u);
            }
            for (uint32_t k = 0; k < 11u; ++k) {
                mem.write8(mem.user, base + 12u + k, (k < r.comment.size()) ? static_cast<uint8_t>(r.comment[k]) : 0u);
            }
            mem.write8(mem.user, base + 23u, r.language);
            mem.write32(mem.user, base + 24u, r.date_packed);
            mem.write32(mem.user, base + 28u, r.datasize);
            write_be16(base + 32u, r.blocksize, mem);
            write_be16(base + 34u, 0u, mem);
        }
        ++matches;
    }
    return matches;
}

uint32_t BupHostStorage::bup_verify(uint32_t dev, uint32_t fname_addr, uint32_t data_addr, const GuestMemView& mem) const {
    if (!device_present(dev)) return kErrNon;
    if (!mem.read8) return kErrVerify;
    const std::string fname = trim_bup_name(read_guest_name(fname_addr, 11u, mem));
    SaveFileRecord rec;
    if (!load_record(slot_path(dev, fname), rec)) return kErrNoMatch;
    for (uint32_t i = 0; i < rec.datasize; ++i) {
        if (mem.read8(mem.user, data_addr + i) != rec.payload[i]) return kErrVerify;
    }
    return kErrOk;
}

uint32_t BupHostStorage::bup_set_date(uint32_t date_addr, const GuestMemView& mem) noexcept {
    if (date_addr == 0u || !mem.read8) return 0u;
    const uint32_t yr = mem.read8(mem.user, date_addr + 0u);
    const uint32_t mo = std::max<uint32_t>(1u, mem.read8(mem.user, date_addr + 1u));
    const uint32_t dy = std::max<uint32_t>(1u, mem.read8(mem.user, date_addr + 2u));
    const uint32_t hr = mem.read8(mem.user, date_addr + 3u);
    const uint32_t mn = mem.read8(mem.user, date_addr + 4u);
    return ((((yr * 12u + (mo - 1u)) * 31u + (dy - 1u)) * 24u + hr) * 60u) + mn;
}

void BupHostStorage::bup_get_date(uint32_t pdate, uint32_t date_addr, const GuestMemView& mem) noexcept {
    if (date_addr == 0u || !mem.write8) return;
    const uint32_t mn = pdate % 60u;
    const uint32_t t1 = pdate / 60u;
    const uint32_t hr = t1 % 24u;
    const uint32_t t2 = t1 / 24u;
    const uint32_t dy = (t2 % 31u) + 1u;
    const uint32_t t3 = t2 / 31u;
    const uint32_t mo = (t3 % 12u) + 1u;
    const uint32_t yr = t3 / 12u;
    mem.write8(mem.user, date_addr + 0u, static_cast<uint8_t>(yr));
    mem.write8(mem.user, date_addr + 1u, static_cast<uint8_t>(mo));
    mem.write8(mem.user, date_addr + 2u, static_cast<uint8_t>(dy));
    mem.write8(mem.user, date_addr + 3u, static_cast<uint8_t>(hr));
    mem.write8(mem.user, date_addr + 4u, static_cast<uint8_t>(mn));
    mem.write8(mem.user, date_addr + 5u, 0u);
}

void BupHostStorage::fill_host_bcd_rtc(uint8_t out_7[7]) noexcept {
    if (!out_7) return;
    const std::time_t now = std::time(nullptr);
    std::tm tm_val{};
#ifdef _WIN32
    localtime_s(&tm_val, &now);
#else
    localtime_r(&now, &tm_val);
#endif
    const int full_year = tm_val.tm_year + 1900;
    out_7[0] = to_bcd(full_year / 100);
    out_7[1] = to_bcd(full_year % 100);
    out_7[2] = static_cast<uint8_t>(((tm_val.tm_wday & 0x0Fu) << 4) | ((tm_val.tm_mon + 1) & 0x0Fu));
    out_7[3] = to_bcd(tm_val.tm_mday);
    out_7[4] = to_bcd(tm_val.tm_hour);
    out_7[5] = to_bcd(tm_val.tm_min);
    out_7[6] = to_bcd(tm_val.tm_sec);
}

} // namespace thor::hw
