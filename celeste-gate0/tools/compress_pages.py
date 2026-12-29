"""Palette-compress baked 16-bit 256x256 pages (ARGB4444) into lossless T4/T8 pages.
Input : pages_16bit/<name>.pages (PGP1, format 4 blocks: 16-byte MgrtTextureAsset + 256*256 u16)
Output: pages/<name>.pages (PGP1, per page format 8=T4_GU, 9=T8_GU, or 4=ARGB4444)
  T4 (format 8): 16 u32 RGBA8888 palette (R low byte) + 256*128 bytes indices (even x low nibble)
  T8 (format 9): 256 u32 RGBA8888 palette + 256*256 bytes indices
"""
import os, struct, sys, time
import numpy as np

GATE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(GATE, "pages_16bit")
DST = os.path.join(GATE, "pages")
PAGE = 256

def argb4444_to_rgba8888(v):
    a = ((v >> 12) & 15) * 17
    r = ((v >> 8) & 15) * 17
    g = ((v >> 4) & 15) * 17
    b = (v & 15) * 17
    return r | (g << 8) | (b << 16) | (a << 24)

def make_palette(vals, n):
    pal = np.zeros(n, dtype="<u4")
    v = vals.astype(np.uint32)
    a = ((v >> 12) & 15) * 17
    r = ((v >> 8) & 15) * 17
    g = ((v >> 4) & 15) * 17
    b = (v & 15) * 17
    pal[:len(v)] = r | (g << 8) | (b << 16) | (a << 24)
    return pal

def compress(name, verbose=True):
    t0 = time.time()
    d = open(os.path.join(SRC, name + ".pages"), "rb").read()
    magic, cols, rows, pw, ph, hdr, count, pad = struct.unpack_from("<4sHHHHIII", d, 0)
    assert magic == b"PGP1", magic
    table = d[24:24+count*8]
    out = bytearray()
    hdr = struct.pack("<4sHHHHIII", b"PGP1", cols, rows, pw, ph, 24, count, 0)
    out += hdr
    out += b"\x00" * (count * 8)
    newtab = bytearray()
    stats = {4: 0, 8: 0, 9: 0}
    for k in range(count):
        off, sz = struct.unpack_from("<II", table, k * 8)
        p = np.frombuffer(d, dtype="<u2", count=pw*ph, offset=off + 16).reshape(ph, pw)
        vals, inv = np.unique(p, return_inverse=True)
        n = len(vals)
        if n <= 16:
            fmt = 8
            pal = make_palette(vals, 16)
            idx = inv.astype(np.uint8).reshape(ph, pw)
            packed = (idx[:, 0::2] | (idx[:, 1::2] << 4)).astype(np.uint8)
            block = struct.pack("<6HBBH", pw, ph, pw, ph, pw, ph, fmt, 0, 0) + pal.tobytes() + packed.tobytes()
        elif n <= 256:
            fmt = 9
            pal = make_palette(vals, 256)
            idx = inv.astype(np.uint8)
            block = struct.pack("<6HBBH", pw, ph, pw, ph, pw, ph, fmt, 0, 0) + pal.tobytes() + idx.tobytes()
        else:
            fmt = 4
            block = d[off:off + 16] + p.tobytes()
        stats[fmt] += 1
        newtab += struct.pack("<II", len(out), len(block))
        out += block
    out[24:24+count*8] = newtab
    dstpath = os.path.join(DST, name + ".pages")
    with open(dstpath, "wb") as f:
        f.write(out)
    old = os.path.getsize(os.path.join(SRC, name + ".pages"))
    if verbose:
        print("%s: pages=%d T4=%d T8=%d 16bit=%d  %.1fMB -> %.1fMB (%.1f%%) in %.1fs" % (
            name, count, stats[8], stats[9], stats[4], old/1048576.0, len(out)/1048576.0,
            100.0*len(out)/old, time.time()-t0)); sys.stdout.flush()

for name in sys.argv[1:] or ["Gameplay0", "Gui0", "FileSelect0", "Journal0"]:
    compress(name)
