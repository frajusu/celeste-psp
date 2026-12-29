using System;
using System.IO;
using System.Linq;
using System.Collections.Generic;
using System.Text;
using FModBankParser;
using FModBankParser.Enums;
using FModBankParser.Objects;
using FModBankParser.Nodes;
using FModBankParser.Nodes.Instruments;
using FModBankParser.Nodes.Transitions;

class PmloInfo {
    public string Base = "", Param = "", Legacy = "";
    public List<(string Guid, float Pos, float Len)> Boxes = new();
    public List<string> Ctrls = new();
}
partial class Program {
    static string Base = @"C:\Program Files (x86)\Steam\steamapps\common\Celeste\Content\FMOD\Desktop";
    static Dictionary<FModGuid, string> GuidPath = new();
    static Dictionary<string, FModGuid> PathGuid = new();
    static Dictionary<string, FModReader> Banks = new();
    static Dictionary<string, Dictionary<string, PmloInfo>> PmloByBank = new();
    static HashSet<string> Seen = new();

    static string Gil(byte[] b, int o) => new Guid(new ReadOnlySpan<byte>(b, o, 16)).ToString();
    static void WalkPmlo(byte[] blob, int start, int end, Dictionary<string, PmloInfo> map) {
        int o = start;
        while (o + 8 <= end) {
            string id = Encoding.ASCII.GetString(blob, o, 4);
            int sz = BitConverter.ToInt32(blob, o + 4);
            int p = o + 8, pe = p + sz;
            if (pe > end) break;
            if (id == "LIST") {
                string lt = Encoding.ASCII.GetString(blob, p, 4);
                if (lt == "PMLO") ParsePmlo(blob, p + 4, pe, map);
                else WalkPmlo(blob, p + 4, pe, map);
            }
            o = pe;
        }
    }
    static void ParsePmlo(byte[] blob, int start, int end, Dictionary<string, PmloInfo> map) {
        var info = new PmloInfo();
        int o = start;
        while (o + 8 <= end) {
            string id = Encoding.ASCII.GetString(blob, o, 4);
            int sz = BitConverter.ToInt32(blob, o + 4);
            int p = o + 8, pe = p + sz;
            if (id == "PMLB") {
                info.Base = Gil(blob, p);
                info.Param = Gil(blob, p + 16);
                info.Legacy = Gil(blob, p + 32);
                int raw = BitConverter.ToUInt16(blob, p + 48);
                int cnt = raw >> 1;
                int esz = BitConverter.ToUInt16(blob, p + 50);
                for (int i = 0; i < cnt; i++) {
                    int e = p + 52 + i * esz;
                    info.Boxes.Add((Gil(blob, e), BitConverter.ToSingle(blob, e + 16), BitConverter.ToSingle(blob, e + 20)));
                }
            } else if (id == "CTRO") {
                int raw = BitConverter.ToUInt16(blob, p);
                int cnt = raw >> 1;
                int esz = BitConverter.ToUInt16(blob, p + 2);
                for (int i = 0; i < cnt; i++) info.Ctrls.Add(Gil(blob, p + 4 + i * esz));
            }
            o = pe;
        }
        if (info.Base.Length > 0) map[info.Base] = info;
    }
    static void LoadPmlo(string bankName, string fileName) {
        var map = new Dictionary<string, PmloInfo>();
        var blob = File.ReadAllBytes(Path.Combine(Base, fileName));
        int riff = BitConverter.ToInt32(blob, 4);
        WalkPmlo(blob, 12, 8 + riff, map);
        PmloByBank[bankName] = map;
    }

    static void Main(string[] args) {
        var strs = FModBankParser.FModBankParser.LoadSoundBank(new FileInfo(Path.Combine(Base, "Master Bank.strings.bank")));
        var tree = strs.StringTable.RadixTree;
        for (int i = 0; i < tree.Guids.Length; i++) {
            if (tree.TryGetStringByIndex(i, out var p)) { GuidPath[tree.Guids[i]] = p; PathGuid[p] = tree.Guids[i]; }
        }
        Console.WriteLine("strings: " + GuidPath.Count + " paths");
        foreach (var name in new[] { "Master Bank", "music", "sfx", "ui", "dlc_music", "dlc_sfx" }) {
            Banks[name] = FModBankParser.FModBankParser.LoadSoundBank(new FileInfo(Path.Combine(Base, name + ".bank")));
            LoadPmlo(name, name + ".bank");
        }
        string cmd = args.Length > 0 ? args[0] : "dump";
        if (cmd == "json") { ExportJson(args[1]); return; }
        if (cmd == "full") {
            string fpath = args[1];
            if (!PathGuid.TryGetValue(fpath, out var fguid)) { Console.WriteLine("path not found: " + fpath); return; }
            foreach (var kv in Banks) {
                if (kv.Value.EventNodes.TryGetValue(fguid, out var fev)) {
                    PrintEventFull(kv.Key, fpath, fev);
                    return;
                }
            }
            Console.WriteLine("event guid not in any bank: " + fguid);
            return;
        }
        if (cmd == "pathcount") {
            var counts = new Dictionary<string,int>();
            foreach (var p in GuidPath.Values) { var k = string.Join("/", p.Split('/').Take(3)); counts[k] = counts.GetValueOrDefault(k) + 1; }
            foreach (var kv in counts.OrderBy(k => k.Key)) Console.WriteLine(kv.Value + " " + kv.Key);
            return;
        }
        if (cmd == "guid") {
            var g = new FModGuid(args[1]);
            foreach (var kv in Banks) {
                var r = kv.Value;
                if (r.EventNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " EventNode " + P(g));
                if (r.TimelineNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Timeline");
                if (r.TransitionNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Transition " + DescribeTransition(r, g));
                if (r.InstrumentNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Instrument " + DescribeInstrument(r, g));
                if (r.WavEntries.ContainsKey(g)) Console.WriteLine(kv.Key + " WavEntry");
                if (r.ParameterNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Parameter");
                if (r.ParameterLayoutNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " ParamLayout");
                if (r.PropertyNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Property");
                if (r.MappingNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Mapping");
                if (r.ControllerNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Controller");
                if (r.CurveNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Curve");
                if (r.ModulatorNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Modulator");
                if (r.BusNodes.ContainsKey(g)) Console.WriteLine(kv.Key + " Bus");
            }
            return;
        }        if (cmd == "props") {
            var r = Banks[args[1]];
            Console.WriteLine("bank " + args[1] + " props=" + r.PropertyNodes.Count + " controllers=" + r.ControllerNodes.Count + " curves=" + r.CurveNodes.Count + " mappings=" + r.MappingNodes.Count + " params=" + r.ParameterNodes.Count);
            foreach (var kv in r.ParameterNodes) Console.WriteLine("PARAM " + kv.Key + " " + kv.Value.Name + " [" + kv.Value.Minimum + ".." + kv.Value.Maximum + " def=" + kv.Value.DefaultValue + "] type=" + kv.Value.Type);
            foreach (var kv in r.MappingNodes) {
                Console.WriteLine("MAP " + kv.Key + " pts=" + string.Join(" ", kv.Value.MappingPoints.Select(p => "(" + p.X + "," + p.Y + ")")));
            }
            int lim = args.Length > 2 ? int.Parse(args[2]) : 40;
            int n = 0;
            foreach (var kv in r.PropertyNodes) {
                if (n++ >= lim) break;
                var pn = kv.Value;
                string owner = pn.Controllers.Length > 0 && r.ControllerNodes.TryGetValue(pn.Controllers[0], out var c0) ? DescribeOwner(r, c0.PropertyOwnerGuid) : "noctrl";
                Console.WriteLine("PROP key=" + kv.Key + " idx=" + pn.Index + " method=" + pn.Method + " type=" + pn.Type + " map=" + pn.MappingGuid + " ctrls=" + pn.Controllers.Length + " mods=" + pn.Modulators.Length + " owner=" + owner);
                foreach (var cg in pn.Controllers) {
                    if (r.ControllerNodes.TryGetValue(cg, out var cn)) {
                        string curve = "?";
                        if (r.CurveNodes.TryGetValue(cn.CurveGuid, out var cv)) curve = "owner=" + DescribeOwner(r, cv.OwnerGuid) + " pts=" + string.Join(" ", cv.CurvePoints.Select(p => "(" + p.X + "," + p.Y + ")")) + " map=" + (r.MappingNodes.TryGetValue(pn.MappingGuid, out var mn) ? string.Join(" ", mn.MappingPoints.Select(p => "(" + p.X + "," + p.Y + ")")) : "?");
                        Console.WriteLine("   CTRL " + cg + " owner=" + DescribeOwner(r, cn.PropertyOwnerGuid) + " propIdx=" + cn.PropertyIndex + " curve=" + curve);
                    }
                }
            }
            return;
        }        if (cmd == "eventlinks") {
            string path = args[1];
            var guid = PathGuid[path];
            foreach (var kv in Banks) {
                if (!kv.Value.EventNodes.TryGetValue(guid, out var ev)) continue;
                var r = kv.Value;
                var nodes = new HashSet<FModGuid>();
                var evs = new HashSet<FModGuid>();
                CollectEvent(r, ev, nodes, evs);
                Console.WriteLine("EVENT " + path + " nodes=" + nodes.Count + " nestedEvents=" + evs.Count);
                foreach (var n in nodes) if (r.InstrumentNodes.TryGetValue(n, out var bi)) Console.WriteLine("  NODE instr " + n + " " + DescribeInstrument(r, n));
                foreach (var n in nodes) if (r.TransitionNodes.TryGetValue(n, out var tr)) Console.WriteLine("  NODE trans " + n + " " + DescribeTransition(r, n));
                Console.WriteLine("  --- controllers/properties owned by nodes or event ---");
                foreach (var ck in r.ControllerNodes) {
                    var cn = ck.Value;
                    if (!nodes.Contains(cn.PropertyOwnerGuid) && cn.PropertyOwnerGuid != guid && !evs.Contains(cn.PropertyOwnerGuid)) continue;
                    Console.WriteLine("  CTRL " + ck.Key + " owner=" + DescribeOwner(r, cn.PropertyOwnerGuid) + " propIdx=" + cn.PropertyIndex + " curve=" + cn.CurveGuid);
                    if (r.CurveNodes.TryGetValue(cn.CurveGuid, out var cv)) {
                        Console.WriteLine("     curveOwner=" + DescribeOwner(r, cv.OwnerGuid) + " pts=" + string.Join(" ", cv.CurvePoints.Select(p => "[" + p.X.ToString("R") + "," + p.Y.ToString("R") + "," + p.Shape.ToString("R") + "," + p.Type.ToString("x") + "]")));
                    }
                }
                foreach (var pk in r.PropertyNodes) {
                    var pn = pk.Value;
                    bool ownerMatch = false;
                    foreach (var cg in pn.Controllers) if (r.ControllerNodes.TryGetValue(cg, out var cn2) && (nodes.Contains(cn2.PropertyOwnerGuid) || cn2.PropertyOwnerGuid == guid || evs.Contains(cn2.PropertyOwnerGuid))) ownerMatch = true;
                    if (!ownerMatch) continue;
                    string map = r.MappingNodes.TryGetValue(pn.MappingGuid, out var mn) ? string.Join(" ", mn.MappingPoints.Select(p => "(" + p.X.ToString("R") + "," + p.Y.ToString("R") + ")")) : "?";
                    Console.WriteLine("  PROP " + pk.Key + " idx=" + pn.Index + " method=" + pn.Method + " type=" + pn.Type + " ctrls=" + pn.Controllers.Length + " mods=" + pn.Modulators.Length + " map=" + map);
                    foreach (var mg in pn.Modulators) if (r.ModulatorNodes.TryGetValue(mg, out var mod)) Console.WriteLine("     MOD " + mg + " owner=" + DescribeOwner(r, mod.OwnerGuid) + " idx=" + mod.PropertyIndex + " type=" + mod.Type + " propType=" + mod.PropertyType + " sub=" + mod.Subnode);
                }
                return;
            }
            return;
        }        if (cmd == "find") {
            string q = args[1];
            foreach (var p in GuidPath.Values.Where(x => x.Contains(q)).OrderBy(x => x)) Console.WriteLine(p);
            return;
        }
        if (cmd == "listevents") {
            foreach (var kv in Banks) {
                Console.WriteLine("== " + kv.Key);
                foreach (var g in kv.Value.EventNodes.Keys) {
                    Console.WriteLine("  " + g + " " + (GuidPath.TryGetValue(g, out var p) ? p : "?"));
                }
            }
            return;
        }
        if (cmd == "dump") {
            string path = args[1];
            if (!PathGuid.TryGetValue(path, out var guid)) { Console.WriteLine("path not found: " + path); return; }
            foreach (var kv in Banks) {
                if (kv.Value.EventNodes.TryGetValue(guid, out var ev)) {
                    Console.WriteLine("EVENT " + path + " guid=" + guid + " bank=" + kv.Key);
                    DumpEvent(kv.Key, ev, 0);
                    return;
                }
            }
            Console.WriteLine("event guid not in any bank: " + guid);
            return;
        }
    }

    static string P(FModGuid g) => GuidPath.TryGetValue(g, out var s) ? s : g.ToString();
    static string Ind(int n) => new string(' ', n);

    static void DumpEvent(string bank, EventNode ev, int ind) {
        var r = Banks[bank];
        Console.WriteLine(Ind(ind) + "EventNode Base=" + P(ev.BaseGuid) + " Snap=" + P(ev.SnapshotGuid) + " Timeline=" + P(ev.TimelineGuid) +
            " InBus=" + P(ev.InputBusGuid) + " MasterTrack=" + P(ev.MasterTrackGuid) +
            " MaxPoly=" + ev.MaximumPolyphony + " Priority=" + ev.Priority + " Sched=" + ev.SchedulingMode + " Flags=" + ev.Flags +
            " Cooldown=" + ev.TriggerCooldown + " Doppler=" + ev.DopplerScale);
        foreach (var pl in ev.ParameterLayouts) {
            Console.WriteLine(Ind(ind) + "  ParamLayout " + pl + (r.ParameterLayoutNodes.TryGetValue(pl, out var pln) ? "" : " (missing)"));
            if (r.ParameterLayoutNodes.TryGetValue(pl, out var pln2)) {
                string pname = r.ParameterNodes.TryGetValue(pln2.ParameterGuid, out var pn) ? pn.Name + " [" + pn.Minimum + ".." + pn.Maximum + " def=" + pn.DefaultValue + "]" : "?";
                Console.WriteLine(Ind(ind) + "    param=" + pname + " flags=" + pln2.Flags + " insts=" + pln2.Instruments.Length + " tboxes=" + pln2.TriggerBoxes.Length);
                foreach (var tb in pln2.TriggerBoxes) Console.WriteLine(Ind(ind) + "      box inst=" + P(tb.InstrumentGuid) + " start=" + tb.Start + " end=" + tb.End + " inc=" + tb.IncludeEnd);
                foreach (var ig in pln2.Instruments) Console.WriteLine(Ind(ind) + "      inst=" + P(ig) + " " + DescribeInstrument(r, ig));
            }
        }
        if (r.TimelineNodes.TryGetValue(ev.TimelineGuid, out var tl)) DumpTimeline(r, tl, ind + 2, new HashSet<FModGuid>());
        else Console.WriteLine(Ind(ind) + "  timeline not found in bank");
        foreach (var inst in ev.EventTriggeredInstruments) Console.WriteLine(Ind(ind) + "  EventTriggeredInstr " + P(inst));
    }

    static void DumpTimeline(FModReader r, TimelineNode tl, int ind, HashSet<FModGuid> visited) {
        Console.WriteLine(Ind(ind) + "Timeline " + P(tl.BaseGuid) + " legacy=" + P(tl.LegacyGuid) + " boxes=" + tl.TriggerBoxes.Length + " tlboxes=" + tl.TimeLockedTriggerBoxes.Length);
        foreach (var b in tl.TriggerBoxes) {
            Console.WriteLine(Ind(ind) + "  Box guid=" + b.Guid + " (" + P(b.Guid) + ") start=" + b.StartTime + " len=" + b.Length + " -> " + DescribeGuid(r, b.Guid));
            DumpNode(r, b.Guid, ind + 4, visited);
        }
        foreach (var b in tl.TimeLockedTriggerBoxes) {
            Console.WriteLine(Ind(ind) + "  TLBox guid=" + b.Guid + " (" + P(b.Guid) + ") start=" + b.StartTime + " len=" + b.Length + " -> " + DescribeGuid(r, b.Guid));
            DumpNode(r, b.Guid, ind + 4, visited);
        }
    }

    static void CollectEvent(FModReader r, EventNode ev, HashSet<FModGuid> nodes, HashSet<FModGuid> evs) {
        void AddTimeline(FModGuid tg) {
            if (!r.TimelineNodes.TryGetValue(tg, out var tl)) return;
            foreach (var b in tl.TriggerBoxes) AddNode(b.Guid);
            foreach (var b in tl.TimeLockedTriggerBoxes) AddNode(b.Guid);
        }
        void AddNode(FModGuid g) {
            if (!nodes.Add(g)) return;
            if (r.InstrumentNodes.TryGetValue(g, out var bi)) {
                if (bi is WaveformInstrumentNode) return;
                if (bi is MultiInstrumentNode m) {
                    if (m.PlaylistBody != null) foreach (var e in m.PlaylistBody.Entries) AddNode(e.Guid);
                    if (m.InstrumentBody != null) AddTimeline(m.InstrumentBody.TimelineGuid);
                } else if (bi is ScattererInstrumentNode s) {
                    if (s.PlaylistBody != null) foreach (var e in s.PlaylistBody.Entries) AddNode(e.Guid);
                    if (s.InstrumentBody != null) AddTimeline(s.InstrumentBody.TimelineGuid);
                } else if (bi is EventInstrumentNode ei) {
                    if (r.EventNodes.TryGetValue(ei.EventGuid, out var nev)) { evs.Add(ei.EventGuid); CollectEvent(r, nev, nodes, evs); }
                } else if (bi.InstrumentBody != null) AddTimeline(bi.InstrumentBody.TimelineGuid);
            } else if (r.TransitionNodes.TryGetValue(g, out var t) && t is TransitionRegionNode tr) {
                if (tr.TransitionBody != null) {
                    foreach (var b in tr.TransitionBody.TriggeredTriggerBoxes) AddNode(b.Guid);
                    foreach (var b in tr.TransitionBody.TimeLockedTriggerBoxes) AddNode(b.Guid);
                }
            }
        }
        AddTimeline(ev.TimelineGuid);
        foreach (var pl in ev.ParameterLayouts) if (r.ParameterLayoutNodes.TryGetValue(pl, out var pln)) foreach (var ig in pln.Instruments) AddNode(ig);
        foreach (var ig in ev.EventTriggeredInstruments) AddNode(ig);
    }
    static string DescribeOwner(FModReader r, FModGuid g) {
        string s = g.ToString();
        if (GuidPath.TryGetValue(g, out var p)) s += "(" + p + ")";
        if (r.InstrumentNodes.TryGetValue(g, out var bi)) s += "=INSTR:" + DescribeInstrument(r, g);
        else if (r.EventNodes.ContainsKey(g)) s += "=EVENT";
        else if (r.TimelineNodes.ContainsKey(g)) s += "=TIMELINE";
        else if (r.BusNodes.TryGetValue(g, out var bb)) s += "=BUS";
        else if (r.WavEntries.ContainsKey(g)) s += "=WAV";
        else if (r.TransitionNodes.ContainsKey(g)) s += "=TRANSITION";
        return s;
    }
    static string DescribeGuid(FModReader r, FModGuid g) {
        if (r.InstrumentNodes.ContainsKey(g)) return "INSTRUMENT " + DescribeInstrument(r, g);
        if (r.TransitionNodes.ContainsKey(g)) return "TRANSITION " + DescribeTransition(r, g);
        if (r.TimelineNodes.ContainsKey(g)) return "TIMELINE";
        if (r.ParameterNodes.ContainsKey(g)) return "PARAM " + (r.ParameterNodes.TryGetValue(g, out var pn) ? pn.Name : "");
        if (r.WavEntries.ContainsKey(g)) return "WAV";
        return "?";
    }

    static string DescribeTransition(FModReader r, FModGuid g) {
        if (!r.TransitionNodes.TryGetValue(g, out var t)) return "";
        if (t is TransitionRegionNode tr) {
            return "Region dst=" + P(tr.DestinationGuid) + " start=" + tr.Start + " end=" + tr.End +
                " legacyCond=" + (tr.LegacyParameterConditions.HasValue ? P(tr.LegacyParameterConditions.Value.BaseGuid) + "[" + tr.LegacyParameterConditions.Value.Minimum + ".." + tr.LegacyParameterConditions.Value.Maximum + "]" : "none") +
                " quant=" + tr.Quantization.Unit + ":" + tr.Quantization.Multiplier + " chance=" + tr.TransitionChancePercent + " flags=" + tr.Flags +
                " body=" + (tr.TransitionBody != null ? ("len=" + tr.TransitionBody.Length + " leadin=" + tr.TransitionBody.LeadInLength + " leadout=" + tr.TransitionBody.LeadOutLength + " boxes=" + tr.TransitionBody.TriggeredTriggerBoxes.Length + "+" + tr.TransitionBody.TimeLockedTriggerBoxes.Length) : "null");
        }
        return t.GetType().Name;
    }

    static string DescribeInstrument(FModReader r, FModGuid g) {
        if (!r.InstrumentNodes.TryGetValue(g, out var b)) return "(missing)";
        var sb = new StringBuilder(b.GetType().Name);
        if (b is WaveformInstrumentNode w) {
            sb.Append(" wavGuid=" + w.WaveformResourceGuid);
            if (r.WavEntries.TryGetValue(w.WaveformResourceGuid, out var we)) {
                string sname = "?";
                if (we.SoundBankIndex < r.SoundBankData.Count && we.SubsoundIndex < r.SoundBankData[we.SoundBankIndex].Samples.Count)
                    sname = r.SoundBankData[we.SoundBankIndex].Samples[we.SubsoundIndex].Name;
                sb.Append(" sample[" + we.SoundBankIndex + ":" + we.SubsoundIndex + "]=" + sname);
            } else sb.Append(" (no wave entry)");
        }
        if (b is MultiInstrumentNode m && m.PlaylistBody != null) sb.Append(" playlist mode=" + m.PlaylistBody.PlayMode + " sel=" + m.PlaylistBody.SelectionMode + " entries=" + string.Join(",", m.PlaylistBody.Entries.Select(e => P(e.Guid) + "*" + e.Weight)));
        if (b is ScattererInstrumentNode sc && sc.PlaylistBody != null) sb.Append(" scatter playlist entries=" + string.Join(",", sc.PlaylistBody.Entries.Select(e => P(e.Guid) + "*" + e.Weight)));
        if (b is EventInstrumentNode ei) sb.Append(" nestedEvent=" + P(ei.EventGuid));
        if (b.InstrumentBody != null) {
            var ib = b.InstrumentBody;
            sb.Append(" body[vol=" + ib.Volume + " pitch=" + ib.Pitch + " loop=" + ib.LoopCount + " flags=" + ib.Flags + " chance=" + ib.TriggerChancePercent +
                " delay=" + ib.TriggerDelay.Min + ".." + ib.TriggerDelay.Max + " quant=" + ib.Quantization.Unit + ":" + ib.Quantization.Multiplier +
                " ctrlParam=" + P(ib.ControlParameterGuid) + " seek=" + ib.InitialSeekPosition + " seekPct=" + ib.InitialSeekPercent + " maxPoly=" + ib.MaximumPolyphony + " route=" + P(ib.Routable.BaseGuid) + "]");
        }
        return sb.ToString();
    }

    static void DumpNode(FModReader r, FModGuid g, int ind, HashSet<FModGuid> visited) {
        if (!visited.Add(g)) { Console.WriteLine(Ind(ind) + "(visited " + g + ")"); return; }
        if (r.InstrumentNodes.TryGetValue(g, out var b)) {
            if (b.InstrumentBody != null && b.InstrumentBody.TimelineGuid != default) {
                Console.WriteLine(Ind(ind) + "InstrumentBody timeline=" + P(b.InstrumentBody.TimelineGuid));
                if (r.TimelineNodes.TryGetValue(b.InstrumentBody.TimelineGuid, out var tl)) DumpTimeline(r, tl, ind + 2, visited);
            }
            if (b is WaveformInstrumentNode w && r.WavEntries.TryGetValue(w.WaveformResourceGuid, out var we)) {
                Console.WriteLine(Ind(ind) + "Wave sample=" + r.SoundBankData[we.SoundBankIndex].Samples[we.SubsoundIndex].Name);
            }
            if (b is MultiInstrumentNode m && m.PlaylistBody != null) {
                foreach (var e in m.PlaylistBody.Entries) {
                    Console.WriteLine(Ind(ind) + "PlaylistEntry " + e.Guid + " w=" + e.Weight + " -> " + DescribeGuid(r, e.Guid));
                    DumpNode(r, e.Guid, ind + 2, visited);
                }
            }
            if (b is EventInstrumentNode ei) {
                Console.WriteLine(Ind(ind) + "Nested event " + P(ei.EventGuid));
                if (r.EventNodes.TryGetValue(ei.EventGuid, out var nev)) DumpEvent(r.BankName, nev, ind + 2);
            }
        } else if (r.TransitionNodes.TryGetValue(g, out var t) && t is TransitionRegionNode tr) {
            if (tr.TransitionBody != null) {
                Console.WriteLine(Ind(ind) + "Transition body boxes:");
                foreach (var b2 in tr.TransitionBody.TriggeredTriggerBoxes) { Console.WriteLine(Ind(ind + 2) + "TBox " + b2.Guid + " " + DescribeGuid(r, b2.Guid)); DumpNode(r, b2.Guid, ind + 4, visited); }
                foreach (var b2 in tr.TransitionBody.TimeLockedTriggerBoxes) { Console.WriteLine(Ind(ind + 2) + "TLBox " + b2.Guid + " " + DescribeGuid(r, b2.Guid)); DumpNode(r, b2.Guid, ind + 4, visited); }
            }
        } else {
            Console.WriteLine(Ind(ind) + "?? node " + g);
        }
    }

    static string DescribeGuidShort(FModReader r, FModGuid g) {
        string s = P(g);
        if (r.InstrumentNodes.TryGetValue(g, out var bi)) s += " [INSTR " + DescribeInstrument(r, g) + "]";
        else if (r.EventNodes.ContainsKey(g)) s += " [EVENT]";
        else if (r.TransitionNodes.TryGetValue(g, out var t)) s += " [TRANS " + DescribeTransition(r, g) + "]";
        else if (r.TimelineNodes.ContainsKey(g)) s += " [TIMELINE]";
        else if (r.SnapshotNodes != null && r.SnapshotNodes.ContainsKey(g)) s += " [SNAPSHOT]";
        else if (r.WavEntries.ContainsKey(g)) s += " [WAV]";
        else if (r.BusNodes.ContainsKey(g)) s += " [BUS]";
        else if (P(g) == g.ToString()) s += " [??]";
        return s;
    }

    static PropertyNode? FindPropForCtrl(FModReader r, FModGuid ctrl) {
        foreach (var kv in r.PropertyNodes) if (kv.Value.Controllers.Contains(ctrl)) return kv.Value;
        return null;
    }
    static PropertyNode? FindPropByKey(FModReader r, FModGuid key) {
        return r.PropertyNodes.TryGetValue(key, out var p) ? p : null;
    }

    static string PropDesc(FModReader r, PropertyNode? pn) {
        if (pn == null) return "(no property node)";
        string map = r.MappingNodes.TryGetValue(pn.MappingGuid, out var mn) ? string.Join(" ", mn.MappingPoints.Select(p => "(" + p.X.ToString("R") + "," + p.Y.ToString("R") + ")")) : "map?";
        string mods = pn.Modulators.Length == 0 ? "" : " mods=" + string.Join(",", pn.Modulators.Select(m => P(m)));
        return "prop(idx=" + pn.Index + " method=" + pn.Method + " type=" + pn.Type + " map=" + map + mods + ")";
    }

    static void PrintEventFull(string bank, string path, EventNode ev) {
        var r = Banks[bank];
        PmloByBank.TryGetValue(bank, out var pmlos);
        Console.WriteLine("=== EVENT " + path + " guid=" + ev.BaseGuid + " bank=" + bank);
        Console.WriteLine("  maxPoly=" + ev.MaximumPolyphony + " priority=" + ev.Priority + " sched=" + ev.SchedulingMode + " flags=" + ev.Flags + " cooldown=" + ev.TriggerCooldown + " doppler=" + ev.DopplerScale);
        Console.WriteLine("  snapshot=" + DescribeGuidShort(r, ev.SnapshotGuid) + " inputBus=" + DescribeGuidShort(r, ev.InputBusGuid) + " masterTrack=" + DescribeGuidShort(r, ev.MasterTrackGuid));
        Console.WriteLine("  timeline=" + DescribeGuidShort(r, ev.TimelineGuid));
        foreach (var pl in ev.ParameterLayouts) {
            r.ParameterLayoutNodes.TryGetValue(pl, out var pln);
            PmloInfo? pi = null; pmlos?.TryGetValue(pl.ToString(), out pi);
            string pname = "?", prange = "?";
            if (pln != null && r.ParameterNodes.TryGetValue(pln.ParameterGuid, out var pn)) {
                pname = pn.Name; prange = "[" + pn.Minimum.ToString("R") + ".." + pn.Maximum.ToString("R") + " def=" + pn.DefaultValue.ToString("R") + "] type=" + pn.Type;
            }
            Console.WriteLine("  LAYOUT " + pl + " param=" + pname + " " + prange + " flags=" + (pln?.Flags.ToString() ?? "?") + " legacy=" + DescribeGuidShort(r, pi != null ? new FModGuid(pi.Legacy) : default));
            if (pi != null) {
                foreach (var b in pi.Boxes) {
                    var bg = new FModGuid(b.Guid);
                    Console.WriteLine("    BOX inst=" + DescribeGuidShort(r, bg) + " pos=" + b.Pos.ToString("R") + " len=" + b.Len.ToString("R") + " end=" + (b.Pos + b.Len).ToString("R"));
                }
                foreach (var cg in pi.Ctrls) {
                    var cguid = new FModGuid(cg);
                    if (r.ControllerNodes.TryGetValue(cguid, out var cn)) {
                        var owner = cn.PropertyOwnerGuid;
                        var cv = r.CurveNodes.TryGetValue(cn.CurveGuid, out var cvn) ? string.Join(" ", cvn.CurvePoints.Select(p => "[" + p.X.ToString("R") + "," + p.Y.ToString("R") + " s" + p.Shape.ToString("R") + " t" + p.Type + "]")) : "curve?";
                        var prop = FindPropForCtrl(r, cguid);
                        Console.WriteLine("    CTRL " + cg + " owner=" + DescribeGuidShort(r, owner) + " propIdx=" + cn.PropertyIndex + " curve=" + cv + " " + PropDesc(r, prop));
                        if (r.SnapshotNodes != null && r.SnapshotNodes.TryGetValue(owner, out var sn)) {
                            Console.WriteLine("       (snapshot owner; snapshot node type=" + sn.GetType().Name + ")");
                        }
                    } else Console.WriteLine("    CTRL " + cg + " (no controller node)");
                }
            } else if (pln != null) {
                foreach (var tb in pln.TriggerBoxes) Console.WriteLine("    TB box=" + DescribeGuidShort(r, tb.InstrumentGuid));
            }
        }
        if (ev.EventTriggeredInstruments.Length > 0) {
            Console.WriteLine("  eventTriggeredInstruments:");
            foreach (var g in ev.EventTriggeredInstruments) {
                Console.WriteLine("    " + DescribeGuidShort(r, g));
                PrintNode(r, g, 6, new HashSet<FModGuid>(), new HashSet<FModGuid>());
            }
        }
        if (r.TimelineNodes.TryGetValue(ev.TimelineGuid, out var tl)) PrintTimeline(r, tl, 2, new HashSet<FModGuid>(), new HashSet<FModGuid>());
        else Console.WriteLine("  (timeline missing in bank)");
    }

    static void PrintTimeline(FModReader r, TimelineNode tl, int ind, HashSet<FModGuid> visTl, HashSet<FModGuid> visNode) {
        if (!visTl.Add(tl.BaseGuid)) { Console.WriteLine(Ind(ind) + "Timeline " + P(tl.BaseGuid) + " (visited)"); return; }
        Console.WriteLine(Ind(ind) + "Timeline " + P(tl.BaseGuid) + " legacy=" + P(tl.LegacyGuid) + " boxes=" + tl.TriggerBoxes.Length + " tlboxes=" + tl.TimeLockedTriggerBoxes.Length);
        foreach (var b in tl.TriggerBoxes) {
            Console.WriteLine(Ind(ind + 2) + "Box start=" + b.StartTime + " len=" + b.Length + " -> " + DescribeGuidShort(r, b.Guid));
            PrintNode(r, b.Guid, ind + 4, visTl, visNode);
        }
        foreach (var b in tl.TimeLockedTriggerBoxes) {
            Console.WriteLine(Ind(ind + 2) + "TLBox start=" + b.StartTime + " len=" + b.Length + " -> " + DescribeGuidShort(r, b.Guid));
            PrintNode(r, b.Guid, ind + 4, visTl, visNode);
        }
    }

    static void PrintNode(FModReader r, FModGuid g, int ind, HashSet<FModGuid> visTl, HashSet<FModGuid> visNode) {
        if (r.TransitionNodes.TryGetValue(g, out var t) && t is TransitionRegionNode tr) {
            Console.WriteLine(Ind(ind) + "TransitionRegion dst=" + DescribeGuidShort(r, tr.DestinationGuid) + " start=" + tr.Start + " end=" + tr.End + " legacyCond=" + (tr.LegacyParameterConditions.HasValue ? tr.LegacyParameterConditions.Value.BaseGuid + "[" + tr.LegacyParameterConditions.Value.Minimum + ".." + tr.LegacyParameterConditions.Value.Maximum + "]" : "none") + " flags=" + tr.Flags);
            if (tr.TransitionBody != null) {
                foreach (var b2 in tr.TransitionBody.TriggeredTriggerBoxes) { Console.WriteLine(Ind(ind + 2) + "TBox start=" + b2.StartTime + " len=" + b2.Length + " -> " + DescribeGuidShort(r, b2.Guid)); PrintNode(r, b2.Guid, ind + 4, visTl, visNode); }
                foreach (var b2 in tr.TransitionBody.TimeLockedTriggerBoxes) { Console.WriteLine(Ind(ind + 2) + "TLBox start=" + b2.StartTime + " len=" + b2.Length + " -> " + DescribeGuidShort(r, b2.Guid)); PrintNode(r, b2.Guid, ind + 4, visTl, visNode); }
            }
            return;
        }
        if (!r.InstrumentNodes.TryGetValue(g, out var b)) { Console.WriteLine(Ind(ind) + "?? node " + g); return; }
        string key = g.ToString();
        if (!visNode.Add(g)) { Console.WriteLine(Ind(ind) + "Instrument " + DescribeInstrument(r, g) + " (seen)"); return; }
        Console.WriteLine(Ind(ind) + "Instrument " + DescribeInstrument(r, g));
        if (b is WaveformInstrumentNode) return;
        if (b is MultiInstrumentNode m) {
            if (m.PlaylistBody != null) {
                Console.WriteLine(Ind(ind + 2) + "Playlist playMode=" + m.PlaylistBody.PlayMode + " selMode=" + m.PlaylistBody.SelectionMode + " entries=" + m.PlaylistBody.Entries.Length);
                foreach (var e in m.PlaylistBody.Entries) {
                    Console.WriteLine(Ind(ind + 4) + "Entry w=" + e.Weight + " -> " + DescribeGuidShort(r, e.Guid));
                    PrintNode(r, e.Guid, ind + 6, visTl, visNode);
                }
            }
            if (m.InstrumentBody != null && r.TimelineNodes.TryGetValue(m.InstrumentBody.TimelineGuid, out var tl2)) PrintTimeline(r, tl2, ind + 2, visTl, visNode);
            return;
        }
        if (b is ScattererInstrumentNode sc) {
            if (sc.PlaylistBody != null) {
                Console.WriteLine(Ind(ind + 2) + "ScatterPlaylist playMode=" + sc.PlaylistBody.PlayMode + " selMode=" + sc.PlaylistBody.SelectionMode + " entries=" + sc.PlaylistBody.Entries.Length);
                foreach (var e in sc.PlaylistBody.Entries) {
                    Console.WriteLine(Ind(ind + 4) + "Entry w=" + e.Weight + " -> " + DescribeGuidShort(r, e.Guid));
                    PrintNode(r, e.Guid, ind + 6, visTl, visNode);
                }
            }
            if (sc.InstrumentBody != null && r.TimelineNodes.TryGetValue(sc.InstrumentBody.TimelineGuid, out var tl3)) PrintTimeline(r, tl3, ind + 2, visTl, visNode);
            return;
        }
        if (b is EventInstrumentNode ei) {
            Console.WriteLine(Ind(ind + 2) + "NestedEvent " + DescribeGuidShort(r, ei.EventGuid));
            if (r.EventNodes.TryGetValue(ei.EventGuid, out var nev) && !Seen.Contains(ei.EventGuid.ToString())) {
                Seen.Add(ei.EventGuid.ToString());
                PrintTimeline(r, r.TimelineNodes.GetValueOrDefault(nev.TimelineGuid), ind + 4, visTl, visNode);
            }
            return;
        }
        if (b.InstrumentBody != null && r.TimelineNodes.TryGetValue(b.InstrumentBody.TimelineGuid, out var tl4)) PrintTimeline(r, tl4, ind + 2, visTl, visNode);
    }
}



