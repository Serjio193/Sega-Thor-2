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
if ($actualSha -ne $expectedSha) {
    throw "0TH2.BIN SHA-256 mismatch: $actualSha"
}

$genDir = Join-Path $WorkRoot "oth2_gen"
$objDir = Join-Path $WorkRoot "oth2_obj"
New-Item -ItemType Directory -Force -Path $objDir | Out-Null

# Ensure all 34 SaturnKit generated files are compiled
$cppFiles = Get-ChildItem "$genDir\*.cpp" | Sort-Object Name
$objs = @()
foreach ($f in $cppFiles) {
    $o = Join-Path $objDir ($f.BaseName + ".o")
    if (-not (Test-Path $o)) {
        & g++ -std=c++20 -O1 -I "$WorkRoot\build\overlay" -I "$RepoRoot\include" `
          -I "$WorkRoot\vendor\saturnkit\runtime" -I "$WorkRoot\vendor\saturnkit" `
          -I $genDir -c $f.FullName -o $o
        if ($LASTEXITCODE -ne 0) { throw "Failed compiling $($f.Name)" }
    }
    $objs += $o
}

$probeSrc = Join-Path $RepoRoot "tools\aot_windows_smoke\probes\oth2_mass_shadow_probe.cpp"
$probeExe = Join-Path $WorkRoot "run\oth2_mass_shadow_probe.exe"
$coreCpp = Join-Path $WorkRoot "vendor\saturnkit\runtime\core.cpp"
$libSh2 = Join-Path $WorkRoot "build\libthor_sh2.a"

& g++ -std=c++20 -O1 -Wall -Wextra -Werror `
  -I "$RepoRoot\include" -I "$WorkRoot\vendor\saturnkit\runtime" -I "$WorkRoot\vendor\saturnkit" `
  $probeSrc $coreCpp @objs $libSh2 -o $probeExe
if ($LASTEXITCODE -ne 0) { throw "Failed linking oth2_mass_shadow_probe.exe" }

$logPath = Join-Path $WorkRoot "logs\oth2_mass_shadow.log"
$out = (& $probeExe $RetailBin 2>&1) | Out-String
Set-Content -Path $logPath -Value $out -Encoding UTF8
Write-Output $out
if ($LASTEXITCODE -ne 0 -or $out -notmatch "AOT_0TH2_MASS_SHADOW_PASS") {
    throw "oth2_mass_shadow_probe.exe failed (exit=$LASTEXITCODE)"
}
Write-Output "[0TH2-MASS] Completed successfully. Log: $logPath"
