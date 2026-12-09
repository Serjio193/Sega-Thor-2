#pragma once
/**
 * @file oth2_dtr_sector_watch.hpp
 * @brief Watchpoint helper logging CD-block DTR sector writes and PVD snapshots during boot diagnostics.
 */

#include <array>
#include <cstdint>
#include <cstdio>

#include "sh2.h"

struct DtrSectorWriteWatch {
    uint32_t write_count = 0;
    uint32_t base_address = 0;
    bool snapshot_logged = false;

    void observe(bool pending, uint32_t dtr_byte_off, uint32_t address, uint32_t value, int size, const void* host) {
        if (!pending || dtr_byte_off == 0u || snapshot_logged) return;
        if (write_count == 0u) base_address = address;
        ++write_count;
        if (write_count <= 8u)
            std::printf("PVD_STORE offset=%u address=0x%08X value=0x%08X size=%d host=%p\n", dtr_byte_off, address, value, size, host);
        if (dtr_byte_off < 2048u || write_count < 9u) return;

        std::array<uint8_t, 16> bytes{};
        sh2_mem_read(base_address, bytes.data(), bytes.size());
        std::printf("PVD_COPY_SNAPSHOT dst=0x%08X writes=%u dtr_bytes=%u first16=", base_address, write_count, dtr_byte_off);
        for (uint8_t byte : bytes) std::printf("%02X", byte);
        std::printf("\n");
        snapshot_logged = true;
    }
};
