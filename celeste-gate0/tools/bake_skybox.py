import struct, os, sys, time
import numpy as np
from PIL import Image

GATE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CELESTE_CONTENT = os.environ.get("CELESTE_CONTENT", r"C:\Program Files (x86)\Steam\steamapps\common\Celeste\Content")
ROOT = os.path.join(CELESTE_CONTENT, "Graphics", "Atlases", "Mountain")
OUT = os.path.join(GATE, "content", "skybox")
os.makedirs(OUT, exist_ok=True)
SIZE = 512
FACES = [(0, 820), (820, 820), (1640, 820), (2460, 820), (3280, 819)]

def decode_full(path):
    d = open(path, "rb").read()
    w, h = struct.unpack_from("<ii", d, 0)
    flag = d[8] == 1
    total = w * h
    out = bytearray()
    p = 9
    n = 0
    if flag:
        while n < total:
            run = d[p]
            if run == 0: break
            a = d[p + 1]
            if a > 0:
                r, g, b = d[p + 4], d[p + 3], d[p + 2]; p += 5
            else:
                r = g = b = a = 0; p += 2
            if n + run > total: run = total - n
            if run > 0:
                out += bytes((r, g, b, a)) * run
                n += run
    else:
        while n < total:
            run = d[p]
            if run == 0: break
            r, g, b = d[p + 3], d[p + 2], d[p + 1]; p += 4
            if n + run > total: run = total - n
            if run > 0:
                out += bytes((r, g, b, 255)) * run
                n += run
    if n != total:
        raise RuntimeError("%s: decoded %d of %d" % (path, n, total))
    return w, h, out

def write_rgb_data(path, arr):
    # Monocle VirtualTexture .data, flag 0 (RGB): [run, b, g, r] RLE
    h, w, _ = arr.shape
    px = arr.reshape(-1, 3).astype(np.uint8)
    # group identical consecutive pixels
    same = np.all(px[1:] == px[:-1], axis=1)
    # run-length encode
    out = bytearray()
    out += struct.pack("<iiB", w, h, 0)
    n = len(px)
    i = 0
    while i < n:
        j = i + 1
        while j < n and j - i < 255 and same[j - 1]:
            j += 1
        r, g, b = px[i]
        out += bytes((j - i, int(b), int(g), int(r)))
        i = j
    open(path, "wb").write(out)
    return len(out)

for s in [int(x) for x in (sys.argv[1:] or ["0", "1", "2"])]:
    src = os.path.join(ROOT, "skybox_%d.data" % s)
    t0 = time.time()
    w, h, out = decode_full(src)
    arr = np.frombuffer(out, dtype=np.uint8).reshape(h, w, 4)
    print("skybox_%d: %dx%d flag=%s" % (s, w, h, "RGBA" if open(src, "rb").read(9)[8] == 1 else "RGB"))
    for f, (x0, fw) in enumerate(FACES):
        face = arr[:820, x0:x0 + fw, :3]
        img = Image.fromarray(face, "RGB").resize((SIZE, SIZE), Image.LANCZOS)
        dst = os.path.join(OUT, "skybox_%d_f%d.data" % (s, f))
        sz = write_rgb_data(dst, np.asarray(img))
        print("  face %d -> %s (%d bytes)" % (f, os.path.basename(dst), sz))
    print("  done in %.1fs" % (time.time() - t0))
