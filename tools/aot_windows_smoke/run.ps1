[CmdletBinding()]
param(
    [Parameter(Mandatory = $false)]
    [string]$WorkRoot,

    [Parameter(Mandatory = $false)]
    [string]$SaturnKitSource = 'https://github.com/vs-sr-dev/saturnkit.git',

    [Parameter(Mandatory = $false)]
    [ValidateSet('Debug', 'Release')]
    [string]$Configuration = 'Release'
)

$ErrorActionPreference = 'Stop'
Set-StrictMode -Version 3.0

$toolsDir = $PSScriptRoot
$repoDir = [System.IO.Path]::GetFullPath((Join-Path $toolsDir '..\..'))

if (-not (Test-Path -LiteralPath (Join-Path $repoDir 'CMakeLists.txt'))) {
    throw "Resolved repo directory is invalid: $repoDir"
}

if ([string]::IsNullOrWhiteSpace($WorkRoot)) {
    $WorkRoot = Join-Path ([System.IO.Path]::GetTempPath()) ("aot_smoke_" + [System.Guid]::NewGuid().ToString('N'))
} else {
    $WorkRoot = $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($WorkRoot)
}

if (Test-Path -LiteralPath $WorkRoot) {
    if (!(Test-Path -LiteralPath $WorkRoot -PathType Container)) {
        throw "WorkRoot is not a directory: $WorkRoot"
    }
    $existingItems = @(Get-ChildItem -LiteralPath $WorkRoot -Force)
    if ($existingItems.Count -gt 0) {
        throw "WorkRoot already exists and is populated: $WorkRoot"
    }
} else {
    [System.IO.Directory]::CreateDirectory($WorkRoot) | Out-Null
}

$requiredCommands = @('git', 'python', 'cmake', 'g++', 'objdump')
foreach ($cmd in $requiredCommands) {
    if (-not (Get-Command $cmd -ErrorAction SilentlyContinue)) {
        throw "Missing required command in PATH: $cmd"
    }
}

Write-Host "=== Tool Versions ==="
& git --version
if ($LASTEXITCODE -ne 0) { throw "git check failed with exit code $LASTEXITCODE" }

& python --version
if ($LASTEXITCODE -ne 0) { throw "python check failed with exit code $LASTEXITCODE" }

& cmake --version | Select-Object -First 1
if ($LASTEXITCODE -ne 0) { throw "cmake check failed with exit code $LASTEXITCODE" }

& g++ --version | Select-Object -First 1
if ($LASTEXITCODE -ne 0) { throw "g++ check failed with exit code $LASTEXITCODE" }

& objdump --version | Select-Object -First 1
if ($LASTEXITCODE -ne 0) { throw "objdump check failed with exit code $LASTEXITCODE" }

$prepareScript = Join-Path $toolsDir 'prepare.ps1'
$buildScript   = Join-Path $toolsDir 'build.ps1'
$verifyScript  = Join-Path $toolsDir 'verify.ps1'

foreach ($scriptPath in @($prepareScript, $buildScript, $verifyScript)) {
    if (-not (Test-Path -LiteralPath $scriptPath)) {
        throw "Required sibling script missing: $scriptPath"
    }
}

Write-Host "`n=== Invoking prepare.ps1 ==="
& $prepareScript -WorkRoot $WorkRoot -SaturnKitSource $SaturnKitSource
if ($LASTEXITCODE -and $LASTEXITCODE -ne 0) {
    throw "prepare.ps1 failed with exit code $LASTEXITCODE"
}

Write-Host "`n=== Invoking build.ps1 ==="
& $buildScript -Repo $repoDir -WorkRoot $WorkRoot -Configuration $Configuration
if ($LASTEXITCODE -and $LASTEXITCODE -ne 0) {
    throw "build.ps1 failed with exit code $LASTEXITCODE"
}

Write-Host "`n=== Invoking verify.ps1 ==="
& $verifyScript -WorkRoot $WorkRoot
if ($LASTEXITCODE -and $LASTEXITCODE -ne 0) {
    throw "verify.ps1 failed with exit code $LASTEXITCODE"
}

Write-Host "`nAOT Windows smoke pipeline completed successfully."
Write-Host "Evidence location: $WorkRoot"
