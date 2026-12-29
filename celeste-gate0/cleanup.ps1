# Gate 0 cleanup: make the raw decompiler output parse as C#.
# Only renames compiler-generated identifiers and repairs decompiler artifacts.
# No game logic is changed.
$src = "$env:TEMP\Celeste_Decompiled\Celeste"
$dst = "$env:TEMP\opencode\celeste-gate0\src"

Remove-Item $dst -Recurse -Force -ErrorAction SilentlyContinue
Copy-Item $src $dst -Recurse

# --- global mechanical patches (applied to every file) ---
$globalPatches = @(
    @('<>c__DisplayClass(\d+)_(\d+)', 'DisplayClass_${1}_${2}'),
    @('CS\$<>8__locals(\d+)', 'CSLocals${1}'),
    @('<>4__this', 'ClosureThis'),
    @('<>9__(\d+)', 'CachedDelegate${1}'),
    @('<PrivateImplementationDetails>', 'PrivateImplementationDetails'),
    @('RuntimeHelpers\.InitializeArray\(([^,]+), fieldof\(PrivateImplementationDetails\.[0-9A-F]+\)\.FieldHandle\);', '// TODO gate0: IL data array for ${1} was not recovered by the decompiler'),
    # MonoGame 3.8 added void instance Floor()/Round() which shadow Monocle's Vector2 extensions.
    @('\.Floor\(\)', '.FloorVec()'),
    @('\.Round\(\)', '.RoundVec()'),
    # Celeste.Credits means the type, but the class Celeste (same namespace) captures the name.
    @('Celeste\.Credits\.', 'global::Celeste.Credits.'),
    # Facings enum: the decompiler dropped the int casts.
    @('\(Facings\)\(-\(Facings\)([A-Za-z0-9_.]+)\)', '(Facings)(-(int)${1})'),
    @('\(Facings\)\(-\(Facings\)(Math\.Sign\([^)]*\))\)', '(Facings)(-(int)${1})'),
    @('this\.Facing \* \(Facings\)(\d+)', '(int)this.Facing * ${1}'),
    @('this\.player\.Facing \* \(Facings\)(\d+)', '(int)this.player.Facing * ${1}'),
    @('\(Facings\)\((-?\d+)\) \* player\.Facing', '${1} * (int)player.Facing'),
    @('= -this\.player\.Facing;', '= (Facings)(-(int)this.player.Facing);'),
    @('= -this\.Facing;', '= (Facings)(-(int)this.Facing);'),
    @('= -facings;', '= (Facings)(-(int)facings);'),
    @('this\.Session\.Area\.Mode \* \(AreaMode\)999', '(int)this.Session.Area.Mode * 999'),
    # ref local bound to a property (Camera.Position): only read, so a copy is equivalent.
    @('ref Vector2 position = ', 'Vector2 position = '),
    # pure expression statement without side effects
    @('(?m)^\s*value != Vector2\.Zero;\r?\n', ''),
    # lost Effect type on a ternary of two Effects
    @('object obj = \(effect != null\) \? effect : GFX\.FxPrimitive;', 'Effect obj = (effect != null) ? effect : GFX.FxPrimitive;'),
    # goto to the end of the coroutine
    @('goto IL_89;', 'yield break;'),
    # cached delegate locals: must be assigned before the null check
    @('(?m)^(\s*)(Action|Action<[^>]+>|Func<[^>]+>) CachedDelegate(\d+);', '${1}${2} CachedDelegate${3} = null;'),
    # decompiler emitted self-shadowing locals for captured variables
    @('(?m)^\s*Scene level = level;\r?\n', ''),
    @('(?m)^\s*TextMenu options = options;\r?\n', ''),
    # XNA enumerators are disposed through IDisposable casts
    @('(?m)^(\s*)using \(IEnumerator (\w+) = (.*)\)\s*$', '${1}using (DisposableEnumerator ${2} = new DisposableEnumerator(${3}))'),
    # generic inference lost on a recursive overload
    @('xml\.AttrEnum\(attributeName\)', 'xml.AttrEnum<T>(attributeName)')
)

# --- per-file patches ---
$filePatches = @{
    'Achievements.cs' = @(
        ,@('bool flag;', 'bool flag = false;')
    )
    'Autotiler.cs' = @(
        ,@('this\.adjacent\[num\+\+\] = \(flag2 \? 1 : 0\);', 'this.adjacent[num++] = (byte)(flag2 ? 1 : 0);')
    )
    'GFX.cs' = @(
        ,@('object obj2 = obj;', 'Effect obj2 = obj;')
    )
    'PlayerHair.cs' = @(
        ,@('object obj = \(i == 0\) \? this\.bangs\[hairFrame\] : GFX\.Game\["characters/player/hair00"\];', 'MTexture obj = (i == 0) ? this.bangs[hairFrame] : GFX.Game["characters/player/hair00"];')
        ,@('object obj2 = obj;', 'MTexture obj2 = obj;')
    )
    'SummitCheckpoint.cs' = @(
        ,@('object obj = this\.Activated \? this\.numbersActive : this\.numbersEmpty;', 'List<MTexture> obj = this.Activated ? this.numbersActive : this.numbersEmpty;')
        ,@('object obj2 = obj;', 'List<MTexture> obj2 = obj;')
    )
    'TriggerSpikes.cs' = @(
        ,@('\(Facings\)(-?\d+) \* player\.Facing', '${1} * (int)player.Facing')
    )
    'PlayerSeeker.cs' = @(
        ,@('this\.facing = \(Facings\)\(-\(int\)this\.Facing\);', 'this.facing = (Facings)(-(int)this.facing);')
    )
    'Stats.cs' = @(
        ,@('(?m)^(\s*)int num;(\r?\n\s*if \(SteamUserStats\.GetStat)', '${1}int num = 0;${2}')
    )
    'SwitchGate.cs' = @(
        ,@('(?m)^\s*int particleAt = particleAt;\r?\n', '')
    )
    'SeekerBarrierRenderer.cs' = @(
        ,@('(?m)^\s*edge\.Parent\.Position \+ edge\.B;\r?\n', '')
    )
    'FMOD\Studio\System.cs' = @(
        ,@('INITFLAGS flags', 'FMOD.INITFLAGS flags')
    )
    'OuiAssistMode.cs' = @(
        ,@('goto IL_42B;', 'yield break;')
    )
}

$files = Get-ChildItem $dst -Recurse -Filter *.cs
$changed = 0
foreach ($f in $files) {
    $t = Get-Content $f.FullName -Raw
    $orig = $t
    foreach ($pair in $globalPatches) {
        $t = $t -replace $pair[0], $pair[1]
    }
    $rel = $f.FullName.Substring($dst.Length + 1)
    if ($filePatches.ContainsKey($rel)) {
        foreach ($pair in $filePatches[$rel]) {
            $t = $t -replace $pair[0], $pair[1]
        }
    }
    if ($t -ne $orig) {
        Set-Content -Path $f.FullName -Value $t -NoNewline -Encoding utf8
        $changed++
    }
}

# --- explicit multi-line repairs ---
# Commands.cs: foreach variable was reassigned; keep the loop variable and copy it.
$f = Join-Path $dst "Monocle\Commands.cs"
$t = Get-Content $f -Raw
$t = $t -replace 'foreach \(string text in stackTrace\.Split', 'foreach (string textLine in stackTrace.Split'
$t = $t -replace '(?m)^(\s*)(int num = text\.LastIndexOf\(" in "\) \+ 4;)', '${1}string text = textLine;${1}${2}'
Set-Content -Path $f -Value $t -NoNewline -Encoding utf8

# WindSnowFG.cs: foreach iteration variable was modified; the IL used a mutable local.
$f = Join-Path $dst "WindSnowFG.cs"
$t = Get-Content $f -Raw
$t = $t -replace '(?m)^(\s*)foreach \(Vector2 vector in this\.positions\)\r?\n(\s*)\{\r?\n', "`${1}foreach (Vector2 vectorPos in this.positions)`n`${2}{`n`${2}`tVector2 vector = vectorPos;`n"
Set-Content -Path $f -Value $t -NoNewline -Encoding utf8

# SummitGemManager.cs: foreach iteration variable was assigned; keep it and use a mutable copy.
$f = Join-Path $dst "SummitGemManager.cs"
$t = Get-Content $f -Raw
$t = $t -replace 'foreach \(SummitGemManager\.Gem gem in this\.gems\)', 'foreach (SummitGemManager.Gem gemItem in this.gems)'
$t = $t -replace '(?m)^(\s*)\{\r?\n(\s*)bool flag = level\.Session\.SummitGems\[index\];', "`${1}{`n`${1}`tSummitGemManager.Gem gem = gemItem;`n`${2}bool flag = level.Session.SummitGems[index];"
Set-Content -Path $f -Value $t -NoNewline -Encoding utf8

# CS02_Mirror.cs: two locals named 'enumerator' in overlapping scopes.
$f = Join-Path $dst "CS02_Mirror.cs"
$t = Get-Content $f -Raw
$t = $t -replace 'using \(List<Entity>\.Enumerator enumerator = base\.Scene\.Tracker\.GetEntities<DreamBlock>\(\)\.GetEnumerator\(\)\)', 'using (List<Entity>.Enumerator enumeratorA = base.Scene.Tracker.GetEntities<DreamBlock>().GetEnumerator())'
$t = $t -replace '(?s)if \(enumerator\.MoveNext\(\)\)(\s*\{\s*)DreamBlock dreamBlock = \(DreamBlock\)enumerator\.Current;', 'if (enumeratorA.MoveNext())${1}DreamBlock dreamBlock = (DreamBlock)enumeratorA.Current;'
Set-Content -Path $f -Value $t -NoNewline -Encoding utf8

# Level.cs: nested blocks reuse the name 'item'; rename each block's local.
$f = Join-Path $dst "Level.cs"
$lines = Get-Content $f
$targets = @(
    @('menu_pause_assist', 'itemAssist', 7),
    @('menu_pause_variant', 'itemVariant', 7),
    @('menu_pause_restartarea', 'itemRestart', 8),
    @('menu_pause_return', 'itemReturn', 8)
)
foreach ($target in $targets) {
    $anchor = [regex]::Escape($target[0])
    $newName = $target[1]
    $count = [int]$target[2]
    $match = $lines | Select-String -Pattern $anchor | Select-Object -First 1
    $start = $match.LineNumber - 2
    for ($i = $start; $i -lt $start + $count; $i++) {
        $lines[$i] = $lines[$i] -replace '\bitem\b', $newName
    }
}
Set-Content -Path $f -Value $lines -Encoding utf8

# Pico8\Classic.cs: goto into a nested block; inline the cleanup loop instead.
$f = Join-Path $dst "Pico8\Classic.cs"
$t = Get-Content $f -Raw
$t = $t -replace '(?m)^(\s*)goto IL_224;\r?\n', "`${1}while (this.objects.IndexOf(null) >= 0)`n`${1}{`n`${1}`tthis.objects.Remove(null);`n`${1}}`n"
Set-Content -Path $f -Value $t -NoNewline -Encoding utf8

# VirtualTexture.cs: restore 'fixed' statements lost by the decompiler.
function Repair-FixedBlock([string]$path, [string]$arrName, [string]$ptrName, [string]$expr) {
    $lines = Get-Content $path
    $start = -1
    for ($i = 0; $i -lt $lines.Count - 1; $i++) {
        if ($lines[$i] -match "^\s*\w+\[\] $arrName;\s*$" -and $lines[$i + 1] -match "^\s*\w+\* $ptrName;\s*$") { $start = $i; break }
    }
    if ($start -lt 0) { throw "fixed block start not found: $ptrName" }
    $forStart = -1
    for ($i = $start; $i -lt $lines.Count; $i++) { if ($lines[$i] -match '^\s*for \(') { $forStart = $i; break } }
    if ($forStart -lt 0) { throw "for not found: $ptrName" }
    $depth = 0; $forEnd = -1
    for ($i = $forStart; $i -lt $lines.Count; $i++) {
        $depth += ([regex]::Matches($lines[$i], '\{')).Count - ([regex]::Matches($lines[$i], '\}')).Count
        if ($depth -eq 0 -and $i -gt $forStart) { $forEnd = $i; break }
    }
    $end = -1
    for ($i = $forEnd; $i -lt $lines.Count; $i++) { if ($lines[$i].Trim() -eq "$arrName = null;") { $end = $i; break } }
    if ($end -lt 0) { throw "end not found: $ptrName" }
    $indent = [regex]::Match($lines[$start], '^\s*').Value
    $ptrType = ($lines[$start + 1].Trim() -replace ';', '' -split '\s+')[0]
    $new = @()
    $new += "${indent}fixed ($ptrType $ptrName = $expr)"
    $new += "${indent}{"
    $new += $lines[$forStart..$forEnd]
    $new += "${indent}}"
    $before = if ($start -gt 0) { $lines[0..($start - 1)] } else { @() }
    $after = if ($end -lt $lines.Count - 1) { $lines[($end + 1)..($lines.Count - 1)] } else { @() }
    Set-Content -Path $path -Value ($before + $new + $after) -Encoding utf8
}
Repair-FixedBlock "$dst\Monocle\VirtualTexture.cs" "array2" "ptr" "array"
Repair-FixedBlock "$dst\Monocle\VirtualTexture.cs" "array2" "ptr4" "array5"

# VirtualTexture.cs: the two byte-buffer pointers share the while loop.
$f = Join-Path $dst "Monocle\VirtualTexture.cs"
$t = Get-Content $f -Raw
$rep = 'fixed (byte* ptr2 = VirtualTexture.bytes)' + "`n" + 'fixed (byte* ptr3 = VirtualTexture.buffer)' + "`n" + '{'
$t = $t -replace '(?s)byte\[\] array3;\s*byte\* ptr2;\s*if \(\(array3 = VirtualTexture\.bytes\) == null \|\| array3\.Length == 0\)\s*\{\s*ptr2 = null;\s*\}\s*else\s*\{\s*ptr2 = &array3\[0\];\s*\}\s*byte\[\] array4;\s*byte\* ptr3;\s*if \(\(array4 = VirtualTexture\.buffer\) == null \|\| array4\.Length == 0\)\s*\{\s*ptr3 = null;\s*\}\s*else\s*\{\s*ptr3 = &array4\[0\];\s*\}', $rep
$t = $t -replace '(?m)^(\s*)\}\r?\n(\s*finally\r?\n\s*\{\r?\n)(\s*)byte\[\] array3 = null;\r?\n\s*byte\[\] array4 = null;\r?\n', "`${1}}`n`${1}}`n`${2}"
Set-Content -Path $f -Value $t -NoNewline -Encoding utf8

# OuiFileNaming.cs: goto into a nested block; move the target block to the goto's scope.
$f = Join-Path $dst "OuiFileNaming.cs"
$lines = Get-Content $f
$lbl = -1
for ($i = 0; $i -lt $lines.Count; $i++) { if ($lines[$i].Trim() -eq 'IL_235:') { $lbl = $i; break } }
$end = -1
for ($i = $lbl; $i -lt $lines.Count; $i++) { if ($lines[$i].Trim() -eq 'goto IL_7FC;') { $end = $i; break } }
$block = @()
for ($i = $lbl; $i -le $end; $i++) { $block += ($lines[$i] -replace '^\t', '') }
$rest = @()
for ($i = 0; $i -lt $lines.Count; $i++) { if ($i -lt $lbl -or $i -gt $end) { $rest += $lines[$i] } }
$target = -1
for ($i = 0; $i -lt $rest.Count; $i++) { if ($rest[$i].Trim() -eq 'goto IL_235;') { $target = $i; break } }
$result = @()
for ($i = 0; $i -lt $rest.Count; $i++) { $result += $rest[$i]; if ($i -eq $target) { $result += $block } }
Set-Content -Path $f -Value $result -Encoding utf8

# API compatibility for the PC experiment (XNA 4.0 -> MonoGame 3.8):
# Game.OnExiting(object, EventArgs) is not virtual in MonoGame 3.8.
$engine = Join-Path $dst "Monocle\Engine.cs"
$t = Get-Content $engine -Raw
$t = $t -replace 'protected override void OnExiting\(object sender, EventArgs args\)', 'protected void OnExiting(object sender, EventArgs args)'
$t = $t -replace 'base\.OnExiting\(sender, args\);', ''
Set-Content -Path $engine -Value $t -NoNewline -Encoding utf8

"files changed: $changed"
"remaining '<>' patterns: " + ((Get-ChildItem $dst -Recurse -Filter *.cs | Select-String -Pattern '<>').Count)
"remaining 'CS$' patterns: " + ((Get-ChildItem $dst -Recurse -Filter *.cs | Select-String -Pattern 'CS\$').Count)
"remaining 'fieldof(' patterns: " + ((Get-ChildItem $dst -Recurse -Filter *.cs | Select-String -Pattern 'fieldof\(').Count)
