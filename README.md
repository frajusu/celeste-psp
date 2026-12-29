# Celeste PSP

Unofficial port of **Celeste** (XNA / Steam 1.4.0.0) to the **PSP-1000**, built with
[MonoGame-Homebrew-Toolkit](https://github.com/Memorix101/MonoGame-Homebrew-Toolkit):
C# -> IL2C -> C -> `psp-gcc` -> `EBOOT.PBP`.

**This repository and its releases do not contain any Celeste game assets.** You need your own
purchased copy of Celeste (Steam). The scripts in `celeste-gate0/tools/` bake your copy into
`data/content.xpk` (graphics, maps, dialog) and `data/audio.pak` (converted FMOD audio).

## Layout

- `mgrt/` - toolkit fork with the PSP runtime (GU renderer, audio engine, tile fast paths, memory
  management). `mgrt/build/games/celeste/gen/` holds the generated + patched C compiled into the
  game; `mgrt/local.mk` points at the game project and content folder.
- `celeste-gate0/scan-src/` - decompiled and port-adapted game source (C#).
- `celeste-gate0/src/` - original decompiled source before the PSP port adaptations.
- `celeste-gate0/tools/` - asset preparation scripts (`prepare_assets.py`, `prepare_audio.py`,
  `bake_pages.py`, `bake_vtx.py`, `bake_skybox.py`, `make_mgcb.py`, audio/FMOD helpers).
- `build.sh` / `build.ps1` - build `dist/EBOOT.PBP`.

## Requirements

- **Build EBOOT:** pspdev on `PATH` (or set `PSPDEV`), bash (MSYS2/Git Bash on Windows).
- **Prepare assets (optional):** Windows, Steam copy of Celeste, Python 3 with `numpy` and
  `Pillow`, .NET 8 SDK (for the bundled `xnapipe` content baker). Audio also needs the .NET
  Framework 4.x `csc.exe` and the game's `fmod.dll`/FMOD banks (present in a Steam install).

## Build

```bash
./build.sh            # incremental; --clean to rebuild all objects, --jobs N for parallelism
# Windows PowerShell:
.\build.ps1           # -Clean -Jobs N
```

Output: `dist/EBOOT.PBP`. The first clean build compiles the generated C (`Scan_build.c`, ~4-5 min);
touching only runtime `.c` files relinks in seconds.

## Prepare game data (from your own Celeste copy)

```bash
python celeste-gate0/tools/prepare_assets.py --celeste-dir "C:\Program Files (x86)\Steam\steamapps\common\Celeste"
python celeste-gate0/tools/prepare_audio.py
```

`prepare_assets.py` bakes the four paged atlases, the Mountain skybox and all `.vt` atlases,
writes `celeste-gate0/content/Content.mgcb`, builds `xnapipe` from `mgrt/tools/xnapipe` and
produces `dist/data/content.xpk`. `prepare_audio.py` parses the FMOD banks, compiles the event
database and builds `dist/data/audio.pak` (slow, ~1 GB, ~3 min).

## Install on PSP

Copy to the memory stick (e.g. `F:\PSP\GAME\Juegos\CELESTE\`):

```
EBOOT.PBP
data\content.xpk
data\audio.pak
```

## Options

In `Opciones`, **Fondo (BG)** hides decorative backgrounds/particles and **Animaciones** freezes
non-player animations (dream blocks, decor, tiles, etc.); both help performance on a real PSP-1000.

## Release

`v1.0` ships the compiled `EBOOT.PBP` (latest build, no assets). Add your own `data/` files with
the scripts above before copying to the PSP.

## Credits / legal

Celeste (c) Maddy Makes Games / Extremely OK Games. This is an unofficial fan port for personal
use with a purchased copy; no game assets are distributed. Toolkit based on
MonoGame-Homebrew-Toolkit by Memorix101.
