#pragma once

/// @file bup_host_storage.hpp
/// @brief Host filesystem implementation of Sega Saturn Backup RAM (BUP) BIOS calls (`0x06000354` / `0x06000358`).
///
/// Replaces emulated Saturn internal BUP RAM and cartridge backup RAM with persistent host `.bup`
/// files stored inside a configurable save directory, plus host wall-clock RTC helpers.

#include "thor/hw/gfs_host_fs.hpp"

#include <cstdint>
#include <filesystem>
#include <string>
#include <vector>

namespace thor::hw {

/// Portable Backup RAM (`BUP_*`) BIOS storage backend writing real binary `.bup` files on host disk.
class BupHostStorage {
public:
    static constexpr uint32_t kBlockSize = 64u;
    static constexpr uint32_t kInternalBlocks = 512u; ///< 32 KB standard Saturn internal BUP RAM.
    static constexpr uint32_t kCartBlocks = 4096u;    ///< 256 KB cartridge backup space.

    static constexpr uint32_t kErrOk = 0u;
    static constexpr uint32_t kErrNon = 2u;           ///< Device not connected / unavailable.
    static constexpr uint32_t kErrWrite = 5u;         ///< Host I/O error.
    static constexpr uint32_t kErrNoMatch = 0xFFFFFFF7u; ///< -9: BUP_NO_MATCH.
    static constexpr uint32_t kErrVerify = 0xFFFFFFF6u;  ///< -10: verify mismatch.

    /// Configure save directory on disk (`save_dir` created on demand) and optional cartridge device `dev=1`.
    bool configure(const std::string& save_dir, bool enable_cart = true);

    /// Return true when configured with a valid save directory.
    [[nodiscard]] bool configured() const noexcept { return configured_; }
    [[nodiscard]] const std::string& save_dir() const noexcept { return save_dir_; }

    /// BIOS vector `*0x06000358`: `BUP_Init(lib_addr, work_addr, BupConfig conf[3])`.
    void bup_init(uint32_t lib_addr, uint32_t work_addr, uint32_t conf_addr, const GuestMemView& mem) const;

    /// BUP table `+0`: `BUP_SelPart(dev, num)`.
    uint32_t bup_sel_part(uint32_t dev, uint16_t num) const noexcept;

    /// BUP table `+4`: `BUP_Format(dev)` (erases `.bup` files for `dev`).
    uint32_t bup_format(uint32_t dev);

    /// BUP table `+12`: `BUP_Stat(dev, datasize, BupStat *tb)`.
    uint32_t bup_stat(uint32_t dev, uint32_t datasize, uint32_t stat_addr, const GuestMemView& mem) const;

    /// BUP table `+16`: `BUP_Write(dev, BupDir *dir, Uint8 *data, Uint8 wmode)`.
    uint32_t bup_write(uint32_t dev, uint32_t dir_addr, uint32_t data_addr, uint8_t wmode, const GuestMemView& mem);

    /// BUP table `+20`: `BUP_Read(dev, Uint8 *filename, Uint8 *data)`.
    uint32_t bup_read(uint32_t dev, uint32_t fname_addr, uint32_t data_addr, const GuestMemView& mem) const;

    /// BUP table `+24`: `BUP_Delete(dev, Uint8 *filename)`.
    uint32_t bup_delete(uint32_t dev, uint32_t fname_addr, const GuestMemView& mem);

    /// BUP table `+28`: `BUP_Dir(dev, Uint8 *filename, Uint16 tbsize, BupDir *tb)` -> match count (`>= 0`).
    uint32_t bup_dir(uint32_t dev, uint32_t fname_addr, uint16_t tbsize, uint32_t tb_addr, const GuestMemView& mem) const;

    /// BUP table `+32`: `BUP_Verify(dev, Uint8 *filename, Uint8 *data)`.
    uint32_t bup_verify(uint32_t dev, uint32_t fname_addr, uint32_t data_addr, const GuestMemView& mem) const;

    /// BUP table `+36`: `BUP_GetDate(Uint32 pdate, BupDate *date)`.
    static void bup_get_date(uint32_t pdate, uint32_t date_addr, const GuestMemView& mem) noexcept;

    /// BUP table `+40`: `BUP_SetDate(BupDate *date)` -> packed `pdate`.
    static uint32_t bup_set_date(uint32_t date_addr, const GuestMemView& mem) noexcept;

    /// Populate SMPC 7-byte BCD RTC `{year_hi, year_lo, dow_mon, day, hour, min, sec}` from host wall clock.
    static void fill_host_bcd_rtc(uint8_t out_7[7]) noexcept;

private:
    struct SaveFileRecord {
        std::string filename;  ///< Up to 11 ASCII chars.
        std::string comment;   ///< Up to 10 ASCII chars.
        uint8_t language = 1u;
        uint32_t date_packed = 0u;
        uint32_t datasize = 0u;
        uint16_t blocksize = 1u;
        std::vector<uint8_t> payload;
    };

    bool device_present(uint32_t dev) const noexcept;
    std::filesystem::path slot_path(uint32_t dev, const std::string& filename) const;
    static std::string read_guest_name(uint32_t addr, size_t max_len, const GuestMemView& mem);
    static void write_be16(uint32_t addr, uint16_t val, const GuestMemView& mem) noexcept;
    static uint16_t read_be16(uint32_t addr, const GuestMemView& mem) noexcept;
    static bool load_record(const std::filesystem::path& path, SaveFileRecord& rec);
    static bool write_record(const std::filesystem::path& path, const SaveFileRecord& rec);
    std::vector<SaveFileRecord> scan_device(uint32_t dev) const;

    std::string save_dir_;
    bool enable_cart_ = true;
    bool configured_ = false;
};

} // namespace thor::hw
