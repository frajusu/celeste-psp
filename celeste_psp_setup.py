#!/usr/bin/env python3
"""Celeste PSP - interactive one-shot setup.

Run from the repository root:

    python celeste_psp_setup.py

It guides you through everything needed to play on a PSP:
  1. finds your purchased Celeste (Steam) installation,
  2. installs the Python packages (`numpy`, `Pillow`) if missing,
  3. installs the .NET 8 SDK if missing (local user install, no admin needed),
  4. lets you choose your PSP model (PSP-1000 or PSP-2000/3000/Street) and
     downloads the matching prebuilt EBOOT.PBP from release v1.6 if needed,
  5. runs the existing asset scripts:
       - Windows:     prepare_assets.py + prepare_audio.py
       - macOS/Linux: prepare_assets.py + prepare_audio_unix.py
  6. tells you exactly which files to copy to the PSP.

Options: --celeste-dir DIR (skip path prompt), --psp-model 1000|2000,
         --check (only inspect, change nothing).
"""
import argparse
import os
import platform
import shutil
import subprocess
import sys
import tempfile
import urllib.request
from pathlib import Path

HERE = Path(__file__).resolve().parent
TOOLS = HERE / "celeste-gate0" / "tools"
DIST = HERE / "dist"
EBOOT_VERSION = "v1.6"
EBOOT_RELEASE_URL = "https://github.com/frajusu/celeste-psp/releases/download/%s" % EBOOT_VERSION
PSP_MODELS = {
    "1000": ("PSP-1000", "EBOOT-PSP1000.PBP"),
    "2000": ("PSP-2000 / PSP-3000 / PSP Street", "EBOOT-PSP2000-3000.PBP"),
}


def hr(title):
    print("\n" + "=" * 64)
    print(title)
    print("=" * 64, flush=True)


def ask_yes_no(question, default=True):
    suffix = "[Y/n]" if default else "[y/N]"
    try:
        ans = input("%s %s " % (question, suffix)).strip().lower()
    except EOFError:
        return default
    if not ans:
        return default
    return ans in ("y", "yes", "s", "si", "o", "oui")


def run(cmd, env=None, cwd=None):
    print("+ " + " ".join(str(c) for c in cmd), flush=True)
    subprocess.check_call([str(c) for c in cmd], env=env, cwd=str(cwd) if cwd else None)


def steam_roots():
    home = Path.home()
    if sys.platform == "win32":
        roots = [Path(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)")) / "Steam",
                 Path(os.environ.get("ProgramFiles", r"C:\Program Files")) / "Steam"]
    elif sys.platform == "darwin":
        roots = [home / "Library" / "Application Support" / "Steam"]
    else:
        roots = [home / ".steam" / "steam", home / ".local" / "share" / "Steam", home / ".var" / "app" / "com.valvesoftware.Steam" / ".local" / "share" / "Steam"]
    return roots


def steam_libraries():
    roots = steam_roots()
    libs = []
    for r in roots:
        libs.append(r)
        vdf = r / "steamapps" / "libraryfolders.vdf"
        try:
            if vdf.is_file():
                import re
                text = vdf.read_text(encoding="utf-8", errors="replace")
                for m in re.finditer(r'"path"\s+"([^"]+)"', text):
                    p = Path(m.group(1).replace("\\\\", "\\"))
                    if p not in libs:
                        libs.append(p)
        except Exception:
            pass
    return libs


def content_candidates(celeste_dir):
    d = Path(celeste_dir)
    return [d if (d / "FMOD" / "Desktop").is_dir() else None,
            d / "Content",
            d / "Contents" / "Resources" / "Content",
            d / "Resources" / "Content",
            d / "Celeste.app" / "Contents" / "Resources" / "Content"]


def find_content(celeste_dir):
    for c in content_candidates(celeste_dir):
        if c is not None and (c / "FMOD" / "Desktop").is_dir():
            return c.resolve()
    return None


def detect_celeste():
    for lib in steam_libraries():
        c = lib / "steamapps" / "common" / "Celeste"
        try:
            if c.exists() and find_content(c):
                return c.resolve()
        except Exception:
            pass
    # Fallbacks for non-standard Steam/registry locations
    home = Path.home()
    extra = [home / "Celeste", Path(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)")) / "Steam" / "steamapps" / "common" / "Celeste"]
    for c in extra:
        try:
            if c.exists() and find_content(c):
                return c.resolve()
        except Exception:
            pass
    return None


def ask_celeste_dir(cli_dir):
    if cli_dir:
        d = Path(cli_dir).expanduser()
        if not find_content(d):
            raise SystemExit("Celeste Content/FMOD/Desktop not found under: %s" % d)
        return d.resolve()
    found = detect_celeste()
    if found:
        print("Celeste detected at: %s" % found)
        if ask_yes_no("Use this Celeste installation?", True):
            return found
    else:
        print("Steam + Celeste was not detected automatically.")
    while True:
        prompt = "Path to the Celeste folder (Enter to cancel): "
        raw = input(prompt).strip().strip('"').strip("'")
        if not raw:
            raise SystemExit("Cancelled: the Celeste folder is required (the one containing Content/FMOD/Desktop).")
        d = Path(raw).expanduser()
        if find_content(d):
            return d.resolve()
        print("Could not find Content/FMOD/Desktop inside: %s" % d)
        print("Try the folder that contains the Content folder (or Celeste.app).")


def _python_packages_ok():
    r = subprocess.run([sys.executable, "-c", "import numpy, PIL"], capture_output=True, text=True)
    return r.returncode == 0


def check_python_packages(auto):
    if _python_packages_ok():
        return True
    print("Missing Python packages (numpy and/or Pillow).")
    if not auto:
        return False
    if not ask_yes_no("Install numpy and Pillow now with pip?", True):
        return False
    cmd = [sys.executable, "-m", "pip", "install", "--disable-pip-version-check", "numpy", "Pillow"]
    try:
        run(cmd)
    except subprocess.CalledProcessError:
        try:
            run([sys.executable, "-m", "ensurepip", "--upgrade"])
            run(cmd)
        except subprocess.CalledProcessError:
            print("pip failed; trying --user ...")
            try:
                run(cmd + ["--user"])
            except subprocess.CalledProcessError:
                print("Could not install with pip. On Linux try installing python3-pip / python3-numpy / python3-pil, or run: python3 -m pip install --user numpy Pillow")
                return False
    if not _python_packages_ok():
        print("The packages were installed but this Python cannot see them; try restarting the terminal or check pip.")
        return False
    return True


def dotnet_path():
    cands = []
    if os.environ.get("DOTNET"):
        cands.append(Path(os.environ["DOTNET"]))
    w = shutil.which("dotnet")
    if w:
        cands.append(Path(w))
    home = Path.home()
    cands += [home / ".dotnet" / ("dotnet.exe" if sys.platform == "win32" else "dotnet"),
              HERE / ".dotnet" / ("dotnet.exe" if sys.platform == "win32" else "dotnet")]
    for c in cands:
        try:
            if c.is_file():
                return c
        except Exception:
            pass
    return None


def dotnet_has_8(exe):
    try:
        out = subprocess.check_output([str(exe), "--list-sdks"], stderr=subprocess.STDOUT, text=True, timeout=20)
        return any(line.strip().startswith("8.") for line in out.splitlines())
    except Exception:
        return False


def install_dotnet(auto):
    print("Could not find the .NET 8 SDK.")
    if not auto:
        return None
    if not ask_yes_no("Download and install the .NET 8 SDK locally (no admin rights, ~200 MB)?", True):
        return None
    install_dir = Path.home() / ".dotnet"
    if sys.platform == "win32":
        url = "https://dot.net/v1/dotnet-install.ps1"
        script = Path(tempfile.gettempdir()) / "celeste-dotnet-install.ps1"
    else:
        url = "https://dot.net/v1/dotnet-install.sh"
        script = Path(tempfile.gettempdir()) / "celeste-dotnet-install.sh"
    print("Downloading the .NET 8 installer: %s" % url)
    try:
        urllib.request.urlretrieve(url, str(script))
    except Exception as e:
        print("Could not download the .NET installer: %s" % e)
        return None
    try:
        if sys.platform == "win32":
            cmd = ["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-File", str(script),
                   "-Channel", "8.0", "-InstallDir", str(install_dir)]
        else:
            os.chmod(str(script), 0o755)
            cmd = ["bash", str(script), "--channel", "8.0", "--install-dir", str(install_dir)]
            if sys.platform == "darwin" and platform.machine().lower() in ("arm64", "aarch64"):
                # Celeste/xnapipe are x64; run x64 .NET via Rosetta if available.
                cmd += ["--architecture", "x64"]
        run(cmd)
    except Exception as e:
        print("Automatic .NET installation failed: %s" % e)
        print("Install it manually from https://dotnet.microsoft.com/download/dotnet/8.0 and run this script again.")
        return None
    exe = install_dir / ("dotnet.exe" if sys.platform == "win32" else "dotnet")
    if exe.is_file() and dotnet_has_8(exe):
        print(".NET 8 SDK installed at: %s" % install_dir)
        return exe
    alt = install_dir / "dotnet"
    if alt.is_file() and dotnet_has_8(alt):
        return alt
    print("Could not verify the freshly installed .NET 8 SDK.")
    return None


def ensure_dotnet(auto):
    exe = dotnet_path()
    if exe and dotnet_has_8(exe):
        print(".NET 8 SDK found: %s" % exe)
        return exe
    if exe:
        print("Found dotnet at %s but it is not SDK 8.x." % exe)
    return install_dotnet(auto)


def ask_psp_model(cli_model):
    if cli_model:
        return cli_model
    print("Which PSP model are you using?")
    print("  1) PSP-1000 (low-memory optimizations)")
    print("  2) PSP-2000 / PSP-3000 / PSP Street (uses the full 64 MB RAM)")
    print("The installer downloads the EBOOT.PBP for your model (both use the same game data).")
    while True:
        try:
            ans = input("Select [1/2] (default 2): ").strip().lower()
        except EOFError:
            return "2000"
        if ans in ("", "2", "2000", "3000", "psp2000", "psp3000", "psp-2000", "psp-3000"):
            return "2000"
        if ans in ("1", "1000", "psp1000", "psp-1000"):
            return "1000"
        print("Please enter 1 or 2.")


def ensure_eboot(auto, psp_model):
    label, asset = PSP_MODELS[psp_model]
    p = DIST / "EBOOT.PBP"
    cached = DIST / asset
    url = "%s/%s" % (EBOOT_RELEASE_URL, asset)
    if cached.is_file() and cached.stat().st_size > 1000000:
        shutil.copyfile(str(cached), str(p))
        print("EBOOT.PBP for %s ready: %s (%d bytes)." % (label, p, p.stat().st_size))
        return p
    print("Downloading the EBOOT for %s from release %s ..." % (label, EBOOT_VERSION))
    if not auto:
        if p.is_file() and p.stat().st_size > 1000000:
            print("Using existing dist/EBOOT.PBP (not verified for %s in --check mode)." % label)
            return p
        return None
    try:
        DIST.mkdir(parents=True, exist_ok=True)
        tmp = cached.with_suffix(".part")
        req = urllib.request.Request(url, headers={"User-Agent": "celeste-psp-setup"})
        with urllib.request.urlopen(req, timeout=120) as r, open(str(tmp), "wb") as f:
            shutil.copyfileobj(r, f)
        if tmp.stat().st_size < 1000000:
            tmp.unlink(missing_ok=True)
            raise RuntimeError("download too small")
        os.replace(str(tmp), str(cached))
        shutil.copyfile(str(cached), str(p))
        print("EBOOT.PBP for %s downloaded: %s (%d bytes)." % (label, p, p.stat().st_size))
        return p
    except Exception as e:
        print("Could not download the EBOOT automatically: %s" % e)
        print("Download %s manually from https://github.com/frajusu/celeste-psp/releases/tag/%s and save it as dist/EBOOT.PBP." % (asset, EBOOT_VERSION))
        if p.is_file() and p.stat().st_size > 1000000:
            print("Using existing dist/EBOOT.PBP (make sure it matches your PSP model).")
            return p
        return None

def maybe_skip_existing(path, label):
    if path.is_file() and path.stat().st_size > 100000:
        print("%s already exists (%d MB)." % (label, path.stat().st_size // (1024 * 1024)))
        if not ask_yes_no("Regenerate it?", False):
            return True  # skip
    return False  # run


def main():
    ap = argparse.ArgumentParser(description="Celeste PSP interactive setup")
    ap.add_argument("--celeste-dir", default="", help="Celeste folder (skip prompt)")
    ap.add_argument("--psp-model", choices=("1000", "2000"), default="", help="PSP model family: 1000 or 2000/3000/Street (skip prompt)")
    ap.add_argument("--check", action="store_true", help="only show detected paths/dependencies; do not install or build")
    args = ap.parse_args()
    auto = not args.check

    hr("Celeste PSP - automatic setup")
    print("System: %s (%s), Python %s" % (platform.system(), platform.machine(), platform.python_version()))
    if sys.version_info < (3, 8):
        raise SystemExit("Python 3.8 or newer is required.")
    if not (TOOLS / "prepare_assets.py").is_file():
        raise SystemExit("Cannot find celeste-gate0/tools; run this script from the repository folder.")

    hr("1/5  Celeste installation")
    celeste = ask_celeste_dir(args.celeste_dir)
    content = find_content(celeste)
    print("Celeste: %s" % celeste)
    print("Content: %s" % content)

    hr("2/5  Python (numpy / Pillow)")
    pkgs_ok = check_python_packages(auto)
    if not pkgs_ok and auto:
        print("Warning: Python packages are missing; prepare_assets.py may fail.")

    hr("3/5  .NET 8 SDK")
    dotnet = ensure_dotnet(auto)
    if dotnet is None and auto:
        print("Warning: without the .NET 8 SDK content.xpk cannot be generated (prepare_assets.py will fail).")

    hr("4/5  EBOOT.PBP")
    psp_model = ask_psp_model(args.psp_model)
    eboot = ensure_eboot(auto, psp_model)

    if args.check:
        print("\n--check: nothing was installed or generated.")
        return 0

    if dotnet is None:
        print("Missing .NET 8 SDK: install it and run the script again.")
        return 1
    if not pkgs_ok:
        print("Missing numpy/Pillow: install them and run the script again.")
        return 1

    env = os.environ.copy()
    env["CELESTE_DIR"] = str(celeste)
    env["CELESTE_CONTENT"] = str(content)
    env["DOTNET"] = str(dotnet)

    hr("5/5  Preparing data/ (this may take several minutes)")
    out_content = DIST / "data" / "content.xpk"
    if not maybe_skip_existing(out_content, "dist/data/content.xpk"):
        run([sys.executable, str(TOOLS / "prepare_assets.py"), "--celeste-dir", str(celeste)], env=env, cwd=HERE)
        if not out_content.is_file():
            print("ERROR: dist/data/content.xpk was not generated.")
            return 1
        print("OK: %s (%d MB)" % (out_content, out_content.stat().st_size // (1024 * 1024)))

    out_audio = DIST / "data" / "audio.pak"
    if not maybe_skip_existing(out_audio, "dist/data/audio.pak"):
        if sys.platform == "win32":
            audio_script = TOOLS / "prepare_audio.py"
            cmd = [sys.executable, str(audio_script), "--celeste-dir", str(celeste)]
        else:
            audio_script = TOOLS / "prepare_audio_unix.py"
            cmd = [sys.executable, str(audio_script), "--celeste-dir", str(celeste)]
            fmod = None
            for cur, dirs, files in os.walk(str(celeste)):
                if os.path.basename(cur) == "Content":
                    dirs[:] = []
                    continue
                for n in ("libfmod.dylib", "libfmod.so"):
                    if n in files:
                        fmod = os.path.join(cur, n)
                        break
                if fmod:
                    break
            if fmod:
                env["FMOD_LIB"] = fmod
                print("FMOD: %s" % fmod)
        run(cmd, env=env, cwd=HERE)
        if not out_audio.is_file():
            print("ERROR: dist/data/audio.pak was not generated.")
            return 1
        print("OK: %s (%d MB)" % (out_audio, out_audio.stat().st_size // (1024 * 1024)))

    hr("Done! Copy these files to the PSP Memory Stick")
    if eboot is None:
        print("  (Missing EBOOT.PBP: download it from release %s and put it in dist/EBOOT.PBP)" % EBOOT_VERSION)
    else:
        print("  %s" % (DIST / "EBOOT.PBP"))
    print("  %s" % out_content)
    print("  %s" % out_audio)
    print("""
On the Memory Stick they should look like this:
  PSP/GAME/CELESTE/EBOOT.PBP
  PSP/GAME/CELESTE/data/content.xpk
  PSP/GAME/CELESTE/data/audio.pak

On the PSP, you can turn off Background (BG) and Animations in Options for better performance.
On PSP-1000, some heavy levels require turning off BG or Animations (depending on the level).
""")
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except KeyboardInterrupt:
        print("\nCancelled.")
        sys.exit(130)
    except subprocess.CalledProcessError as e:
        print("\nA command failed (exit code %s). Read the message above; if you need help, copy it as-is." % e.returncode)
        sys.exit(1)
    except Exception as e:
        print("\nERROR: %s" % e)
        sys.exit(1)
