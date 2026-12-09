[CmdletBinding()]
param(
    [Parameter(Mandatory = $true)]
    [string]$WorkRoot,

    [Parameter(Mandatory = $true)]
    [string]$SaturnKitSource
)

$ErrorActionPreference = 'Stop'

function Assert-ExitCode {
    param(
        [Parameter(Mandatory = $true)]
        [string]$StepName
    )
    if ($LASTEXITCODE -ne 0) {
        throw "Step failed with exit code ${LASTEXITCODE}: $StepName"
    }
}

$SaturnKitPin = '3e03fb9f838b229d959f9f15f31b49fafbce4c04'
$ExpectedBaselineSha = '9bcdd28e8f4fd76b9103e25c29dd9248c49f4a8f0c4ee944bed04487b7a9add0'
$ExpectedRepeatSha = '45ac1e355df603f6f7ee3a2e5ff4764e0b25b90a926ade2a6fe08b541d5e7c76'

$ResolvedWorkRoot = [System.IO.Path]::GetFullPath($WorkRoot)
$VendorDir = Join-Path $ResolvedWorkRoot 'vendor'
$SaturnKitDir = Join-Path $VendorDir 'saturnkit'
$BaselineDir = Join-Path $ResolvedWorkRoot 'baseline'
$RepeatDir = Join-Path $ResolvedWorkRoot 'repeat'
$BuildDir = Join-Path $ResolvedWorkRoot 'build'
$RunDir = Join-Path $ResolvedWorkRoot 'run'

$ScriptDir = $PSScriptRoot
$GenerateScript = Join-Path $ScriptDir 'generate.py'
if (-not (Test-Path -Path $GenerateScript -PathType Leaf)) {
    throw "Sibling generator script not found: $GenerateScript"
}

# Keep any existing dependency checkout intact.
if (Test-Path -LiteralPath $SaturnKitDir) {
    throw "SaturnKit checkout already exists: $SaturnKitDir"
}
if (Test-Path -LiteralPath $SaturnKitSource -PathType Container) {
    $SaturnKitSource = (Resolve-Path -LiteralPath $SaturnKitSource).Path
}
New-Item -ItemType Directory -Force -Path $SaturnKitDir | Out-Null
New-Item -ItemType Directory -Force -Path $BaselineDir, $RepeatDir, $BuildDir, $RunDir | Out-Null

# Fresh saturnkit checkout pinned to exact commit
Push-Location -Path $SaturnKitDir
try {
    git init
    Assert-ExitCode 'git init'

    git fetch --depth 1 $SaturnKitSource $SaturnKitPin
    Assert-ExitCode "git fetch $SaturnKitPin from $SaturnKitSource"

    git checkout --detach FETCH_HEAD
    Assert-ExitCode 'git checkout --detach FETCH_HEAD'

    $CurrentHead = (git rev-parse HEAD).Trim()
    Assert-ExitCode 'git rev-parse HEAD'

    if ($CurrentHead -ne $SaturnKitPin) {
        throw "SaturnKit commit mismatch. Expected: $SaturnKitPin, got: $CurrentHead"
    }
}
finally {
    Pop-Location
}

# Generate synthetic fixtures and C++ recompilation artifacts
python $GenerateScript $BaselineDir $RepeatDir $VendorDir
Assert-ExitCode 'generate.py execution'

# Verify generated fixtures
$BaselineFixture = Join-Path $BaselineDir 'fixture.bin'
$RepeatFixture = Join-Path $RepeatDir 'fixture.bin'

if (-not (Test-Path -Path $BaselineFixture -PathType Leaf)) {
    throw "Baseline fixture missing: $BaselineFixture"
}
if (-not (Test-Path -Path $RepeatFixture -PathType Leaf)) {
    throw "Repeat fixture missing: $RepeatFixture"
}

$ActualBaselineSha = (Get-FileHash -Path $BaselineFixture -Algorithm SHA256).Hash.ToLowerInvariant()
if ($ActualBaselineSha -ne $ExpectedBaselineSha.ToLowerInvariant()) {
    throw "Baseline fixture SHA256 mismatch. Expected: $ExpectedBaselineSha, got: $ActualBaselineSha"
}

$ActualRepeatSha = (Get-FileHash -Path $RepeatFixture -Algorithm SHA256).Hash.ToLowerInvariant()
if ($ActualRepeatSha -ne $ExpectedRepeatSha.ToLowerInvariant()) {
    throw "Repeat fixture SHA256 mismatch. Expected: $ExpectedRepeatSha, got: $ActualRepeatSha"
}

Write-Host "Preparation completed successfully at $ResolvedWorkRoot"
