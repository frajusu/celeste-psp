using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text.Json;
using FModBankParser;
using FModBankParser.Enums;
using FModBankParser.Nodes;
using FModBankParser.Nodes.Buses;
using FModBankParser.Nodes.Effects;
using FModBankParser.Nodes.Instruments;
using FModBankParser.Nodes.Transitions;
using FModBankParser.Objects;

partial class Program {
    static string? PathOf(FModGuid g) => GuidPath.TryGetValue(g, out var p) ? p : null;
    static string GP(FModGuid g) => PathOf(g) ?? g.ToString();

    static object? JEval(FEvaluator e) {
        object? data = null;
        switch (e.Data) {
            case null: break;
            case FModGuid fg: data = fg.ToString(); break;
            case float[] fa: data = fa; break;
            default: data = e.Data; break;
        }
        return new Dictionary<string, object?> { ["type"] = e.Type.ToString(), ["data"] = data };
    }

    static Dictionary<string, object?> JBody(FModReader r, InstrumentNode? ib, HashSet<string> stack) {
        var d = new Dictionary<string, object?> {
            ["timeline"] = ib.TimelineGuid.ToString(),
            ["volume"] = ib.Volume, ["pitch"] = ib.Pitch, ["loop"] = ib.LoopCount, ["flags"] = ib.Flags,
            ["offset3d"] = ib.Offset3DDistance, ["chance"] = ib.TriggerChancePercent,
            ["delayMin"] = ib.TriggerDelay.Min, ["delayMax"] = ib.TriggerDelay.Max,
            ["quantUnit"] = ib.Quantization.Unit.ToString(), ["quantMult"] = ib.Quantization.Multiplier,
            ["ctrlParam"] = ib.ControlParameterGuid.ToString(),
            ["autoPitchRef"] = ib.AutoPitchReference, ["seek"] = ib.InitialSeekPosition, ["seekPct"] = ib.InitialSeekPercent,
            ["maxPoly"] = ib.MaximumPolyphony, ["polyBehavior"] = ib.PolyphonyLimitBehavior,
            ["route"] = ib.Routable.BaseGuid.ToString(), ["leftTrim"] = ib.LeftTrimOffset, ["autoPitchMin"] = ib.AutoPitchAtMinimum,
        };
        if (ib.Evaluators.Count > 0) d["evaluators"] = ib.Evaluators.Select(e => JEval(e)).ToList();
        if (ib.TimelineGuid != default && r.TimelineNodes.TryGetValue(ib.TimelineGuid, out var tlb)) {
            if (stack.Contains(ib.TimelineGuid.ToString())) d["timelineCycle"] = true;
            else d["timelineBody"] = JTimeline(r, tlb, stack);
        }
        return d;
    }

    static object? JPlaylist(FModReader r, PlaylistNode? pl, HashSet<string> stack) {
        if (pl == null) return null;
        return new Dictionary<string, object?> {
            ["playMode"] = pl.PlayMode.ToString(),
            ["selectionMode"] = pl.SelectionMode.ToString(),
            ["entries"] = pl.Entries.Select(e => new Dictionary<string, object?> {
                ["guid"] = e.Guid.ToString(), ["path"] = PathOf(e.Guid), ["weight"] = e.Weight,
                ["node"] = JNode(r, e.Guid, stack)
            }).ToList()
        };
    }

    static object? JNode(FModReader r, FModGuid g, HashSet<string> stack) {
        var d = new Dictionary<string, object?> { ["guid"] = g.ToString() };
        string? p = PathOf(g);
        if (p != null) d["path"] = p;
        if (r.InstrumentNodes.TryGetValue(g, out var b)) {
            d["kind"] = "instrument";
            d["type"] = b.GetType().Name;
            var fields = new Dictionary<string, object?>();
            if (b is WaveformInstrumentNode w) {
                fields["wavGuid"] = w.WaveformResourceGuid.ToString();
                if (r.WavEntries.TryGetValue(w.WaveformResourceGuid, out var we)) {
                    fields["soundBankIndex"] = we.SoundBankIndex;
                    fields["subsoundIndex"] = we.SubsoundIndex;
                    fields["loadingMode"] = we.LoadingMode.ToString();
                    if (we.SoundBankIndex < r.SoundBankData.Count && we.SubsoundIndex < r.SoundBankData[we.SoundBankIndex].Samples.Count) {
                        var s = r.SoundBankData[we.SoundBankIndex].Samples[we.SubsoundIndex];
                        var sd = new Dictionary<string, object?> {
                            ["name"] = s.Name,
                            ["numSamples"] = s.Metadata.SampleCount,
                            ["sampleRate"] = s.Metadata.Frequency,
                            ["channels"] = s.Metadata.Channels
                        };
                        fields["sample"] = sd;
                    }
                } else fields["noWaveEntry"] = true;
            } else if (b is MultiInstrumentNode mi) {
                fields["playlist"] = JPlaylist(r, mi.PlaylistBody, stack);
            } else if (b is ScattererInstrumentNode sc) {
                fields["scatter"] = new Dictionary<string, object?> {
                    ["maxSpawnPolyphony"] = sc.MaximumSpawnPolyphony, ["spawnCount"] = sc.SpawnCount,
                    ["spawnTimeMin"] = sc.SpawnTime.Minimum, ["spawnTimeMax"] = sc.SpawnTime.Maximum,
                    ["spawnPolyBehavior"] = sc.SpawnPolyphonyLimitBehavior, ["spawnRate"] = sc.SpawnRate,
                };
                fields["playlist"] = JPlaylist(r, sc.PlaylistBody, stack);
            } else if (b is EventInstrumentNode ei) {
                fields["eventGuid"] = ei.EventGuid.ToString();
                fields["nestedEventPath"] = GP(ei.EventGuid);
                fields["snapshotIntensity"] = ei.SnapshotIntensity;
                fields["parameterStubs"] = ei.EventParameterStubs.Select(ps => new Dictionary<string, object?> {
                    ["index"] = ps.StubIndex, ["paramGuid"] = ps.ParameterGuid.ToString(), ["initial"] = ps.InitialValue
                }).ToList();
            } else if (b is CommandInstrumentNode ci) {
                fields["commandType"] = ci.CommandType; fields["targetGuid"] = ci.TargetGuid.ToString(); fields["value"] = ci.Value;
            } else if (b is ProgrammerInstrumentNode pi) {
                fields["name"] = pi.Name;
            } else if (b is SilenceInstrumentNode si) {
                fields["duration"] = si.Duration;
            } else if (b is EffectInstrumentNode efi) {
                fields["effectGuid"] = efi.EffectGuid.ToString();
            }
            d["fields"] = fields;
            d["body"] = b.InstrumentBody != null ? JBody(r, b.InstrumentBody, stack) : null;
            return d;
        }
        if (r.TransitionNodes.TryGetValue(g, out var t)) {
            d["kind"] = "transition";
            d["type"] = t.GetType().Name;
            if (t is TransitionRegionNode tr) {
                var td = new Dictionary<string, object?> {
                    ["destinationGuid"] = tr.DestinationGuid.ToString(),
                    ["destinationPath"] = PathOf(tr.DestinationGuid),
                    ["start"] = tr.Start, ["end"] = tr.End,
                    ["quantUnit"] = tr.Quantization.Unit.ToString(), ["quantMult"] = tr.Quantization.Multiplier,
                    ["chance"] = tr.TransitionChancePercent, ["flags"] = tr.Flags,
                };
                if (tr.LegacyParameterConditions.HasValue) {
                    var lc = tr.LegacyParameterConditions.Value;
                    td["legacyCond"] = new Dictionary<string, object?> { ["baseGuid"] = lc.BaseGuid.ToString(), ["min"] = lc.Minimum, ["max"] = lc.Maximum };
                }
                if (tr.Evaluators.Count > 0) td["evaluators"] = tr.Evaluators.Select(e => JEval(e)).ToList();
                var tb = tr.TransitionBody;
                if (tb != null) {
                    td["body"] = new Dictionary<string, object?> {
                        ["length"] = tb.Length, ["leadIn"] = tb.LeadInLength, ["leadOut"] = tb.LeadOutLength,
                        ["boxes"] = tb.TriggeredTriggerBoxes.Select(bx => new Dictionary<string, object?> {
                            ["guid"] = bx.Guid.ToString(), ["start"] = bx.StartTime, ["len"] = bx.Length, ["node"] = JNode(r, bx.Guid, stack)
                        }).ToList(),
                        ["tlboxes"] = tb.TimeLockedTriggerBoxes.Select(bx => new Dictionary<string, object?> {
                            ["guid"] = bx.Guid.ToString(), ["start"] = bx.StartTime, ["len"] = bx.Length, ["node"] = JNode(r, bx.Guid, stack)
                        }).ToList(),
                    };
                    if (tb.FadeOverrides.Length > 0) {
                        td["fadeOverrides"] = tb.FadeOverrides.Select(fo => new Dictionary<string, object?> {
                            ["controllerGuid"] = fo.ControllerGuid.ToString(), ["curveGuid"] = fo.CurveGuid.ToString()
                        }).ToList();
                    }
                }
                d["transition"] = td;
            }
            return d;
        }
        if (r.TimelineNodes.ContainsKey(g)) { d["kind"] = "timeline"; return d; }
        d["kind"] = "unknown";
        return d;
    }

    static Dictionary<string, object?> JTimeline(FModReader r, TimelineNode tl, HashSet<string> stack) {
        string key = tl.BaseGuid.ToString();
        stack.Add(key);
        var d = new Dictionary<string, object?> {
            ["guid"] = key,
            ["legacy"] = PathOf(tl.LegacyGuid),
            ["sustainPoints"] = tl.SustainPoints.Select(sp => sp.Position).ToList(),
            ["legacyUInts"] = tl.LegacyUIntArray.ToList(),
            ["namedMarkers"] = tl.TimelineNamedMarkers.Select(m => new Dictionary<string, object?> {
                ["guid"] = m.BaseGuid.ToString(), ["pos"] = m.Position, ["len"] = m.Length, ["name"] = m.Name
            }).ToList(),
            ["tempoMarkers"] = tl.TimelineTempoMarkers.Select(m => new Dictionary<string, object?> {
                ["pos"] = m.Position, ["tempo"] = m.Tempo, ["timeSignature"] = m.TimeSignature
            }).ToList(),
            ["boxes"] = tl.TriggerBoxes.Select(bx => new Dictionary<string, object?> {
                ["guid"] = bx.Guid.ToString(), ["start"] = bx.StartTime, ["len"] = bx.Length, ["node"] = JNode(r, bx.Guid, stack)
            }).ToList(),
            ["tlboxes"] = tl.TimeLockedTriggerBoxes.Select(bx => new Dictionary<string, object?> {
                ["guid"] = bx.Guid.ToString(), ["start"] = bx.StartTime, ["len"] = bx.Length, ["node"] = JNode(r, bx.Guid, stack)
            }).ToList(),
        };
        stack.Remove(key);
        return d;
    }

    static object? JBoxFromPmlo(FModReader r, PmloInfo pi, int idx) {
        if (idx >= pi.Boxes.Count) return null;
        var b = pi.Boxes[idx];
        var bg = new FModGuid(b.Guid);
        return new Dictionary<string, object?> {
            ["guid"] = b.Guid, ["path"] = PathOf(bg), ["pos"] = b.Pos, ["len"] = b.Len,
            ["node"] = JNode(r, bg, new HashSet<string>())
        };
    }

    static Dictionary<string, object?> JEvent(FModReader r, string bank, EventNode ev) {
        var pmlos = PmloByBank.TryGetValue(bank, out var pm) ? pm : null;
        string path = GP(ev.BaseGuid);
        var d = new Dictionary<string, object?> {
            ["path"] = path, ["guid"] = ev.BaseGuid.ToString(), ["bank"] = bank,
            ["maxPoly"] = ev.MaximumPolyphony, ["priority"] = ev.Priority, ["sched"] = ev.SchedulingMode,
            ["flags"] = ev.Flags, ["cooldown"] = ev.TriggerCooldown, ["doppler"] = ev.DopplerScale,
            ["minDistance"] = ev.MinimumDistance, ["maxDistance"] = ev.MaximumDistance,
            ["snapshotGuid"] = ev.SnapshotGuid.ToString(),
            ["snapshotNode"] = ev.SnapshotGuid != default && r.SnapshotNodes.TryGetValue(ev.SnapshotGuid, out _) ? ev.SnapshotGuid.ToString() : null,
            ["isSnapshotEvent"] = ev.SnapshotGuid != default && ev.InputBusGuid == default && ev.TimelineGuid != default ? (r.TimelineNodes.TryGetValue(ev.TimelineGuid, out var tlchk) && tlchk.TriggerBoxes.Length == 0 && tlchk.TimeLockedTriggerBoxes.Length == 0 && ev.ParameterLayouts.Length == 0 && stateSnap(ev)) : false,
            ["inputBus"] = PathOf(ev.InputBusGuid), ["inputBusGuid"] = ev.InputBusGuid.ToString(),
            ["masterTrack"] = PathOf(ev.MasterTrackGuid), ["masterTrackGuid"] = ev.MasterTrackGuid.ToString(),
            ["timeline"] = ev.TimelineGuid.ToString(),
        };
        var layouts = new List<object?>();
        foreach (var pl in ev.ParameterLayouts) {
            r.ParameterLayoutNodes.TryGetValue(pl, out var pln);
            PmloInfo? pi = null; pmlos?.TryGetValue(pl.ToString(), out pi);
            var ld = new Dictionary<string, object?> { ["layoutGuid"] = pl.ToString() };
            if (pln != null) {
                ld["paramGuid"] = pln.ParameterGuid.ToString();
                if (r.ParameterNodes.TryGetValue(pln.ParameterGuid, out var pn)) {
                    ld["paramName"] = pn.Name; ld["min"] = pn.Minimum; ld["max"] = pn.Maximum; ld["default"] = pn.DefaultValue; ld["type"] = pn.Type.ToString();
                }
                ld["flags"] = pln.Flags;
            }
            if (pi != null) {
                ld["legacy"] = PathOf(new FModGuid(pi.Legacy));
                ld["boxes"] = Enumerable.Range(0, pi.Boxes.Count).Select(i => JBoxFromPmlo(r, pi, i)).ToList();
                var ctrls = new List<object?>();
                foreach (var cg in pi.Ctrls) {
                    var cguid = new FModGuid(cg);
                    if (!r.ControllerNodes.TryGetValue(cguid, out var cn)) { ctrls.Add(new Dictionary<string, object?> { ["guid"] = cg, ["missing"] = true }); continue; }
                    var cd = new Dictionary<string, object?> {
                        ["guid"] = cg, ["ownerGuid"] = cn.PropertyOwnerGuid.ToString(), ["ownerPath"] = PathOf(cn.PropertyOwnerGuid),
                        ["ownerType"] = r.InstrumentNodes.ContainsKey(cn.PropertyOwnerGuid) ? "instrument" : r.EventNodes.ContainsKey(cn.PropertyOwnerGuid) ? "event" : r.BusNodes.ContainsKey(cn.PropertyOwnerGuid) ? "bus" : r.SnapshotNodes.ContainsKey(cn.PropertyOwnerGuid) ? "snapshot" : r.TimelineNodes.ContainsKey(cn.PropertyOwnerGuid) ? "timeline" : "unknown",
                        ["propIdx"] = cn.PropertyIndex,
                    };
                    if (r.InstrumentNodes.TryGetValue(cn.PropertyOwnerGuid, out var ownerInst)) cd["ownerInstrument"] = JNode(r, cn.PropertyOwnerGuid, new HashSet<string>());
                    if (r.CurveNodes.TryGetValue(cn.CurveGuid, out var cv)) {
                        cd["curve"] = cv.CurvePoints.Select(p => new Dictionary<string, object?> { ["x"] = p.X, ["y"] = p.Y, ["shape"] = p.Shape, ["type"] = p.Type }).ToList();
                    }
                    var prop = FindPropForCtrl(r, cguid);
                    if (prop != null) {
                        cd["property"] = JProperty(r, prop);
                    }
                    ctrls.Add(cd);
                }
                ld["controllers"] = ctrls;
            }
            layouts.Add(ld);
        }
        d["layouts"] = layouts;
        if (ev.EventTriggeredInstruments.Length > 0) {
            d["eventTriggeredInstruments"] = ev.EventTriggeredInstruments.Select(g => JNode(r, g, new HashSet<string>())).ToList();
        }
        if (r.TimelineNodes.TryGetValue(ev.TimelineGuid, out var tl)) d["timelineBody"] = JTimeline(r, tl, new HashSet<string>());
        return d;
    }
    static bool stateSnap(EventNode ev) {
        // heuristic: snapshot events have priority > 0 and no layouts/timeline boxes; refined in analysis
        return ev.Priority >= 64;
    }

    static Dictionary<string, object?> JProperty(FModReader r, PropertyNode pn) {
        var d = new Dictionary<string, object?> {
            ["index"] = pn.Index, ["method"] = pn.Method, ["type"] = pn.Type.ToString(),
            ["mappingGuid"] = pn.MappingGuid.ToString(),
            ["controllers"] = pn.Controllers.Select(c => c.ToString()).ToList(),
            ["modulators"] = pn.Modulators.Select(m => m.ToString()).ToList(),
        };
        if (r.MappingNodes.TryGetValue(pn.MappingGuid, out var mn)) {
            d["mapping"] = mn.MappingPoints.Select(p => new object[] { p.X, p.Y }).ToList();
        }
        return d;
    }

    static object? JTransitionInfo(FModReader r, BaseTransitionNode t) {
        var d = new Dictionary<string, object?> { ["type"] = t.GetType().Name };
        if (t is TransitionRegionNode tr) {
            d["dstGuid"] = tr.DestinationGuid.ToString();
            d["dstPath"] = PathOf(tr.DestinationGuid);
            d["dstMarker"] = r.TimelineNodes.Values.SelectMany(tl => tl.TriggerBoxes.Length > 0 ? new FModGuid[0] : new FModGuid[0]).FirstOrDefault();
            d["start"] = tr.Start; d["end"] = tr.End;
            if (tr.LegacyParameterConditions.HasValue) {
                var lc = tr.LegacyParameterConditions.Value;
                d["legacyBase"] = lc.BaseGuid.ToString(); d["legacyMin"] = lc.Minimum; d["legacyMax"] = lc.Maximum;
            }
            d["quantUnit"] = tr.Quantization.Unit.ToString(); d["quantMult"] = tr.Quantization.Multiplier;
            d["chance"] = tr.TransitionChancePercent; d["flags"] = tr.Flags;
            if (tr.TransitionBody != null) {
                var tb = tr.TransitionBody;
                d["bodyLen"] = tb.Length; d["leadIn"] = tb.LeadInLength; d["leadOut"] = tb.LeadOutLength;
                d["nBoxes"] = tb.TriggeredTriggerBoxes.Length + tb.TimeLockedTriggerBoxes.Length;
            }
        }
        return d;
    }

    static object? JEffect(FModReader r, BaseEffectNode en) {
        var d = new Dictionary<string, object?> { ["type"] = en.GetType().Name };
        ParameterizedEffectNode? pe = null;
        if (en is BuiltInEffectNode bi) { d["dsp"] = bi.DSPType.ToString(); pe = bi.ParamEffectBody; }
        else if (en is PluginEffectNode pl) { d["plugin"] = pl.PluginName; d["name"] = pl.Name; pe = pl.ParamEffectBody; }
        else if (en is SendEffectNode se) { d["returnGuid"] = se.ReturnGuid.ToString(); d["sendLevel"] = se.SendLevel; }
        if (pe != null) {
            d["params"] = pe.Parameters.Select(p => new Dictionary<string, object?> {
                ["kind"] = p.Type, ["value"] = p.FloatValue, ["bufLen"] = p.Buffer?.Length ?? 0
            }).ToList();
        }
        if (en.EffectBody != null) {
            d["body"] = new Dictionary<string, object?> {
                ["flags"] = en.EffectBody.Flags, ["wetMix"] = en.EffectBody.WetMix, ["wetLevel"] = en.EffectBody.WetLevel,
                ["dryLevel"] = en.EffectBody.DryLevel, ["inputGain"] = en.EffectBody.InputGain
            };
        }
        return d;
    }

    static void ExportJson(string outPath) {
        var opts = new JsonSerializerOptions { IncludeFields = true, WriteIndented = false };
        var root = new Dictionary<string, object?>();
        var banksOut = new Dictionary<string, object?>();
        foreach (var kv in Banks) {
            var r = kv.Value;
            var b = new Dictionary<string, object?> {
                ["params"] = r.ParameterNodes.ToDictionary(p => p.Key.ToString(), p => (object?)new Dictionary<string, object?> {
                    ["name"] = p.Value.Name, ["min"] = p.Value.Minimum, ["max"] = p.Value.Maximum, ["default"] = p.Value.DefaultValue, ["type"] = p.Value.Type.ToString()
                }),
                ["mappings"] = r.MappingNodes.ToDictionary(m => m.Key.ToString(), m => (object?)m.Value.MappingPoints.Select(pt => new object[] { pt.X, pt.Y }).ToList()),
                ["properties"] = r.PropertyNodes.ToDictionary(p => p.Key.ToString(), p => (object?)JProperty(r, p.Value)),
                ["controllers"] = r.ControllerNodes.ToDictionary(c => c.Key.ToString(), c => (object?)new Dictionary<string, object?> {
                    ["ownerGuid"] = c.Value.PropertyOwnerGuid.ToString(),
                    ["ownerPath"] = PathOf(c.Value.PropertyOwnerGuid),
                    ["ownerType"] = r.InstrumentNodes.ContainsKey(c.Value.PropertyOwnerGuid) ? "instrument" : r.EventNodes.ContainsKey(c.Value.PropertyOwnerGuid) ? "event" : r.BusNodes.ContainsKey(c.Value.PropertyOwnerGuid) ? "bus" : r.SnapshotNodes.ContainsKey(c.Value.PropertyOwnerGuid) ? "snapshot" : r.TimelineNodes.ContainsKey(c.Value.PropertyOwnerGuid) ? "timeline" : "unknown",
                    ["curveGuid"] = c.Value.CurveGuid.ToString(),
                    ["propIdx"] = c.Value.PropertyIndex,
                    ["curve"] = r.CurveNodes.TryGetValue(c.Value.CurveGuid, out var cv) ? cv.CurvePoints.Select(p => new Dictionary<string, object?> { ["x"] = p.X, ["y"] = p.Y, ["shape"] = p.Shape, ["type"] = p.Type }).ToList() : null
                }),
                ["curves"] = r.CurveNodes.ToDictionary(c => c.Key.ToString(), c => (object?)new Dictionary<string, object?> {
                    ["ownerGuid"] = c.Value.OwnerGuid.ToString(),
                    ["points"] = c.Value.CurvePoints.Select(p => new Dictionary<string, object?> { ["x"] = p.X, ["y"] = p.Y, ["shape"] = p.Shape, ["type"] = p.Type }).ToList()
                }),
                ["modulators"] = r.ModulatorNodes.ToDictionary(m => m.Key.ToString(), m => (object?)new Dictionary<string, object?> {
                    ["ownerGuid"] = m.Value.OwnerGuid.ToString(), ["propertyIndex"] = m.Value.PropertyIndex,
                    ["type"] = m.Value.Type.ToString(), ["propertyType"] = m.Value.PropertyType.ToString(),
                    ["subnode"] = m.Value.Subnode
                }),
                ["buses"] = r.BusNodes.ToDictionary(bn => bn.Key.ToString(), bn => (object?)new Dictionary<string, object?> {
                    ["path"] = PathOf(bn.Key), ["type"] = bn.Value.GetType().Name,
                    ["route"] = bn.Value.Routable.BaseGuid != default ? bn.Value.Routable.BaseGuid.ToString() : null,
                    ["volume"] = bn.Value.BusBody != null ? (object?)bn.Value.BusBody.MixerStrip.Volume : null,
                    ["pitch"] = bn.Value.BusBody != null ? (object?)bn.Value.BusBody.MixerStrip.Pitch : null,
                    ["vcas"] = bn.Value.BusBody != null ? bn.Value.BusBody.MixerStrip.VCAs.Select(v => v.ToString()).ToList() : null,
                    ["flags"] = bn.Value.BusBody != null ? (object?)bn.Value.BusBody.Flags : null,
                    ["preFaderEffects"] = bn.Value.BusBody != null ? bn.Value.BusBody.PreFaderEffects.Select(v => v.ToString()).ToList() : null,
                    ["postFaderEffects"] = bn.Value.BusBody != null ? bn.Value.BusBody.PostFaderEffects.Select(v => v.ToString()).ToList() : null,
                }),
                ["vcas"] = r.VCANodes.ToDictionary(v => v.Key.ToString(), v => (object?)new Dictionary<string, object?> {
                    ["path"] = PathOf(v.Key), ["volume"] = v.Value.MixerStrip.Volume, ["pitch"] = v.Value.MixerStrip.Pitch,
                    ["strips"] = v.Value.Strips.Select(s => s.ToString()).ToList()
                }),
                ["transitions"] = r.TransitionNodes.ToDictionary(t => t.Key.ToString(), t => (object?)JTransitionInfo(r, t.Value)),
                ["effects"] = r.EffectNodes.ToDictionary(ef => ef.Key.ToString(), ef => (object?)JEffect(r, ef.Value)),
                ["snapshots"] = r.SnapshotNodes.ToDictionary(s => s.Key.ToString(), s => (object?)new Dictionary<string, object?> {
                    ["path"] = PathOf(s.Key),
                    ["priority"] = s.Value.Priority, ["intensity"] = s.Value.Intensity,
                    ["blending"] = s.Value.BlendingSnapshot,
                    ["groupResolution"] = s.Value.GroupResolutionMethod.ToString(),
                    ["entries"] = s.Value.Snapshots.Select(e => new Dictionary<string, object?> {
                        ["targetGuid"] = e.SnapshotGuid.ToString(), ["entryIndex"] = e.EntryIndex, ["targetIndex"] = e.TargetIndex, ["value"] = e.Value
                    }).ToList()
                }),
                ["counts"] = new Dictionary<string, object?> {
                    ["events"] = r.EventNodes.Count, ["instruments"] = r.InstrumentNodes.Count, ["timelines"] = r.TimelineNodes.Count,
                    ["transitions"] = r.TransitionNodes.Count, ["wavEntries"] = r.WavEntries.Count, ["buses"] = r.BusNodes.Count, ["vcas"] = r.VCANodes.Count,
                    ["snapshots"] = r.SnapshotNodes.Count, ["properties"] = r.PropertyNodes.Count, ["controllers"] = r.ControllerNodes.Count,
                    ["curves"] = r.CurveNodes.Count, ["modulators"] = r.ModulatorNodes.Count, ["params"] = r.ParameterNodes.Count,
                },
            };
            banksOut[kv.Key] = b;
        }
        root["banks"] = banksOut;
        var evs = new List<object?>();
        var seenEventGuids = new HashSet<string>();
        foreach (var kv in Banks) {
            var r = kv.Value;
            foreach (var ek in r.EventNodes) {
                if (!seenEventGuids.Add(ek.Key.ToString())) { Console.Error.WriteLine("duplicate event node guid " + ek.Key + " in " + kv.Key + " (" + GP(ek.Key) + ")"); continue; }
                evs.Add(JEvent(r, kv.Key, ek.Value));
            }
        }
        root["events"] = evs;
        var json = JsonSerializer.Serialize(root, opts);
        File.WriteAllText(outPath, json);
        Console.Error.WriteLine("wrote " + outPath + " (" + json.Length + " chars, " + evs.Count + " events)");
    }
}
