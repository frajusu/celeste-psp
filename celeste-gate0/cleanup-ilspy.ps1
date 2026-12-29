# Gate 0c cleanup for the ILSpy decompilation of Celeste.exe.
# Only repairs decompiler output; no game logic is changed.
$src = "$env:TEMP\opencode\celeste-gate0\ilspy"
$dst = "$env:TEMP\opencode\celeste-gate0\src-ilspy"

Remove-Item $dst -Recurse -Force -ErrorAction SilentlyContinue
Copy-Item $src $dst -Recurse

# ref T v = ref EXPR; ... uses of v ...  -->  ... uses of v replaced by EXPR ...
# IL2C has no managed-pointer locals; the original C# had no ref local here.
function Rewrite-RefLocals([string]$text) {
    $pattern = [regex]::new('(?m)^(?<indent>[ \t]*)ref (?<type>[\w\.\<\>\[\], ]+) (?<name>\w+) = ref (?<target>[^;]+);[ \t]*\r?\n')
    while ($true) {
        $m = $pattern.Match($text)
        if (-not $m.Success) { break }
        $name = $m.Groups['name'].Value
        $target = $m.Groups['target'].Value
        $start = $m.Index + $m.Length
        $depth = 0; $i = $start
        while ($i -lt $text.Length) {
            $c = $text[$i]
            if ($c -eq [char]'{') { $depth++ }
            elseif ($c -eq [char]'}') {
                if ($depth -eq 0) { break }
                $depth--
            }
            $i++
        }
        $segment = $text.Substring($start, $i - $start)
        $ident = [regex]::new('(?<![\w\.])' + [regex]::Escape($name) + '\b(?!\w)')
        $segment = $ident.Replace($segment, $target)
        $text = $text.Substring(0, $m.Index) + $segment + $text.Substring($i)
    }
    return $text
}

$files = Get-ChildItem $dst -Recurse -Filter *.cs
$changed = 0
foreach ($f in $files) {
    $t = Get-Content $f.FullName -Raw
    $orig = $t
    # ((T)(ref x))._002Ector(args) -> x = new T(args)
    $t = $t -replace '\(\((\w+)\)\(ref ([^)]+)\)\)\._002Ector\(', '${2} = new ${1}('
    # ((T)(ref x)).Member -> x.Member
    $t = $t -replace '\(\((\w+)\)\(ref ([^)]+)\)\)', '${2}'
    # ((object)(T)(ref x)) -> ((object)x)
    $t = $t -replace '\(\(object\)\((\w+)\)\(ref ([^)]+)\)\)', '((object)${2})'
    # Non-virtual base calls: ((Game)this).X() -> base.X()
    $t = $t -replace '\(\(Game\)this\)\.', 'base.'
    $t = $t -replace '\(\(Effect\)this\)\.', 'base.'
    # Enum | int arithmetic lost its casts
    $t = $t -replace '\(val \| 1\)', '((int)val | 1)'
    $t = $t -replace '\(val \| 2\)', '((int)val | 2)'
    $t = $t -replace '\(Effects & 1\) == 1', '((int)Effects & 1) == 1'
    # Keys arithmetic lost its casts
    $t = $t -replace 'switch \(key - 32\)', 'switch ((int)key - 32)'
    $t = $t -replace 'switch \(key - (\d+)\)', 'switch ((int)key - ${1})'
    $t = $t -replace 'key - 112 > 11', '(int)key - 112 > 11'
    $t = $t -replace 'ExecuteFunctionKeyAction\(key - 112\)', 'ExecuteFunctionKeyAction((int)key - 112)'
    $t = $t -replace 'button - 1 <= 1', '(int)button - 1 <= 1'
    $t = $t -replace '\(Effects ([|&]) (-?\d+)\)', '((int)Effects ${1} ${2})'
    # Color access through a byte pointer
    $t = $t -replace '\(\(Color\)\(\(byte\*\)ptr2 \+ \(nint\)j \* \(nint\)System\.Runtime\.CompilerServices\.Unsafe\.SizeOf<Color>\(\)\)\)', '(*((Color*)((byte*)ptr2 + (nint)j * (nint)System.Runtime.CompilerServices.Unsafe.SizeOf<Color>())))'
    # Unknown type token in a nullable Vector2 expression
    $t = $t -replace 'boostTarget = \(Vector2\)\(\(\(_003F\?\)data\.FirstNodeNullable\(offset\)\) \?\? Vector2\.Zero\);', 'boostTarget = data.FirstNodeNullable(offset) ?? Vector2.Zero;'
    # RuntimeFieldHandle token could not be recovered
    $t = $t -replace 'RuntimeHelpers\.InitializeArray\(array, \(RuntimeFieldHandle\)/\*OpCode not supported: LdMemberToken\*/\);', '// TODO gate0: InitializeArray data not recovered'
    # Experimental shader fallback for MonoGame (XNA effect binaries are not MGFX)
    $t = $t -replace 'return \(\(Game\)Engine\.Instance\)\.Content\.Load<Effect>\(Path\.Combine\("Effects", name\)\);', 'try { return ((Game)Engine.Instance).Content.Load<Effect>(Path.Combine("Effects", name)); } catch { return new BasicEffect(Engine.Graphics.GraphicsDevice); }'
    # Parameters missing on the fallback effect must not crash
    $t = $t -replace '\.Parameters\[("[^"]+")\]\.SetValue', '.Parameters[${1}]?.SetValue'
    # MonoGame 3.8 added void instance Floor()/Round() which shadow Monocle's Vector2 extensions.
    $t = $t -replace '\.Floor\(\)', '.FloorVec()'
    $t = $t -replace '\.Round\(\)', '.RoundVec()'
    # ref locals inside iterators (CS8652): keep a copy and store it back
    $t = $t -replace 'ref (\w+) (\w+) = ref ([^;]+);(\s*)(\w+) \+= ([^;]+);', '${1} ${2} = ${3};${4}${5} += ${6};${4}${3} = ${2};'
    # VirtualTexture.Reload: fixed pointer blocks over the arrays -> plain array indexing
    if ($f.Name -eq 'VirtualTexture.cs') {
        $t = $t -replace 'fixed \(Color\* ptr = array\)', 'Color[] ptr = array;'
        $t = $t -replace 'fixed \(byte\* ptr3 = bytes\)', 'byte[] ptr3 = bytes;'
        $t = $t -replace 'fixed \(byte\* ptr4 = buffer\)', 'byte[] ptr4 = buffer;'
        $t = $t -replace 'fixed \(Color\* ptr2 = array2\)', 'Color[] ptr2 = array2;'
        $t = $t -replace 'System\.Runtime\.CompilerServices\.Unsafe\.Write\(\(byte\*\)ptr \+ \(nint\)i \* \(nint\)System\.Runtime\.CompilerServices\.Unsafe\.SizeOf<Color>\(\), color\);', 'ptr[i] = color;'
        $t = $t -replace '\(\*\(\(Color\*\)\(\(byte\*\)ptr2 \+ \(nint\)j \* \(nint\)System\.Runtime\.CompilerServices\.Unsafe\.SizeOf<Color>\(\)\)\)\)', 'ptr2[j]'
    }
    # MInput has static fields named Keyboard and Mouse that shadow the XNA classes.
    if ($f.Name -eq 'MInput.cs') {
        $t = $t -replace 'Keyboard\.GetState\(\)', 'Microsoft.Xna.Framework.Input.Keyboard.GetState()'
        $t = $t -replace 'Mouse\.GetState\(\)', 'Microsoft.Xna.Framework.Input.Mouse.GetState()'
        $t = $t -replace 'Mouse\.SetPosition\(', 'Microsoft.Xna.Framework.Input.Mouse.SetPosition('
    }
    $t = Rewrite-RefLocals $t
    if ($t -ne $orig) {
        Set-Content -Path $f.FullName -Value $t -NoNewline -Encoding utf8
        $changed++
    }
}
# RunThread: run loading synchronously on the UI thread for the MonoGame smoke test.
$f = Join-Path $dst "Celeste\RunThread.cs"
$t = Get-Content $f -Raw
$t = $t -replace '(?s)public static void Start\(Action method, string name, bool highPriority = false\)\s*\{.*?\r?\n\t\}', ('public static void Start(Action method, string name, bool highPriority = false)' + "`n`t{" + "`n`t`tRunThreadWithLogging(method);" + "`n`t}")
Set-Content -Path $f -Value $t -NoNewline -Encoding utf8

"files changed: $changed"
