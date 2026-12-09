param(
    [Parameter(Mandatory=$false)]
    [string]$WorkRoot = "C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5",
    [Parameter(Mandatory=$false)]
    [string]$RetailBin = "C:\Github\Sega-Thor-2\.private\rus\0TH2.BIN"
)

$ErrorActionPreference = "Stop"
$RepoRoot = (Resolve-Path (Join-Path $PSScriptRoot "..\..")).Path
$expectedSha = "c1cc4117870bc567386410aa2d4f1b5f03fb98a601be71bb3ae2155de1853c64"
$actualSha = (Get-FileHash -Path $RetailBin -Algorithm SHA256).Hash.ToLowerInvariant()
if ($actualSha -ne $expectedSha) { throw "0TH2.BIN SHA-256 mismatch: $actualSha" }

$objDir = Join-Path $WorkRoot "oth2_obj"
$objs = Get-ChildItem "$objDir\*.o" | Sort-Object Name | ForEach-Object { $_.FullName }
if ($objs.Count -lt 34) { throw "Missing compiled SaturnKit objects in $objDir ($($objs.Count))" }

$probeSrc = Join-Path $RepoRoot "tools\aot_windows_smoke\probes\oth2_mmio_boot_probe.cpp"
$probeExe = Join-Path $WorkRoot "run\oth2_mmio_boot_probe.exe"
$coreCpp = Join-Path $WorkRoot "vendor\saturnkit\runtime\core.cpp"

& g++ -std=c++20 -O1 -Wall -Wextra -Werror `
  -I "$RepoRoot\include" -I "$WorkRoot\vendor\saturnkit\runtime" -I "$WorkRoot\vendor\saturnkit" `
  $probeSrc $coreCpp @objs -o $probeExe
if ($LASTEXITCODE -ne 0) { throw "Failed linking oth2_mmio_boot_probe.exe" }

$logPath = Join-Path $WorkRoot "logs\oth2_mmio_boot.log"
$out = (& $probeExe $RetailBin 2>&1) | Out-String
Set-Content -Path $logPath -Value $out -Encoding UTF8
Write-Output $out
if ($LASTEXITCODE -ne 0) { throw "oth2_mmio_boot_probe.exe failed (exit=$LASTEXITCODE)" }
if ($out -notmatch "CD_CMD code=0x02" -or $out -notmatch "CD_CMD code=0x03" -or $out -notmatch "CD_CMD code=0x50" -or $out -notmatch "CD_CMD code=0x52") {
    throw "Expected CD-Block TOC/Session/PlayDisc/CalcActSiz progression not observed"
}
if ($out -notmatch "HOT_MMIO_RD addr=0x05898000 count=257") {
    throw "Expected single-pass 257-read TOC transfer at 0x05898000 not observed"
}
Write-Output "[0TH2-MMIO] Completed. Log: $logPath"
