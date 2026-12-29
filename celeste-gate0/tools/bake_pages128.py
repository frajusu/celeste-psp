"""Re-split the baked 16-bit 256x256 pages into 128x128 pages and compress losslessly (T4/T8/16bit).
Input : pages_16bit/<name>.pages (PGP1, 256x256 ARGB4444/4444* blocks)
Output: pages128/<name>.pages (PGP1, 128x128 blocks, same formats as compress_pages.py)
"""
import struct, os, sys, time
import numpy as np

GATE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(GATE, "pages_16bit")
OUT = os.path.join(GATE, "pages128")
os.makedirs(OUT, exist_ok=True)
PAGE = 128

def argb4444_to_rgba8888(vals, n):
    pal = np.zeros(n, dtype="<u4")
    v = vals.astype(np.uint32)
    a = ((v >> 12) & 15) * 17
    r = ((v >> 8) & 15) * 17
    g = ((v >> 4) & 15) * 17
    b = (v & 15) * 17
    pal[:len(v)] = r | (g << 8) | (b << 16) | (a << 24)
    return pal

def process(name, write=True):
    t0 = time.time()
    d = open(os.path.join(SRC, name + ".pages"), "rb").read()
    magic, cols, rows, pw, ph, hdr, count, pad = struct.unpack_from("<4sHHHHIII", d, 0)
    assert magic == b"PGP1" and pw == 256 and ph == 256, (name, magic, pw, ph)
    W = cols * 256
    H = rows * 256
    full = np.zeros((H, W), dtype=np.uint16)
    tab = d[24:24 + count * 8]
    for k in range(count):
        off, sz = struct.unpack_from("<II", tab, k * 8)
        p = np.frombuffer(d, dtype="<u2", count=65536, offset=off + 16).reshape(256, 256)
        ry = k // cols
        cx = k % cols
        full[ry * 256:(ry + 1) * 256, cx * 256:(cx + 1) * 256] = p
    ncols = (W + PAGE - 1) // PAGE
    nrows = (H + PAGE - 1) // PAGE
    n = ncols * nrows
    hdrb = struct.pack("<4sHHHHIII", b"PGP1", ncols, nrows, PAGE, PAGE, 24, n, 0)
    newtab = bytearray()
    body = bytearray()
    stats = {4: 0, 8: 0, 9: 0}
    sizes = {4: 0, 8: 0, 9: 0}
    base = 24 + n * 8
    for ry in range(nrows):
        for cx in range(ncols):
            p = full[ry * PAGE:(ry + 1) * PAGE, cx * PAGE:(cx + 1) * PAGE]
            vals, inv = np.unique(p, return_inverse=True)
            if len(vals) <= 16:
                fmt = 8
                pal = argb4444_to_rgba8888(vals, 16)
                idx = inv.astype(np.uint8).reshape(PAGE, PAGE)
                packed = (idx[:, 0::2] | (idx[:, 1::2] << 4)).astype(np.uint8)
                block = struct.pack("<6HBBH", PAGE, PAGE, PAGE, PAGE, PAGE, PAGE, fmt, 0, 0) + pal.tobytes() + packed.tobytes()
            elif len(vals) <= 256:
                fmt = 9
                pal = argb4444_to_rgba8888(vals, 256)
                idx = inv.astype(np.uint8)
                block = struct.pack("<6HBBH", PAGE, PAGE, PAGE, PAGE, PAGE, PAGE, fmt, 0, 0) + pal.tobytes() + idx.tobytes()
            else:
                fmt = 4
                block = struct.pack("<6HBBH", PAGE, PAGE, PAGE, PAGE, PAGE, PAGE, fmt, 0, 0) + p.astype("<u2").tobytes()
            stats[fmt] += 1
            sizes[fmt] += len(block)
            newtab += struct.pack("<II", base + len(body), len(block))
            body += block
    out = hdrb + bytes(newtab) + bytes(body)
    print("%s: pages=%d T4=%d/%dKB T8=%d/%dKB 16b=%d/%dKB total=%.2fMB in %.1fs" % (
        name, n, stats[8], sizes[8] // 1024, stats[9], sizes[9] // 1024, stats[4], sizes[4] // 1024,
        len(out) / 1048576.0, time.time() - t0), flush=True)
    if write:
        with open(os.path.join(OUT, name + ".pages"), "wb") as f:
            f.write(out)

if __name__ == "__main__":
    for nm in sys.argv[1:] or ["Gameplay0", "Gui0", "FileSelect0", "Journal0"]:
        process(nm)
