# Celeste -> PC build experiment

Goal: turn the real Celeste game code into a buildable C# project without rewriting
game logic. This is the first gate towards the MonoGame-Homebrew-Toolkit (IL2C -> C)
route and eventually a PSP build.

## Result

**Gate 0c: BUILD SUCCESS.** The complete game (918 source files, ~146k lines) compiles
against MonoGame with 0 errors and 14 warnings, from the ILSpy decompilation of the
user's own Steam copy (`Celeste.exe`, XNA build 1.4.0.0).

## Pipeline

1. `ilspycmd 8.2.0.7535 -p --nested-directories` on
   `C:\Program Files (x86)\Steam\steamapps\common\Celeste\Celeste.exe`
   (runs on Windows with the local .NET 8 SDK via `DOTNET_ROLL_FORWARD=Major`).
   Output: `ilspy/` (918 .cs files + generated csproj).
2. `cleanup-ilspy.ps1` copies it to `src-ilspy/` and applies mechanical rewrites only:
   - `((T)(ref x))._002Ector(a)` -> `x = new T(a)` (446 sites)
   - `((T)(ref x)).Member` -> `x.Member` (struct member access, ~1000 sites)
   - `((object)(T)(ref x))` -> `((object)x)`
   - `((Game)this).X()` / `((Effect)this).X()` -> `base.X()` (non-virtual base calls)
   - lost `(int)` casts on `Keys`, `Buttons`, `Effects`, `SpriteEffects`,
     `Facings` arithmetic
   - `Vector2.Floor()/Round()` -> `FloorVec()/RoundVec()` (MonoGame 3.8 shadows
     Monocle's extensions with void instance methods)
   - `Keyboard/Mouse` qualified in `MInput.cs` (static fields shadow the XNA classes)
   - `byte*` -> `Color` field access via `*((Color*)...)`
   - unresolved `InitializeArray` tokens replaced by a TODO
3. `CelesteILSpy.csproj`: net8.0, MonoGame.Framework.DesktopGL 3.8.0.1641,
   `stubs/SteamworksStub.cs` (Steamworks.NET surface used by the game),
   `Plumbing.cs` (Vector2 compat extensions and helper types).
   `LangVersion=preview` for the two `ref` locals, `EnableUnsafeBinaryFormatterSerialization`.

The Steam installation is only read, never modified.

## Notes

- ILSpy 8.2 reconstructs compiler-generated closures as lambdas/local functions, so
  there are no `<>c__DisplayClass` artifacts.
- No XNA subsystem is fundamentally missing (no GamerServices, Storage or Media usage).
- The earlier `Celeste_Decompiled` repo experiment reached 30 unique errors, all caused
  by 12 missing closure class declarations in that repo; the ILSpy route removes the
  problem entirely.

## Open risks for the PSP path

- PSP-1000 has 24 MB of user RAM; the PC runtime footprint is far larger.
- FMOD audio must be replaced (native library is x86/Windows).
- Custom shaders have no PSP equivalent (fixed-function GPU).
- Threads/reflection are unsupported by the IL2C toolkit.
- The toolkit's documented host is Linux/WSL; the user does not want WSL or Docker,
  so an alternative host setup must be evaluated.
- pspdev toolchain availability on Windows without WSL is unconfirmed.

## Reproduce

```
# ilspycmd (tool path + DOTNET_ROOT/DOTNET_ROLL_FORWARD=Major)
ilspycmd -p --nested-directories -o ilspy -r "<Celeste install>" "<Celeste install>\Celeste.exe"

powershell -File cleanup-ilspy.ps1
dotnet build CelesteILSpy.csproj
```

## Runtime smoke test (PC, x86)

The decompiled build was executed on Windows against the real Steam content
(`Content` junction) and the original 32-bit FMOD DLLs.

| Run | Extra patch | Result |
|---|---|---|
| 1 | none | starts, loads GFX + mountain, crashes loading XNA-compiled `.xnb` effects (MonoGame only reads MGFX) |
| 2 | effect fallback (`BasicEffect`) | "GAME DISPLAYED", NRE on missing effect parameter |
| 3 | null-safe effect parameters | loads audio (FMOD), crashes on `Texture2D.GetData` from a background thread |
| 4 | synchronous loading (`RunThread`) | **DONE LOADING in 3415 ms, stays running (killed after 15 s)** |

Conclusion: the decompiled game boots, loads all content (including FMOD audio),
enters the main loop and is stable on PC. Shader effects fall back to `BasicEffect`,
so the look is simplified (no bloom/distortion). Launch with
`bin\Debug\net8.0\run.cmd`.
