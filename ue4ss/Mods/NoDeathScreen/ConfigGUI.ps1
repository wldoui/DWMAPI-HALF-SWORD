Add-Type -AssemblyName System.Windows.Forms
Add-Type -AssemblyName System.Drawing
[System.Windows.Forms.Application]::EnableVisualStyles()

$script:cfg = Join-Path $PSScriptRoot 'config.txt'
# k = ключ в config.txt, t = текст, d = значение по умолчанию (в config), inv = галочка означает 0
$script:items = @(
    @{ k = 'NoGiveUp';         t = 'Враги НИКОГДА не сдаются';                    d = $true;  inv = $false },
    @{ k = 'Fearless';         t = 'Враги бесстрашные (Fear = 0, Fearless)';       d = $true;  inv = $false },
    @{ k = 'NoRetreat';        t = 'Враги не отступают (Retreat)';                 d = $false; inv = $false },
    @{ k = 'DeathFade';        t = 'Убрать затемнение при смерти / нокауте';       d = $false; inv = $true  },
    @{ k = 'DeathScreen';      t = 'Убрать экраны KO / смерти / проигрыша';        d = $false; inv = $true  },
    @{ k = 'HideGiveUpWidget'; t = 'Скрыть свой экран "Give Up" (удержание)';      d = $false; inv = $false },
    @{ k = 'RestoreInput';     t = 'Возвращать управление после скрытия экрана';   d = $true;  inv = $false }
)
$script:boxes = @{}
$script:loading = $true

function Read-Config {
    $h = @{}
    foreach ($i in $script:items) { $h[$i.k] = $i.d }
    if (Test-Path $script:cfg) {
        foreach ($line in (Get-Content $script:cfg)) {
            if ($line -match '^\s*(\w+)\s*=\s*(\d)') {
                if ($h.ContainsKey($Matches[1])) { $h[$Matches[1]] = ($Matches[2] -eq '1') }
            }
        }
    }
    return $h
}

function Save-Config {
    if ($script:loading) { return }
    $s = ''
    foreach ($i in $script:items) {
        $checked = $script:boxes[$i.k].Checked
        $val = $checked
        if ($i.inv) { $val = -not $checked }
        $n = '0'
        if ($val) { $n = '1' }
        $s += ($i.k + '=' + $n + "`n")
    }
    [System.IO.File]::WriteAllText($script:cfg, $s, (New-Object System.Text.UTF8Encoding($false)))
    $script:status.Text = 'Сохранено ' + (Get-Date -Format 'HH:mm:ss') + ' - применится в игре за ~0.5 сек'
}

$form = New-Object System.Windows.Forms.Form
$form.Text = 'Half Sword - NoDeathScreen'
$form.Size = New-Object System.Drawing.Size(440, 380)
$form.StartPosition = 'CenterScreen'
$form.TopMost = $true
$form.FormBorderStyle = 'FixedDialog'
$form.MaximizeBox = $false
$form.Font = New-Object System.Drawing.Font('Segoe UI', 10)

$title = New-Object System.Windows.Forms.Label
$title.Text = 'Настройки (применяются сразу, пока запущена игра)'
$title.Location = New-Object System.Drawing.Point(16, 12)
$title.Size = New-Object System.Drawing.Size(400, 24)
$form.Controls.Add($title)

$cur = Read-Config
$y = 46
foreach ($i in $script:items) {
    $cb = New-Object System.Windows.Forms.CheckBox
    $cb.Text = $i.t
    $cb.Location = New-Object System.Drawing.Point(20, $y)
    $cb.Size = New-Object System.Drawing.Size(390, 28)
    $v = $cur[$i.k]
    if ($i.inv) { $v = -not $v }
    $cb.Checked = $v
    $cb.Add_CheckedChanged({ Save-Config })
    $form.Controls.Add($cb)
    $script:boxes[$i.k] = $cb
    $y += 32
}

$hint = New-Object System.Windows.Forms.Label
$hint.Text = 'В игре: F6 = затемнение вкл/выкл, F8 = экраны смерти вкл/выкл'
$hint.Location = New-Object System.Drawing.Point(20, ($y + 8))
$hint.Size = New-Object System.Drawing.Size(400, 22)
$hint.ForeColor = [System.Drawing.Color]::Gray
$form.Controls.Add($hint)

$script:status = New-Object System.Windows.Forms.Label
$script:status.Text = ''
$script:status.Location = New-Object System.Drawing.Point(20, ($y + 34))
$script:status.Size = New-Object System.Drawing.Size(400, 22)
$script:status.ForeColor = [System.Drawing.Color]::DarkGreen
$form.Controls.Add($script:status)

$script:loading = $false
Save-Config

[void]$form.ShowDialog()
