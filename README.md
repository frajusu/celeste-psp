# Celeste PSP

Unofficial port of **Celeste** (XNA / Steam 1.4.0.0) to the **PSP-1000**, built with
[MonoGame-Homebrew-Toolkit](https://github.com/Memorix101/MonoGame-Homebrew-Toolkit):
C# -> IL2C -> C -> `psp-gcc` -> `EBOOT.PBP`.

**This repository and its releases do not contain any Celeste game assets.** You need your own
purchased copy of Celeste (Steam). The scripts in `celeste-gate0/tools/` bake your copy into
`data/content.xpk` (graphics, maps, dialog) and `data/audio.pak` (converted FMOD audio).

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

## Platform support (Windows / macOS / Linux)

- **Windows:** use `prepare_assets.py` and `prepare_audio.py` as described in the guide. The
  original Windows audio scripts (`prepare_audio.py`, `audio/AudioPackBuilder.cs`) are unchanged.
- **macOS / Linux - `content.xpk`:** `prepare_assets.py` works with Python 3 (`numpy`, `Pillow`)
  and the .NET 8 SDK; pass your Celeste folder with `--celeste-dir`. On macOS that is usually
  `~/Library/Application Support/Steam/steamapps/common/Celeste` (if your copy is a `Celeste.app`
  bundle, point `--celeste-dir` to the folder containing `Content/` or let the scripts detect it).
  `xnapipe` is .NET; on Apple Silicon build/run it with an x64 .NET 8 SDK under Rosetta or use a
  compatible arm64 setup.
- **macOS / Linux - `audio.pak`:** use the separate cross-platform script
  `celeste-gate0/tools/prepare_audio_unix.py`:

  ```bash
  python celeste-gate0/tools/prepare_audio_unix.py --celeste-dir "/path/to/Celeste"
  # optional: --fmod-lib /path/to/libfmod.dylib (or libfmod.so) / export FMOD_LIB=...
  ```

  It builds `audio/AudioPackBuilderUnix.csproj` with `dotnet` (.NET 8) and loads the game's
  native FMOD library (`libfmod.dylib` on macOS, `libfmod.so` on Linux) at runtime; it auto-detects
  the library under your Celeste folder, or you can set `FMOD_LIB`. The architecture of the FMOD
  library must match the `dotnet` process (e.g. x64 Celeste + x64 .NET under Rosetta on Apple
  Silicon).
- **EBOOT:** the release ships a prebuilt `EBOOT.PBP`; `build.sh` is portable bash and should work
  with a pspdev installation for Linux/macOS.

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
python celeste-gate0/tools/prepare_audio.py --celeste-dir "C:\Program Files (x86)\Steam\steamapps\common\Celeste"
```

This parses Celeste's FMOD banks (`Content/FMOD/Desktop`), compiles the event database
(`audio/events.bin` + `samples.tsv`), compiles `AudioPackBuilder.cs` with `csc.exe`, converts the
samples to IMA-ADPCM and writes **`dist/data/audio.pak`** (~970 MB, takes about 3 minutes).

On **macOS / Linux** use `celeste-gate0/tools/prepare_audio_unix.py` instead (see
[Platform support](#platform-support-windows--macos--linux)); it produces the same
`dist/data/audio.pak`.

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
PSP/GAME/CELESTE/
    EBOOT.PBP
    data/
        content.xpk
        audio.pak
```

- Do not rename `content.xpk` or `audio.pak`.
- If you already have a `save.bin` or other files in that folder, leave them alone.
- If `PSP/GAME/CELESTE/data/` already exists, copy the new `content.xpk` and `audio.pak` into it.

### 7. Run and configure options

1. Insert the Memory Stick in the PSP and start the game from **Game > Memory Stick**.
2. The intro plays and the main menu appears.
3. In **Opciones** you can adjust performance for a real PSP-1000:
   - **Fondo (BG)**: `On` shows backgrounds/particles/decals; `Off` hides them (big FPS gain).
   - **Animaciones**: `On` plays decorative animations; `Off` freezes non-player animations
     (dream blocks, tiles, floating debris, lamps, etc.). The player stays animated.
4. The options are saved next to the EBOOT in `bg.cfg` and `anim.cfg`.

## Credits / legal

Celeste (c) Maddy Makes Games / Extremely OK Games. This is an unofficial fan port for personal
use with a purchased copy; no game assets are distributed. Toolkit based on
MonoGame-Homebrew-Toolkit by Memorix101.
