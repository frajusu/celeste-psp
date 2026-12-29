using System;
using System.Collections.Generic;
using System.Globalization;
using System.IO;
using System.Text;
using System.Xml;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

// Explicit, reflection-free replacement for System.Xml.Serialization.XmlSerializer for the types
// Celeste actually saves (Settings, SaveData and the Session inside it). The mini BCL's
// XmlSerializer is a placeholder that always throws (that exception crashed the game when
// closing the options menu). The XML produced/consumed here is the same schema .NET's
// XmlSerializer uses for those classes, so saves stay compatible with the desktop format.
public static class CelesteSaveSerializer
{
	private const string XmlHeader = "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n";

	private const string Xmlns = " xmlns:xsi=\"http://www.w3.org/2001/XMLSchema-instance\" xmlns:xsd=\"http://www.w3.org/2001/XMLSchema\"";

	private const string NilAttr = " xsi:nil=\"true\"";

	private const long TicksPerSecond = 10000000L;

	private sealed class XmlOut
	{
		private readonly StringBuilder _sb = new StringBuilder(4096);

		private int _level;

		public void Raw(string s)
		{
			_sb.Append(s);
		}

		public void Open(string name, string attrs)
		{
			Indent();
			_sb.Append('<').Append(name);
			if (attrs != null)
			{
				_sb.Append(attrs);
			}
			_sb.Append(">\n");
			_level++;
		}

		public void Close(string name)
		{
			_level--;
			Indent();
			_sb.Append("</").Append(name).Append(">\n");
		}

		public void Empty(string name, string attrs)
		{
			Indent();
			_sb.Append('<').Append(name);
			if (attrs != null)
			{
				_sb.Append(attrs);
			}
			_sb.Append(" />\n");
		}

		public void Text(string name, string text)
		{
			if (text == null || text.Length == 0)
			{
				Empty(name, null);
				return;
			}
			Indent();
			_sb.Append('<').Append(name).Append('>');
			AppendTextEscaped(_sb, text);
			_sb.Append("</").Append(name).Append(">\n");
		}

		public void Comment(string text)
		{
			if (text == null)
			{
				return;
			}
			Indent();
			_sb.Append("<!--").Append(text).Append("-->\n");
		}

		private void Indent()
		{
			for (int i = 0; i < _level; i++)
			{
				_sb.Append("  ");
			}
		}

		public override string ToString()
		{
			int len = _sb.Length;
			if (len > 0 && _sb[len - 1] == '\n')
			{
				len--;
			}
			return _sb.ToString(0, len);
		}
	}

	private static void AppendTextEscaped(StringBuilder sb, string s)
	{
		for (int i = 0; i < s.Length; i++)
		{
			char c = s[i];
			switch (c)
			{
			case '&':
				sb.Append("&amp;");
				break;
			case '<':
				sb.Append("&lt;");
				break;
			case '>':
				sb.Append("&gt;");
				break;
			case '\r':
				sb.Append("&#xD;");
				break;
			default:
				sb.Append(c);
				break;
			}
		}
	}

	private static void AppendAttrEscaped(StringBuilder sb, string s)
	{
		for (int i = 0; i < s.Length; i++)
		{
			char c = s[i];
			switch (c)
			{
			case '&':
				sb.Append("&amp;");
				break;
			case '<':
				sb.Append("&lt;");
				break;
			case '>':
				sb.Append("&gt;");
				break;
			case '"':
				sb.Append("&quot;");
				break;
			case '\n':
				sb.Append("&#xA;");
				break;
			case '\r':
				sb.Append("&#xD;");
				break;
			case '\t':
				sb.Append("&#x9;");
				break;
			default:
				sb.Append(c);
				break;
			}
		}
	}

	private static void AddAttr(StringBuilder sb, string name, string value)
	{
		if (value == null)
		{
			return;
		}
		sb.Append(' ').Append(name).Append("=\"");
		AppendAttrEscaped(sb, value);
		sb.Append('"');
	}

	private static string Bool(bool v)
	{
		return v ? "true" : "false";
	}

	private static string Float(float v)
	{
		return v.ToString(CultureInfo.InvariantCulture);
	}

	private static string ScreenShakeName(ScreenshakeAmount v)
	{
		switch (v)
		{
		case ScreenshakeAmount.Off:
			return "false";
		case ScreenshakeAmount.Half:
			return "true";
		default:
			return v.ToString();
		}
	}

	private static string RumbleName(RumbleAmount v)
	{
		switch (v)
		{
		case RumbleAmount.Off:
			return "false";
		case RumbleAmount.On:
			return "true";
		default:
			return v.ToString();
		}
	}

	private static string SpeedrunClockName(SpeedrunType v)
	{
		switch (v)
		{
		case SpeedrunType.Off:
			return "false";
		case SpeedrunType.Chapter:
			return "true";
		default:
			return v.ToString();
		}
	}

	private static string FormatDateTime(DateTime dt)
	{
		string text = dt.ToString("yyyy-MM-ddTHH:mm:ss", CultureInfo.InvariantCulture);
		long frac = dt.Ticks % TicksPerSecond;
		if (frac == 0)
		{
			return text;
		}
		string digits = frac.ToString();
		StringBuilder sb = new StringBuilder(8);
		sb.Append('.');
		for (int i = digits.Length; i < 7; i++)
		{
			sb.Append('0');
		}
		sb.Append(digits);
		int len = sb.Length;
		while (len > 1 && sb[len - 1] == '0')
		{
			len--;
		}
		return text + sb.ToString(0, len);
	}

	// ---- writing: Settings ----

	public static string SerializeSettingsToString(Settings s)
	{
		if (s == null)
		{
			throw new InvalidOperationException("Cannot serialize a null Settings object.");
		}
		XmlOut w = new XmlOut();
		w.Raw(XmlHeader);
		w.Open("Settings", Xmlns);
		WriteString(w, "Version", s.Version);
		WriteString(w, "DefaultFileName", s.DefaultFileName);
		w.Text("Fullscreen", Bool(s.Fullscreen));
		w.Text("WindowScale", s.WindowScale.ToString());
		w.Text("ViewportPadding", s.ViewportPadding.ToString());
		w.Text("VSync", Bool(s.VSync));
		w.Text("DisableFlashes", Bool(s.DisableFlashes));
		w.Text("ScreenShake", ScreenShakeName(s.ScreenShake));
		w.Text("Rumble", RumbleName(s.Rumble));
		w.Text("GrabMode", s.GrabMode.ToString());
		w.Text("CrouchDashMode", s.CrouchDashMode.ToString());
		w.Text("MusicVolume", s.MusicVolume.ToString());
		w.Text("SFXVolume", s.SFXVolume.ToString());
		w.Text("SpeedrunClock", SpeedrunClockName(s.SpeedrunClock));
		w.Text("LastSaveFile", s.LastSaveFile.ToString());
		WriteString(w, "Language", s.Language);
		w.Text("Pico8OnMainMenu", Bool(s.Pico8OnMainMenu));
		w.Text("SetViewportOnce", Bool(s.SetViewportOnce));
		w.Text("VariantsUnlocked", Bool(s.VariantsUnlocked));
		WriteBinding(w, "Left", s.Left);
		WriteBinding(w, "Right", s.Right);
		WriteBinding(w, "Down", s.Down);
		WriteBinding(w, "Up", s.Up);
		WriteBinding(w, "MenuLeft", s.MenuLeft);
		WriteBinding(w, "MenuRight", s.MenuRight);
		WriteBinding(w, "MenuDown", s.MenuDown);
		WriteBinding(w, "MenuUp", s.MenuUp);
		WriteBinding(w, "Grab", s.Grab);
		WriteBinding(w, "Jump", s.Jump);
		WriteBinding(w, "Dash", s.Dash);
		WriteBinding(w, "Talk", s.Talk);
		WriteBinding(w, "Pause", s.Pause);
		WriteBinding(w, "Confirm", s.Confirm);
		WriteBinding(w, "Cancel", s.Cancel);
		WriteBinding(w, "Journal", s.Journal);
		WriteBinding(w, "QuickRestart", s.QuickRestart);
		WriteBinding(w, "DemoDash", s.DemoDash);
		WriteBinding(w, "RightMoveOnly", s.RightMoveOnly);
		WriteBinding(w, "LeftMoveOnly", s.LeftMoveOnly);
		WriteBinding(w, "UpMoveOnly", s.UpMoveOnly);
		WriteBinding(w, "DownMoveOnly", s.DownMoveOnly);
		WriteBinding(w, "RightDashOnly", s.RightDashOnly);
		WriteBinding(w, "LeftDashOnly", s.LeftDashOnly);
		WriteBinding(w, "UpDashOnly", s.UpDashOnly);
		WriteBinding(w, "DownDashOnly", s.DownDashOnly);
		w.Text("LaunchWithFMODLiveUpdate", Bool(s.LaunchWithFMODLiveUpdate));
		w.Text("LaunchInDebugMode", Bool(s.LaunchInDebugMode));
		XmlComment comment = s.DebugModeComment;
		if (comment != null)
		{
			w.Comment(comment.Value);
		}
		w.Close("Settings");
		return w.ToString();
	}

	public static byte[] SerializeSettings(Settings s)
	{
		return Encoding.UTF8.GetBytes(SerializeSettingsToString(s));
	}

	private static void WriteBinding(XmlOut w, string name, Binding b)
	{
		if (b == null)
		{
			return;
		}
		w.Open(name, null);
		WriteKeysList(w, "Keyboard", b.Keyboard);
		WriteButtonsList(w, "Controller", b.Controller);
		w.Close(name);
	}

	private static void WriteKeysList(XmlOut w, string name, List<Keys> list)
	{
		if (list == null)
		{
			return;
		}
		if (list.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		for (int i = 0; i < list.Count; i++)
		{
			w.Text("Keys", list[i].ToString());
		}
		w.Close(name);
	}

	private static void WriteButtonsList(XmlOut w, string name, List<Buttons> list)
	{
		if (list == null)
		{
			return;
		}
		if (list.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		for (int i = 0; i < list.Count; i++)
		{
			w.Text("Buttons", list[i].ToString());
		}
		w.Close(name);
	}

	// ---- writing: SaveData ----

	public static string SerializeSaveDataToString(SaveData s)
	{
		if (s == null)
		{
			throw new InvalidOperationException("Cannot serialize a null SaveData object.");
		}
		XmlOut w = new XmlOut();
		w.Raw(XmlHeader);
		w.Open("SaveData", Xmlns);
		WriteString(w, "Version", s.Version);
		WriteString(w, "Name", s.Name);
		w.Text("Time", s.Time.ToString());
		w.Text("LastSave", FormatDateTime(s.LastSave));
		w.Text("CheatMode", Bool(s.CheatMode));
		w.Text("AssistMode", Bool(s.AssistMode));
		w.Text("VariantMode", Bool(s.VariantMode));
		WriteAssists(w, s.Assists);
		WriteString(w, "TheoSisterName", s.TheoSisterName);
		w.Text("UnlockedAreas", s.UnlockedAreas.ToString());
		w.Text("TotalDeaths", s.TotalDeaths.ToString());
		w.Text("TotalStrawberries", s.TotalStrawberries.ToString());
		w.Text("TotalGoldenStrawberries", s.TotalGoldenStrawberries.ToString());
		w.Text("TotalJumps", s.TotalJumps.ToString());
		w.Text("TotalWallJumps", s.TotalWallJumps.ToString());
		w.Text("TotalDashes", s.TotalDashes.ToString());
		WriteStringSet(w, "Flags", s.Flags);
		WriteStringList(w, "Poem", s.Poem);
		WriteBoolArray(w, "SummitGems", s.SummitGems);
		w.Text("RevealedChapter9", Bool(s.RevealedChapter9));
		WriteAreaKey(w, "LastArea", s.LastArea);
		if (s.CurrentSession != null)
		{
			WriteSession(w, "CurrentSession", s.CurrentSession, false);
		}
		WriteAreaStatsList(w, "Areas", s.Areas);
		w.Close("SaveData");
		return w.ToString();
	}

	public static byte[] SerializeSaveData(SaveData s)
	{
		return Encoding.UTF8.GetBytes(SerializeSaveDataToString(s));
	}

	private static void WriteAssists(XmlOut w, Assists a)
	{
		w.Open("Assists", null);
		w.Text("GameSpeed", a.GameSpeed.ToString());
		w.Text("Invincible", Bool(a.Invincible));
		w.Text("DashMode", a.DashMode.ToString());
		w.Text("DashAssist", Bool(a.DashAssist));
		w.Text("InfiniteStamina", Bool(a.InfiniteStamina));
		w.Text("MirrorMode", Bool(a.MirrorMode));
		w.Text("ThreeSixtyDashing", Bool(a.ThreeSixtyDashing));
		w.Text("InvisibleMotion", Bool(a.InvisibleMotion));
		w.Text("NoGrabbing", Bool(a.NoGrabbing));
		w.Text("LowFriction", Bool(a.LowFriction));
		w.Text("SuperDashing", Bool(a.SuperDashing));
		w.Text("Hiccups", Bool(a.Hiccups));
		w.Text("PlayAsBadeline", Bool(a.PlayAsBadeline));
		w.Close("Assists");
	}

	private static void WriteStringList(XmlOut w, string name, List<string> list)
	{
		if (list == null)
		{
			return;
		}
		if (list.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		for (int i = 0; i < list.Count; i++)
		{
			w.Text("string", list[i]);
		}
		w.Close(name);
	}

	private static void WriteStringSet(XmlOut w, string name, HashSet<string> set)
	{
		if (set == null)
		{
			return;
		}
		if (set.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		foreach (string item in set)
		{
			w.Text("string", item);
		}
		w.Close(name);
	}

	private static void WriteEntityIdSet(XmlOut w, string name, HashSet<EntityID> set)
	{
		if (set == null)
		{
			return;
		}
		if (set.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		foreach (EntityID id in set)
		{
			StringBuilder ab = new StringBuilder();
			AddAttr(ab, "Key", id.Key);
			w.Empty("EntityID", ab.ToString());
		}
		w.Close(name);
	}

	private static void WriteBoolArray(XmlOut w, string name, bool[] array)
	{
		if (array == null)
		{
			return;
		}
		if (array.Length == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		for (int i = 0; i < array.Length; i++)
		{
			w.Text("boolean", Bool(array[i]));
		}
		w.Close(name);
	}

	private static void WriteAreaKey(XmlOut w, string name, AreaKey key)
	{
		StringBuilder ab = new StringBuilder();
		AddAttr(ab, "ID", key.ID.ToString());
		AddAttr(ab, "Mode", key.Mode.ToString());
		w.Empty(name, ab.ToString());
	}

	private static void WriteAreaStatsList(XmlOut w, string name, List<AreaStats> list)
	{
		if (list == null)
		{
			return;
		}
		if (list.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		for (int i = 0; i < list.Count; i++)
		{
			WriteAreaStats(w, "AreaStats", list[i]);
		}
		w.Close(name);
	}

	private static void WriteAreaStats(XmlOut w, string name, AreaStats st)
	{
		if (st == null)
		{
			w.Empty(name, NilAttr);
			return;
		}
		StringBuilder ab = new StringBuilder();
		AddAttr(ab, "ID", st.ID.ToString());
		AddAttr(ab, "Cassette", Bool(st.Cassette));
		w.Open(name, ab.ToString());
		if (st.Modes == null)
		{
			w.Empty("Modes", null);
		}
		else if (st.Modes.Length == 0)
		{
			w.Empty("Modes", null);
		}
		else
		{
			w.Open("Modes", null);
			for (int i = 0; i < st.Modes.Length; i++)
			{
				WriteAreaModeStats(w, st.Modes[i]);
			}
			w.Close("Modes");
		}
		w.Close(name);
	}

	private static void WriteAreaModeStats(XmlOut w, AreaModeStats m)
	{
		if (m == null)
		{
			w.Empty("AreaModeStats", NilAttr);
			return;
		}
		StringBuilder ab = new StringBuilder();
		AddAttr(ab, "TotalStrawberries", m.TotalStrawberries.ToString());
		AddAttr(ab, "Completed", Bool(m.Completed));
		AddAttr(ab, "SingleRunCompleted", Bool(m.SingleRunCompleted));
		AddAttr(ab, "FullClear", Bool(m.FullClear));
		AddAttr(ab, "Deaths", m.Deaths.ToString());
		AddAttr(ab, "TimePlayed", m.TimePlayed.ToString());
		AddAttr(ab, "BestTime", m.BestTime.ToString());
		AddAttr(ab, "BestFullClearTime", m.BestFullClearTime.ToString());
		AddAttr(ab, "BestDashes", m.BestDashes.ToString());
		AddAttr(ab, "BestDeaths", m.BestDeaths.ToString());
		AddAttr(ab, "HeartGem", Bool(m.HeartGem));
		w.Open("AreaModeStats", ab.ToString());
		WriteEntityIdSet(w, "Strawberries", m.Strawberries);
		WriteStringSet(w, "Checkpoints", m.Checkpoints);
		w.Close("AreaModeStats");
	}

	// ---- writing: Session ----

	public static string SerializeSessionToString(Session s)
	{
		if (s == null)
		{
			throw new InvalidOperationException("Cannot serialize a null Session object.");
		}
		XmlOut w = new XmlOut();
		w.Raw(XmlHeader);
		WriteSession(w, "Session", s, true);
		return w.ToString();
	}

	public static byte[] SerializeSession(Session s)
	{
		return Encoding.UTF8.GetBytes(SerializeSessionToString(s));
	}

	private static void WriteSession(XmlOut w, string name, Session s, bool root)
	{
		if (s == null)
		{
			w.Empty(name, NilAttr);
			return;
		}
		StringBuilder ab = new StringBuilder();
		if (root)
		{
			ab.Append(Xmlns);
		}
		AddAttr(ab, "Level", s.Level);
		AddAttr(ab, "Time", s.Time.ToString());
		AddAttr(ab, "StartedFromBeginning", Bool(s.StartedFromBeginning));
		AddAttr(ab, "Deaths", s.Deaths.ToString());
		AddAttr(ab, "Dashes", s.Dashes.ToString());
		AddAttr(ab, "DashesAtLevelStart", s.DashesAtLevelStart.ToString());
		AddAttr(ab, "DeathsInCurrentLevel", s.DeathsInCurrentLevel.ToString());
		AddAttr(ab, "InArea", Bool(s.InArea));
		AddAttr(ab, "StartCheckpoint", s.StartCheckpoint);
		AddAttr(ab, "FirstLevel", Bool(s.FirstLevel));
		AddAttr(ab, "Cassette", Bool(s.Cassette));
		AddAttr(ab, "HeartGem", Bool(s.HeartGem));
		AddAttr(ab, "Dreaming", Bool(s.Dreaming));
		AddAttr(ab, "ColorGrade", s.ColorGrade);
		AddAttr(ab, "LightingAlphaAdd", Float(s.LightingAlphaAdd));
		AddAttr(ab, "BloomBaseAdd", Float(s.BloomBaseAdd));
		AddAttr(ab, "DarkRoomAlpha", Float(s.DarkRoomAlpha));
		AddAttr(ab, "CoreMode", s.CoreMode.ToString());
		AddAttr(ab, "GrabbedGolden", Bool(s.GrabbedGolden));
		AddAttr(ab, "HitCheckpoint", Bool(s.HitCheckpoint));
		w.Open(name, ab.ToString());
		WriteAreaKey(w, "Area", s.Area);
		if (s.RespawnPoint.HasValue)
		{
			w.Open("RespawnPoint", null);
			w.Text("X", Float(s.RespawnPoint.Value.X));
			w.Text("Y", Float(s.RespawnPoint.Value.Y));
			w.Close("RespawnPoint");
		}
		else
		{
			w.Empty("RespawnPoint", NilAttr);
		}
		if (s.Audio != null)
		{
			WriteAudioState(w, s.Audio);
		}
		WriteInventory(w, s.Inventory);
		WriteStringSet(w, "Flags", s.Flags);
		WriteStringSet(w, "LevelFlags", s.LevelFlags);
		WriteEntityIdSet(w, "Strawberries", s.Strawberries);
		WriteEntityIdSet(w, "DoNotLoad", s.DoNotLoad);
		WriteEntityIdSet(w, "Keys", s.Keys);
		WriteCounters(w, "Counters", s.Counters);
		WriteBoolArray(w, "SummitGems", s.SummitGems);
		if (s.OldStats != null)
		{
			WriteAreaStats(w, "OldStats", s.OldStats);
		}
		w.Text("UnlockedCSide", Bool(s.UnlockedCSide));
		WriteString(w, "FurthestSeenLevel", s.FurthestSeenLevel);
		w.Text("BeatBestTime", Bool(s.BeatBestTime));
		w.Close(name);
	}

	private static void WriteAudioState(XmlOut w, AudioState a)
	{
		w.Open("Audio", null);
		if (a.Music != null)
		{
			WriteAudioTrack(w, "Music", a.Music);
		}
		if (a.Ambience != null)
		{
			WriteAudioTrack(w, "Ambience", a.Ambience);
		}
		w.Close("Audio");
	}

	private static void WriteAudioTrack(XmlOut w, string name, AudioTrackState t)
	{
		StringBuilder ab = new StringBuilder();
		AddAttr(ab, "Event", t.Event);
		w.Open(name, ab.ToString());
		WriteMepList(w, "Parameters", t.Parameters);
		w.Close(name);
	}

	private static void WriteMepList(XmlOut w, string name, List<MEP> list)
	{
		if (list == null)
		{
			return;
		}
		if (list.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		for (int i = 0; i < list.Count; i++)
		{
			MEP mep = list[i];
			if (mep == null)
			{
				w.Empty("MEP", NilAttr);
				continue;
			}
			StringBuilder ab = new StringBuilder();
			AddAttr(ab, "Key", mep.Key);
			AddAttr(ab, "Value", Float(mep.Value));
			w.Empty("MEP", ab.ToString());
		}
		w.Close(name);
	}

	private static void WriteInventory(XmlOut w, PlayerInventory inv)
	{
		w.Open("Inventory", null);
		w.Text("Dashes", inv.Dashes.ToString());
		w.Text("DreamDash", Bool(inv.DreamDash));
		w.Text("Backpack", Bool(inv.Backpack));
		w.Text("NoRefills", Bool(inv.NoRefills));
		w.Close("Inventory");
	}

	private static void WriteCounters(XmlOut w, string name, List<Session.Counter> list)
	{
		if (list == null)
		{
			return;
		}
		if (list.Count == 0)
		{
			w.Empty(name, null);
			return;
		}
		w.Open(name, null);
		for (int i = 0; i < list.Count; i++)
		{
			Session.Counter c = list[i];
			if (c == null)
			{
				w.Empty("Counter", NilAttr);
				continue;
			}
			StringBuilder ab = new StringBuilder();
			AddAttr(ab, "key", c.Key);
			AddAttr(ab, "value", c.Value.ToString());
			w.Empty("Counter", ab.ToString());
		}
		w.Close(name);
	}

	private static void WriteString(XmlOut w, string name, string value)
	{
		if (value != null)
		{
			w.Text(name, value);
		}
	}

	// ---- parsing helpers ----

	private static XmlElement LoadRoot(Stream stream, string expectedName)
	{
		XmlDocument doc = new XmlDocument();
		doc.Load(stream);
		XmlElement root = doc.DocumentElement;
		if (root == null || root.Name != expectedName)
		{
			return null;
		}
		return root;
	}

	private static string ReadAttr(XmlElement el, string name)
	{
		if (el == null || !el.HasAttribute(name))
		{
			return null;
		}
		return el.GetAttribute(name);
	}

	private static string ReadChildText(XmlElement el, string name)
	{
		if (el == null)
		{
			return null;
		}
		XmlElement child = el[name];
		if (child == null)
		{
			return null;
		}
		return child.InnerText;
	}

	private static bool IsNil(XmlElement el)
	{
		if (el == null)
		{
			return true;
		}
		if (!el.HasAttribute("xsi:nil"))
		{
			return false;
		}
		string v = el.GetAttribute("xsi:nil");
		return v == "true" || v == "1";
	}

	private static int ParseInt(string s)
	{
		int v;
		if (s == null || !int.TryParse(s, out v))
		{
			throw new InvalidOperationException("Invalid integer in save data: " + s);
		}
		return v;
	}

	private static long ParseLong(string s)
	{
		long v;
		if (s == null || !long.TryParse(s, out v))
		{
			throw new InvalidOperationException("Invalid 64-bit integer in save data: " + s);
		}
		return v;
	}

	private static bool ParseBool(string s)
	{
		bool v;
		if (s == null || !bool.TryParse(s, out v))
		{
			throw new InvalidOperationException("Invalid boolean in save data: " + s);
		}
		return v;
	}

	private static float ParseFloat(string s)
	{
		float v;
		if (s == null || !float.TryParse(s, NumberStyles.Float, CultureInfo.InvariantCulture, out v))
		{
			throw new InvalidOperationException("Invalid number in save data: " + s);
		}
		return v;
	}

	private static DateTime ParseDateTime(string s)
	{
		if (s == null || s.Length < 19)
		{
			throw new InvalidOperationException("Invalid date/time in save data: " + s);
		}
		int year = ParseInt(s.Substring(0, 4));
		int month = ParseInt(s.Substring(5, 2));
		int day = ParseInt(s.Substring(8, 2));
		int hour = ParseInt(s.Substring(11, 2));
		int minute = ParseInt(s.Substring(14, 2));
		int second = ParseInt(s.Substring(17, 2));
		DateTime dt = new DateTime(year, month, day, hour, minute, second);
		int pos = 19;
		long fracTicks = 0;
		if (pos < s.Length && s[pos] == '.')
		{
			pos++;
			int start = pos;
			while (pos < s.Length && s[pos] >= '0' && s[pos] <= '9')
			{
				pos++;
			}
			int digits = pos - start;
			int used = digits > 7 ? 7 : digits;
			for (int i = 0; i < used; i++)
			{
				fracTicks = fracTicks * 10 + (long)(s[start + i] - '0');
			}
			for (int i = used; i < 7; i++)
			{
				fracTicks *= 10;
			}
		}
		if (fracTicks != 0)
		{
			dt = new DateTime(dt.Ticks + fracTicks);
		}
		return dt;
	}

	private static AreaMode ParseAreaMode(string s)
	{
		return (AreaMode)Enum.Parse(typeof(AreaMode), s);
	}

	private static GrabModes ParseGrabMode(string s)
	{
		return (GrabModes)Enum.Parse(typeof(GrabModes), s);
	}

	private static CrouchDashModes ParseCrouchDashMode(string s)
	{
		return (CrouchDashModes)Enum.Parse(typeof(CrouchDashModes), s);
	}

	private static Assists.DashModes ParseAssistDashMode(string s)
	{
		return (Assists.DashModes)Enum.Parse(typeof(Assists.DashModes), s);
	}

	private static Session.CoreModes ParseCoreMode(string s)
	{
		return (Session.CoreModes)Enum.Parse(typeof(Session.CoreModes), s);
	}

	private static Keys ParseKey(string s)
	{
		return (Keys)Enum.Parse(typeof(Keys), s);
	}

	private static Buttons ParseButton(string s)
	{
		return (Buttons)Enum.Parse(typeof(Buttons), s);
	}

	private static ScreenshakeAmount ParseScreenShake(string s)
	{
		if (s == "false" || s == "Off")
		{
			return ScreenshakeAmount.Off;
		}
		if (s == "true" || s == "Half")
		{
			return ScreenshakeAmount.Half;
		}
		if (s == "On")
		{
			return ScreenshakeAmount.On;
		}
		return (ScreenshakeAmount)ParseInt(s);
	}

	private static RumbleAmount ParseRumble(string s)
	{
		if (s == "false" || s == "Off")
		{
			return RumbleAmount.Off;
		}
		if (s == "Half")
		{
			return RumbleAmount.Half;
		}
		if (s == "true" || s == "On")
		{
			return RumbleAmount.On;
		}
		return (RumbleAmount)ParseInt(s);
	}

	private static SpeedrunType ParseSpeedrunClock(string s)
	{
		if (s == "false" || s == "Off")
		{
			return SpeedrunType.Off;
		}
		if (s == "true" || s == "Chapter")
		{
			return SpeedrunType.Chapter;
		}
		if (s == "File")
		{
			return SpeedrunType.File;
		}
		return (SpeedrunType)ParseInt(s);
	}

	// ---- reading: Settings ----

	public static Settings DeserializeSettings(Stream stream)
	{
		XmlElement root = LoadRoot(stream, "Settings");
		if (root == null)
		{
			return null;
		}
		Settings st = new Settings();
		string s;
		s = ReadChildText(root, "Version");
		if (s != null)
		{
			st.Version = s;
		}
		s = ReadChildText(root, "DefaultFileName");
		if (s != null)
		{
			st.DefaultFileName = s;
		}
		s = ReadChildText(root, "Fullscreen");
		if (s != null)
		{
			st.Fullscreen = ParseBool(s);
		}
		s = ReadChildText(root, "WindowScale");
		if (s != null)
		{
			st.WindowScale = ParseInt(s);
		}
		s = ReadChildText(root, "ViewportPadding");
		if (s != null)
		{
			st.ViewportPadding = ParseInt(s);
		}
		s = ReadChildText(root, "VSync");
		if (s != null)
		{
			st.VSync = ParseBool(s);
		}
		s = ReadChildText(root, "DisableFlashes");
		if (s != null)
		{
			st.DisableFlashes = ParseBool(s);
		}
		s = ReadChildText(root, "ScreenShake");
		if (s != null)
		{
			st.ScreenShake = ParseScreenShake(s);
		}
		s = ReadChildText(root, "Rumble");
		if (s != null)
		{
			st.Rumble = ParseRumble(s);
		}
		s = ReadChildText(root, "GrabMode");
		if (s != null)
		{
			st.GrabMode = ParseGrabMode(s);
		}
		s = ReadChildText(root, "CrouchDashMode");
		if (s != null)
		{
			st.CrouchDashMode = ParseCrouchDashMode(s);
		}
		s = ReadChildText(root, "MusicVolume");
		if (s != null)
		{
			st.MusicVolume = ParseInt(s);
		}
		s = ReadChildText(root, "SFXVolume");
		if (s != null)
		{
			st.SFXVolume = ParseInt(s);
		}
		s = ReadChildText(root, "SpeedrunClock");
		if (s != null)
		{
			st.SpeedrunClock = ParseSpeedrunClock(s);
		}
		s = ReadChildText(root, "LastSaveFile");
		if (s != null)
		{
			st.LastSaveFile = ParseInt(s);
		}
		s = ReadChildText(root, "Language");
		if (s != null)
		{
			st.Language = s;
		}
		s = ReadChildText(root, "Pico8OnMainMenu");
		if (s != null)
		{
			st.Pico8OnMainMenu = ParseBool(s);
		}
		s = ReadChildText(root, "SetViewportOnce");
		if (s != null)
		{
			st.SetViewportOnce = ParseBool(s);
		}
		s = ReadChildText(root, "VariantsUnlocked");
		if (s != null)
		{
			st.VariantsUnlocked = ParseBool(s);
		}
		XmlElement b;
		b = root["Left"];
		if (b != null)
		{
			st.Left = ReadBinding(b);
		}
		b = root["Right"];
		if (b != null)
		{
			st.Right = ReadBinding(b);
		}
		b = root["Down"];
		if (b != null)
		{
			st.Down = ReadBinding(b);
		}
		b = root["Up"];
		if (b != null)
		{
			st.Up = ReadBinding(b);
		}
		b = root["MenuLeft"];
		if (b != null)
		{
			st.MenuLeft = ReadBinding(b);
		}
		b = root["MenuRight"];
		if (b != null)
		{
			st.MenuRight = ReadBinding(b);
		}
		b = root["MenuDown"];
		if (b != null)
		{
			st.MenuDown = ReadBinding(b);
		}
		b = root["MenuUp"];
		if (b != null)
		{
			st.MenuUp = ReadBinding(b);
		}
		b = root["Grab"];
		if (b != null)
		{
			st.Grab = ReadBinding(b);
		}
		b = root["Jump"];
		if (b != null)
		{
			st.Jump = ReadBinding(b);
		}
		b = root["Dash"];
		if (b != null)
		{
			st.Dash = ReadBinding(b);
		}
		b = root["Talk"];
		if (b != null)
		{
			st.Talk = ReadBinding(b);
		}
		b = root["Pause"];
		if (b != null)
		{
			st.Pause = ReadBinding(b);
		}
		b = root["Confirm"];
		if (b != null)
		{
			st.Confirm = ReadBinding(b);
		}
		b = root["Cancel"];
		if (b != null)
		{
			st.Cancel = ReadBinding(b);
		}
		b = root["Journal"];
		if (b != null)
		{
			st.Journal = ReadBinding(b);
		}
		b = root["QuickRestart"];
		if (b != null)
		{
			st.QuickRestart = ReadBinding(b);
		}
		b = root["DemoDash"];
		if (b != null)
		{
			st.DemoDash = ReadBinding(b);
		}
		b = root["RightMoveOnly"];
		if (b != null)
		{
			st.RightMoveOnly = ReadBinding(b);
		}
		b = root["LeftMoveOnly"];
		if (b != null)
		{
			st.LeftMoveOnly = ReadBinding(b);
		}
		b = root["UpMoveOnly"];
		if (b != null)
		{
			st.UpMoveOnly = ReadBinding(b);
		}
		b = root["DownMoveOnly"];
		if (b != null)
		{
			st.DownMoveOnly = ReadBinding(b);
		}
		b = root["RightDashOnly"];
		if (b != null)
		{
			st.RightDashOnly = ReadBinding(b);
		}
		b = root["LeftDashOnly"];
		if (b != null)
		{
			st.LeftDashOnly = ReadBinding(b);
		}
		b = root["UpDashOnly"];
		if (b != null)
		{
			st.UpDashOnly = ReadBinding(b);
		}
		b = root["DownDashOnly"];
		if (b != null)
		{
			st.DownDashOnly = ReadBinding(b);
		}
		s = ReadChildText(root, "LaunchWithFMODLiveUpdate");
		if (s != null)
		{
			st.LaunchWithFMODLiveUpdate = ParseBool(s);
		}
		s = ReadChildText(root, "LaunchInDebugMode");
		if (s != null)
		{
			st.LaunchInDebugMode = ParseBool(s);
		}
		return st;
	}

	public static Settings DeserializeSettings(byte[] data)
	{
		using MemoryStream stream = new MemoryStream(data);
		return DeserializeSettings(stream);
	}

	private static Binding ReadBinding(XmlElement el)
	{
		Binding b = new Binding();
		ReadKeysList(el["Keyboard"], b.Keyboard);
		ReadButtonsList(el["Controller"], b.Controller);
		return b;
	}

	private static void ReadKeysList(XmlElement wrapper, List<Keys> target)
	{
		if (wrapper == null)
		{
			return;
		}
		target.Clear();
		if (!wrapper.HasChildNodes)
		{
			return;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "Keys")
			{
				target.Add(ParseKey(child.InnerText));
			}
		}
	}

	private static void ReadButtonsList(XmlElement wrapper, List<Buttons> target)
	{
		if (wrapper == null)
		{
			return;
		}
		target.Clear();
		if (!wrapper.HasChildNodes)
		{
			return;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "Buttons")
			{
				target.Add(ParseButton(child.InnerText));
			}
		}
	}

	// ---- reading: SaveData ----

	public static SaveData DeserializeSaveData(Stream stream)
	{
		XmlElement root = LoadRoot(stream, "SaveData");
		if (root == null)
		{
			return null;
		}
		SaveData sd = new SaveData();
		string s;
		s = ReadChildText(root, "Version");
		if (s != null)
		{
			sd.Version = s;
		}
		s = ReadChildText(root, "Name");
		if (s != null)
		{
			sd.Name = s;
		}
		s = ReadChildText(root, "Time");
		if (s != null)
		{
			sd.Time = ParseLong(s);
		}
		s = ReadChildText(root, "LastSave");
		if (s != null)
		{
			sd.LastSave = ParseDateTime(s);
		}
		s = ReadChildText(root, "CheatMode");
		if (s != null)
		{
			sd.CheatMode = ParseBool(s);
		}
		s = ReadChildText(root, "AssistMode");
		if (s != null)
		{
			sd.AssistMode = ParseBool(s);
		}
		s = ReadChildText(root, "VariantMode");
		if (s != null)
		{
			sd.VariantMode = ParseBool(s);
		}
		XmlElement assists = root["Assists"];
		if (assists != null)
		{
			sd.Assists = ReadAssists(assists);
		}
		s = ReadChildText(root, "TheoSisterName");
		if (s != null)
		{
			sd.TheoSisterName = s;
		}
		s = ReadChildText(root, "UnlockedAreas");
		if (s != null)
		{
			sd.UnlockedAreas = ParseInt(s);
		}
		s = ReadChildText(root, "TotalDeaths");
		if (s != null)
		{
			sd.TotalDeaths = ParseInt(s);
		}
		s = ReadChildText(root, "TotalStrawberries");
		if (s != null)
		{
			sd.TotalStrawberries = ParseInt(s);
		}
		s = ReadChildText(root, "TotalGoldenStrawberries");
		if (s != null)
		{
			sd.TotalGoldenStrawberries = ParseInt(s);
		}
		s = ReadChildText(root, "TotalJumps");
		if (s != null)
		{
			sd.TotalJumps = ParseInt(s);
		}
		s = ReadChildText(root, "TotalWallJumps");
		if (s != null)
		{
			sd.TotalWallJumps = ParseInt(s);
		}
		s = ReadChildText(root, "TotalDashes");
		if (s != null)
		{
			sd.TotalDashes = ParseInt(s);
		}
		ReadStringSet(root["Flags"], sd.Flags);
		ReadStringList(root["Poem"], sd.Poem);
		XmlElement gems = root["SummitGems"];
		if (gems != null)
		{
			sd.SummitGems = ReadBoolArray(gems);
		}
		s = ReadChildText(root, "RevealedChapter9");
		if (s != null)
		{
			sd.RevealedChapter9 = ParseBool(s);
		}
		XmlElement lastArea = root["LastArea"];
		if (lastArea != null)
		{
			sd.LastArea = ReadAreaKey(lastArea);
		}
		XmlElement session = root["CurrentSession"];
		if (session != null)
		{
			sd.CurrentSession = IsNil(session) ? null : ReadSession(session);
		}
		XmlElement areas = root["Areas"];
		if (areas != null)
		{
			sd.Areas = ReadAreaStatsList(areas);
		}
		return sd;
	}

	public static SaveData DeserializeSaveData(byte[] data)
	{
		using MemoryStream stream = new MemoryStream(data);
		return DeserializeSaveData(stream);
	}

	private static Assists ReadAssists(XmlElement el)
	{
		Assists a = default(Assists);
		string s;
		s = ReadChildText(el, "GameSpeed");
		if (s != null)
		{
			a.GameSpeed = ParseInt(s);
		}
		s = ReadChildText(el, "Invincible");
		if (s != null)
		{
			a.Invincible = ParseBool(s);
		}
		s = ReadChildText(el, "DashMode");
		if (s != null)
		{
			a.DashMode = ParseAssistDashMode(s);
		}
		s = ReadChildText(el, "DashAssist");
		if (s != null)
		{
			a.DashAssist = ParseBool(s);
		}
		s = ReadChildText(el, "InfiniteStamina");
		if (s != null)
		{
			a.InfiniteStamina = ParseBool(s);
		}
		s = ReadChildText(el, "MirrorMode");
		if (s != null)
		{
			a.MirrorMode = ParseBool(s);
		}
		s = ReadChildText(el, "ThreeSixtyDashing");
		if (s != null)
		{
			a.ThreeSixtyDashing = ParseBool(s);
		}
		s = ReadChildText(el, "InvisibleMotion");
		if (s != null)
		{
			a.InvisibleMotion = ParseBool(s);
		}
		s = ReadChildText(el, "NoGrabbing");
		if (s != null)
		{
			a.NoGrabbing = ParseBool(s);
		}
		s = ReadChildText(el, "LowFriction");
		if (s != null)
		{
			a.LowFriction = ParseBool(s);
		}
		s = ReadChildText(el, "SuperDashing");
		if (s != null)
		{
			a.SuperDashing = ParseBool(s);
		}
		s = ReadChildText(el, "Hiccups");
		if (s != null)
		{
			a.Hiccups = ParseBool(s);
		}
		s = ReadChildText(el, "PlayAsBadeline");
		if (s != null)
		{
			a.PlayAsBadeline = ParseBool(s);
		}
		return a;
	}

	private static void ReadStringList(XmlElement wrapper, List<string> target)
	{
		if (wrapper == null)
		{
			return;
		}
		target.Clear();
		if (!wrapper.HasChildNodes)
		{
			return;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "string")
			{
				target.Add(child.InnerText);
			}
		}
	}

	private static void ReadStringSet(XmlElement wrapper, HashSet<string> target)
	{
		if (wrapper == null)
		{
			return;
		}
		target.Clear();
		if (!wrapper.HasChildNodes)
		{
			return;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "string")
			{
				target.Add(child.InnerText);
			}
		}
	}

	private static void ReadEntityIdSet(XmlElement wrapper, HashSet<EntityID> target)
	{
		if (wrapper == null)
		{
			return;
		}
		target.Clear();
		if (!wrapper.HasChildNodes)
		{
			return;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "EntityID")
			{
				if (IsNil(child))
				{
					continue;
				}
				EntityID id = default(EntityID);
				string key = ReadAttr(child, "Key");
				if (key != null)
				{
					id.Key = key;
				}
				target.Add(id);
			}
		}
	}

	private static bool[] ReadBoolArray(XmlElement wrapper)
	{
		if (wrapper == null)
		{
			return null;
		}
		if (!wrapper.HasChildNodes)
		{
			return new bool[0];
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		int count = 0;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "boolean")
			{
				count++;
			}
		}
		bool[] arr = new bool[count];
		int idx = 0;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "boolean")
			{
				arr[idx++] = ParseBool(child.InnerText);
			}
		}
		return arr;
	}

	private static AreaKey ReadAreaKey(XmlElement el)
	{
		AreaKey key = default(AreaKey);
		string id = ReadAttr(el, "ID");
		if (id != null)
		{
			key.ID = ParseInt(id);
		}
		string mode = ReadAttr(el, "Mode");
		if (mode != null)
		{
			key.Mode = ParseAreaMode(mode);
		}
		return key;
	}

	private static List<AreaStats> ReadAreaStatsList(XmlElement wrapper)
	{
		List<AreaStats> list = new List<AreaStats>();
		if (!wrapper.HasChildNodes)
		{
			return list;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "AreaStats")
			{
				list.Add(ReadAreaStats(child));
			}
		}
		return list;
	}

	private static AreaStats ReadAreaStats(XmlElement el)
	{
		if (IsNil(el))
		{
			return null;
		}
		int id = 0;
		string s = ReadAttr(el, "ID");
		if (s != null)
		{
			id = ParseInt(s);
		}
		AreaStats st = new AreaStats(id);
		s = ReadAttr(el, "Cassette");
		if (s != null)
		{
			st.Cassette = ParseBool(s);
		}
		XmlElement modesEl = el["Modes"];
		if (modesEl != null)
		{
			if (!modesEl.HasChildNodes)
			{
				st.Modes = new AreaModeStats[0];
			}
			else
			{
				XmlNodeList nodes = modesEl.ChildNodes;
				int count = 0;
				foreach (XmlNode node in nodes)
				{
					XmlElement child = node as XmlElement;
					if (child != null && child.Name == "AreaModeStats")
					{
						count++;
					}
				}
				AreaModeStats[] modes = new AreaModeStats[count];
				int idx = 0;
				foreach (XmlNode node in nodes)
				{
					XmlElement child = node as XmlElement;
					if (child != null && child.Name == "AreaModeStats")
					{
						modes[idx++] = ReadAreaModeStats(child);
					}
				}
				st.Modes = modes;
			}
		}
		return st;
	}

	private static AreaModeStats ReadAreaModeStats(XmlElement el)
	{
		if (IsNil(el))
		{
			return null;
		}
		AreaModeStats m = new AreaModeStats();
		string s;
		s = ReadAttr(el, "TotalStrawberries");
		if (s != null)
		{
			m.TotalStrawberries = ParseInt(s);
		}
		s = ReadAttr(el, "Completed");
		if (s != null)
		{
			m.Completed = ParseBool(s);
		}
		s = ReadAttr(el, "SingleRunCompleted");
		if (s != null)
		{
			m.SingleRunCompleted = ParseBool(s);
		}
		s = ReadAttr(el, "FullClear");
		if (s != null)
		{
			m.FullClear = ParseBool(s);
		}
		s = ReadAttr(el, "Deaths");
		if (s != null)
		{
			m.Deaths = ParseInt(s);
		}
		s = ReadAttr(el, "TimePlayed");
		if (s != null)
		{
			m.TimePlayed = ParseLong(s);
		}
		s = ReadAttr(el, "BestTime");
		if (s != null)
		{
			m.BestTime = ParseLong(s);
		}
		s = ReadAttr(el, "BestFullClearTime");
		if (s != null)
		{
			m.BestFullClearTime = ParseLong(s);
		}
		s = ReadAttr(el, "BestDashes");
		if (s != null)
		{
			m.BestDashes = ParseInt(s);
		}
		s = ReadAttr(el, "BestDeaths");
		if (s != null)
		{
			m.BestDeaths = ParseInt(s);
		}
		s = ReadAttr(el, "HeartGem");
		if (s != null)
		{
			m.HeartGem = ParseBool(s);
		}
		ReadEntityIdSet(el["Strawberries"], m.Strawberries);
		ReadStringSet(el["Checkpoints"], m.Checkpoints);
		return m;
	}

	// ---- reading: Session ----

	public static Session DeserializeSession(Stream stream)
	{
		XmlElement root = LoadRoot(stream, "Session");
		if (root == null)
		{
			return null;
		}
		return ReadSession(root);
	}

	public static Session DeserializeSession(byte[] data)
	{
		using MemoryStream stream = new MemoryStream(data);
		return DeserializeSession(stream);
	}

	private static Session ReadSession(XmlElement el)
	{
		Session s = new Session();
		string v;
		v = ReadAttr(el, "Level");
		if (v != null)
		{
			s.Level = v;
		}
		v = ReadAttr(el, "Time");
		if (v != null)
		{
			s.Time = ParseLong(v);
		}
		v = ReadAttr(el, "StartedFromBeginning");
		if (v != null)
		{
			s.StartedFromBeginning = ParseBool(v);
		}
		v = ReadAttr(el, "Deaths");
		if (v != null)
		{
			s.Deaths = ParseInt(v);
		}
		v = ReadAttr(el, "Dashes");
		if (v != null)
		{
			s.Dashes = ParseInt(v);
		}
		v = ReadAttr(el, "DashesAtLevelStart");
		if (v != null)
		{
			s.DashesAtLevelStart = ParseInt(v);
		}
		v = ReadAttr(el, "DeathsInCurrentLevel");
		if (v != null)
		{
			s.DeathsInCurrentLevel = ParseInt(v);
		}
		v = ReadAttr(el, "InArea");
		if (v != null)
		{
			s.InArea = ParseBool(v);
		}
		v = ReadAttr(el, "StartCheckpoint");
		if (v != null)
		{
			s.StartCheckpoint = v;
		}
		v = ReadAttr(el, "FirstLevel");
		if (v != null)
		{
			s.FirstLevel = ParseBool(v);
		}
		v = ReadAttr(el, "Cassette");
		if (v != null)
		{
			s.Cassette = ParseBool(v);
		}
		v = ReadAttr(el, "HeartGem");
		if (v != null)
		{
			s.HeartGem = ParseBool(v);
		}
		v = ReadAttr(el, "Dreaming");
		if (v != null)
		{
			s.Dreaming = ParseBool(v);
		}
		v = ReadAttr(el, "ColorGrade");
		if (v != null)
		{
			s.ColorGrade = v;
		}
		v = ReadAttr(el, "LightingAlphaAdd");
		if (v != null)
		{
			s.LightingAlphaAdd = ParseFloat(v);
		}
		v = ReadAttr(el, "BloomBaseAdd");
		if (v != null)
		{
			s.BloomBaseAdd = ParseFloat(v);
		}
		v = ReadAttr(el, "DarkRoomAlpha");
		if (v != null)
		{
			s.DarkRoomAlpha = ParseFloat(v);
		}
		v = ReadAttr(el, "CoreMode");
		if (v != null)
		{
			s.CoreMode = ParseCoreMode(v);
		}
		v = ReadAttr(el, "GrabbedGolden");
		if (v != null)
		{
			s.GrabbedGolden = ParseBool(v);
		}
		v = ReadAttr(el, "HitCheckpoint");
		if (v != null)
		{
			s.HitCheckpoint = ParseBool(v);
		}
		XmlElement area = el["Area"];
		if (area != null)
		{
			s.Area = ReadAreaKey(area);
		}
		XmlElement respawn = el["RespawnPoint"];
		if (respawn != null)
		{
			if (IsNil(respawn))
			{
				s.RespawnPoint = null;
			}
			else
			{
				string xs = ReadChildText(respawn, "X");
				string ys = ReadChildText(respawn, "Y");
				float x = xs != null ? ParseFloat(xs) : 0f;
				float y = ys != null ? ParseFloat(ys) : 0f;
				s.RespawnPoint = new Vector2(x, y);
			}
		}
		XmlElement audio = el["Audio"];
		if (audio != null)
		{
			s.Audio = ReadAudioState(audio);
		}
		XmlElement inventory = el["Inventory"];
		if (inventory != null)
		{
			s.Inventory = ReadInventory(inventory);
		}
		ReadStringSet(el["Flags"], s.Flags);
		ReadStringSet(el["LevelFlags"], s.LevelFlags);
		ReadEntityIdSet(el["Strawberries"], s.Strawberries);
		ReadEntityIdSet(el["DoNotLoad"], s.DoNotLoad);
		ReadEntityIdSet(el["Keys"], s.Keys);
		ReadCounters(el["Counters"], s.Counters);
		XmlElement gems = el["SummitGems"];
		if (gems != null)
		{
			s.SummitGems = ReadBoolArray(gems);
		}
		XmlElement oldStats = el["OldStats"];
		if (oldStats != null)
		{
			s.OldStats = IsNil(oldStats) ? null : ReadAreaStats(oldStats);
		}
		v = ReadChildText(el, "UnlockedCSide");
		if (v != null)
		{
			s.UnlockedCSide = ParseBool(v);
		}
		v = ReadChildText(el, "FurthestSeenLevel");
		if (v != null)
		{
			s.FurthestSeenLevel = v;
		}
		v = ReadChildText(el, "BeatBestTime");
		if (v != null)
		{
			s.BeatBestTime = ParseBool(v);
		}
		return s;
	}

	private static AudioState ReadAudioState(XmlElement el)
	{
		AudioState a = new AudioState();
		XmlElement music = el["Music"];
		if (music != null)
		{
			a.Music = ReadAudioTrack(music);
		}
		XmlElement ambience = el["Ambience"];
		if (ambience != null)
		{
			a.Ambience = ReadAudioTrack(ambience);
		}
		return a;
	}

	private static AudioTrackState ReadAudioTrack(XmlElement el)
	{
		AudioTrackState t = new AudioTrackState();
		string ev = ReadAttr(el, "Event");
		if (ev != null)
		{
			t.Event = ev;
		}
		XmlElement parameters = el["Parameters"];
		if (parameters != null)
		{
			ReadMepList(parameters, t.Parameters);
		}
		return t;
	}

	private static void ReadMepList(XmlElement wrapper, List<MEP> target)
	{
		if (wrapper == null)
		{
			return;
		}
		target.Clear();
		if (!wrapper.HasChildNodes)
		{
			return;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "MEP")
			{
				if (IsNil(child))
				{
					target.Add(null);
					continue;
				}
				MEP mep = new MEP();
				string key = ReadAttr(child, "Key");
				if (key != null)
				{
					mep.Key = key;
				}
				string value = ReadAttr(child, "Value");
				if (value != null)
				{
					mep.Value = ParseFloat(value);
				}
				target.Add(mep);
			}
		}
	}

	private static PlayerInventory ReadInventory(XmlElement el)
	{
		PlayerInventory inv = default(PlayerInventory);
		string s;
		s = ReadChildText(el, "Dashes");
		if (s != null)
		{
			inv.Dashes = ParseInt(s);
		}
		s = ReadChildText(el, "DreamDash");
		if (s != null)
		{
			inv.DreamDash = ParseBool(s);
		}
		s = ReadChildText(el, "Backpack");
		if (s != null)
		{
			inv.Backpack = ParseBool(s);
		}
		s = ReadChildText(el, "NoRefills");
		if (s != null)
		{
			inv.NoRefills = ParseBool(s);
		}
		return inv;
	}

	private static void ReadCounters(XmlElement wrapper, List<Session.Counter> target)
	{
		if (wrapper == null)
		{
			return;
		}
		target.Clear();
		if (!wrapper.HasChildNodes)
		{
			return;
		}
		XmlNodeList nodes = wrapper.ChildNodes;
		foreach (XmlNode node in nodes)
		{
			XmlElement child = node as XmlElement;
			if (child != null && child.Name == "Counter")
			{
				if (IsNil(child))
				{
					target.Add(null);
					continue;
				}
				Session.Counter c = new Session.Counter();
				string key = ReadAttr(child, "key");
				if (key != null)
				{
					c.Key = key;
				}
				string value = ReadAttr(child, "value");
				if (value != null)
				{
					c.Value = ParseInt(value);
				}
				target.Add(c);
			}
		}
	}
}
