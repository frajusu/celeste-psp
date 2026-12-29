import struct, os, sys, time
import numpy as np

GATE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CELESTE_CONTENT = os.environ.get("CELESTE_CONTENT", r"C:\Program Files (x86)\Steam\steamapps\common\Celeste\Content")
ROOT = os.path.join(CELESTE_CONTENT, "Graphics", "Atlases")
OUT = os.path.join(GATE, "content", "pages")
os.makedirs(OUT, exist_ok=True)
PAGE = 256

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
            if run == 0:
                break
            a = d[p + 1]
            if a > 0:
                r, g, b = d[p + 4], d[p + 3], d[p + 2]
                p += 5
            else:
                r = g = b = a = 0
                p += 2
            if n + run > total:
                run = total - n
            if run > 0:
                out += bytes((r, g, b, a)) * run
                n += run
    else:
        while n < total:
            run = d[p]
            if run == 0:
                break
            r, g, b = d[p + 3], d[p + 2], d[p + 1]
            p += 4
            if n + run > total:
                run = total - n
            if run > 0:
                out += bytes((r, g, b, 255)) * run
                n += run
    if n != total:
        raise RuntimeError("%s: decoded %d of %d pixels" % (path, n, total))
    return w, h, out

def bake(name):
    t0 = time.time()
    w, h, out = decode_full(os.path.join(ROOT, name + ".data"))
    print(name, w, h, "decoded in %.1fs" % (time.time() - t0)); sys.stdout.flush()
    arr = np.frombuffer(out, dtype=np.uint8).reshape(h, w, 4)
    r = arr[:, :, 0].astype(np.uint16)
    g = arr[:, :, 1].astype(np.uint16)
    b = arr[:, :, 2].astype(np.uint16)
    a = arr[:, :, 3].astype(np.uint16)
    def to4(x): return ((x * 15 + 127) // 255).astype(np.uint16)
    v = (to4(a) << 12) | (to4(r) << 8) | (to4(g) << 4) | to4(b)
    cols = (w + PAGE - 1) // PAGE
    rows = (h + PAGE - 1) // PAGE
    count = cols * rows
    # each page: 16-byte MgrtTextureAsset header + PAGE*PAGE*2 pixels
    page_bytes = PAGE * PAGE * 2
    block_size = 16 + page_bytes
    header = struct.pack("<4sHHHHIII", b"PGP1", cols, rows, PAGE, PAGE, 24, count, 0)
    table = bytearray()
    data = bytearray()
    off = 24 + count * 8
    path = os.path.join(OUT, name + ".pages")
    with open(path, "wb") as f:
        f.write(header)
        f.write(b"\x00" * (count * 8))
        for ry in range(rows):
            for cx in range(cols):
                y0 = ry * PAGE; x0 = cx * PAGE
                y1 = min(y0 + PAGE, h); x1 = min(x0 + PAGE, w)
                sub = np.zeros((PAGE, PAGE), dtype="<u2")
                sub[:y1 - y0, :x1 - x0] = v[y0:y1, x0:x1]
                tbl_hdr = struct.pack("<6HBBH", PAGE, PAGE, PAGE, PAGE, PAGE, PAGE, 4, 0, 0)
                f.write(tbl_hdr)
                f.write(sub.tobytes())
                table += struct.pack("<II", off, block_size)
                off += block_size
        f.seek(24)
        f.write(table)
    print(name, "->", path, "pages", cols, "x", rows, "size", os.path.getsize(path), "in %.1fs" % (time.time() - t0)); sys.stdout.flush()

for name in sys.argv[1:] or ["Gameplay0", "Gui0", "FileSelect0", "Journal0"]:
    bake(name)
