# Celeste PSP

Unofficial port of **Celeste** (XNA / Steam 1.4.0.0) to the **PSP-1000**, built with
[MonoGame-Homebrew-Toolkit](https://github.com/Memorix101/MonoGame-Homebrew-Toolkit):
C# -> IL2C -> C -> `psp-gcc` -> `EBOOT.PBP`.

**This repository and its releases do not contain any Celeste game assets.** You need your own
purchased copy of Celeste (Steam). The setup script bakes your copy into
`data/content.xpk` (graphics, maps, dialog) and `data/audio.pak` (converted FMOD audio).

## Requirements

- **Python 3.8+** installed on your PC.
- Your own purchased copy of **Celeste** installed with Steam.
- Internet connection (the script downloads missing Python packages, the .NET 8 SDK if needed,
  and the prebuilt `EBOOT.PBP` for your PSP model from the v1.5 release).
- Windows, macOS or Linux.

You do **not** need to install `numpy`, `Pillow`, the .NET SDK, or download the EBOOT by hand:
the setup script takes care of those steps.

## Step-by-step guide

### 1. Download the repository

On this GitHub page click **Code -> Download ZIP**, download it, and extract it anywhere.
(Or `git clone https://github.com/frajusu/celeste-psp.git`.)

### 2. Run the interactive setup

Open a terminal inside the extracted folder and run:

```bash
python celeste_psp_setup.py
```

On macOS/Linux, if `python` is not available use `python3 celeste_psp_setup.py`.

The script will ask you a few simple questions and do everything else:

- finds your Celeste installation automatically (or asks you for its folder),
- installs `numpy` and `Pillow` with `pip` if they are missing,
- installs the **.NET 8 SDK** locally (`~/.dotnet`) if it is missing,
- lets you choose your PSP model (**PSP-1000** or **PSP-2000 / PSP-3000 / PSP Street**) and
  downloads the matching `EBOOT.PBP` from release `v1.5` into `dist/EBOOT.PBP`,
- generates `dist/data/content.xpk` and `dist/data/audio.pak` from your Celeste copy.

Two EBOOT builds are published with each release: `EBOOT-PSP1000.PBP` (PSP-1000) and
`EBOOT-PSP2000-3000.PBP` (PSP-2000/3000/Street). Both request the 64 MB user memory mode
(`MEMSIZE=1`), but the PSP-1000 build keeps the original PSP-1000 memory/GC limits and is
byte-identical to v1.4. The PSP-2000/3000 build (`MGRT_PSP_64MB`) actually uses the 64 MB:
GC pointer validation covers the whole 64 MB range, the GC heap budget grows from 21 MB to
~52 MB (4 MB reserve), the sprite cache stays enabled, and the streamed texture page cache
is doubled (256 pages). Use the build that matches your PSP model.

It may take several minutes (the audio conversion is the slowest part). When it finishes it prints
the three files you need to copy. If a file already exists it asks whether to regenerate it.

### 3. Copy the files to the PSP

Connect your PSP by USB and copy the files to the memory stick:

```
PSP/GAME/CELESTE/
    EBOOT.PBP          <- dist/EBOOT.PBP
    data/
        content.xpk    <- dist/data/content.xpk
        audio.pak      <- dist/data/audio.pak
```

- Do not rename `content.xpk` or `audio.pak`.
- If you already have a `save.bin` or other files in that folder, leave them alone.
- If `PSP/GAME/CELESTE/data/` already exists, copy the new `content.xpk` and `audio.pak` into it.

### 4. Play

Start the game from **Game > Memory Stick** on the PSP. In **Opciones** you can tune
performance for a real PSP-1000:

- **Fondo (BG):** `On` shows backgrounds/particles/decals; `Off` hides them (big FPS gain).
- **Animaciones:** `On` plays decorative animations; `Off` freezes non-player animations
  (dream blocks, tiles, floating debris, lamps, etc.). The player stays animated.

## Platform notes

- The setup script works on **Windows**, **macOS** and **Linux**.
- Windows uses the original `prepare_audio.py` (`.NET Framework` `csc.exe` + `fmod.dll`).
- macOS/Linux use `prepare_audio_unix.py` (`.NET 8` + the game's native `libfmod.dylib` /
  `libfmod.so`). The script locates it automatically; if auto-detection fails, set `FMOD_LIB` to
  its path. On Apple Silicon the script installs the x64 .NET SDK (via Rosetta) to match Celeste.
- The prebuilt `EBOOT.PBP` from the release is enough to play; if you copy it manually from
  the release page, download `EBOOT-PSP1000.PBP` for PSP-1000 or `EBOOT-PSP2000-3000.PBP` for
  PSP-2000/3000/Street and rename it to `EBOOT.PBP`.
- Rebuilding the EBOOTs from source with `build.sh` requires pspdev and is optional; it builds
  both variants into `dist/`.
- The individual scripts remain in `celeste-gate0/tools/` for advanced/manual use; you do not
  need to call them directly.

## Credits / legal

Celeste (c) Maddy Makes Games / Extremely OK Games. This is an unofficial fan port for personal
use with a purchased copy; no game assets are distributed. Toolkit based on
MonoGame-Homebrew-Toolkit by Memorix101.
