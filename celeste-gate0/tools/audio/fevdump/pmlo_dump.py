import os
import struct, uuid, json
BASE = os.path.join(os.environ.get("CELESTE_CONTENT", r"C:\Program Files (x86)\Steam\steamapps\common\Celeste\Content"), "FMOD", "Desktop")
blob = open(BASE + r"\music.bank", "rb").read()
riff_size = struct.unpack_from("<I", blob, 4)[0]; fev_end = 8 + riff_size
CC = lambda o: blob[o:o+4].decode("latin1")
def gil(b, o): return str(uuid.UUID(bytes_le=b[o:o+16]))
def chunks(start,end):
    q=start
    while q+8<=end:
        c=CC(q); s=struct.unpack_from("<I", blob, q+4)[0]; pp=q+8
        if q+8+s>end+8: break
        yield q,c,s,pp
        q=pp+s
def find_lists(ltype, start=12, end=None):
    if end is None: end=fev_end
    res=[]
    for q,c,s,pp in chunks(start,end):
        if c=="LIST":
            lt=CC(pp)
            if lt==ltype: res.append((q,pp+4,pp+s))
            else: res.extend(find_lists(ltype, pp+4, pp+s))
    return res
targets = ["59531d0a-5c56-0112-2490-182c7e6f91e1","cb43d712-cfd1-0d5c-0a58-097e608c1892","ef61ae1f-03e2-04a2-3b12-ae9bf241786e","86272d80-4182-03ed-0351-7546a43af2d9","29c698ee-5753-0a5c-1bbb-db86c4b732b7"]
pmlos = find_lists("PMLO")
print("pmlos", len(pmlos))
for q,st,en in pmlos:
    d={}
    for cq,c,s,pp in chunks(st,en):
        if c=="PMLB":
            base=gil(blob,pp); param=gil(blob,pp+16); legacy=gil(blob,pp+32)
            raw=struct.unpack_from("<H",blob,pp+48)[0]; cnt=raw>>1; esz=struct.unpack_from("<H",blob,pp+50)[0]
            boxes=[]
            for i in range(cnt):
                e=pp+52+i*esz; boxes.append((gil(blob,e),)+struct.unpack_from("<ff",blob,e+16))
            d.update(base=base,param=param,legacy=legacy,boxes=boxes)
        elif c=="CTRO":
            raw=struct.unpack_from("<H",blob,pp)[0]; cnt=raw>>1; esz=struct.unpack_from("<H",blob,pp+2)[0]
            ctrls=[gil(blob,pp+4+i*esz) for i in range(cnt)]
            d.update(ctrls=ctrls)
        else:
            d.setdefault("other",[]).append((c,s))
    if d.get("base") in targets:
        print(json.dumps(d,indent=1))
