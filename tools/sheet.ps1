param([string]$Dir, [string]$Out, [int]$Cols = 4, [int]$W = 320, [int]$H = 240, [string]$Filter = "*.bmp")
# Contact sheet of harness screenshots (labelled thumbnails) as one PNG.
Add-Type -AssemblyName System.Drawing
$files = Get-ChildItem $Dir -Filter $Filter | Sort-Object Name
$rows = [math]::Ceiling($files.Count / $Cols)
$sheet = New-Object System.Drawing.Bitmap ($Cols * $W), ($rows * ($H + 18))
$g = [System.Drawing.Graphics]::FromImage($sheet)
$g.Clear([System.Drawing.Color]::Black)
$font = New-Object System.Drawing.Font "Consolas", 10
$i = 0
foreach ($f in $files) {
  $img = [System.Drawing.Image]::FromFile($f.FullName)
  $x = ($i % $Cols) * $W; $y = [math]::Floor($i / $Cols) * ($H + 18)
  $g.DrawImage($img, $x, $y + 18, $W, $H)
  $g.DrawString($f.BaseName, $font, [System.Drawing.Brushes]::Yellow, $x + 2, $y + 1)
  $img.Dispose(); $i++
}
$sheet.Save($Out, [System.Drawing.Imaging.ImageFormat]::Png)
"$($files.Count) images -> $Out"
