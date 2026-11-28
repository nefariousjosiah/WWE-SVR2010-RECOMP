# Draws the PlayStation button pictures (res/pad_icons/playstation.png) that the game shows in place
# of its Xbox ones when a PlayStation controller is in use (src/pad_icons.cpp), in the style of the
# PlayStation 3 versions' prompts (tools/pad_icons/ps3_style.ps1). All are this port's own drawings.
#
# The picture has the size of the game's button icon page (fontHD.pac: 256 x 512) and holds the
# drawings at the places of the Xbox buttons they stand in for; the rest is transparent, and the
# game's page keeps everything else (the D-pad, stars, logos). Font 0 has a 512 x 512 page of its
# own with the sticks with arrows besides (playstation_512.png). SvR 2010's page is a tighter grid
# than 2008/2009's: 40-pixel buttons, and narrow START / SELECT spots.
#   powershell -ExecutionPolicy Bypass -File tools\pad_icons\make_playstation_icons.ps1
param([string]$Dir = "$PSScriptRoot\..\..\res\pad_icons")
$ErrorActionPreference = "Stop"
. "$PSScriptRoot\ps3_style.ps1"

# The places of the Xbox buttons on the game's page (x, y, width, height), from its icon glyphs.
$Cells = [ordered]@{
  Square   = @(0, 0, 40, 40);    Triangle = @(64, 0, 40, 40)
  Circle   = @(128, 0, 40, 40);  Cross    = @(192, 0, 40, 40)
  LStick   = @(0, 44, 52, 40);   RStick   = @(64, 44, 52, 40);   R3 = @(128, 44, 46, 40)
  L3       = @(64, 264, 46, 40)
  L1       = @(0, 176, 56, 40);  R1       = @(76, 176, 56, 40);  Select = @(152, 176, 44, 40)
  L2       = @(0, 220, 36, 40);  R2       = @(76, 220, 36, 40);  Start  = @(152, 220, 44, 40)
}

function DrawButtons {
  foreach ($k in "Triangle", "Circle", "Cross", "Square") { FaceButton $Cells[$k] $k 17.5 }
  LabelButton $Cells.LStick "L" 17.5; LabelButton $Cells.RStick "R" 17.5
  LabelButton $Cells.L3 "L3" 17.5; LabelButton $Cells.R3 "R3" 17.5
  Shoulder $Cells.L1 "L1" 50 24 16; Shoulder $Cells.R1 "R1" 50 24 16
  Shoulder $Cells.L2 "L2" 34 34 15; Shoulder $Cells.R2 "R2" 34 34 15
  NamePill $Cells.Select "SELECT" 43 22 9.5 0.84; NamePill $Cells.Start "START" 43 22 10 0.86
}

# A stick's top in the PS3 look (black, silver rim) with its letter, 33 x 23 around (cx, cy): laid
# over the game's stick in place of its "LS" / "RS", inside the stick, so the arrows around stay.
function StickTop([float]$cx, [float]$cy, [string]$text) {
  $w = 33; $h = 23; $x = $cx - $w / 2; $y = $cy - $h / 2
  $rect = New-Object System.Drawing.RectangleF $x, $y, $w, $h
  $path = RoundRect $x $y $w $h 7
  $g.FillPath((New-Object System.Drawing.Drawing2D.LinearGradientBrush $rect, (Color "3C3C3C"), (Color "050505"), 90), $path)
  $g.DrawPath((New-Object System.Drawing.Pen (Color "C8C8C8"), 1.4), $path)
  $gloss = New-Object System.Drawing.RectangleF ($x + $w * 0.14), ($y + $h * 0.08), ($w * 0.72), ($h * 0.42)
  $g.FillEllipse((New-Object System.Drawing.Drawing2D.LinearGradientBrush $gloss, (Color "FFFFFF" 60), (Color "FFFFFF" 0), 90), $gloss)
  Label $text $cx ($cy + 0.5) 17
}

$b = NewCanvas 256 512
DrawButtons
SaveCanvas $b "$Dir\playstation.png"

# Font 0's own page (fontHD.pac, 512 x 512): its left half is the page above again; on the right
# are the sticks with arrows, three columns 84 apart and six rows 76 apart (LS, then RS), whose
# labels sit a pixel apart from column to column. src/pad_icons.cpp lays these over the game's.
$b = NewCanvas 512 512
DrawButtons
$Shift = @(0, 1, -1)
for ($row = 0; $row -lt 6; $row++) {
  for ($col = 0; $col -lt 3; $col++) {
    StickTop (256 + 84 * $col + 35.5 + $Shift[$col]) (76 * $row + 29.5) $(if ($row -lt 3) { "L" } else { "R" })
  }
}
SaveCanvas $b "$Dir\playstation_512.png"

# Every button on its own, for the game's other button pictures (src/pad_icons_tables.h, kPrompts).
ButtonSheet "$Dir\buttons.png"

# The controller pictures of the controller assignment screen (menuHD.pac CHSI contro01 / 02, 128 x
# 64): a DualShock 3 where the Xbox pad was, and its silhouette, as large as they fit there.
function SmallPad([string]$path, [int[]]$rect, [bool]$outlineOnly) {
  $pad = NewCanvas 128 128
  DualShock3 128 128 $outlineOnly
  $g.Dispose()
  $x0 = 128; $y0 = 128; $x1 = 0; $y1 = 0
  for ($y = 0; $y -lt 128; $y++) {
    for ($x = 0; $x -lt 128; $x++) {
      if ($pad.GetPixel($x, $y).A -gt 8) {
        $x0 = [Math]::Min($x0, $x); $y0 = [Math]::Min($y0, $y)
        $x1 = [Math]::Max($x1, $x + 1); $y1 = [Math]::Max($y1, $y + 1)
      }
    }
  }
  $k = [Math]::Min($rect[2] / ($x1 - $x0), $rect[3] / ($y1 - $y0))
  $w = ($x1 - $x0) * $k; $h = ($y1 - $y0) * $k
  $pic = NewCanvas 128 64
  $g.InterpolationMode = [System.Drawing.Drawing2D.InterpolationMode]::HighQualityBicubic
  $g.DrawImage($pad, (New-Object System.Drawing.RectangleF ($rect[0] + ($rect[2] - $w) / 2), ($rect[1] + ($rect[3] - $h) / 2), $w, $h),
    (New-Object System.Drawing.RectangleF $x0, $y0, ($x1 - $x0), ($y1 - $y0)), [System.Drawing.GraphicsUnit]::Pixel)
  $pad.Dispose()
  SaveCanvas $pic $path
}
SmallPad "$Dir\controller_chsi.png" @(25, 5, 77, 54) $false
SmallPad "$Dir\controller_chsi_outline.png" @(22, 2, 83, 60) $true
