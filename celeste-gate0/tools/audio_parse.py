import os, struct, json, sys
CELESTE_CONTENT = os.environ.get("CELESTE_CONTENT", r"C:\Program Files (x86)\Steam\steamapps\common\Celeste\Content")
base = os.path.join(CELESTE_CONTENT, "FMOD", "Desktop")
RATES = [4000,8000,11000,11025,16000,22050,24000,32000,44100,48000,96000]
CHANS = [1,2,6,8]

def parse_bank(name):
    p = os.path.join(base, name + ".bank")
    with open(p, "rb") as f:
        blob = f.read()
    off = blob.find(b"FSB5")
    if off < 0:
        return None
    b = memoryview(blob)[off:]
    assert bytes(b[:4]) == b"FSB5"
    ver, total, hdr_size, name_size, data_size, codec, zero = struct.unpack_from("<7I", b, 4)
    if ver == 1:
        flags = struct.unpack_from("<I", b, 0x20)[0]
        base_hdr = 0x3c
    else:
        flags = 0
        base_hdr = 0x40
    expect = base_hdr + hdr_size + name_size + data_size
    ok = (expect == len(b))
    hdr_start = base_hdr
    hdr_end = base_hdr + hdr_size
    samples = []
    o = hdr_start
    for i in range(total):
        mode = struct.unpack_from("<Q", b, o)[0]
        o += 8
        num_samples = (mode >> 34) & 0x3FFFFFFF
        data_off = ((mode >> 7) & 0x07FFFFFF) << 5
        ch = CHANS[(mode >> 5) & 3]
        sr = RATES[(mode >> 1) & 0x0F]
        sflags = {}
        if mode & 1:
            eo = o
            while eo < hdr_end:
                ef = struct.unpack_from("<I", b, eo)[0]
                etype = (ef >> 25) & 0x7F
                esize = (ef >> 1) & 0xFFFFFF
                cont = ef & 1
                payload = eo + 4
                if etype == 1: sflags["ch"] = b[payload]
                elif etype == 2: sflags["sr"] = struct.unpack_from("<i", b, payload)[0]
                elif etype == 3:
                    ls = struct.unpack_from("<i", b, payload)[0]
                    le = None
                    if esize > 4: le = struct.unpack_from("<i", b, payload+4)[0] + 1
                    sflags["loop"] = (ls, le)
                elif etype == 11:
                    sflags["vorbis_extra"] = (payload, esize)
                elif etype == 14:
                    sflags["layers"] = struct.unpack_from("<I", b, payload)[0]
                eo += 4 + esize
                o = eo
                if cont == 0: break
        if "ch" in sflags: ch = sflags["ch"]
        if "sr" in sflags: sr = sflags["sr"]
        samples.append(dict(i=i, num=num_samples, data_off=data_off, ch=ch, sr=sr, flags=sflags))
    # next data offsets
    for i, s in enumerate(samples):
        nxt = samples[i+1]["data_off"] if i+1 < len(samples) else data_size
        s["size"] = nxt - s["data_off"]
    # names
    names = []
    nt = base_hdr + hdr_size
    if name_size:
        for i in range(total):
            noff = struct.unpack_from("<I", b, nt + 4*i)[0]
            end = blob.find(b"\0", off + nt + noff)
            names.append(blob[off+nt+noff:end].decode("utf-8", "replace"))
    return dict(off=off, ver=ver, total=total, hdr_size=hdr_size, name_size=name_size, data_size=data_size,
                codec=codec, flags=flags, base_hdr=base_hdr, expected_ok=ok, blob_len=len(b), samples=samples, names=names)

out = {}
for n in ["Master Bank", "music", "sfx", "ui", "dlc_music", "dlc_sfx"]:
    r = parse_bank(n)
    if r is None:
        print(n, "no FSB5"); continue
    out[n] = r
    from collections import Counter
    print("==", n, "fsb_off=%d ver=%d total=%d codec=%d flags=%#x hdr=%d names=%d data=%d ok=%s len_after_fsb=%d" % (
        r["off"], r["ver"], r["total"], r["codec"], r["flags"], r["hdr_size"], r["name_size"], r["data_size"], r["expected_ok"], r["blob_len"]))
    print("   rates:", Counter(s["sr"] for s in r["samples"]), "channels:", Counter(s["ch"] for s in r["samples"]))
    print("   loop flags:", sum(1 for s in r["samples"] if "loop" in s["flags"]), "vorbis_extra:", sum(1 for s in r["samples"] if "vorbis_extra" in s["flags"]))
    dur = sum(s["num"] / s["sr"] for s in r["samples"] if s["sr"])
    print("   total duration min: %.1f" % (dur/60))
    print("   first names:", r["names"][:8])
    print("   sample0:", {k:v for k,v in r["samples"][0].items() if k!="flags"}, r["samples"][0]["flags"])
json.dump({k: {kk: vv for kk, vv in v.items()} for k, v in out.items()}, open(os.path.join(os.path.dirname(os.path.abspath(__file__)), "fsb_index.json"), "w"), indent=1)
print("saved fsb_index.json")

