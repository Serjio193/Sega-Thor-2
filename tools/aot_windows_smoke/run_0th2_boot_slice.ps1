[CmdletBinding()]
param(
    [Parameter(Mandatory = $false)]
    [string]$WorkRoot,
    [Parameter(Mandatory = $false)]
    [string]$RetailBin = "C:\Github\Sega-Thor-2\.private\rus\0TH2.BIN"
)

$ErrorActionPreference = 'Stop'
Set-StrictMode -Version Latest

$expectedSha = 'c1cc4117870bc567386410aa2d4f1b5f03fb98a601be71bb3ae2155de1853c64'
if (-not (Test-Path -LiteralPath $RetailBin -PathType Leaf)) {
    throw "Local private 0TH2.BIN not found at: $RetailBin"
}
$actualSha = (Get-FileHash -LiteralPath $RetailBin -Algorithm SHA256).Hash.ToLowerInvariant()
if ($actualSha -ne $expectedSha) {
    throw "0TH2.BIN SHA-256 mismatch: expected $expectedSha, got $actualSha"
}

if ([string]::IsNullOrWhiteSpace($WorkRoot)) {
    $WorkRoot = Join-Path ([System.IO.Path]::GetTempPath()) ("aot_oth2_boot_" + [System.Guid]::NewGuid().ToString('N'))
}

$toolsDir = $PSScriptRoot
$repoDir = [System.IO.Path]::GetFullPath((Join-Path $toolsDir '..\..'))
$runScript = Join-Path $toolsDir 'run.ps1'
& $runScript -WorkRoot $WorkRoot
if ($LASTEXITCODE -and $LASTEXITCODE -ne 0) { throw "run.ps1 failed with exit code $LASTEXITCODE" }

$runDir = Join-Path $WorkRoot 'run'
$logsDir = Join-Path $WorkRoot 'logs'
$oth2GenDir = Join-Path $WorkRoot 'oth2_gen'
New-Item -ItemType Directory -Force -Path $oth2GenDir | Out-Null

# 1. Generate SaturnKit C++ for 0TH2.BIN boot entries into ephemeral WorkRoot
$env:PYTHONPATH = Join-Path $WorkRoot 'vendor'
& python -m saturnkit.recomp --out $oth2GenDir "0TH2=$($RetailBin.Replace('\','/'))@0x06004000+0x06004000,0x06004012,0x06004280,0x0600A0F8"
if ($LASTEXITCODE -ne 0) { throw "SaturnKit recomp on 0TH2.BIN failed with exit code $LASTEXITCODE" }

# 2. Run oth2_boot_slice_runtime.exe against .private/rus/0TH2.BIN
$probeExe = Join-Path $runDir 'oth2_boot_slice_runtime.exe'
$traceLog = Join-Path $logsDir 'oth2_boot_slice.log'
$probeOut = (& $probeExe $RetailBin 2>&1) | Out-String
$probeCode = $LASTEXITCODE
[System.IO.File]::WriteAllText($traceLog, $probeOut, (New-Object System.Text.UTF8Encoding($false)))
if ($probeCode -ne 0 -or $probeOut -notmatch '(?m)^AOT_0TH2_BOOT_SLICE_PASS\s*$') {
    throw "oth2_boot_slice_runtime.exe failed (exit=$probeCode):`n$probeOut"
}

# 3. Write ephemeral identity sidecar in WorkRoot and run coverage_map.py
$identityPath = Join-Path $WorkRoot 'oth2_identity.json'
$identityJson = @{
    revision = $expectedSha
    cpu = "master"
    module = "0TH2.BIN"
    generation = 1
    base_address = "0x06004000"
} | ConvertTo-Json
[System.IO.File]::WriteAllText($identityPath, $identityJson, (New-Object System.Text.UTF8Encoding($false)))

$covReport = Join-Path $logsDir 'oth2_coverage_map.json'
$covScript = Join-Path $toolsDir 'coverage_map.py'
$covOut = (& python $covScript --trace-log $traceLog --map-source $oth2GenDir --fixture $RetailBin --identity $identityPath --report $covReport 2>&1) | Out-String
$covCode = $LASTEXITCODE
[System.IO.File]::WriteAllText((Join-Path $logsDir 'oth2_coverage_map.log'), $covOut, (New-Object System.Text.UTF8Encoding($false)))
Write-Host "[0TH2-BOOT] coverage_map exit=$covCode"
if ($covCode -notin @(0, 2)) {
    throw "coverage_map.py errored with exit code $covCode`:`n$covOut"
}
Write-Host "[0TH2-BOOT] Completed successfully. WorkRoot: $WorkRoot"
exit 0
