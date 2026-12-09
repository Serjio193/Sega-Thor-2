param(
    [Parameter(Mandatory=$false)]
    [string]$WorkRoot = "C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5",
    [Parameter(Mandatory=$false)]
    [string]$RetailDir = "C:\Github\Sega-Thor-2\.private\rus"
)

$ErrorActionPreference = "Stop"
$RepoRoot = (Resolve-Path (Join-Path $PSScriptRoot "..\..")).Path
$RetailBin = Join-Path $RetailDir "0TH2.BIN"
$IsoPath = Join-Path $WorkRoot "oth2_disc.iso"

# Build ephemeral ISO9660 disc image from local .private/rus files in Temp WorkRoot
@'
import os, struct, sys
src_dir, out_iso = sys.argv[1], sys.argv[2]
files = sorted(f for f in os.listdir(src_dir) if os.path.isfile(os.path.join(src_dir, f)))
def rec(name_bytes, lba, size, flags=0):
    nlen = len(name_bytes)
    rlen = 33 + nlen + (1 if (33 + nlen) % 2 else 0)
    b = bytearray(rlen)
    b[0] = rlen
    struct.pack_into("<I", b, 2, lba)
    struct.pack_into(">I", b, 6, lba)
    struct.pack_into("<I", b, 10, size)
    struct.pack_into(">I", b, 14, size)
    b[25] = flags
    b[26], b[27], b[28], b[29], b[30], b[31] = 0, 0, 1, 0, 0, 1
    b[32] = nlen
    b[33:33+nlen] = name_bytes
    return bytes(b)

# Estimate root dir size (place files starting at LBA 170 so LBA 166 / FAD 316 can also hold root dir mirror)
entries = []
cur_lba = 170
for fn in files:
    sz = os.path.getsize(os.path.join(src_dir, fn))
    iso_name = (fn.upper() + ";1").encode("ascii")
    entries.append((fn, iso_name, cur_lba, sz))
    cur_lba += max(1, (sz + 2047) // 2048)

dir_buf = bytearray()
dir_buf += rec(b"\x00", 17, 2048 * 3, 2)
dir_buf += rec(b"\x01", 17, 2048 * 3, 2)
for fn, iso_name, lba, sz in entries:
    r = rec(iso_name, lba, sz, 0)
    if (len(dir_buf) % 2048) + len(r) > 2048:
        dir_buf += b"\x00" * (2048 - (len(dir_buf) % 2048))
    dir_buf += r
if len(dir_buf) < 2048 * 3:
    dir_buf += b"\x00" * (2048 * 3 - len(dir_buf))

pvd = bytearray(2048)
pvd[0] = 1
pvd[1:6] = b"CD001"
pvd[6] = 1
pvd[8:40] = b"SEGA SATURN".ljust(32, b" ")
pvd[40:72] = b"THOR2".ljust(32, b" ")
struct.pack_into("<I", pvd, 80, cur_lba)
struct.pack_into(">I", pvd, 84, cur_lba)
struct.pack_into("<H", pvd, 120, 1); struct.pack_into(">H", pvd, 122, 1)
struct.pack_into("<H", pvd, 124, 1); struct.pack_into(">H", pvd, 126, 1)
struct.pack_into("<H", pvd, 128, 2048); struct.pack_into(">H", pvd, 130, 2048)
struct.pack_into("<I", pvd, 132, 10); struct.pack_into(">I", pvd, 136, 10)
struct.pack_into("<I", pvd, 140, 14)
struct.pack_into(">I", pvd, 148, 15)
pvd[156:156+34] = rec(b"\x00", 17, 2048 * 3, 2)

pt_l = bytearray(2048); pt_l[0] = 1; struct.pack_into("<IH", pt_l, 2, 17, 1)
pt_m = bytearray(2048); pt_m[0] = 1; struct.pack_into(">IH", pt_m, 2, 17, 1)

term = bytearray(2048); term[0] = 255; term[1:6] = b"CD001"; term[6] = 1
with open(out_iso, "wb") as out:
    out.write(b"\x00" * (14 * 2048))
    out.write(pt_l)
    out.write(pt_m)
    out.write(pvd)
    out.write(dir_buf[:2048*3])
    out.seek(166 * 2048)
    out.write(pvd)
    out.write(dir_buf[:2048*3])
    out.seek(170 * 2048)
    for fn, _, _, sz in entries:
        data = open(os.path.join(src_dir, fn), "rb").read()
        out.write(data)
        pad = (-len(data)) % 2048
        if pad: out.write(b"\x00" * pad)
print(f"ISO built: {len(files)} files, {cur_lba} sectors")
'@ | python - $RetailDir $IsoPath
if ($LASTEXITCODE -ne 0) { throw "Failed building ephemeral ISO" }

$objDir = Join-Path $WorkRoot "all_obj"
if (-not (Test-Path $objDir)) { $objDir = Join-Path $WorkRoot "oth2_obj" }
$objs = Get-ChildItem "$objDir\*.o" | Sort-Object Name | ForEach-Object { $_.FullName }
$probeSrc = Join-Path $RepoRoot "tools\aot_windows_smoke\probes\oth2_disc_boot_probe.cpp"
$probeExe = Join-Path $WorkRoot "run\oth2_disc_boot_probe.exe"
$coreCpp = Join-Path $WorkRoot "vendor\saturnkit\runtime\core.cpp"

& g++ -std=c++20 -O1 -Wall -Wextra -Werror `
  -I "$RepoRoot\include" -I "$WorkRoot\vendor\saturnkit\runtime" -I "$WorkRoot\vendor\saturnkit" `
  $probeSrc $coreCpp @objs -o $probeExe
if ($LASTEXITCODE -ne 0) { throw "Failed linking oth2_disc_boot_probe.exe" }

$logPath = Join-Path $WorkRoot "logs\oth2_disc_boot.log"
$prevErrorAction = $ErrorActionPreference
$ErrorActionPreference = "Continue"
$out = (& $probeExe $RetailBin $IsoPath 2>&1) | Out-String
$probeExit = $LASTEXITCODE
$ErrorActionPreference = $prevErrorAction
Set-Content -Path $logPath -Value $out -Encoding UTF8
Write-Output $out
if ($probeExit -ne 0) { throw "oth2_disc_boot_probe.exe failed (exit=$probeExit)" }
if ($out -notmatch "cmd=0x10" -or $out -notmatch "cmd=0x52" -or $out -notmatch "cmd=0x61" -or $out -notmatch "cmd=0x62") {
    throw "Expected CD-Block PlayDisc(0x10)/CalcActSiz(0x52)/GetSectorData(0x61)/DelSectorData(0x62) not observed"
}
Write-Output "[0TH2-DISC] Completed. Log: $logPath"
