r"""Generate celeste-gate0/content/Content.mgcb from a local Celeste (Steam) install.

It lists every file of the purchased Content folder (except FMOD/, the audio is packed
separately by prepare_audio.py) as a raw /copy asset, then the pages/skybox baked by
bake_pages.py / bake_skybox.py. bake_vtx.py --update-mgcb appends the .vt entries.

Usage: python make_mgcb.py [--celeste-content DIR]
Env:   CELESTE_CONTENT (default: C:\Program Files (x86)\Steam\steamapps\common\Celeste\Content)
"""
import os, sys, functools

HERE = os.path.dirname(os.path.abspath(__file__))
GATE = os.path.dirname(HERE)
DEFAULT = r"C:\Program Files (x86)\Steam\steamapps\common\Celeste\Content"

def main():
    content = os.environ.get("CELESTE_CONTENT", DEFAULT)
    args = sys.argv[1:]
    if "--celeste-content" in args:
        content = args[args.index("--celeste-content") + 1]
    content = os.path.abspath(content)
    if not os.path.isdir(content):
        raise SystemExit("Celeste Content folder not found: %s" % content)
    lines = [
        "/importer:FontDescriptionImporter",
        "/processor:FontDescriptionProcessor",
        "/build:Monocle/MonocleDefault.spritefont",
    ]
    count = 0
    # Windows Explorer-style order (same as the original Content.mgcb / PowerShell).
    if os.name == "nt":
        import ctypes
        _cmp = ctypes.windll.shlwapi.StrCmpLogicalW
        _cmp.argtypes = [ctypes.c_wchar_p, ctypes.c_wchar_p]
        natural = functools.cmp_to_key(lambda a, b: _cmp(a, b))
    else:
        natural = str.lower
    for dirpath, dirnames, filenames in os.walk(content):
        if os.path.abspath(dirpath) == content:
            dirnames[:] = [d for d in dirnames if d != "FMOD"]
        dirnames.sort(key=natural)
        filenames.sort(key=natural)
        for fn in filenames:
            src = os.path.join(dirpath, fn)
            rel = os.path.relpath(src, content).replace(os.sep, "/")
            lines.append("/copy:%s;%s" % (src.replace(os.sep, "/"), rel))
            count += 1
    print("Steam content files: %d" % count)
    # Baked atlases (256x256 16-bit pages) replace nothing: Content.Load uses the .pages name.
    pages = os.path.join(GATE, "content", "pages")
    page_order = ["Gameplay0.pages", "Gui0.pages", "FileSelect0.pages", "Journal0.pages"]
    if os.path.isdir(pages):
        names = [n for n in page_order if os.path.exists(os.path.join(pages, n))]
        names += sorted(n for n in os.listdir(pages) if n.endswith(".pages") and n not in names)
        for n in names:
            lines.append("/copy:%s;Graphics/Atlases/%s" % (os.path.join(pages, n).replace(os.sep, "/"), n))
    skybox = os.path.join(GATE, "content", "skybox")
    if os.path.isdir(skybox):
        for n in sorted(os.listdir(skybox)):
            if n.endswith(".data"):
                lines.append("/copy:%s;Graphics/Atlases/Mountain/%s" % (os.path.join(skybox, n).replace(os.sep, "/"), n))
    outdir = os.path.join(GATE, "content")
    os.makedirs(outdir, exist_ok=True)
    out = os.path.join(outdir, "Content.mgcb")
    with open(out, "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(lines) + "\n")
    print("wrote %s (%d lines)" % (out, len(lines)))

if __name__ == "__main__":
    main()
