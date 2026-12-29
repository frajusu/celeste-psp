# Celeste PSP

Unofficial port of **Celeste** (XNA / Steam 1.4.0.0) to the **PSP-1000**, built with
[MonoGame-Homebrew-Toolkit](https://github.com/Memorix101/MonoGame-Homebrew-Toolkit):
C# -> IL2C -> C -> `psp-gcc` -> `EBOOT.PBP`.

**This repository and its releases do not contain any Celeste game assets.** You need your own
purchased copy of Celeste (Steam). The scripts in `celeste-gate0/tools/` bake your copy into
`data/content.xpk` (graphics, maps, dialog) and `data/audio.pak` (converted FMOD audio).

## Repository layout

- `mgrt/` - toolkit fork with the PSP runtime (GU renderer, audio engine, tile fast paths, memory
  management). `mgrt/build/games/celeste/gen/` holds the generated + patched C compiled into the
  game; `mgrt/local.mk` points at the game project and content folder.
- `mgrt/build/games/celeste/assets.txt` - asset list used by the content baker.
- `celeste-gate0/scan-src/` - decompiled and port-adapted game source (C#).
- `celeste-gate0/src/` - original decompiled source before the PSP port adaptations.
- `celeste-gate0/psp_art/` - `ICON0.PNG` and `PIC1.PNG` used when packing the EBOOT.
- `celeste-gate0/tools/` - asset preparation scripts:
  - `prepare_assets.py` - one-shot pipeline for `dist/data/content.xpk`.
  - `bake_pages.py`, `bake_skybox.py`, `bake_vtx.py`, `make_mgcb.py`, `compress_vt.py` - individual
    baking steps (also usable separately).
  - `prepare_audio.py`, `audio_parse.py`, `audio/compile_events.py`, `audio/AudioPackBuilder.cs` -
    FMOD bank parsing and `dist/data/audio.pak` builder.
  - `compress_pages.py`, `bake_pages128.py`, `patch_xpk_pages.py`, `patch_audio_db.py` - optional
    experimental variants.
- `build.sh` / `build.ps1` - build `dist/EBOOT.PBP`.

## Requirements

### To prepare the game data (from your own Celeste copy)

- Windows PC with **Celeste installed from Steam** (default:
  `C:\Program Files (x86)\Steam\steamapps\common\Celeste`).
- **Python 3** with `numpy` and `Pillow`.
- **.NET 8 SDK** (to build/run the bundled `xnapipe` content baker). The first build restores
  NuGet packages, so it needs internet access once.
- For audio: **.NET Framework 4.x** `csc.exe` (already included with Windows) and the game's
  `fmod.dll` + FMOD banks from the Steam installation.

### To build the EBOOT

- **pspdev** on `PATH` (or set `PSPDEV` to its folder), tested with `psp-gcc` 15.2.
- **bash** - MSYS2 or Git Bash on Windows.

## Step-by-step guide

### 1. Get the code and the EBOOT

Clone this repository (or download its ZIP) and enter the folder:

```bash
git clone https://github.com/frajusu/celeste-psp.git
cd celeste-psp
```

You have two options for the executable:

- **Ready-made:** download `celeste-psp-v1.0.zip` (or `EBOOT.PBP`) from the
  [v1.0 release](https://github.com/frajusu/celeste-psp/releases/tag/v1.0). This is the latest
  build tested on a real PSP-1000.
- **Build it yourself:** follow step 5 below to compile `dist/EBOOT.PBP`.

The rest of the guide prepares the `data/` files that go next to `EBOOT.PBP`.

### 2. Install Python dependencies

```bash
python -m pip install numpy Pillow
```

### 3. Prepare `content.xpk` (graphics, maps, dialog)

Make sure your purchased Celeste is installed. If it is in a different Steam library, pass your
path with `--celeste-dir`.

```bash
python celeste-gate0/tools/prepare_assets.py --celeste-dir "C:\Program Files (x86)\Steam\steamapps\common\Celeste"
```

What this script does, in order:

1. `make_mgcb.py` - writes `celeste-gate0/content/Content.mgcb` from your Celeste `Content`
   folder (raw copies of everything except `FMOD/`).
2. `bake_skybox.py` - bakes the Mountain skybox faces into `content/skybox/`.
3. `bake_pages.py` - decodes the four big atlases (`Gameplay0`, `Gui0`, `FileSelect0`,
   `Journal0`) into 256x256 16-bit pages in `content/pages/`.
4. `make_mgcb.py` again - adds the baked pages/skybox to `Content.mgcb`.
5. `bake_vtx.py --update-mgcb` - pre-decodes every atlas `.data` into `.vt` textures in
   `content/vtx/` and appends them to `Content.mgcb`.
6. `compress_vt.py` - palette-compresses the baked `.vt` files where possible.
7. Builds `mgrt/tools/xnapipe` (if needed) with `dotnet` and runs it to produce
   **`dist/data/content.xpk`** (~760 MB).

Useful options:

- `--skip-bake` - reuse already baked `content/pages`, `content/skybox`, `content/vtx` and just
  repack `content.xpk`.
- `--skip-content` - only run the bake steps, do not run `xnapipe`.
- Set `DOTNET=C:\path\to\dotnet.exe` if `dotnet` is not on your `PATH`.
- Set `CELESTE_DIR` / `CELESTE_CONTENT` if you prefer environment variables over `--celeste-dir`.

### 4. Prepare `audio.pak` (sound and music)

```bash
python celeste-gate0/tools/prepare_audio.py
```

This parses Celeste's FMOD banks (`Content/FMOD/Desktop`), compiles the event database
(`audio/events.bin` + `samples.tsv`), compiles `AudioPackBuilder.cs` with `csc.exe`, converts the
samples to IMA-ADPCM and writes **`dist/data/audio.pak`** (~970 MB, takes about 3 minutes).

If your Celeste is installed elsewhere, set `CELESTE_DIR` before running, for example:

```powershell
$env:CELESTE_DIR = "D:\SteamLibrary\steamapps\common\Celeste"
python celeste-gate0/tools/prepare_audio.py
```

### 5. Build `EBOOT.PBP` (optional)

Only needed if you want to compile the executable yourself instead of using the release EBOOT.

```bash
./build.sh --clean --jobs 16          # Linux / MSYS2 / Git Bash
```

or on Windows PowerShell:

```powershell
.\build.ps1 -Clean -Jobs 16
```

- Output: `dist/EBOOT.PBP`.
- A full clean build compiles the generated C (`Scan_build.c`, ~4-5 min on a desktop CPU).
  Subsequent runs are incremental: touching only runtime `.c` files relinks in seconds.
- If `psp-gcc` is not on `PATH`, add pspdev's `bin` folder to `PATH` or set `PSPDEV`.
- The build compiles the already generated and patched C in
  `mgrt/build/games/celeste/gen/`; regenerating that C from `scan-src` requires the full
  dotnet/IL2C pipeline (not needed to build the EBOOT).

### 6. Copy everything to the PSP

Connect the PSP by USB and copy the files to the memory stick. Create the folder if needed:

```
ms0:/PSP/GAME/CELESTE/
    EBOOT.PBP
    data/
        content.xpk
        audio.pak
```

On Windows (for example with drive `F:`) that is:

```
F:\PSP\GAME\CELESTE\EBOOT.PBP
F:\PSP\GAME\CELESTE\data\content.xpk
F:\PSP\GAME\CELESTE\data\audio.pak
```

- Do not rename `content.xpk` or `audio.pak`.
- If you already have a `save.bin` or other files in that folder, leave them alone.
- If the folder is `F:\PSP\GAME\CELESTE\` with an existing `data/` folder, copy the new
  `content.xpk` and `audio.pak` into that `data/` folder.

### 7. Run and configure options

1. Insert the Memory Stick in the PSP and start the game from **Game > Memory Stick**.
2. The intro plays and the main menu appears.
3. In **Opciones** you can adjust performance for a real PSP-1000:
   - **Fondo (BG)**: `On` shows backgrounds/particles/decals; `Off` hides them (big FPS gain).
   - **Animaciones**: `On` plays decorative animations; `Off` freezes non-player animations
     (dream blocks, tiles, floating debris, lamps, etc.). The player stays animated.
4. The options are saved next to the EBOOT in `bg.cfg` and `anim.cfg`.

### 8. Troubleshooting

- **`content.xpk not found` / black screen:** check that `data/content.xpk` and
  `data/audio.pak` are inside the `data` folder next to `EBOOT.PBP` (exact names, lowercase).
- **Game returns to XMB on launch:** make sure the PSP has custom firmware/HEN able to run
  homebrew, and that `EBOOT.PBP` is under `ms0:/PSP/GAME/CELESTE/`.
- **No sound:** `audio.pak` is missing or is an old version; rerun `prepare_audio.py` and copy
  the new file.
- **`prepare_assets.py`: "Celeste Content folder not found":** pass the right `--celeste-dir`
  (the folder that contains `Content\`), not the `Content` folder itself.
- **`prepare_assets.py`: `xnapipe` / `dotnet` errors:** install the .NET 8 SDK, set `DOTNET`,
  and make sure the first run has internet access for NuGet restore.
- **`prepare_audio.py`: csc.exe not found:** install .NET Framework 4.x (included in Windows);
  the script looks in `%WINDIR%\Microsoft.NET\Framework64\v4.0.30319\csc.exe`.
- **`build.sh`: psp-gcc not found:** add `pspdev/bin` to `PATH` or set `PSPDEV`.
- **Link errors after editing headers:** run `./build.sh --clean`.
- **Low FPS in game:** turn **Fondo (BG)** and **Animaciones** to `Off` in Opciones.

## Options and files created at runtime

- `bg.cfg` - internal flag for `Fondo (BG)` (`1` = hidden/disabled, `0` = enabled).
- `anim.cfg` - internal flag for `Animaciones` (`1` = frozen/disabled, `0` = enabled).
- The build defines `MGRT_PSP_LOGFILE`; diagnostic logs/`features.cfg` are optional helpers and
  can be deleted safely from the PSP folder. `save.bin` stores your progress - keep it.

## Release

`v1.0` ships `celeste-psp-v1.0.zip` (containing `EBOOT.PBP` + install notes) and the raw
`EBOOT.PBP`. No game assets are included; produce `dist/data/content.xpk` and
`dist/data/audio.pak` with the scripts above before copying to the PSP.

## Credits / legal

Celeste (c) Maddy Makes Games / Extremely OK Games. This is an unofficial fan port for personal
use with a purchased copy; no game assets are distributed. Toolkit based on
MonoGame-Homebrew-Toolkit by Memorix101.
