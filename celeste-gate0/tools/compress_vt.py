"""Palette-compress baked .vt textures (content/vtx) in place when they have <=256 colors.
Header MgrtTextureAsset (16 bytes: <6HBBH) is kept; format 5/6/7 -> 8(T4) / 9(T8); payload:
palette (16 or 256 uint32 RGBA8888) + indices. Files with >256 colors are left untouched."""
import os, struct, sys, time
import numpy as np

GATE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VT = os.path.join(GATE, "content", "vtx")

def pal_from_gu(vals, fmt):
    v = vals.astype(np.uint32)
    if fmt == 5:
        r = (v & 31) * 255 // 31; g = ((v >> 5) & 63) * 255 // 63; b = ((v >> 11) & 31) * 255 // 31; a = np.full_like(v, 255)
    elif fmt == 6:
        r = (v & 31) * 255 // 31; g = ((v >> 5) & 31) * 255 // 31; b = ((v >> 10) & 31) * 255 // 31; a = np.where((v & 0x8000) != 0, 255, 0).astype(np.uint32)
    else:  # 7 = ARGB4444_GU
        r = (v & 15) * 17; g = ((v >> 4) & 15) * 17; b = ((v >> 8) & 15) * 17; a = ((v >> 12) & 15) * 17
    return r | (g << 8) | (b << 16) | (a << 24)

stats = {"files": 0, "T4": 0, "T8": 0, "keep": 0, "old": 0, "new": 0}
for root, _, files in os.walk(VT):
    for fn in sorted(files):
        if not fn.lower().endswith(".vt"):
            continue
        path = os.path.join(root, fn)
        d = open(path, "rb").read()
        if len(d) < 16:
            continue
        sw, sh, cw, ch, w, h, fmt, flags, srows = struct.unpack_from("<6HBBH", d, 0)
        stats["files"] += 1
        stats["old"] += len(d)
        if fmt < 5 or fmt > 7 or len(d) < 16 + sw * sh * 2:
            stats["keep"] += 1; stats["new"] += len(d); continue
        px = np.frombuffer(d, dtype="<u2", count=sw * sh, offset=16).reshape(sh, sw)
        vals, inv = np.unique(px, return_inverse=True)
        n = len(vals)
        hdr = struct.pack("<6HBBH", sw, sh, cw, ch, w, h, 0, flags, srows)
        if n <= 16:
            pal = np.zeros(16, dtype="<u4"); pal[:n] = pal_from_gu(vals, fmt)
            idx = inv.astype(np.uint8).reshape(sh, sw)
            packed = (idx[:, 0::2] | (idx[:, 1::2] << 4)).astype(np.uint8)
            out = struct.pack("<6HBBH", sw, sh, cw, ch, w, h, 8, flags, srows) + pal.tobytes() + packed.tobytes()
            stats["T4"] += 1
        elif n <= 256:
            pal = np.zeros(256, dtype="<u4"); pal[:n] = pal_from_gu(vals, fmt)
            idx = inv.astype(np.uint8)
            out = struct.pack("<6HBBH", sw, sh, cw, ch, w, h, 9, flags, srows) + pal.tobytes() + idx.tobytes()
            stats["T8"] += 1
        else:
            stats["keep"] += 1; stats["new"] += len(d); continue
        if len(out) >= len(d):
            stats["keep"] += 1; stats["new"] += len(d); continue
        stats["new"] += len(out)
        with open(path, "wb") as f:
            f.write(out)
print("vt files=%d T4=%d T8=%d keep=%d  total %.1fMB -> %.1fMB (saved %.1fMB)" % (
    stats["files"], stats["T4"], stats["T8"], stats["keep"], stats["old"]/1048576.0, stats["new"]/1048576.0,
    (stats["old"] - stats["new"]) / 1048576.0))
