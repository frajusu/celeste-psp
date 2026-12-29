import os
import json, collections, sys

PATH = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "metadata", "all_events.json")
D = json.load(open(PATH, encoding="utf-8"))
EVENTS = D["events"]
EVP = {e["path"]: e for e in EVENTS}
G = {}
def idx(g, kind, desc): G.setdefault(g, []).append((kind, desc))

INSTR_EVENT = {}
def scan_nodes(n, b, evpath):
    if not n: return
    idx(n["guid"], "instr", (b, n.get("type"), evpath, n))
    INSTR_EVENT[n["guid"]] = evpath
    k = n.get("kind")
    if k == "instrument":
        f = n.get("fields") or {}
        pl = f.get("playlist")
        if pl:
            for e in pl["entries"]:
                scan_nodes(e.get("node"), b, evpath)
        tl = (n.get("body") or {}).get("timelineBody")
        if tl: scan_tl(tl, b, evpath)
    elif k == "transition":
        bd = (n.get("transition") or {}).get("body")
        if bd:
            for bx in bd.get("boxes", []) + bd.get("tlboxes", []): scan_nodes(bx.get("node"), b, evpath)

def scan_tl(tl, b, evpath):
    for bx in tl.get("boxes", []) + tl.get("tlboxes", []):
        scan_nodes(bx.get("node"), b, evpath)

for b, info in D["banks"].items():
    for g, v in info.get("buses", {}).items(): idx(g, "bus", (b, v.get("path"), v.get("volume"), v))
    for g, v in info.get("effects", {}).items(): idx(g, "effect", (b, v))
    for g, v in info.get("snapshots", {}).items(): idx(g, "snapNode", (b, v))
    for g, v in info.get("params", {}).items(): idx(g, "param", (b, v))
for e in EVENTS:
    idx(e["guid"], "event", (e["bank"], e["path"]))
    if e.get("timelineBody"): scan_tl(e["timelineBody"], e["bank"], e["path"])
    for n in e.get("eventTriggeredInstruments") or []: scan_nodes(n, e["bank"], e["path"])

def wpath(g):
    return g[:8]

def odesc(g, short=False):
    out = []
    for kk, d in G.get(g, []):
        if kk == "instr":
            n = d[3]; b = n.get("body") or {}; f = n.get("fields") or {}
            s = "instr:%s in %s (vol=%s pitch=%s loop=%s" % (d[1].replace("InstrumentNode", ""), d[2], b.get("volume"), b.get("pitch"), b.get("loop"))
            if f.get("sample"): s += " sample=" + f["sample"]["name"]
            s += ")"
            out.append(s)
        elif kk == "bus": out.append("bus:%s/%s vol=%s" % (d[0], d[1], d[2]))
        elif kk == "effect": out.append("effect:%s/%s" % (d[0], d[1].get("dsp") or d[1].get("type")))
        elif kk == "snapNode": out.append("snapNode:%s prio=%s" % (d[0], d[1].get("priority")))
        elif kk == "param": out.append("param:%s/%s" % (d[0], d[1].get("name")))
        elif kk == "event": out.append("event:%s" % d[1])
    return "|".join(out) or ("?" + g[:8])

def brief(n):
    if not n: return None
    k = n.get("kind")
    if k == "instrument":
        f = n.get("fields") or {}; b = n.get("body") or {}
        s = n["type"].replace("InstrumentNode", "")
        if f.get("sample"): s += " " + f["sample"]["name"] + "(%ssmp,%sch,%sHz)" % (f["sample"]["numSamples"], f["sample"]["channels"], f["sample"]["sampleRate"])
        if f.get("playlist"): s += " pl[%d %s]" % (len(f["playlist"]["entries"]), f["playlist"]["playMode"])
        if f.get("eventGuid"): s += " nested=" + str(f.get("nestedEventPath") or f["eventGuid"])
        if f.get("scatter"): s += " scat=" + json.dumps(f["scatter"])
        s += " vol=%s pitch=%s loop=%s chance=%s route=%s" % (b.get("volume"), b.get("pitch"), b.get("loop"), b.get("chance"), (b.get("route") or "")[:8])
        return s
    if k == "transition":
        tr = n.get("transition") or {}
        return "TRANS dst=%s %s..%s q=%s%s" % (tr.get("destinationPath") or (tr.get("destinationGuid") or "")[:8], tr.get("start"), tr.get("end"), tr.get("quantUnit"), " legacy=%s" % tr.get("legacyCond") if tr.get("legacyCond") else "")
    return k

def fmt_curve(c):
    return " ".join("(%.4g,%.4g)" % (p["x"], p["y"]) for p in c)

def print_tl(tl, ind=1, maxdepth=2, depth=0):
    p = "  " * ind
    for m in tl.get("namedMarkers", []): print(p + "MARKER pos=%s len=%s %r" % (m["pos"], m["len"], m["name"]))
    for m in tl.get("tempoMarkers", []): print(p + "TEMPO pos=%s tempo=%s ts=%s" % (m["pos"], m["tempo"], m["timeSignature"]))
    if tl.get("sustainPoints"): print(p + "SUSTAIN", tl["sustainPoints"])
    for bxt, boxes in (("box", tl.get("boxes", [])), ("tlbox", tl.get("tlboxes", []))):
        for bx in boxes:
            print(p + "%s start=%s len=%s" % (bxt, bx["start"], bx["len"]))
            print_node(bx["node"], ind + 1, maxdepth, depth)

def print_node(n, ind=2, maxdepth=2, depth=0):
    p = "  " * ind
    if not n: return
    k = n.get("kind")
    if k == "transition":
        print(p + brief(n))
        bd = (n.get("transition") or {}).get("body")
        if bd and depth < maxdepth:
            for bxt in ("boxes", "tlboxes"):
                for bx in bd.get(bxt, []):
                    print(p + "  %s start=%s len=%s" % (bxt, bx["start"], bx["len"]))
                    print_node(bx["node"], ind + 2, maxdepth, depth + 1)
        return
    if k != "instrument":
        print(p + str(k)); return
    print(p + brief(n))
    f = n.get("fields") or {}; b = n.get("body") or {}
    if f.get("evaluators"): print(p + "  EVAL", f["evaluators"])
    if depth < maxdepth:
        pl = f.get("playlist")
        if pl:
            for e in pl["entries"]:
                print(p + "  ENTRY w=%s" % e["weight"])
                print_node(e.get("node"), ind + 2, maxdepth, depth + 1)
        tl = b.get("timelineBody")
        if tl: print_tl(tl, ind + 1, maxdepth, depth + 1)

def print_event(name, maxdepth=2, show_ctrl=True):
    e = EVP.get(name)
    if not e: print("missing", name); return
    print("\n=== %s [%s] flags=%s sched=%s prio=%s maxPoly=%s minD=%s maxD=%s snap=%s bus=%s master=%s" % (name, e["bank"], e["flags"], e["sched"], e["priority"], e["maxPoly"], e["minDistance"], e["maxDistance"], (e.get("snapshotNode") or "")[:8], (e.get("inputBusGuid") or "")[:8], (e.get("masterTrackGuid") or "")[:8]))
    for l in e["layouts"]:
        print(" LAYOUT %s param=%s [%s..%s def=%s] boxes=%d ctrls=%d" % (l["layoutGuid"][:8], l.get("paramName"), l.get("min"), l.get("max"), l.get("default"), len(l.get("boxes") or []), len(l.get("controllers") or [])))
        for b in (l.get("boxes") or [])[:12]:
            print("   BOX pos=%s len=%s end=%s -> %s" % (b["pos"], b["len"], b["pos"] + b["len"], brief(b["node"])))
        if len(l.get("boxes") or []) > 12: print("   ... %d boxes" % len(l["boxes"]))
        if show_ctrl:
            for c in l.get("controllers") or []:
                prop = c.get("property")
                ps = ""
                if prop: ps = " prop(idx=%s method=%s type=%s map=%s)" % (prop["index"], prop["method"], prop["type"], prop.get("mapping"))
                print("   CTRL owner=%s propIdx=%s curve=%s%s" % (odesc(c["ownerGuid"])[:110], c["propIdx"], fmt_curve(c.get("curve") or []), ps))
    if e.get("timelineBody"): print_tl(e["timelineBody"], 0, maxdepth)

if __name__ == "__main__":
    cmd = sys.argv[1] if len(sys.argv) > 1 else "list"
    if cmd == "event":
        for nm in sys.argv[2:]:
            print_event(nm, maxdepth=3)
    elif cmd == "find":
        q = sys.argv[2]
        for p in sorted(EVP):
            if q in p: print(p)
