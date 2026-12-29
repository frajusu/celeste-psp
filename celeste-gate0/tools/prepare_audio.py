r"""Prepare Dist/data/audio.pak from a purchased Celeste install (Windows).

Steps:
  1. audio_parse.py       parse the FMOD *.bank files -> tools/fsb_index.json
  2. audio/compile_events.py  metadata/all_events.json + event_info.tsv -> audio/events.bin + samples.tsv
  3. compile audio/AudioPackBuilder.cs with the .NET Framework csc.exe
  4. run AudioPackBuilder <tools/audio> <repo>/dist/data/audio.pak  (needs Celeste's fmod.dll + banks)

Usage: python prepare_audio.py [--celeste-dir DIR]
Env:   CELESTE_DIR (default Steam path), CELESTE_CONTENT (default <CELESTE_DIR>/Content)
"""
import argparse, os, shutil, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
AUDIO = os.path.join(HERE, "audio")
GATE = os.path.dirname(HERE)
REPO = os.path.dirname(GATE)
DEFAULT_CELESTE = r"C:\Program Files (x86)\Steam\steamapps\common\Celeste"

def run(cmd, env=None):
    print("+ " + " ".join(cmd), flush=True)
    subprocess.check_call(cmd, env=env)

def find_csc():
    for fw in ("Framework", "Framework64"):
        p = os.path.join(os.environ.get("WINDIR", r"C:\Windows"), r"Microsoft.NET", fw, r"v4.0.30319\csc.exe")
        if os.path.exists(p): return p
    raise SystemExit("csc.exe (.NET Framework 4.x) not found")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--celeste-dir", default=os.environ.get("CELESTE_DIR", DEFAULT_CELESTE))
    args = ap.parse_args()
    celeste = os.path.abspath(args.celeste_dir)
    content = os.environ.get("CELESTE_CONTENT", os.path.join(celeste, "Content"))
    if not os.path.isdir(content):
        raise SystemExit("Celeste Content folder not found: %s" % content)
    env = os.environ.copy()
    env["CELESTE_DIR"] = celeste
    env["CELESTE_CONTENT"] = content
    run([sys.executable, os.path.join(HERE, "audio_parse.py")], env=env)
    run([sys.executable, os.path.join(AUDIO, "compile_events.py")], env=env)
    exe = os.path.join(AUDIO, "AudioPackBuilder.exe")
    run([find_csc(), "/nologo", "/optimize+", "/platform:x86", "/unsafe", "/out:" + exe, os.path.join(AUDIO, "AudioPackBuilder.cs")], env=env)
    outdir = os.path.join(REPO, "dist", "data")
    os.makedirs(outdir, exist_ok=True)
    out = os.path.join(outdir, "audio.pak")
    run([exe, AUDIO, out], env=env)
    print("audio package: %s (%d bytes)" % (out, os.path.getsize(out)))

if __name__ == "__main__":
    main()
