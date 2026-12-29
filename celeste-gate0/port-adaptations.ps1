# Port adaptations applied to scan-src (game C# sources for the toolkit/PSP build).
#
# IL2C has no reflection (Assembly.GetTypes, GetField, GetMethods, Activator.CreateInstance),
# so the few places where Celeste enumerates its own types/members at run time are replaced by
# explicit lists or tables. Behaviour that depends on these:
#   - Engine.AssemblyDirectory: the toolkit reads files relative to the game dir; "".
#   - Pooler: no reflected [Pooled] types; Create falls back to new T() (same gameplay, no reuse).
#   - Tracker (debug inspector): no [Tracked] types; tracking is a no-op.
#   - Commands (debug console): no reflection-discovered [Command] methods; the console has no
#     commands.
#   - FancyText {savedata:field}: explicit field switch (no dialog in 1.4.0.0 uses it).
#   - FancyText {anchor}: Enum.Parse(Type, string, bool) instead of generic Enum.TryParse<T>.
#   - EntityData.Enum<T>: Enum.Parse(Type, string, bool) instead of generic Enum.TryParse<T>.
#   - Enum.GetValues(...) enumerated: cast to T[] (Array.GetEnumerator is not in the runtime).
#   - Overworld.ReloadMenus: the ten Oui screens listed explicitly.
#   - SFX.Initialize: the handle -> event name table generated from the const strings.
#
# The script is idempotent: a file that is already adapted is left unchanged.

param([Parameter(Mandatory=$true)][string]$Directory)

function Edit-File([string]$name, [scriptblock]$edit) {
    $path = Join-Path $Directory $name
    $t = Get-Content $path -Raw
    $orig = $t
    $t = & $edit $t
    if ($t -ne $orig) {
        Set-Content -Path $path -Value $t -NoNewline -Encoding utf8
        Write-Output "adapted: $name"
    } else {
        Write-Output "unchanged: $name"
    }
}

# 1. Engine.AssemblyDirectory
Edit-File 'Monocle\Engine.cs' {
    param($t)
    $t -replace 'private static string AssemblyDirectory = Path\.GetDirectoryName\(Assembly\.GetEntryAssembly\(\)\.Location\);', 'private static string AssemblyDirectory = "";'
}

# 2. Pooler constructor without the reflected [Pooled] scan
Edit-File 'Monocle\Pooler.cs' {
    param($t)
    $re = [regex]::new('(?s)public Pooler\(\)\s*\{.*?\r?\n\t\}')
    $new = "public Pooler()`n`t{`n`t`tPools = new Dictionary<Type, Queue<Entity>>();`n`t}"
    $re.Replace($t, $new, 1)
}

# 3. Tracker: no [Tracked] scan
Edit-File 'Monocle\Tracker.cs' {
    param($t)
    $re = [regex]::new('(?s)public static void Initialize\(\)\s*\{.*?\r?\n\t\}')
    $init = "public static void Initialize()`n`t{`n`t`tTrackedEntityTypes = new Dictionary<Type, List<Type>>();`n`t`tTrackedComponentTypes = new Dictionary<Type, List<Type>>();`n`t`tStoredEntityTypes = new HashSet<Type>();`n`t`tStoredComponentTypes = new HashSet<Type>();`n`t}"
    $t = $re.Replace($t, $init, 1)
    $re2 = [regex]::new('(?s)\tprivate static List<Type> GetSubclasses\(Type type\)\s*\{.*?\r?\n\t\}')
    $t = $re2.Replace($t, "`tprivate static List<Type> GetSubclasses(Type type)`n`t{`n`t`treturn new List<Type>();`n`t}", 1)
    $t
}

# 4. Commands: no reflected [Command] methods
Edit-File 'Monocle\Commands.cs' {
    param($t)
    $re = [regex]::new('(?s)\tprivate void BuildCommandsList\(\)\s*\{.*?(?=\tprivate void LogStackTrace\()')
    $new = "`tprivate void BuildCommandsList()`n`t{`n`t`tsorted.Clear();`n`t`tforeach (KeyValuePair<string, CommandInfo> command in commands)`n`t`t{`n`t`t`tsorted.Add(command.Key);`n`t`t}`n`t`tsorted.Sort();`n`t}`n`n"
    $re.Replace($t, $new, 1)
}

# 5. FancyText {savedata:field} without typeof(SaveData).GetField
Edit-File 'Celeste\FancyText.cs' {
    param($t)
    $t = $t -replace "`r`n", "`n"
    if ($t.Contains('typeof(SaveData).GetField(list[0])')) {
        $re = [regex]::new('(?s)\t{4}else\n\t{4}\{\n\t{5}FieldInfo field = typeof\(SaveData\)\.GetField\(list\[0\]\);\n\t{5}AddWord\(field\.GetValue\(SaveData\.Instance\)\.ToString\(\)\);\n\t{4}\}')
        $new = "`t`t`t`telse`n`t`t`t`t{`n`t`t`t`t`tSaveData sd = SaveData.Instance;`n`t`t`t`t`tswitch (list[0])`n`t`t`t`t`t{`n`t`t`t`t`tcase `"Name`":`n`t`t`t`t`t`tAddWord(sd.Name);`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"Time`":`n`t`t`t`t`t`tAddWord(sd.Time.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"TotalDeaths`":`n`t`t`t`t`t`tAddWord(sd.TotalDeaths.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"TotalStrawberries`":`n`t`t`t`t`t`tAddWord(sd.TotalStrawberries.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"TotalGoldenStrawberries`":`n`t`t`t`t`t`tAddWord(sd.TotalGoldenStrawberries.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"TotalJumps`":`n`t`t`t`t`t`tAddWord(sd.TotalJumps.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"TotalWallJumps`":`n`t`t`t`t`t`tAddWord(sd.TotalWallJumps.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"TotalDashes`":`n`t`t`t`t`t`tAddWord(sd.TotalDashes.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tcase `"UnlockedAreas`":`n`t`t`t`t`t`tAddWord(sd.UnlockedAreas.ToString());`n`t`t`t`t`t`tbreak;`n`t`t`t`t`tdefault:`n`t`t`t`t`t`tAddWord(`"`");`n`t`t`t`t`t`tbreak;`n`t`t`t`t`t}`n`t`t`t`t}"
        $re.Replace($t, $new, 1)
    } else { $t }
}

# 6. Overworld.ReloadMenus: explicit Oui list
Edit-File 'Celeste\Overworld.cs' {
    param($t)
    $t = $t -replace "`r`n", "`n"
    if ($t.Contains('Assembly.GetEntryAssembly().GetTypes()')) {
        $re = [regex]::new('(?s)\t\tType\[\] types = Assembly\.GetEntryAssembly\(\)\.GetTypes\(\);\n\t\tforeach \(Type type in types\)\s*\{.*?\n\t\t\}')
        $new = "`t`tOui[] screens = new Oui[]`n`t`t{`n`t`t`tnew OuiTitleScreen(),`n`t`t`tnew OuiMainMenu(),`n`t`t`tnew OuiFileSelect(),`n`t`t`tnew OuiChapterSelect(),`n`t`t`tnew OuiChapterPanel(),`n`t`t`tnew OuiJournal(),`n`t`t`tnew OuiOptions(),`n`t`t`tnew OuiAssistMode(),`n`t`t`tnew OuiFileNaming(),`n`t`t`tnew OuiCredits()`n`t`t};`n`t`tforeach (Oui oui in screens)`n`t`t{`n`t`t`toui.Visible = false;`n`t`t`tAdd(oui);`n`t`t`tUIs.Add(oui);`n`t`t`tif (oui.IsStart(this, startMode))`n`t`t`t{`n`t`t`t`toui.Visible = true;`n`t`t`t`tLast = (Current = oui);`n`t`t`t}`n`t`t}"
        $re.Replace($t, $new, 1)
    } else { $t }
}

# 7b. Enum.GetValues(...) enumerated with foreach: cast to T[]
Edit-File 'Celeste\AreaStats.cs' {
    param($t)
    $t = $t.Replace('int length = Enum.GetValues(typeof(AreaMode)).Length;', 'int length = ((AreaMode[])Enum.GetValues(typeof(AreaMode))).Length;')
    $t = $t.Replace('foreach (AreaMode value in Enum.GetValues(typeof(AreaMode)))', 'foreach (AreaMode value in (AreaMode[])Enum.GetValues(typeof(AreaMode)))')
    $t
}

Edit-File 'Celeste\OuiJournalGlobal.cs' {
    param($t)
    $t.Replace('foreach (Stat value in Enum.GetValues(typeof(Stat)))', 'foreach (Stat value in (Stat[])Enum.GetValues(typeof(Stat)))')
}

# 7c. Enum.TryParse<TEnum> -> Enum.Parse(Type, string, bool) in a try/catch
Edit-File 'Celeste\EntityData.cs' {
    param($t)
    $t = $t -replace "`r`n", "`n"
    if ($t.Contains('System.Enum.TryParse<T>')) {
        $re = [regex]::new('(?s)if \(Values != null && Values\.TryGetValue\(key, out var value\) && System\.Enum\.TryParse<T>\(value\.ToString\(\), ignoreCase: true, out var result\)\)\s*\{\s*return result;\s*\}')
        $new = "if (Values != null && Values.TryGetValue(key, out var value))`n`t`t{`n`t`t`ttry`n`t`t`t{`n`t`t`t`treturn (T)System.Enum.Parse(typeof(T), value.ToString(), true);`n`t`t`t}`n`t`t`tcatch (Exception)`n`t`t`t{`n`t`t`t}`n`t`t}"
        $re.Replace($t, $new, 1)
    } else { $t }
}

Edit-File 'Celeste\FancyText.cs' {
    param($t)
    $t = $t -replace "`r`n", "`n"
    if ($t.Contains('Enum.TryParse<Anchors>')) {
        $re = [regex]::new('(?s)\t{5}if \(Enum\.TryParse<Anchors>\(list\[0\], ignoreCase: true, out var result3\)\)\s*\{\s*group\.Nodes\.Add\(new Anchor\s*\{\s*Position = result3\s*\}\);\s*\}')
        $new = "`t`t`t`t`ttry`n`t`t`t`t`t{`n`t`t`t`t`t`tAnchors result3 = (Anchors)Enum.Parse(typeof(Anchors), list[0], true);`n`t`t`t`t`t`tgroup.Nodes.Add(new Anchor`n`t`t`t`t`t`t{`n`t`t`t`t`t`t`tPosition = result3`n`t`t`t`t`t`t});`n`t`t`t`t`t}`n`t`t`t`t`tcatch (Exception)`n`t`t`t`t`t{`n`t`t`t`t`t}"
        $re.Replace($t, $new, 1)
    } else { $t }
}

# 8. SFX.Initialize: table generated from the const strings of SFX.cs
$sfxPath = Join-Path $Directory 'Celeste\SFX.cs'
$sfx = Get-Content $sfxPath -Raw
if ($sfx -notmatch 'private static void Register\(') {
    $consts = [regex]::Matches($sfx, '(?m)^\tpublic const string (\w+) = "([^"]*)";\s*$')
    $tab = [string][char]9
    $lines = New-Object System.Collections.Generic.List[string]
    $lines.Add($tab + 'public static void Initialize()')
    $lines.Add($tab + '{')
    foreach ($m in $consts) {
        $lines.Add($tab + $tab + 'Register("' + $m.Groups[1].Value + '", "' + $m.Groups[2].Value + '");')
    }
    $lines.Add($tab + $tab + 'MadelineToBadelineSound.Add("event:/game/general/assist_screenbottom", "event:/game/general/assist_screenbottom");')
    $lines.Add($tab + '}')
    $lines.Add('')
    $lines.Add($tab + 'private static void Register(string handle, string text)')
    $lines.Add($tab + '{')
    $lines.Add($tab + $tab + 'byHandle.Add(handle, text);')
    $lines.Add($tab + $tab + 'if (text.StartsWith("event:/char/madeline/"))')
    $lines.Add($tab + $tab + '{')
    $lines.Add($tab + $tab + $tab + 'MadelineToBadelineSound.Add(text, text.Replace("madeline", "badeline"));')
    $lines.Add($tab + $tab + '}')
    $lines.Add($tab + '}')
    $replacement = ($lines -join "`n")
    $re = [regex]::new('(?s)\tpublic static void Initialize\(\)\s*\{.*?\r?\n\t\}')
    $sfxN = $sfx -replace "`r`n", "`n"
    $sfxN = $re.Replace($sfxN, $replacement, 1)
    Set-Content -Path $sfxPath -Value $sfxN -NoNewline -Encoding utf8
    Write-Output "adapted: Celeste\SFX.cs ($($consts.Count) handles)"
} else {
    Write-Output "unchanged: Celeste\SFX.cs"
}
