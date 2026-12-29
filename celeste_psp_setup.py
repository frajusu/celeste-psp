#!/usr/bin/env python3
"""Celeste PSP - interactive one-shot setup.

Run from the repository root:

    python celeste_psp_setup.py

It guides you through everything needed to play on a PSP:
  1. finds your purchased Celeste (Steam) installation,
  2. installs the Python packages (`numpy`, `Pillow`) if missing,
  3. installs the .NET 8 SDK if missing (local user install, no admin needed),
  4. downloads the prebuilt EBOOT.PBP from release v1.0 if dist/EBOOT.PBP is missing,
  5. runs the existing asset scripts:
       - Windows:     prepare_assets.py + prepare_audio.py
       - macOS/Linux: prepare_assets.py + prepare_audio_unix.py
  6. tells you exactly which files to copy to the PSP.

Options: --celeste-dir DIR (skip path prompt), --check (only inspect, change nothing).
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
EBOOT_VERSION = "v1.0"
EBOOT_URL = "https://github.com/frajusu/celeste-psp/releases/download/%s/EBOOT.PBP" % EBOOT_VERSION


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
    return ans in ("y", "yes", "s", "si", "sí", "o", "oui")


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
        print("Celeste detectado en: %s" % found)
        if ask_yes_no("¿Usar esta instalación de Celeste?", True):
            return found
    else:
        print("No detecté automáticamente Steam + Celeste.")
    while True:
        prompt = "Ruta de la carpeta de Celeste (Enter para cancelar): "
        raw = input(prompt).strip().strip('"').strip("'")
        if not raw:
            raise SystemExit("Cancelado: hace falta la carpeta de Celeste (la que contiene Content/FMOD/Desktop).")
        d = Path(raw).expanduser()
        if find_content(d):
            return d.resolve()
        print("No encontré Content/FMOD/Desktop dentro de: %s" % d)
        print("Probá con la carpeta que contiene la carpeta Content (o Celeste.app).")


def _python_packages_ok():
    r = subprocess.run([sys.executable, "-c", "import numpy, PIL"], capture_output=True, text=True)
    return r.returncode == 0


def check_python_packages(auto):
    if _python_packages_ok():
        return True
    print("Faltan paquetes de Python (numpy y/o Pillow).")
    if not auto:
        return False
    if not ask_yes_no("¿Instalar numpy y Pillow ahora con pip?", True):
        return False
    cmd = [sys.executable, "-m", "pip", "install", "--disable-pip-version-check", "numpy", "Pillow"]
    try:
        run(cmd)
    except subprocess.CalledProcessError:
        try:
            run([sys.executable, "-m", "ensurepip", "--upgrade"])
            run(cmd)
        except subprocess.CalledProcessError:
            print("pip falló; pruebo con --user ...")
            try:
                run(cmd + ["--user"])
            except subprocess.CalledProcessError:
                print("No se pudo instalar con pip. En Linux probá instalar python3-pip / python3-numpy / python3-pil, o ejecutá: python3 -m pip install --user numpy Pillow")
                return False
    if not _python_packages_ok():
        print("Los paquetes se instalaron pero este Python no los ve; probá reiniciar la terminal o revisar pip.")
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
    print("No encontré el SDK de .NET 8.")
    if not auto:
        return None
    if not ask_yes_no("¿Descargar e instalar .NET 8 SDK localmente (sin permisos de admin, ~200 MB)?", True):
        return None
    install_dir = Path.home() / ".dotnet"
    if sys.platform == "win32":
        url = "https://dot.net/v1/dotnet-install.ps1"
        script = Path(tempfile.gettempdir()) / "celeste-dotnet-install.ps1"
    else:
        url = "https://dot.net/v1/dotnet-install.sh"
        script = Path(tempfile.gettempdir()) / "celeste-dotnet-install.sh"
    print("Descargando instalador de .NET 8: %s" % url)
    try:
        urllib.request.urlretrieve(url, str(script))
    except Exception as e:
        print("No se pudo descargar el instalador de .NET: %s" % e)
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
        print("La instalación automática de .NET falló: %s" % e)
        print("Instalalo a mano desde https://dotnet.microsoft.com/download/dotnet/8.0 y volvé a ejecutar este script.")
        return None
    exe = install_dir / ("dotnet.exe" if sys.platform == "win32" else "dotnet")
    if exe.is_file() and dotnet_has_8(exe):
        print("SDK .NET 8 instalado en: %s" % install_dir)
        return exe
    alt = install_dir / "dotnet"
    if alt.is_file() and dotnet_has_8(alt):
        return alt
    print("No pude verificar el SDK .NET 8 recién instalado.")
    return None


def ensure_dotnet(auto):
    exe = dotnet_path()
    if exe and dotnet_has_8(exe):
        print("SDK .NET 8 encontrado: %s" % exe)
        return exe
    if exe:
        print("Encontré dotnet en %s pero no es SDK 8.x." % exe)
    return install_dotnet(auto)


def ensure_eboot(auto):
    p = DIST / "EBOOT.PBP"
    if p.is_file() and p.stat().st_size > 1000000:
        print("EBOOT.PBP ya existe en dist/.")
        return p
    print("EBOOT.PBP no está en dist/; se descarga desde el release %s." % EBOOT_VERSION)
    if not auto:
        return None
    try:
        DIST.mkdir(parents=True, exist_ok=True)
        tmp = p.with_suffix(".part")
        print("Descargando %s ..." % EBOOT_URL)
        req = urllib.request.Request(EBOOT_URL, headers={"User-Agent": "celeste-psp-setup"})
        with urllib.request.urlopen(req, timeout=120) as r, open(str(tmp), "wb") as f:
            shutil.copyfileobj(r, f)
        if tmp.stat().st_size < 1000000:
            tmp.unlink(missing_ok=True)
            raise RuntimeError("descarga demasiado chica")
        os.replace(str(tmp), str(p))
        print("EBOOT.PBP descargado (%d bytes)." % p.stat().st_size)
        return p
    except Exception as e:
        print("No se pudo descargar el EBOOT automáticamente: %s" % e)
        print("Descargalo a mano desde https://github.com/frajusu/celeste-psp/releases/tag/%s y guardalo como dist/EBOOT.PBP." % EBOOT_VERSION)
        return None


def maybe_skip_existing(path, label):
    if path.is_file() and path.stat().st_size > 100000:
        print("%s ya existe (%d MB)." % (label, path.stat().st_size // (1024 * 1024)))
        if not ask_yes_no("¿Regenerarlo?", False):
            return True  # skip
    return False  # run


def main():
    ap = argparse.ArgumentParser(description="Celeste PSP interactive setup")
    ap.add_argument("--celeste-dir", default="", help="Celeste folder (skip prompt)")
    ap.add_argument("--check", action="store_true", help="only show detected paths/dependencies; do not install or build")
    args = ap.parse_args()
    auto = not args.check

    hr("Celeste PSP - configuracion automatica")
    print("Sistema: %s (%s), Python %s" % (platform.system(), platform.machine(), platform.python_version()))
    if sys.version_info < (3, 8):
        raise SystemExit("Hace falta Python 3.8 o mas nuevo.")
    if not (TOOLS / "prepare_assets.py").is_file():
        raise SystemExit("No encuentro celeste-gate0/tools; ejecuta este script desde la carpeta del repo.")

    hr("1/5  Instalacion de Celeste")
    celeste = ask_celeste_dir(args.celeste_dir)
    content = find_content(celeste)
    print("Celeste: %s" % celeste)
    print("Content: %s" % content)

    hr("2/5  Python (numpy / Pillow)")
    pkgs_ok = check_python_packages(auto)
    if not pkgs_ok and auto:
        print("Aviso: faltan paquetes de Python; prepare_assets.py puede fallar.")

    hr("3/5  .NET 8 SDK")
    dotnet = ensure_dotnet(auto)
    if dotnet is None and auto:
        print("Aviso: sin .NET 8 SDK no se puede generar content.xpk (prepare_assets.py fallara).")

    hr("4/5  EBOOT.PBP")
    eboot = ensure_eboot(auto)

    if args.check:
        print("\n--check: no se instalo ni genero nada.")
        return 0

    if dotnet is None:
        print("Falta .NET 8 SDK: instalalo y volve a ejecutar el script.")
        return 1
    if not pkgs_ok:
        print("Faltan numpy/Pillow: instalalos y volve a ejecutar el script.")
        return 1

    env = os.environ.copy()
    env["CELESTE_DIR"] = str(celeste)
    env["CELESTE_CONTENT"] = str(content)
    env["DOTNET"] = str(dotnet)

    hr("5/5  Preparando data/ (puede tardar varios minutos)")
    out_content = DIST / "data" / "content.xpk"
    if not maybe_skip_existing(out_content, "dist/data/content.xpk"):
        run([sys.executable, str(TOOLS / "prepare_assets.py"), "--celeste-dir", str(celeste)], env=env, cwd=HERE)
        if not out_content.is_file():
            print("ERROR: no se genero dist/data/content.xpk")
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
            print("ERROR: no se genero dist/data/audio.pak")
            return 1
        print("OK: %s (%d MB)" % (out_audio, out_audio.stat().st_size // (1024 * 1024)))

    hr("Listo! Copia estos archivos a la Memory Stick de la PSP")
    if eboot is None:
        print("  (Falta EBOOT.PBP: descargalo del release %s y ponelo en dist/EBOOT.PBP)" % EBOOT_VERSION)
    else:
        print("  %s" % (DIST / "EBOOT.PBP"))
    print("  %s" % out_content)
    print("  %s" % out_audio)
    print("""
En la Memory Stick deben quedar asi:
  PSP/GAME/CELESTE/EBOOT.PBP
  PSP/GAME/CELESTE/data/content.xpk
  PSP/GAME/CELESTE/data/audio.pak

En la PSP, desde Opciones podes apagar Fondo (BG) y Animaciones para mejor rendimiento.
""")
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except KeyboardInterrupt:
        print("\nCancelado.")
        sys.exit(130)
    except subprocess.CalledProcessError as e:
        print("\nFallo un comando (codigo %s). Lee el mensaje de arriba; si necesitas ayuda, copialo tal cual." % e.returncode)
        sys.exit(1)
    except Exception as e:
        print("\nERROR: %s" % e)
        sys.exit(1)
