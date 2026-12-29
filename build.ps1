# Build Celeste PSP from this repository on Windows.
# Usage: .\build.ps1 [-Clean] [-Jobs 8]
param(
    [switch]$Clean,
    [int]$Jobs = 8,
    [string]$Bash = ""
)
$Root = Split-Path -Parent $MyInvocation.MyCommand.Path
if (-not $Bash) {
    $cands = @(
        (Join-Path $env:TEMP "opencode\msys64\usr\bin\bash.exe"),
        (Join-Path $Root "msys64\usr\bin\bash.exe"),
        (Get-Command bash.exe -ErrorAction SilentlyContinue | Select-Object -First 1 -ExpandProperty Source)
    )
    foreach ($c in $cands) { if ($c -and (Test-Path $c)) { $Bash = $c; break } }
}
if (-not $Bash) { Write-Error "bash.exe not found; pass -Bash <path>"; exit 1 }
$unixRoot = $Root -replace '\\', '/'
$extra = ""
if ($Clean) { $extra += " --clean" }
if ($Jobs -ne 8) { $extra += " --jobs $Jobs" }
& $Bash -lc "export PATH=/usr/bin:/bin:`$PATH; /usr/bin/mount -c / 2>/dev/null; cd '$unixRoot' && ./build.sh$extra"
exit $LASTEXITCODE
