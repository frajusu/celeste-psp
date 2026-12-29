r"""Prepare Celeste's PSP data/content.xpk from a purchased Celeste install.

Steps:
  1. bake_skybox.py      Mountain skybox faces -> content/skybox/*.data
  2. bake_pages.py       the four big VirtualTexture atlases -> content/pages/*.pages
  3. make_mgcb.py        content/Content.mgcb (raw copies of Content/ except FMOD + baked files)
  4. bake_vtx.py --update-mgcb   pre-decoded .vt atlases -> content/vtx and their /copy lines
  5. compress_vt.py     palette-compress the baked .vt atlases in place
  6. xnapipe (built from mgrt/tools/xnapipe with the .NET 8 SDK) -> dist/data/content.xpk

Requirements: Python 3 with numpy and Pillow, .NET 8 SDK, and your own copy of Celeste.
Audio is prepared separately by tools/audio/prepare_audio.py (-> dist/data/audio.pak).

Usage: python prepare_assets.py [--celeste-dir DIR] [--skip-bake] [--skip-content]
Env:   CELESTE_DIR (default Steam path), CELESTE_CONTENT (default <CELESTE_DIR>/Content),
       DOTNET (default: dotnet on PATH)
"""
import argparse, os, shutil, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
GATE = os.path.dirname(HERE)
REPO = os.path.dirname(GATE)
DEFAULT_CELESTE = r"C:\Program Files (x86)\Steam\steamapps\common\Celeste"

def run(cmd, env=None):
    print("+ " + " ".join(cmd), flush=True)
    subprocess.check_call(cmd, env=env)

def find_dotnet():
    d = os.environ.get("DOTNET")
    if d: return d
    d = shutil.which("dotnet")
    if d: return d
    for p in (r"C:\Program Files\dotnet\dotnet.exe",):
        if os.path.exists(p): return p
    raise SystemExit("dotnet not found: set DOTNET to your .NET 8 dotnet executable")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--celeste-dir", default=os.environ.get("CELESTE_DIR", DEFAULT_CELESTE))
    ap.add_argument("--skip-bake", action="store_true", help="reuse existing content/pages, content/vtx, content/skybox")
    ap.add_argument("--skip-content", action="store_true", help="only bake files, do not run xnapipe")
    args = ap.parse_args()
    celeste = os.path.abspath(args.celeste_dir)
    content = os.environ.get("CELESTE_CONTENT", os.path.join(celeste, "Content"))
    if not os.path.isdir(content):
        raise SystemExit("Celeste Content folder not found: %s" % content)
    env = os.environ.copy()
    env["CELESTE_DIR"] = celeste
    env["CELESTE_CONTENT"] = content
    # Content.mgcb builds Monocle/MonocleDefault from a .spritefont next to it.
    mono = os.path.join(GATE, "content", "Monocle")
    os.makedirs(mono, exist_ok=True)
    shutil.copyfile(os.path.join(content, "Monocle", "MonocleDefault.spritefont"),
                    os.path.join(mono, "MonocleDefault.spritefont"))
    if not args.skip_bake:
        for script, extra in (("make_mgcb.py", []), ("bake_skybox.py", []), ("bake_pages.py", []),
                              ("make_mgcb.py", []), ("bake_vtx.py", ["--update-mgcb"]),
                              ("compress_vt.py", [])):
            run([sys.executable, os.path.join(HERE, script)] + extra, env=env)
    elif not os.path.exists(os.path.join(GATE, "content", "Content.mgcb")):
        raise SystemExit("content/Content.mgcb missing: run without --skip-bake")
    if args.skip_content:
        return
    dotnet = find_dotnet()
    xnapipe = os.path.join(REPO, "mgrt", "build", "tools", "xnapipe", "xnapipe.dll")
    if not os.path.exists(xnapipe):
        proj = os.path.join(REPO, "mgrt", "tools", "xnapipe", "xnapipe.csproj")
        outdir = os.path.dirname(xnapipe)
        run([dotnet, "build", proj, "-c", "Release", "-o", outdir, "-nologo", "-v", "q"], env=env)
    outdir = os.path.join(REPO, "dist", "data")
    os.makedirs(outdir, exist_ok=True)
    out = os.path.join(outdir, "content.xpk")
    run([dotnet, xnapipe, "--platform", "psp", "--content", os.path.join(GATE, "content"),
         "--out", out, "--assets", os.path.join(HERE, "assets.txt"),
         "--readers-out", os.path.join(REPO, "dist", "readers.txt")], env=env)
    print("content package: %s (%d bytes)" % (out, os.path.getsize(out)))

if __name__ == "__main__":
    main()
