[CmdletBinding()]
param()

$ErrorActionPreference = "Stop"

function Invoke-LanguagePackInstall {
    param(
        [Parameter(Mandatory = $true)]
        [string]$Command,
        [Parameter(Mandatory = $true)]
        [string[]]$Arguments
    )

    Write-Host ("Running: {0} {1}" -f $Command, ($Arguments -join " "))
    & $Command @Arguments
    return $LASTEXITCODE
}

try {
    try {
        Set-ExecutionPolicy -Scope Process -ExecutionPolicy Bypass -Force -ErrorAction Stop
    } catch {
        Write-Warning "Could not set the process execution policy to Bypass. Continuing with the current policy."
    }

    $pip = Get-Command pip -ErrorAction SilentlyContinue
    if ($pip) {
        $code = Invoke-LanguagePackInstall -Command $pip.Source -Arguments @("install", "languagepack")
        if ($code -eq 0) {
            Write-Host "LanguagePack installed successfully."
            exit 0
        }
    }

    $py = Get-Command py -ErrorAction SilentlyContinue
    if ($py) {
        $code = Invoke-LanguagePackInstall -Command $py.Source -Arguments @("-m", "pip", "install", "languagepack")
        if ($code -eq 0) {
            Write-Host "LanguagePack installed successfully."
            exit 0
        }
    }

    throw "Neither pip nor py -m pip could install LanguagePack. Install Python 3 with pip and try again."
} catch {
    Write-Error ("LanguagePack installation failed: {0}" -f $_.Exception.Message)
    exit 1
}
