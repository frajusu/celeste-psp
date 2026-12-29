import json, struct, math, os, sys, collections

HERE = os.path.dirname(os.path.abspath(__file__))
FEV = os.path.join(HERE, "metadata", "all_events.json")
TSV = os.path.join(HERE, "metadata", "event_info.tsv")
IDX = os.path.join(HERE, "..", "fsb_index.json")
OUT = HERE
os.makedirs(OUT, exist_ok=True)

D = json.load(open(FEV, encoding="utf-8"))
IDX = json.load(open(IDX, encoding="utf-8"))

BANK_ORDER = ["Master Bank", "music", "sfx", "ui", "dlc_music", "dlc_sfx"]
BANK_OFF = {}
_c = 0
for _b in BANK_ORDER:
    BANK_OFF[_b] = _c
    _c += len(IDX[_b]["samples"])
SAMPLE_TOTAL = _c

def fnv1a(s):
    h = 0x811c9dc5
    for c in s.encode("utf-8"):
        h = ((h ^ c) * 0x01000193) & 0xffffffff
    return h

def conv(f):
    if f is None or f <= 0: return 0
    return int(f * 147 // 160)

TSV_INFO = {}
for line in open(TSV, encoding="utf-8"):
    if line.startswith("EVENT\tevent:"):
        p = line.rstrip("\n").split("\t")
        d = {}
        ok = True
        for x in p[2:]:
            if "=" not in x: ok = False; break
            k, v = x.split("=", 1); d[k] = v
        if ok and "len" in d:
            TSV_INFO[p[1]] = d

BANK = D["banks"]
EVENTS = D["events"]
guid2ev = {}
ev_by_path = {}
for i, e in enumerate(EVENTS):
    guid2ev[e["guid"]] = i
    ev_by_path[e["path"]] = i

BUS_BY_GUID = {}
for bname, binfo in BANK.items():
    for g, v in binfo.get("buses", {}).items():
        BUS_BY_GUID[g] = (bname, v)

# ---------------- Master Bank bus table ----------------
MASTER_BUS = []
MASTER_BUS_GUID2IDX = {}
_mb = BANK["Master Bank"]["buses"]
for g, v in sorted(((g, v) for g, v in _mb.items() if v.get("path")), key=lambda kv: kv[1]["path"]):
    MASTER_BUS_GUID2IDX[g] = len(MASTER_BUS)
    MASTER_BUS.append(dict(guid=g, path=v["path"], baseVol=float(v.get("volume") or 0.0),
                           basePitch=float(v.get("pitch") or 0.0), route=v.get("route")))
for mb in MASTER_BUS:
    r = mb["route"]
    mb["parent"] = MASTER_BUS_GUID2IDX.get(r, 0xFFFF) if r and not r.startswith("00000000") else 0xFFFF

VCAS = []
for g, v in BANK["Master Bank"].get("vcas", {}).items():
    strips = [MASTER_BUS_GUID2IDX[s] for s in (v.get("strips") or []) if s in MASTER_BUS_GUID2IDX]
    VCAS.append(dict(guid=g, path=v.get("path") or "", baseVol=float(v.get("volume") or 0.0), strips=strips))
VCAS.sort(key=lambda x: x["path"])
for i, mb in enumerate(MASTER_BUS):
    chain = []; cur = i; seen = set()
    while cur != 0xFFFF and cur not in seen and cur < len(MASTER_BUS):
        seen.add(cur); chain.append(cur); cur = MASTER_BUS[cur]["parent"]
    mask = 0
    for vidx, vca in enumerate(VCAS):
        if any(c in vca["strips"] for c in chain): mask |= (1 << vidx)
    mb["vcaMask"] = mask

def master_chain_from_route(route_guid):
    out = []; cur = route_guid; seen = set()
    while cur and not cur.startswith("00000000") and cur not in seen:
        seen.add(cur)
        if cur in MASTER_BUS_GUID2IDX:
            mi = MASTER_BUS_GUID2IDX[cur]
            out.append(mi)
            cur = MASTER_BUS[mi]["route"]
        else:
            b = BUS_BY_GUID.get(cur)
            if not b: break
            cur = b[1].get("route")
    return out

MAPPINGS = {
    0: [(-42,-80),(-39,-60),(-36,-50),(-32,-40),(-27,-30),(-20,-20),(-10,-10),(0,0),(10,10)],
    1: [(-1,-24),(-0.5,-12),(0,0),(0.5,12),(1,24)],
    3: [(0,0),(1,100)],
    4: [(0,0),(1,1)],
}
def map_val(prop, y):
    pts = MAPPINGS.get(prop)
    if pts is None: return y
    if y <= pts[0][0]: return pts[0][1]
    if y >= pts[-1][0]: return pts[-1][1]
    for i in range(len(pts)-1):
        x0,y0 = pts[i]; x1,y1 = pts[i+1]
        if y <= x1:
            if x1 == x0: return y1
            return y0 + (y1 - y0) * (y - x0) / (x1 - x0)
    return pts[-1][1]

nodes=[]; conds=[]; trigs=[]; children=[]; ctrls=[]; ctrlpts=[]; adsrs=[]; ibuses=[]; routes=[]; chains=[]; params=[]; overrides=[]; trans_recs=[]; event_descs=[]
# precompute markers per event & transitions by destination marker
EV_MARKERS = []
MARKER_GUID2POS = {}
for _e in EVENTS:
    _tl = _e.get("timelineBody") or {}
    _ms = {}
    for _m in _tl.get("namedMarkers") or []:
        _ms[_m["guid"]] = (_m.get("pos") or 0)
        MARKER_GUID2POS[_m["guid"]] = (_m.get("pos") or 0)
    EV_MARKERS.append(_ms)
BANK_TRANS = {}
for _b, _bi in BANK.items():
    _lst = []
    for _tg, _t in (_bi.get("transitions") or {}).items():
        if _t.get("type") != "TransitionRegionNode": continue
        _lst.append(_t)
    BANK_TRANS[_b] = _lst
warnings = collections.Counter(); warn_ex = {}
def warn(k, d=""):
    warnings[k] += 1
    if k not in warn_ex: warn_ex[k] = d

def add_adsr(m, prop):
    s = m["subnode"]
    ai = len(adsrs)
    adsrs.append(dict(init=float(s["InitialValue"]), peak=float(s["PeakValue"]), sustain=float(s["SustainValue"]),
                      attack=float(s["AttackTime"]), hold=float(s["HoldTime"]), decay=float(s["DecayTime"]),
                      release=float(s["ReleaseTime"]), prop=prop))
    return ai

class EvCtx:
    pass

def collect_internal_guids(e):
    guids = []
    def add(g):
        if g and not g.startswith("00000000") and g not in MASTER_BUS_GUID2IDX and g not in guids:
            guids.append(g)
    add(e.get("masterTrackGuid"))
    add(e.get("inputBusGuid"))
    def walk(n, parent_route):
        if not n: return
        if n.get("kind") == "instrument":
            b = n.get("body") or {}; f = n.get("fields") or {}
            rg = b.get("route")
            if not rg or rg.startswith("00000000"): rg = parent_route
            cur = rg; seen = set()
            while cur and not cur.startswith("00000000") and cur not in seen:
                seen.add(cur)
                if cur in MASTER_BUS_GUID2IDX: break
                add(cur)
                binfo = BUS_BY_GUID.get(cur)
                if not binfo: break
                if binfo[1].get("type") == "MasterBusNode": break
                cur = binfo[1].get("route")
            pl = f.get("playlist")
            if pl:
                for en in pl.get("entries", []): walk(en.get("node"), rg)
            tl = b.get("timelineBody")
            if tl:
                for bx in tl.get("boxes", []) + tl.get("tlboxes", []): walk(bx.get("node"), rg)
    tl = e.get("timelineBody") or {}
    for bx in tl.get("boxes", []) + tl.get("tlboxes", []): walk(bx.get("node"), None)
    for l in e.get("layouts") or []:
        for bx in l.get("boxes") or []: walk(bx.get("node"), None)
    for n in e.get("eventTriggeredInstruments") or []: walk(n, None)
    return guids

def build_route_chain(r, route_guid):
    out = []
    cur = route_guid; seen = set()
    ev_master = r.event.get("masterTrackGuid")
    while cur and not cur.startswith("00000000") and cur not in seen:
        seen.add(cur)
        if cur in MASTER_BUS_GUID2IDX: break
        if cur in r.bus_local:
            out.append(r.bus_local[cur])
        if cur == ev_master: break
        binfo = BUS_BY_GUID.get(cur)
        if not binfo: break
        if binfo[1].get("type") == "MasterBusNode": break
        cur = binfo[1].get("route")
    ib = r.inputBusGuid
    if ib and ib in r.bus_local:
        li = r.bus_local[ib]
        if not out or out[-1] != li: out.append(li)
    return out

def emit_playlist(r, pl, parent_route):
    if not pl: return 0, 0, 1
    off = len(children)
    ent = pl.get("entries") or []
    for en in ent:
        ni = emit_node(r, en.get("node"), parent_route, in_playlist=True)
        children.append(dict(nodeIdx=ni, weight=float(en.get("weight") or 1.0)))
    mode = 1
    pm = pl.get("playMode") or ""
    if "Sequential" in pm: mode = 0 if "PlaySequential" in pm else 3
    elif "SmartRandom" in pm: mode = 2
    elif "Random" in pm: mode = 1
    return off, len(ent), mode

def emit_node(r, n, parent_route, in_playlist=False):
    if n is None or n.get("kind") != "instrument":
        warn("bad_node_" + str((n or {}).get("kind"))); return 0
    typ = n.get("type"); f = n.get("fields") or {}; b = n.get("body") or {}
    guid = n["guid"]; bank_name = r.bank_name
    d = dict(kind=1, loop=0, flags=0, sampleId=0, nestedEvent=0, childOff=0, childCount=0, playlistMode=0,
             bodyVolDb=float(b.get("volume") or 0.0), pitchSemis=float(b.get("pitch") or 0.0),
             chancePct=float(b["chance"]) if b.get("chance") is not None else 100.0,
             delayMin=float(b.get("delayMin") or 0.0), delayMax=float(b.get("delayMax") or 0.0),
             seekPct=0.0, spawnCount=0, spawnTimeMin=0.0, spawnTimeMax=0.0, spawnRate=0.0,
             routeOff=0, routeCount=0, envOff=0, envCount=0, ctrlOff=0, ctrlCount=0,
             randomPitchSemis=0.0, randomVolDb=0.0)
    d["loop"] = -1 if b.get("loop") == -1 else 0
    route_guid = b.get("route")
    if in_playlist and (not route_guid or route_guid.startswith("00000000")):
        route_guid = parent_route
    ni = len(nodes); nodes.append(d)
    if guid not in r.node_by_guid: r.node_by_guid[guid] = ni
    if typ == "WaveformInstrumentNode":
        sb = int(f.get("soundBankIndex") or 0); ss = int(f.get("subsoundIndex") or 0)
        d["sampleId"] = BANK_OFF[bank_name] + ss
        smp = f.get("sample") or {}
        if ss < 0 or ss >= len(IDX[bank_name]["samples"]): warn("bad_subsound", "%s %s" % (r.event["path"], ss))
        elif int(smp.get("numSamples") or 0) != int(IDX[bank_name]["samples"][ss]["num"]):
            warn("sample_num_mismatch", "%s %s" % (r.event["path"], smp.get("name")))
    elif typ == "MultiInstrumentNode":
        d["kind"] = 2
        off, cnt, mode = emit_playlist(r, f.get("playlist"), route_guid)
        d["childOff"] = off; d["childCount"] = cnt; d["playlistMode"] = mode
        if int(b.get("loop") or 0) == -1: warn("multi_loop")
    elif typ == "ScattererInstrumentNode":
        d["kind"] = 3
        off, cnt, mode = emit_playlist(r, f.get("playlist"), route_guid)
        d["childOff"] = off; d["childCount"] = cnt; d["playlistMode"] = mode
        sc = f.get("scatter") or {}
        spc = int(sc.get("spawnCount") or 0)
        if spc <= 0 or spc > 64: spc = 8
        d["spawnCount"] = spc
        d["spawnTimeMin"] = float(sc.get("spawnTimeMin") or 0.0)
        d["spawnTimeMax"] = float(sc.get("spawnTimeMax") or 0.0)
        d["spawnRate"] = float(sc.get("spawnRate") or 0.0)
    elif typ == "EventInstrumentNode":
        eg = f.get("eventGuid"); ei = guid2ev.get(eg)
        if ei is None:
            warn("nested_event_missing"); d["kind"] = 4; d["nestedEvent"] = 0
        else:
            nev = EVENTS[ei]
            d["kind"] = 5 if nev.get("snapshotNode") else 4
            d["nestedEvent"] = ei
        if f.get("parameterStubs"): warn("nested_param_stubs")
    else:
        warn("instrument_type_" + str(typ)); d["kind"] = 1
    # route chain
    ch = build_route_chain(r, route_guid)
    d["routeOff"] = len(routes)
    routes.extend([r.ibus_off + x for x in ch])
    d["routeCount"] = len(ch)
    # modulators
    envs = []
    for m in r.mods_by_owner.get(guid, []):
        if m["type"] == "ADSR":
            pi = m["propertyIndex"]
            if pi == 0: envs.append(add_adsr(m, 0))
            elif d["kind"] == 5 and pi == 3: envs.append(add_adsr(m, 3))
            elif pi == 1: warn("adsr_node_prop1")
            else: warn("adsr_node_prop_%s" % pi)
        elif m["type"] == "Random":
            pi = m["propertyIndex"]; amt = float((m.get("subnode") or {}).get("Amount") or 0.0)
            if pi == 1: d["randomPitchSemis"] = max(d["randomPitchSemis"], abs(amt) / 100.0 * 24.0)
            elif pi == 0:
                d["randomVolDb"] = max(d["randomVolDb"], abs(amt) / 2.0); warn("random_vol_instr")
            elif pi == 11: pass
            else: warn("random_node_prop_%s" % pi)
        else:
            warn("mod_type_" + str(m["type"]))
    if envs: d["envOff"] = envs[0]; d["envCount"] = len(envs)
    return ni

def add_trigger(node_idx, kind, start, ln, cond_list=None):
    ti = len(trigs)
    coff = len(conds); ccount = 0
    if cond_list:
        for (pidx, pos, clen) in cond_list:
            conds.append(dict(paramIdx=pidx, pos=float(pos), len=float(clen))); ccount += 1
    trigs.append(dict(nodeIdx=node_idx, condOff=coff, condCount=ccount, kind=kind, startFrames=start, lenFrames=ln))
    return ti

stats = collections.Counter()
for ei, e in enumerate(EVENTS):
    path = e["path"]
    bank_name = e["bank"]; binfo = BANK[bank_name]
    mods_by_owner = {}
    for mid, m in binfo.get("modulators", {}).items():
        mods_by_owner.setdefault(m["ownerGuid"], []).append(m)
    r = EvCtx()
    r.event = e; r.bank_name = bank_name; r.mods_by_owner = mods_by_owner
    r.node_by_guid = {}; r.pending_ctrls = collections.defaultdict(list)
    is_snap = bool(e.get("snapshotNode"))
    r.is_snap = is_snap
    r.inputBusGuid = e.get("inputBusGuid")

    # params
    plist = []
    for li, l in enumerate(e.get("layouts") or []):
        pname = l.get("paramName") or ""
        pg = l.get("paramGuid")
        p_adsr = 0xFFFFFFFF
        for m in mods_by_owner.get(pg, []):
            if m.get("type") == "ADSR":
                p_adsr = add_adsr(m, 2)
                stats["param_adsr"] += 1
            else:
                warn("param_mod_" + str(m.get("type")))
        plist.append(dict(nameHash=fnv1a(pname), nameLen=len(pname), min=float(l.get("min") or 0.0),
                          max=float(l.get("max") or 0.0), default=float(l.get("default") or 0.0), name=pname, guid=pg, adsrIdx=p_adsr))
    p_off = len(params); params.extend(plist)

    # internal buses
    ibus_off = len(ibuses); r.ibus_off = ibus_off
    bus_local = {}
    r.bus_local = bus_local
    for g in collect_internal_guids(e):
        if g in MASTER_BUS_GUID2IDX: continue
        b = BUS_BY_GUID.get(g)
        baseVol = float((b[1].get("volume") if b else 0.0) or 0.0)
        basePitch = float((b[1].get("pitch") if b else 0.0) or 0.0)
        bus_local[g] = len(bus_local)
        envs = []
        for m in mods_by_owner.get(g, []):
            if m["type"] == "ADSR" and m["propertyIndex"] == 0: envs.append(add_adsr(m, 0))
            elif m["type"] == "ADSR": warn("adsr_bus_prop_%s" % m["propertyIndex"])
            elif m["type"] == "Random": warn("random_bus")
            else: warn("bus_mod_" + str(m["type"]))
        ibuses.append(dict(guid=g, baseVol=baseVol, basePitch=basePitch,
                           envOff=envs[0] if envs else 0, envCount=len(envs), ctrlOff=0, ctrlCount=0))
    # master chain comes from inputBus's route in the event bank
    ibg = e.get("inputBusGuid")
    ib_route = None
    if ibg and ibg in BUS_BY_GUID:
        ib_route = BUS_BY_GUID[ibg][1].get("route")
    r.chain = master_chain_from_route(ib_route)

    # triggers: timeline
    trig_off = len(trigs)
    node_start = len(nodes)
    max_end = 0
    tl = e.get("timelineBody") or {}
    for is_tl, key in ((1, "tlboxes"), (0, "boxes")):
        for bx in tl.get(key, []) or []:
            ni = emit_node(r, bx.get("node"), None)
            st = conv(bx.get("start")); ln = conv(bx.get("len"))
            add_trigger(ni, 0 if is_tl else 1, st, ln)
            max_end = max(max_end, st + ln)
            stats["trig_tl" if is_tl else "trig_regular"] += 1
    # triggers: param boxes (group by node guid across layouts)
    groups = collections.OrderedDict()
    for li, l in enumerate(e.get("layouts") or []):
        for bx in l.get("boxes") or []:
            n = bx.get("node") or {}
            guid = n.get("guid")
            if guid not in groups: groups[guid] = [n, []]
            groups[guid][1].append((li, float(bx.get("pos") or 0.0), float(bx.get("len") or 0.0)))
    for guid, (n, cl) in groups.items():
        ni = emit_node(r, n, None)
        add_trigger(ni, 2, 0, 0, cl)
        stats["trig_param"] += 1
    for n in e.get("eventTriggeredInstruments") or []:
        ni = emit_node(r, n, None)
        add_trigger(ni, 1, 0, 0)
        stats["trig_eventtriggered"] += 1
    trig_count = len(trigs) - trig_off

    # controllers
    pending = []  # (targetKind, targetIdx, paramIdx, prop, pts)
    for li, l in enumerate(e.get("layouts") or []):
        for c in l.get("controllers") or []:
            prop = int(c.get("propIdx") if c.get("propIdx") is not None else -1)
            owner = c["ownerGuid"]
            if prop not in MAPPINGS:
                warn("ctrl_prop_%s" % prop); continue
            if owner in r.node_by_guid:
                ti = r.node_by_guid[owner]
                if prop == 3 and nodes[ti]["kind"] != 5: warn("prop3_non_snapshot_node")
                pending.append((0, ti, li, prop, c.get("curve") or []))
            elif owner in bus_local:
                if prop != 0: warn("bus_ctrl_prop_%s" % prop); continue
                pending.append((1, ibus_off + bus_local[owner], li, prop, c.get("curve") or []))
            else:
                warn("ctrl_owner_unresolved_%s" % c.get("ownerType"))
    pending.sort(key=lambda t: (t[0], t[1]))
    last_target = None; cur_start = 0; cur_count = 0
    for (tk, ti, pi, prop, curve) in pending:
        pts = sorted([(float(p["x"]), float(p["y"])) for p in curve], key=lambda t: t[0])
        off = len(ctrlpts); ctrlpts.extend(pts)
        ci = len(ctrls)
        ctrls.append(dict(paramIdx=pi, targetKind=tk, targetIdx=ti, prop=prop, ptOff=off, ptCount=len(pts)))
        if tk == 0:
            nodes[ti]["ctrlOff"] = ci if nodes[ti]["ctrlCount"] == 0 else nodes[ti]["ctrlOff"]
            nodes[ti]["ctrlCount"] += 1
            if prop == 0: nodes[ti]["flags"] |= 1
        else:
            ibuses[ti]["ctrlOff"] = ci if ibuses[ti]["ctrlCount"] == 0 else ibuses[ti]["ctrlOff"]
            ibuses[ti]["ctrlCount"] += 1

    # transitions
    trans_off = len(trans_recs); trans_cnt = 0
    ev_markers = EV_MARKERS[ei]
    for t in BANK_TRANS.get(bank_name, []):
        dg = t.get("dstGuid")
        if dg not in ev_markers:
            continue
        dst_pos = conv(ev_markers[dg])
        st = conv(t.get("start")); en = conv(t.get("end"))
        lb = t.get("legacyBase")
        has_cond = 0; pidx = 0xFFFF; cmin = 0.0; cmax = 0.0
        if lb and not lb.startswith("00000000"):
            idxmap = {pl.get("paramGuid"): i for i, pl in enumerate(e.get("layouts") or [])}
            if lb in idxmap:
                has_cond = 1; pidx = idxmap[lb]; cmin = float(t.get("legacyMin") or 0.0); cmax = float(t.get("legacyMax") or 0.0)
            else:
                warn("trans_cond_param_missing", path + " " + lb)
                has_cond = 2  # unknown param: treat false
        trans_recs.append(dict(dstPos=dst_pos, start=st, end=en, paramIdx=pidx, minv=cmin, maxv=cmax,
                               flags=int(t.get("flags") or 0), hasCond=has_cond))
        trans_cnt += 1
    # EventDesc
    path_hash = fnv1a(path); path_len = len(path)
    info = TSV_INFO.get(path)
    is3d = 1 if (info and info.get("is3d") == "True") else 0
    oneshot = 1 if (info and info.get("oneshot") == "True") else 0
    minD = float(info.get("minD") or 0.0) if info else 0.0
    maxD = float(info.get("maxD") or 0.0) if info else 0.0
    if info and "len" in info:
        tlen = int(round(float(info["len"]) * 44.1))
        if max_end > 0 and abs(tlen - max_end) > 8:
            warn("len_mismatch", "%s tsv=%d box=%d" % (path, tlen, max_end))
    # loop marker
    has_loop = 0; loop_start = 0
    empties = [m for m in (tl.get("namedMarkers") or []) if (m.get("name") or "") == ""]
    if len(empties) > 1:
        warn("multi_empty_marker", path)
    if empties:
        has_loop = 1
        loop_start = min(conv(m.get("pos")) for m in empties)
    _ext = max_end
    for _m in (tl.get("namedMarkers") or []):
        _ext = max(_ext, conv(_m.get("pos")))
    for _t in BANK_TRANS.get(bank_name, []):
        if _t.get("dstGuid") in ev_markers:
            _ext = max(_ext, conv(_t.get("start")), conv(_t.get("end")))
    length_frames = _ext if _ext > 0 else (int(round(float(info["len"]) * 44.1)) if info and "len" in info else 0)
    # snapshot data
    snap_prio = 0; snap_env = 0xFFFFFFFF; ov_off = len(overrides); ov_cnt = 0
    if is_snap:
        sn_id = e.get("snapshotNode")
        sn = BANK["Master Bank"]["snapshots"].get(sn_id) if sn_id else None
        if sn is None:
            warn("snapshot_node_missing", path)
        else:
            snap_prio = int(sn.get("priority") or 0)
            mbmods = BANK["Master Bank"].get("modulators", {})
            for mid, m in mbmods.items():
                if m.get("ownerGuid") == sn_id and m.get("type") == "ADSR" and m.get("propertyIndex") == 3:
                    snap_env = add_adsr(m, 3); break
            for en in sn.get("entries") or []:
                try:
                    gbytes = bytes.fromhex(en["targetGuid"].replace("-", ""))
                    # json targetGuid is canonical text but our stored bytes are little-endian fields:
                    # reconstruct parsed.FModGuid raw bytes = struct.pack("<4I", *uuid_fields). Easier: parse hex string of canonical guid -> bytes_le
                    import uuid as _uuid
                    parsed_le = _uuid.UUID(en["targetGuid"]).bytes_le
                    real_le = parsed_le[4:16] + struct.pack("<I", int(en["entryIndex"]) & 0xffffffff)
                    tg = str(_uuid.UUID(bytes_le=real_le))
                except Exception as ex:
                    warn("snap_entry_parse"); continue
                prop = int(en["targetIndex"]); val = float(en["value"])
                if prop >= 1000:
                    stats["snap_ov_effect"] += 1
                    continue
                bi = MASTER_BUS_GUID2IDX.get(tg)
                if bi is None:
                    warn("snap_target_unknown_%s" % prop, "%s %s" % (path, tg)); continue
                if prop not in (0, 1):
                    warn("snap_bus_prop_%s" % prop); continue
                overrides.append(dict(target=bi, prop=prop, value=val))
                ov_cnt += 1
                stats["snap_ov_bus"] += 1

    chain_off = len(chains); chains.extend(r.chain)
    event_descs.append(dict(pathHash=path_hash, pathLen=path_len, is3D=is3d, oneshot=oneshot,
        isSnapshot=1 if is_snap else 0, hasLoop=has_loop, minDist=minD, maxDist=maxD,
        lengthFrames=length_frames, loopStartFrames=loop_start, snapPriority=snap_prio, snapEnvIdx=snap_env,
        paramOff=p_off, nodeOff=node_start, trigOff=trig_off, ibusOff=ibus_off, chainOff=chain_off, ovOff=ov_off,
        paramCount=len(plist), nodeCount=len(nodes) - node_start, trigCount=trig_count, ibusCount=len(bus_local),
        chainCount=len(r.chain), ovCount=ov_cnt, transOff=trans_off, transCount=trans_cnt, _path=path))

# ======================= SERIALIZE =======================
HDR_FIELDS = ["eventCount","busCount","vcaCount","paramCount","nodeCount","condCount","trigCount","childCount",
              "ctrlCount","ptCount","adsrCount","ibusCount","routeCount","chainCount","ovCount","transCount",
              "eventOff","busOff","vcaOff","paramOff","nodeOff","condOff","trigOff","childOff","ctrlOff","ptOff",
              "adsrOff","ibusOff","routeOff","chainOff","ovOff","transOff"]
HDR_FMT = "<4sI" + "I" * len(HDR_FIELDS)

EVT_FMT = "<II4B2f11I7H2x"   # pathHash,pathLen, is3D,oneshot,isSnapshot,hasLoop, min,max, 11 u32, 7 u16, pad2
BUS_FMT = "<IHHffHH"        # hash,len,parent, baseVol,basePitch, vcaMask,pad
VCA_FMT = "<IHHHHfHH"      # hash,len, strip0,strip1, pad, baseVol, pad, pad
PARAM_FMT = "<IHH3f"
NODE_FMT = "<6H3h4H9B2bx"
COND_FMT = "<I2f"
TRIG_FMT = "<2I2H2B2x"
CHILD_FMT = "<If"
CTRL_FMT = "<IIIB3xIH2x"
PT_FMT = "<2f"
ADSR_FMT = "<7fB3x"
IBUS_FMT = "<fHHBBBB"
OV_FMT = "<IIfI"
TRANS_FMT = "<4I2fBBH"

def check_fmt(name, fmt, fields):
    sz = struct.calcsize(fmt)
    # print(name, sz)
    return sz

# EventDesc: ensure field order matches EVT_FMT
# fields: pathHash,pathLen | is3D,oneshot,isSnapshot,hasLoop | minDist,maxDist | lengthFrames,loopStartFrames,snapPriority,snapEnvIdx,paramOff,nodeOff,trigOff,ibusOff,chainOff,ovOff | paramCount,nodeCount,trigCount,ibusCount,chainCount,ovCount (6H)
assert struct.calcsize(EVT_FMT) == 80, struct.calcsize(EVT_FMT)
# NodeDef format: check field list
# B kind, b loop, B flags, B pad | III sampleId,nestedEvent,childOff | H childCount, B playlistMode, B pad | 5f bodyVolDb,pitchSemis,chancePct,delayMin,delayMax | f seekPct | H spawnCount, H pad | 3f spawnTimeMin,Max,Rate | I routeOff, H routeCount, H pad | I envOff, H envCount, H pad | I ctrlOff, H ctrlCount, H pad | 2f randomPitchSemis, randomVolDb
assert struct.calcsize(NODE_FMT) == 38, struct.calcsize(NODE_FMT)
# IBUS format check: 2f=8, IH H=8, IH H = 8 -> 24
assert struct.calcsize(IBUS_FMT) == 12, struct.calcsize(IBUS_FMT)
assert struct.calcsize(VCA_FMT) == 20, struct.calcsize(VCA_FMT)
assert struct.calcsize(CTRL_FMT) == 24, struct.calcsize(CTRL_FMT)

assert struct.calcsize(BUS_FMT) == 20
assert struct.calcsize(PARAM_FMT) == 20
assert struct.calcsize(COND_FMT) == 12
assert struct.calcsize(TRIG_FMT) == 16, struct.calcsize(TRIG_FMT)
assert struct.calcsize(CHILD_FMT) == 8
assert struct.calcsize(PT_FMT) == 8
assert struct.calcsize(ADSR_FMT) == 32
assert struct.calcsize(OV_FMT) == 16
assert struct.calcsize(TRANS_FMT) == 28, struct.calcsize(TRANS_FMT)

blocks = []
def add_block(fmt, items):
    fmt = "<%d%s" % (len(items), fmt[1:]) if len(items) else None
    return b"".join(struct.pack(_fmt1, *vals) for _fmt1, vals in items)

def pack_evt(d):
    return struct.pack(EVT_FMT, d["pathHash"], d["pathLen"], d["is3D"], d["oneshot"], d["isSnapshot"], d["hasLoop"],
                       d["minDist"], d["maxDist"], d["lengthFrames"], d["loopStartFrames"], d["snapPriority"], d["snapEnvIdx"],
                       d["paramOff"], d["nodeOff"], d["trigOff"], d["ibusOff"], d["chainOff"], d["ovOff"], d["transOff"],
                       d["paramCount"], d["nodeCount"], d["trigCount"], d["ibusCount"], d["chainCount"], d["ovCount"], d["transCount"])
def pack_bus(mb):
    return struct.pack(BUS_FMT, fnv1a(mb["path"]), len(mb["path"]), mb["parent"], mb["baseVol"], mb["basePitch"], mb["vcaMask"], 0)
def pack_vca(v):
    s0 = v["strips"][0] if len(v["strips"]) > 0 else 0xFFFF
    s1 = v["strips"][1] if len(v["strips"]) > 1 else 0xFFFF
    return struct.pack(VCA_FMT, fnv1a(v["path"]), len(v["path"]), s0, s1, 0, v["baseVol"], 0, 0)
def pack_param(p):
    return struct.pack(PARAM_FMT, p["nameHash"], p["nameLen"], p.get("adsrIdx", 0xFFFF) & 0xFFFF, p["min"], p["max"], p["default"])
def _r100(x):
    v = int(round(float(x) * 100.0))
    assert -32768 <= v <= 32767, (x, v)
    return v
def _u16(x, what):
    v = int(round(float(x)))
    assert 0 <= v <= 65535, (what, x, v)
    return v
def pack_node(n):
    # Compact NodeDef (38 B, must match NodeDef in mgrt_celeste_audio.c):
    # 6H sampleId,nestedEvent,childOff,routeOff,envOff,ctrlOff | 3h pitchCenti,randomPitchCenti,randomVolCenti |
    # 4H delayMinRaw,delayMaxRaw,spawnMinMs,spawnMaxMs | 9B kind,playlistMode,childCount,routeCount,envCount,
    # ctrlCount,chancePct,spawnCount,spawnRate | 2b loop,bodyVolDb | pad(1).
    kind = int(n["kind"]); loop = int(n["loop"]); playlist = int(n["playlistMode"])
    body_vol = int(round(float(n["bodyVolDb"])))
    chance = int(round(float(n["chancePct"])))
    spawn_count = int(n["spawnCount"]); spawn_rate = int(round(float(n["spawnRate"])))
    child_count = int(n["childCount"]); route_count = int(n["routeCount"])
    env_count = int(n["envCount"]); ctrl_count = int(n["ctrlCount"])
    for what, v in (("kind", kind), ("playlist", playlist), ("chance", chance),
                    ("spawnCount", spawn_count), ("spawnRate", spawn_rate), ("childCount", child_count),
                    ("routeCount", route_count), ("envCount", env_count), ("ctrlCount", ctrl_count)):
        assert 0 <= v <= 255, (what, v)
    assert -128 <= loop <= 127, loop
    assert -128 <= body_vol <= 127, body_vol
    assert 0 <= int(n["sampleId"]) <= 65535 and 0 <= int(n["nestedEvent"]) <= 65535
    assert 0 <= int(n["childOff"]) <= 65535 and 0 <= int(n["routeOff"]) <= 65535
    assert 0 <= int(n["envOff"]) <= 65535 and 0 <= int(n["ctrlOff"]) <= 65535
    return struct.pack(NODE_FMT,
                       int(n["sampleId"]), int(n["nestedEvent"]), int(n["childOff"]), int(n["routeOff"]),
                       int(n["envOff"]), int(n["ctrlOff"]),
                       _r100(n["pitchSemis"]), _r100(n["randomPitchSemis"]), _r100(n["randomVolDb"]),
                       _u16(n["delayMin"], "delayMin"), _u16(n["delayMax"], "delayMax"),
                       _u16(float(n["spawnTimeMin"]) * 1000.0, "spawnTimeMin"),
                       _u16(float(n["spawnTimeMax"]) * 1000.0, "spawnTimeMax"),
                       kind, playlist, child_count, route_count, env_count, ctrl_count, chance, spawn_count, spawn_rate,
                       loop, body_vol)
# give every node a global contiguous ctrl array: currently ctrls were appended sorted by target across whole event,
# so per-target ctrlOff/ctrlCount are contiguous only within event sorting (each node's ctrls appended together) - OK since pending sorted by target, and nodes only get ctrls from their own event in that order.
# But nodes with ctrlCount==0 keep ctrlOff=0 fine.

def pack_cond(c): return struct.pack(COND_FMT, c["paramIdx"], c["pos"], c["len"])
def pack_trig(t): return struct.pack(TRIG_FMT, t["startFrames"], t["lenFrames"], t["nodeIdx"], t["condOff"], t["condCount"], t["kind"])
def pack_child(c): return struct.pack(CHILD_FMT, c["nodeIdx"], c["weight"])
def pack_ctrl(c): return struct.pack(CTRL_FMT, c["paramIdx"], c["targetKind"], c["targetIdx"], c["prop"], c["ptOff"], c["ptCount"])
def pack_pt(p): return struct.pack(PT_FMT, p[0], p[1])
def pack_adsr(a): return struct.pack(ADSR_FMT, a["init"], a["peak"], a["sustain"], a["attack"], a["hold"], a["decay"], a["release"], a["prop"])
def pack_ibus(b): return struct.pack(IBUS_FMT, b["baseVol"], b["envOff"], b["ctrlOff"], b["envCount"], b["ctrlCount"], 0, 0)
def pack_ov(o): return struct.pack(OV_FMT, o["target"], o["prop"], o["value"], 0)
def pack_trans(t): return struct.pack(TRANS_FMT, t["dstPos"], t["start"], t["end"], t["paramIdx"], t["minv"], t["maxv"], t["flags"], t["hasCond"], 0)

sections = [
    ("event", b"".join(pack_evt(d) for d in event_descs)),
    ("bus", b"".join(pack_bus(m) for m in MASTER_BUS)),
    ("vca", b"".join(pack_vca(v) for v in VCAS)),
    ("param", b"".join(pack_param(p) for p in params)),
    ("node", b"".join(pack_node(n) for n in nodes)),
    ("cond", b"".join(pack_cond(c) for c in conds)),
    ("trig", b"".join(pack_trig(t) for t in trigs)),
    ("child", b"".join(pack_child(c) for c in children)),
    ("ctrl", b"".join(pack_ctrl(c) for c in ctrls)),
    ("pt", b"".join(pack_pt(p) for p in ctrlpts)),
    ("adsr", b"".join(pack_adsr(a) for a in adsrs)),
    ("ibus", b"".join(pack_ibus(b) for b in ibuses)),
    ("route", b"".join(struct.pack("<H", x & 0xFFFF) for x in routes)),
    ("chain", b"".join(struct.pack("<H", x & 0xFFFF) for x in chains)),
    ("ov", b"".join(pack_ov(o) for o in overrides)),
    ("trans", b"".join(pack_trans(t) for t in trans_recs)),
]
counts = dict(eventCount=len(event_descs), busCount=len(MASTER_BUS), vcaCount=len(VCAS), paramCount=len(params),
              nodeCount=len(nodes), condCount=len(conds), trigCount=len(trigs), childCount=len(children),
              ctrlCount=len(ctrls), ptCount=len(ctrlpts), adsrCount=len(adsrs), ibusCount=len(ibuses),
              routeCount=len(routes), chainCount=len(chains), ovCount=len(overrides), transCount=len(trans_recs))
hdr_size = struct.calcsize(HDR_FMT)
off = hdr_size
offsets = {}
body = b""
for name, data in sections:
    offsets[name + "Off"] = off
    body += data
    off += len(data)
hdr_vals = []
for k in HDR_FIELDS:
    hdr_vals.append(counts[k] if k in counts else offsets[k])
blob = struct.pack(HDR_FMT, b"CEVT", 1, *hdr_vals) + body
open(os.path.join(OUT, "events.bin"), "wb").write(blob)

# samples.tsv
lines = []
for bank in BANK_ORDER:
    d = IDX[bank]
    for i, s in enumerate(d["samples"]):
        nm = d["names"][i] if i < len(d["names"]) and d["names"][i] is not None else ""
        lines.append("%s\t%d\t%d\t%d\t%d\t%s" % (bank, i, s["ch"], s["num"], conv(s["num"]), nm))
open(os.path.join(OUT, "samples.tsv"), "w", encoding="utf-8", newline="\n").write("\n".join(lines) + "\n")

print("events.bin size=%d (hdr=%d)" % (len(blob), hdr_size))
print("counts:", counts)
print("master buses:", len(MASTER_BUS), "vcas:", [(v["path"], v["strips"]) for v in VCAS])
print("samples:", len(lines), "SAMPLE_TOTAL", SAMPLE_TOTAL)
print("stats:", dict(stats))
print("warnings:")
for k, v in warnings.most_common():
    print("  %5d %s  ex=%s" % (v, k, str(warn_ex.get(k, ""))[:120]))
# quick sanity: dump a couple events
byp = {d["_path"]: d for d in event_descs}
for nm in ["event:/music/lvl1/main", "event:/music/lvl2/beginning", "event:/char/madeline/jump", "event:/music/cassette/01_forsaken_city", "snapshot:/pause_menu", "snapshot:/underwater"]:
    d = byp.get(nm)
    if not d: print("missing", nm); continue
    print("EVT", nm, "is3d", d["is3D"], "oneshot", d["oneshot"], "snap", d["isSnapshot"], "loop", d["hasLoop"], d["loopStartFrames"], "len", d["lengthFrames"], "node", d["nodeOff"], d["nodeCount"], "trig", d["trigOff"], d["trigCount"], "ibus", d["ibusOff"], d["ibusCount"], "chain", d["chainOff"], d["chainCount"], "ov", d["ovOff"], d["ovCount"], "params", d["paramCount"], "snapPrio", d["snapPriority"], "snapEnv", d["snapEnvIdx"], "trans", d["transOff"], d["transCount"])

