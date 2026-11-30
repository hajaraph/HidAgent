param(
    [Parameter(Mandatory = $true)][string]$Version
)

$ErrorActionPreference = 'Stop'
if ($Version -notmatch '^(0|[1-9][0-9]*)\.(0|[1-9][0-9]*)\.(0|[1-9][0-9]*)$') {
    throw 'Version attendue : MAJEUR.MINEUR.CORRECTIF.'
}
$parts = $Version.Split('.') | ForEach-Object { [int]$_ }
if ($parts[0] -gt 255 -or $parts[1] -gt 255 -or $parts[2] -gt 65535) {
    throw 'Version MSI hors limites (255.255.65535).'
}

$root = [IO.Path]::GetFullPath((Join-Path $PSScriptRoot '..'))
$payload = Join-Path $root 'obj\winui\bundle\payload'
$bundle = Join-Path $root 'obj\winui\bundle'
$build = Join-Path $root 'obj\winui\msi'
$dist = Join-Path $root 'dist'
foreach ($name in @('HidAgent.exe', 'interception.dll', 'LICENSE-Interception-LGPL-3.0.txt')) {
    if (-not (Test-Path -LiteralPath (Join-Path $payload $name) -PathType Leaf)) {
        throw "Fichier MSI manquant : $name"
    }
}
if (-not (Test-Path -LiteralPath (Join-Path $dist 'HidAgent.exe') -PathType Leaf)) {
    throw 'Construire l EXE autonome avant le MSI.'
}
if (-not (Test-Path -LiteralPath (Join-Path $bundle 'HidAgent.ico') -PathType Leaf)) {
    throw 'Icone de l application absente pour le MSI.'
}

$wixRoot = if ($env:WIX) { $env:WIX } else { Join-Path ${env:ProgramFiles(x86)} 'WiX Toolset v3.14' }
$wixBin = Join-Path $wixRoot 'bin'
$heat = Join-Path $wixBin 'heat.exe'
$candle = Join-Path $wixBin 'candle.exe'
$light = Join-Path $wixBin 'light.exe'
foreach ($tool in @($heat, $candle, $light)) {
    if (-not (Test-Path -LiteralPath $tool -PathType Leaf)) { throw "WiX 3.14 introuvable : $tool" }
}
$null = New-Item -ItemType Directory -Path $build -Force
$harvest = Join-Path $build 'Payload.wxs'
& $heat dir $payload -ag -cg PayloadFiles -dr INSTALLFOLDER -srd -scom -sreg -var var.PayloadDir -out $harvest
if ($LASTEXITCODE -ne 0) { throw "Heat a echoue : $LASTEXITCODE" }

$doc = [xml](Get-Content -LiteralPath $harvest -Raw)
$ns = New-Object Xml.XmlNamespaceManager($doc.NameTable)
$ns.AddNamespace('w', 'http://schemas.microsoft.com/wix/2006/wi')
$components = $doc.SelectNodes('//w:Component', $ns)
if ($components.Count -eq 0) { throw 'Aucun fichier dans le MSI.' }
$sha = [Security.Cryptography.SHA256]::Create()
try {
    foreach ($component in $components) {
        $files = @($component.SelectNodes('w:File', $ns))
        if ($files.Count -ne 1) { throw 'Un composant WiX doit contenir exactement un fichier.' }
        $file = $files[0]
        $source = $file.GetAttribute('Source')
        if (-not $source.StartsWith('$(var.PayloadDir)\', [StringComparison]::OrdinalIgnoreCase)) {
            throw "Source WiX inattendue : $source"
        }
        $digest = $sha.ComputeHash([Text.Encoding]::UTF8.GetBytes($source.ToLowerInvariant()))
        $guidBytes = New-Object byte[] 16
        [Array]::Copy($digest, $guidBytes, 16)
        $component.SetAttribute('Guid', [guid]::new($guidBytes).ToString('B'))
        $file.RemoveAttribute('KeyPath')

        $registry = $doc.CreateElement('RegistryValue', $doc.DocumentElement.NamespaceURI)
        $registry.SetAttribute('Root', 'HKCU')
        $registry.SetAttribute('Key', 'Software\HidAgent\Components')
        $registry.SetAttribute('Name', [BitConverter]::ToString($digest).Replace('-', ''))
        $registry.SetAttribute('Type', 'integer')
        $registry.SetAttribute('Value', '1')
        $registry.SetAttribute('KeyPath', 'yes')
        $null = $component.AppendChild($registry)

    }
}
finally {
    $sha.Dispose()
}
foreach ($directory in $doc.SelectNodes('//w:Directory', $ns)) {
    $remove = $doc.CreateElement('RemoveFolder', $doc.DocumentElement.NamespaceURI)
    $remove.SetAttribute('Id', 'Remove_' + $directory.GetAttribute('Id'))
    $remove.SetAttribute('Directory', $directory.GetAttribute('Id'))
    $remove.SetAttribute('On', 'uninstall')
    $null = $components[0].AppendChild($remove)
}
$doc.Save($harvest)

$productObject = Join-Path $build 'HidAgent.wixobj'
$payloadObject = Join-Path $build 'Payload.wixobj'
& $candle -nologo -arch x64 "-dProductVersion=$Version" "-dBundleDir=$bundle" -out $productObject (Join-Path $root 'installer\HidAgent.wxs')
if ($LASTEXITCODE -ne 0) { throw "Candle (produit) a echoue : $LASTEXITCODE" }
& $candle -nologo -arch x64 "-dPayloadDir=$payload" -out $payloadObject $harvest
if ($LASTEXITCODE -ne 0) { throw "Candle (fichiers) a echoue : $LASTEXITCODE" }
$msi = Join-Path $dist "HidAgent-$Version.msi"
# shortcut: ICE03 rejette les langues de certains MUI Windows App SDK; retirer ce filtre quand WiX les valide.
# ICE91 concerne une installation machine, alors que ce MSI est installe uniquement par utilisateur.
& $light -nologo -sice:ICE03 -sice:ICE91 -out $msi $productObject $payloadObject
if ($LASTEXITCODE -ne 0) { throw "Light a echoue : $LASTEXITCODE" }
if (-not (Test-Path -LiteralPath $msi -PathType Leaf) -or (Get-Item -LiteralPath $msi).Length -le 0) {
    throw 'MSI absent ou vide apres compilation.'
}
Write-Host "MSI cree : $msi"
