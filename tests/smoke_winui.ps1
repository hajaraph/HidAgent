$ErrorActionPreference = 'Stop'
Add-Type -AssemblyName UIAutomationClient, UIAutomationTypes, System.Drawing
Add-Type @'
using System;
using System.Runtime.InteropServices;
public static class UiWindow {
    [DllImport("dwmapi.dll")] public static extern int DwmGetWindowAttribute(IntPtr hwnd, int attr, out Rect rect, int size);
    [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr hwnd, IntPtr after, int x, int y, int width, int height, uint flags);
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr hwnd, uint message, IntPtr wParam, IntPtr lParam);
    [StructLayout(LayoutKind.Sequential)] public struct Rect { public int Left, Top, Right, Bottom; }
}
'@

$exe = [IO.Path]::GetFullPath((Join-Path $PSScriptRoot '..\obj\winui\bin\HidAgent.exe'))
$profile = Join-Path (Split-Path $exe) 'hidagent.ini'
$previousProfile = if (Test-Path -LiteralPath $profile) { [IO.File]::ReadAllBytes($profile) } else { $null }
$process = $null

function Get-Element([string]$id) {
    $condition = New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::AutomationIdProperty, $id)
    $element = $script:root.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $condition)
    if (!$element) { throw "Controle introuvable : $id" }
    return $element
}

function Assert-Enabled([string]$id, [bool]$enabled) {
    if ((Get-Element $id).Current.IsEnabled -ne $enabled) {
        throw "Etat IsEnabled incorrect : $id, attendu $enabled"
    }
}

function Set-Toggle([string]$id, [bool]$on) {
    $pattern = (Get-Element $id).GetCurrentPattern([System.Windows.Automation.TogglePattern]::Pattern)
    if (($pattern.Current.ToggleState -eq [System.Windows.Automation.ToggleState]::On) -ne $on) {
        $pattern.Toggle()
        Start-Sleep -Milliseconds 150
    }
}

function Select-Page([string]$id) {
    (Get-Element $id).GetCurrentPattern([System.Windows.Automation.SelectionItemPattern]::Pattern).Select()
    Start-Sleep -Milliseconds 150
}

function Save-Panel([string]$name) {
    $rect = New-Object UiWindow+Rect
    [void][UiWindow]::DwmGetWindowAttribute($process.MainWindowHandle, 9, [ref]$rect, 16)
    $bitmap = New-Object Drawing.Bitmap(($rect.Right - $rect.Left), ($rect.Bottom - $rect.Top))
    $graphics = [Drawing.Graphics]::FromImage($bitmap)
    try {
        $graphics.CopyFromScreen($rect.Left, $rect.Top, 0, 0, $bitmap.Size)
        $bitmap.Save((Join-Path $PSScriptRoot "..\obj\winui\$name.png"), [Drawing.Imaging.ImageFormat]::Png)
    } finally {
        $graphics.Dispose()
        $bitmap.Dispose()
    }
}

try {
    [IO.File]::WriteAllText($profile, "[Multitap]`nenabled=0`nuseaim=0`nshowzone=0`ncps=10`n[Memory]`nprocess=HidAgent_Ui_Smoke_No_Target`n")
    $process = Start-Process -FilePath $exe -WorkingDirectory (Split-Path $exe) -WindowStyle Hidden -PassThru
    $deadline = [DateTime]::UtcNow.AddSeconds(30)
    do {
        if ($process.HasExited) { throw "HidAgent a quitte au demarrage : $($process.ExitCode)" }
        $process.Refresh()
        if ($process.MainWindowHandle -ne [IntPtr]::Zero) {
            $script:root = [System.Windows.Automation.AutomationElement]::FromHandle($process.MainWindowHandle)
            try { $null = Get-Element 'Multitap'; break } catch { }
        }
        Start-Sleep -Milliseconds 150
    } while ([DateTime]::UtcNow -lt $deadline)
    $null = Get-Element 'Multitap'

    Assert-Enabled 'Repeat' $false
    Set-Toggle 'Multitap' $true
    Assert-Enabled 'Repeat' $true
    Set-Toggle 'Repeat' $false
    Assert-Enabled 'Cps' $false
    Set-Toggle 'Repeat' $true
    Assert-Enabled 'Cps' $true
    $range = (Get-Element 'Cps').GetCurrentPattern([System.Windows.Automation.RangeValuePattern]::Pattern)
    $range.SetValue(17)
    Start-Sleep -Milliseconds 150
    if ((Get-Element 'CpsValue').Current.Name -ne '17 tirs/s') { throw 'Cadence non synchronisee' }
    Set-Toggle 'Recoil' $false
    Assert-Enabled 'Scale' $false
    Set-Toggle 'Recoil' $true
    Assert-Enabled 'Scale' $true
    Save-Panel 'winui-tir'

    [void][UiWindow]::PostMessage($process.MainWindowHandle, 0x0312, [IntPtr]1, [IntPtr]0)
    Start-Sleep -Milliseconds 150
    Assert-Enabled 'Repeat' $false
    Select-Page 'AimMenu'
    Assert-Enabled 'Aim' $true
    Assert-Enabled 'Zone' $false
    Set-Toggle 'Aim' $true
    Assert-Enabled 'Zone' $true
    Save-Panel 'winui-visee'
    Select-Page 'FireMenu'
    Assert-Enabled 'Repeat' $false
    Select-Page 'AimMenu'
    Assert-Enabled 'Zone' $true
    Set-Toggle 'Aim' $false

    [void][UiWindow]::SetWindowPos($process.MainWindowHandle, [IntPtr](-1), 16, 16, 620, 540, 0x10)
    Start-Sleep -Milliseconds 300
    Assert-Enabled 'Quit' $true
    Save-Panel 'winui-compact'
    (Get-Element 'Quit').GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
    if (!$process.WaitForExit(5000)) { throw 'La fermeture WinUI ne termine pas le processus' }
    if ($process.ExitCode -ne 0) { throw "Code de sortie : $($process.ExitCode)" }
    Write-Output 'PASS: demarrage WinUI, navigation, cadence, controles grises, raccourci, independance Tir/Visee, format compact et fermeture.'
} finally {
    if ($process -and !$process.HasExited) {
        [void]$process.CloseMainWindow()
        if (!$process.WaitForExit(2000)) { $process.Kill(); $process.WaitForExit() }
    }
    if ($null -ne $previousProfile) { [IO.File]::WriteAllBytes($profile, $previousProfile) }
    elseif (Test-Path -LiteralPath $profile) { Remove-Item -LiteralPath $profile }
}
