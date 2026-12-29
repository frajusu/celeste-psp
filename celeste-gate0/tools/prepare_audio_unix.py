"""Prepare dist/data/audio.pak on macOS / Linux (Windows too, with a matching-architecture FMOD library).

This is the cross-platform alternative to prepare_audio.py (which stays unchanged and uses the
Windows-only .NET Framework csc.exe + fmod.dll). It:
  1. runs audio_parse.py on Celeste's Content/FMOD/Desktop/*.bank files,
  2. runs audio/compile_events.py -> tools/audio/events.bin + samples.tsv,
  3. builds audio/AudioPackBuilderUnix.csproj with `dotnet` (.NET 8 SDK),
  4. runs AudioPackBuilderUnix.dll, which finds and loads libfmod.dylib / libfmod.so at runtime
     (set FMOD_LIB to override the auto-detection; it must match the architecture of `dotnet`).

Usage:
  python celeste-gate0/tools/prepare_audio_unix.py [--celeste-dir DIR] [--fmod-lib PATH]

Env:
  CELESTE_DIR      Celeste install folder (or the folder that contains Content/), optional.
  CELESTE_CONTENT  Celeste Content folder (overrides auto-detection).
  FMOD_LIB         path to libfmod.dylib / libfmod.so (optional; auto-detected under CELESTE_DIR).
  DOTNET           dotnet executable (default: dotnet on PATH).

macOS Steam installs usually have Content inside Celeste.app: pass the Celeste folder and the
script will look for Content/ and Contents/Resources/Content/ automatically.
"""
import argparse, os, shutil, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
AUDIO = os.path.join(HERE, "audio")
GATE = os.path.dirname(HERE)
REPO = os.path.dirname(GATE)

def default_celeste_dir():
    home = os.path.expanduser("~")
    if sys.platform == "darwin":
        return os.path.join(home, "Library/Application Support/Steam/steamapps/common/Celeste")
    return os.path.join(home, ".steam/steam/steamapps/common/Celeste")

def find_content(celeste_dir):
    cands = [
        celeste_dir,
        os.path.join(celeste_dir, "Content"),
        os.path.join(celeste_dir, "Contents", "Resources", "Content"),
        os.path.join(celeste_dir, "Resources", "Content"),
        os.path.join(celeste_dir, "Celeste.app", "Contents", "Resources", "Content"),
    ]
    for c in cands:
        if os.path.isdir(os.path.join(c, "FMOD", "Desktop")):
            return os.path.abspath(c)
    return None

def find_fmod_lib(root):
    names = []
    if sys.platform == "win32":
        names = ["fmod.dll"]
    elif sys.platform == "darwin":
        names = ["libfmod.dylib", "libfmodstudio.dylib"]
    else:
        names = ["libfmod.so", "libfmodstudio.so"]
    dirs = []
    d = root
    for _ in range(4):
        if d and os.path.isdir(d):
            dirs.append(d)
        nd = os.path.dirname(d)
        if nd == d:
            break
        d = nd
    for d in dirs:
        for cur, dirnames, files in os.walk(d):
            # Skip the (large) assets folder while looking for the shared library.
            if os.path.basename(cur) == "Content":
                dirnames[:] = []
                continue
            for n in names:
                if n in files:
                    return os.path.join(cur, n)
    return None

def run(cmd, env):
    print("+ " + " ".join(cmd), flush=True)
    subprocess.check_call(cmd, env=env)

def find_dotnet():
    d = os.environ.get("DOTNET") or shutil.which("dotnet")
    if d:
        return d
    for p in ("/usr/local/share/dotnet/dotnet", "/opt/homebrew/bin/dotnet", "/usr/bin/dotnet"):
        if os.path.exists(p):
            return p
    raise SystemExit("dotnet not found: install the .NET 8 SDK or set DOTNET")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--celeste-dir", default=os.environ.get("CELESTE_DIR", default_celeste_dir()))
    ap.add_argument("--fmod-lib", default=os.environ.get("FMOD_LIB", ""))
    args = ap.parse_args()
    cdir = os.path.abspath(args.celeste_dir)
    content = os.environ.get("CELESTE_CONTENT")
    if content and not os.path.isdir(os.path.join(content, "FMOD", "Desktop")):
        print("warning: CELESTE_CONTENT has no FMOD/Desktop, auto-detecting instead", file=sys.stderr)
        content = None
    if not content:
        content = find_content(cdir)
    if not content:
        raise SystemExit("Celeste Content/FMOD/Desktop not found under %s (pass --celeste-dir pointing to the Celeste folder)" % cdir)
    root = os.path.dirname(os.path.abspath(content))  # folder that contains Content/
    env = os.environ.copy()
    env["CELESTE_DIR"] = root
    env["CELESTE_CONTENT"] = content
    if args.fmod_lib:
        env["FMOD_LIB"] = os.path.abspath(args.fmod_lib)
    elif not env.get("FMOD_LIB"):
        lib = find_fmod_lib(root)
        if lib:
            env["FMOD_LIB"] = lib
            print("FMOD library: " + lib, flush=True)
    run([sys.executable, os.path.join(HERE, "audio_parse.py")], env)
    run([sys.executable, os.path.join(AUDIO, "compile_events.py")], env)
    dotnet = find_dotnet()
    outdir = os.path.join(AUDIO, "bin_unix")
    run([dotnet, "build", os.path.join(AUDIO, "AudioPackBuilderUnix.csproj"), "-c", "Release", "-o", outdir, "-nologo", "-v", "q"], env)
    out = os.path.join(REPO, "dist", "data", "audio.pak")
    os.makedirs(os.path.dirname(out), exist_ok=True)
    run([dotnet, os.path.join(outdir, "AudioPackBuilderUnix.dll"), AUDIO, out], env)
    print("audio package: %s (%d bytes)" % (out, os.path.getsize(out)))

if __name__ == "__main__":
    main()
