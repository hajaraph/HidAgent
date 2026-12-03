param(
    [Parameter(Mandatory = $true)][string]$InputDirectory,
    [Parameter(Mandatory = $true)][string]$OutputDirectory
)

$ErrorActionPreference = 'Stop'
function Get-Sha256Hex([string]$filePath) {
    $stream = [IO.File]::OpenRead($filePath)
    $sha = [Security.Cryptography.SHA256]::Create()
    try {
        return [BitConverter]::ToString($sha.ComputeHash($stream)).Replace('-', '')
    }
    finally {
        $sha.Dispose()
        $stream.Dispose()
    }
}
$repoRoot = [IO.Path]::GetFullPath((Join-Path $PSScriptRoot '..')).TrimEnd('\')
$rootPrefix = $repoRoot + '\'
$inputPath = [IO.Path]::GetFullPath((Join-Path $repoRoot $InputDirectory))
$outputPath = [IO.Path]::GetFullPath((Join-Path $repoRoot $OutputDirectory))
$bundlePath = [IO.Path]::GetFullPath((Join-Path $repoRoot 'obj\winui\bundle'))

foreach ($path in @($inputPath, $outputPath, $bundlePath)) {
    if (-not $path.StartsWith($rootPrefix, [StringComparison]::OrdinalIgnoreCase)) {
        throw "Chemin hors du depot refuse: $path"
    }
}
if ($outputPath -ne [IO.Path]::GetFullPath((Join-Path $repoRoot 'dist'))) {
    throw 'Le dossier de sortie doit etre dist.'
}
if (-not (Test-Path -LiteralPath (Join-Path $inputPath 'HidAgent.exe'))) {
    throw "Executable de l'application absent: $inputPath"
}

if (Test-Path -LiteralPath $bundlePath) {
    Remove-Item -LiteralPath $bundlePath -Recurse -Force
}
$null = New-Item -ItemType Directory -Path $bundlePath -Force
$payloadPath = Join-Path $bundlePath 'payload'
$null = New-Item -ItemType Directory -Path $payloadPath -Force

$runtimeFiles = Get-ChildItem -LiteralPath $inputPath -File -Recurse |
    Where-Object { $_.Extension -notin @('.ini', '.log', '.pdb') }
if ($runtimeFiles.Count -eq 0) {
    throw 'Aucun fichier runtime a empaqueter.'
}
$vendorRoot = Join-Path $repoRoot 'third_party\interception'
$vendorDll = Join-Path $vendorRoot 'x64\interception.dll'
$vendorLicense = Join-Path $vendorRoot 'LICENSE-LGPL-3.0.txt'
Add-Type -AssemblyName System.IO.Compression.FileSystem
if (-not (Test-Path -LiteralPath $vendorDll) -or -not (Test-Path -LiteralPath $vendorLicense)) {
    $upstreamArchivePath = Join-Path $bundlePath 'Interception.zip'
    Invoke-WebRequest -Uri 'https://github.com/oblitum/Interception/releases/download/v1.0.1/Interception.zip' -OutFile $upstreamArchivePath -UseBasicParsing
    if ((Get-Sha256Hex $upstreamArchivePath) -ne 'AD038963D6413055765128B0B931F6E765147C9916DBA79E65D872B261F9AF10') {
        throw 'Empreinte du paquet Interception officiel inattendue.'
    }
    $upstreamArchive = [IO.Compression.ZipFile]::OpenRead($upstreamArchivePath)
    try {
        $library = @($upstreamArchive.Entries | Where-Object {
            $_.FullName.Replace('\', '/').EndsWith('library/x64/interception.dll', [StringComparison]::OrdinalIgnoreCase)
        })
        $license = @($upstreamArchive.Entries | Where-Object {
            $_.FullName.Replace('\', '/').EndsWith('licenses/non-commercial-usage/LGPL 3.0.txt', [StringComparison]::OrdinalIgnoreCase)
        })
        if ($library.Count -ne 1 -or $license.Count -ne 1) {
            throw 'Bibliotheque x64 ou licence absente du paquet Interception.'
        }
        $null = New-Item -ItemType Directory -Path (Split-Path -Parent $vendorDll) -Force
        if (-not (Test-Path -LiteralPath $vendorDll)) {
            [IO.Compression.ZipFileExtensions]::ExtractToFile($library[0], $vendorDll)
        }
        if (-not (Test-Path -LiteralPath $vendorLicense)) {
            [IO.Compression.ZipFileExtensions]::ExtractToFile($license[0], $vendorLicense)
        }
    }
    finally {
        $upstreamArchive.Dispose()
    }
}
if ((Get-Sha256Hex $vendorDll) -ne 'AB88164C11B1B48488772D4C3BFAA4509D5B0AE9DBC5A691DC4F96F0260443C8') {
    throw 'Empreinte de interception.dll x64 inattendue.'
}
foreach ($file in $runtimeFiles) {
    $relative = $file.FullName.Substring($inputPath.TrimEnd('\').Length).TrimStart('\')
    $destination = Join-Path $payloadPath $relative
    $null = New-Item -ItemType Directory -Path (Split-Path -Parent $destination) -Force
    Copy-Item -LiteralPath $file.FullName -Destination $destination -Force
}
Copy-Item -LiteralPath $vendorDll -Destination (Join-Path $payloadPath 'interception.dll') -Force
Copy-Item -LiteralPath $vendorLicense -Destination (Join-Path $payloadPath 'LICENSE-Interception-LGPL-3.0.txt') -Force

# Lecteur injecte dans le jeu : sans lui, ReadProcessMemory est refuse par l'anti-triche.
$readerDll = Join-Path $repoRoot 'third_party\uedumperreader\uedumperreader.dll'
if (-not (Test-Path -LiteralPath $readerDll)) {
    throw 'uedumperreader.dll absent de third_party.'
}
Copy-Item -LiteralPath $readerDll -Destination (Join-Path $payloadPath 'uedumperreader.dll') -Force

$archivePath = Join-Path $bundlePath 'payload.zip'
Compress-Archive -Path (Join-Path $payloadPath '*') -DestinationPath $archivePath -CompressionLevel Optimal
$archive = [IO.Compression.ZipFile]::OpenRead($archivePath)
try {
    if (@($archive.Entries | Where-Object { $_.FullName -ieq 'interception.dll' }).Count -ne 1) {
        throw 'interception.dll absent de l archive embarquee.'
    }
}
finally {
    $archive.Dispose()
}

$installerScript = @'
param(
    [Parameter(Mandatory = $true)][string]$Archive,
    [Parameter(Mandatory = $true)][string]$Destination
)

$ErrorActionPreference = 'Stop'
$staging = Join-Path $env:TEMP ('HidAgent-' + [guid]::NewGuid().ToString('N'))
try {
    $null = New-Item -ItemType Directory -Path $staging -Force
    $null = New-Item -ItemType Directory -Path $Destination -Force
    Expand-Archive -LiteralPath $Archive -DestinationPath $staging -Force
    & robocopy.exe $staging $Destination /E /XO /R:0 /W:0 /NFL /NDL /NJH /NJS
    $copyResult = $LASTEXITCODE
    if ($copyResult -ge 8 -and -not (Test-Path -LiteralPath (Join-Path $Destination 'HidAgent.exe'))) {
        throw "Copie des dependances echouee: robocopy $copyResult"
    }
}
finally {
    Remove-Item -LiteralPath $staging -Recurse -Force -ErrorAction SilentlyContinue
}
'@
$installerPath = Join-Path $bundlePath 'install.ps1'
[IO.File]::WriteAllText($installerPath, $installerScript, [Text.Encoding]::UTF8)

$null = Add-Type -AssemblyName System.Drawing
$appIcon = [Drawing.Icon]::ExtractAssociatedIcon((Join-Path $inputPath 'HidAgent.exe'))
if (-not $appIcon) {
    throw 'Icone de l application introuvable dans HidAgent.exe.'
}
$iconPath = Join-Path $bundlePath 'HidAgent.ico'
$iconStream = [IO.File]::Create($iconPath)
try {
    $appIcon.Save($iconStream)
}
finally {
    $iconStream.Dispose()
    $appIcon.Dispose()
}

$resourceLines = @(
    '101 RCDATA "' + $archivePath.Replace('\', '/') + '"',
    '102 RCDATA "' + $installerPath.Replace('\', '/') + '"',
    '1 ICON "' + $iconPath.Replace('\', '/') + '"'
)
[IO.File]::WriteAllLines((Join-Path $bundlePath 'bundle.rc'), $resourceLines, [Text.Encoding]::ASCII)

& MSBuild.exe (Join-Path $repoRoot 'HidAgent.Bundle.vcxproj') /p:Configuration=Release /p:Platform=x64 /m /nologo /verbosity:minimal
if ($LASTEXITCODE -ne 0) {
    throw "Compilation du lanceur echouee (code $LASTEXITCODE)."
}

$bundleExecutable = Join-Path $bundlePath 'bin\HidAgent.exe'
if (-not (Test-Path -LiteralPath $bundleExecutable)) {
    throw 'Le lanceur compile est introuvable.'
}
if (Test-Path -LiteralPath $outputPath) {
    Get-ChildItem -LiteralPath $outputPath -Force | Remove-Item -Recurse -Force
}
else {
    $null = New-Item -ItemType Directory -Path $outputPath -Force
}
Copy-Item -LiteralPath $bundleExecutable -Destination (Join-Path $outputPath 'HidAgent.exe')

$result = @(Get-ChildItem -LiteralPath $outputPath -Force)
if ($result.Count -ne 1 -or $result[0].Name -ne 'HidAgent.exe' -or $result[0].Length -le 0) {
    throw 'Verification du contenu de dist echouee.'
}
Write-Host "EXE autonome cree: $($result[0].FullName) ($([math]::Round($result[0].Length / 1MB, 1)) Mo)"
Write-Host "interception.dll inclus: $vendorDll"
