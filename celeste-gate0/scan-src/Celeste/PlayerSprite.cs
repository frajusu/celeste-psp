using System;
using System.Collections.Generic;
using System.Text;
using System.Xml;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class PlayerSprite : Sprite
{
	public const string Idle = "idle";

	public const string Shaking = "shaking";

	public const string FrontEdge = "edge";

	public const string LookUp = "lookUp";

	public const string Walk = "walk";

	public const string RunSlow = "runSlow";

	public const string RunFast = "runFast";

	public const string RunWind = "runWind";

	public const string RunStumble = "runStumble";

	public const string JumpSlow = "jumpSlow";

	public const string FallSlow = "fallSlow";

	public const string Fall = "fall";

	public const string JumpFast = "jumpFast";

	public const string FallFast = "fallFast";

	public const string FallBig = "bigFall";

	public const string LandInPose = "fallPose";

	public const string Tired = "tired";

	public const string TiredStill = "tiredStill";

	public const string WallSlide = "wallslide";

	public const string ClimbUp = "climbUp";

	public const string ClimbDown = "climbDown";

	public const string ClimbLookBackStart = "climbLookBackStart";

	public const string ClimbLookBack = "climbLookBack";

	public const string Dangling = "dangling";

	public const string Duck = "duck";

	public const string Dash = "dash";

	public const string Sleep = "sleep";

	public const string Sleeping = "asleep";

	public const string Flip = "flip";

	public const string Skid = "skid";

	public const string DreamDashIn = "dreamDashIn";

	public const string DreamDashLoop = "dreamDashLoop";

	public const string DreamDashOut = "dreamDashOut";

	public const string SwimIdle = "swimIdle";

	public const string SwimUp = "swimUp";

	public const string SwimDown = "swimDown";

	public const string StartStarFly = "startStarFly";

	public const string StarFly = "starFly";

	public const string StarMorph = "starMorph";

	public const string IdleCarry = "idle_carry";

	public const string RunCarry = "runSlow_carry";

	public const string JumpCarry = "jumpSlow_carry";

	public const string FallCarry = "fallSlow_carry";

	public const string PickUp = "pickup";

	public const string Throw = "throw";

	public const string Launch = "launch";

	public const string TentacleGrab = "tentacle_grab";

	public const string TentacleGrabbed = "tentacle_grabbed";

	public const string TentaclePull = "tentacle_pull";

	public const string TentacleDangling = "tentacle_dangling";

	public const string SitDown = "sitDown";

	private string spriteName;

	public int HairCount = 4;

	private static Dictionary<string, PlayerAnimMetadata> FrameMetadata = new Dictionary<string, PlayerAnimMetadata>(StringComparer.OrdinalIgnoreCase);

	public PlayerSpriteMode Mode { get; private set; }

	public Vector2 HairOffset
	{
		get
		{
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			if (Texture != null && FrameMetadata.TryGetValue(Texture.AtlasPath, out var value))
			{
				return value.HairOffset;
			}
			return Vector2.Zero;
		}
	}

	public float CarryYOffset
	{
		get
		{
			if (Texture != null && FrameMetadata.TryGetValue(Texture.AtlasPath, out var value))
			{
				return (float)value.CarryYOffset * Scale.Y;
			}
			return 0f;
		}
	}

	public int HairFrame
	{
		get
		{
			if (Texture != null && FrameMetadata.TryGetValue(Texture.AtlasPath, out var value))
			{
				return value.Frame;
			}
			return 0;
		}
	}

	public bool HasHair
	{
		get
		{
			if (Texture != null && FrameMetadata.TryGetValue(Texture.AtlasPath, out var value))
			{
				return value.HasHair;
			}
			return false;
		}
	}

	public bool Running
	{
		get
		{
			if (base.LastAnimationID != null)
			{
				if (!(base.LastAnimationID == "flip"))
				{
					return base.LastAnimationID.StartsWith("run");
				}
				return true;
			}
			return false;
		}
	}

	public bool DreamDashing
	{
		get
		{
			if (base.LastAnimationID != null)
			{
				return base.LastAnimationID.StartsWith("dreamDash");
			}
			return false;
		}
	}

	public PlayerSprite(PlayerSpriteMode mode)
		: base(null, null)
	{
		Mode = mode;
		string id = "";
		switch (mode)
		{
		case PlayerSpriteMode.Madeline:
			id = "player";
			break;
		case PlayerSpriteMode.MadelineNoBackpack:
			id = "player_no_backpack";
			break;
		case PlayerSpriteMode.Badeline:
			id = "badeline";
			break;
		case PlayerSpriteMode.MadelineAsBadeline:
			id = "player_badeline";
			break;
		case PlayerSpriteMode.Playback:
			id = "player_playback";
			break;
		}
		spriteName = id;
		GFX.SpriteBank.CreateOn(this, id);
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 renderPosition = base.RenderPosition;
		base.RenderPosition = base.RenderPosition.FloorVec();
		base.Render();
		base.RenderPosition = renderPosition;
	}

	public static void CreateFramesMetadata(string sprite)
	{
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		// Port (PSP): read the Metadata blocks straight from the raw sprite definition slices;
		// building the full player SpriteData + XML DOM here cost ~0.44 s and thousands of
		// temporary XML nodes at boot.
		string raw = GFX.SpriteBank.GetRawXml(sprite);
		if (raw != null)
		{
			CreateFramesFromRaw(raw, sprite, null, 0);
			return;
		}
		foreach (SpriteDataSource source in GFX.SpriteBank.GetData(sprite).Sources)
		{
			XmlElement xmlElement = source.XML["Metadata"];
			string text = source.Path;
			if (xmlElement == null)
			{
				continue;
			}
			if (!string.IsNullOrEmpty(source.OverridePath))
			{
				text = source.OverridePath;
			}
			foreach (XmlElement item in xmlElement.GetElementsByTagName("Frames"))
			{
				AddFramesTag(text, item.Attr("path", ""), item.Attr("hair"), item.Attr("carry", ""));
			}
		}
	}

	private static int ParseSignedInt(string s, int start, int end, ref int pos)
	{
		while (pos < end && (s[pos] == ' ' || s[pos] == '\t')) pos++;
		int sign = 1;
		if (pos < end && s[pos] == '-') { sign = -1; pos++; }
		int v = 0;
		while (pos < end)
		{
			char c = s[pos];
			if (c < '0' || c > '9') break;
			v = v * 10 + (c - '0');
			pos++;
		}
		return sign * v;
	}

	private static readonly StringBuilder frameKeyBuilder = new StringBuilder(64);

	private static void AppendDigits(int value)
	{
		if (value >= 10000) frameKeyBuilder.Append((char)('0' + (value / 10000) % 10));
		if (value >= 1000) frameKeyBuilder.Append((char)('0' + (value / 1000) % 10));
		if (value >= 100) frameKeyBuilder.Append((char)('0' + (value / 100) % 10));
		if (value >= 10) frameKeyBuilder.Append((char)('0' + (value / 10) % 10));
		frameKeyBuilder.Append((char)('0' + value % 10));
	}

	private static void AddFramesTag(string basePath, string path, string hair, string carry)
	{
		// Port (PSP): parse the hair/carry mini-languages without Split/Substring arrays (1676
		// frames were allocated as ~10k temporary strings at boot), and build the frame key in a
		// reused StringBuilder so only the final persistent key string is allocated.
		string text2 = basePath + ((path != null) ? path : "");
		int hairCount = 1, carryCount = 1;
		for (int k = 0; k < hair.Length; k++) if (hair[k] == '|') hairCount++;
		for (int k = 0; k < carry.Length; k++) if (carry[k] == ',') carryCount++;
		int total = Math.Max(hairCount, carryCount);
		int hairPos = 0, carryPos = 0;
		for (int i = 0; i < total; i++)
		{
			PlayerAnimMetadata playerAnimMetadata = new PlayerAnimMetadata();
			frameKeyBuilder.Clear();
			frameKeyBuilder.Append(text2);
			int val = i;
			if (val < 10)
			{
				frameKeyBuilder.Append('0');
				AppendDigits(val);
			}
			else
			{
				AppendDigits(val);
			}
			string text3 = frameKeyBuilder.ToString();
			if (i == 0 && !GFX.Game.Has(text3))
			{
				text3 = text2;
			}
			FrameMetadata[text3] = playerAnimMetadata;
			if (i < hairCount)
			{
				int hs = hairPos;
				int he = hs;
				while (he < hair.Length && hair[he] != '|') he++;
				hairPos = he + 1;
				if (he == hs || (he - hs == 1 && (hair[hs] == 'x' || hair[hs] == 'X')))
				{
					playerAnimMetadata.HasHair = false;
				}
				else
				{
					int p = hs;
					int dx = ParseSignedInt(hair, hs, he, ref p);
					while (p < he && hair[p] != ',') p++;
					if (p < he) p++;
					int dy = ParseSignedInt(hair, hs, he, ref p);
					playerAnimMetadata.HasHair = true;
					playerAnimMetadata.HairOffset = new Vector2((float)dx, (float)dy);
					int frame = 0;
					while (p < he && hair[p] != ':') p++;
					if (p < he)
					{
						p++;
						frame = ParseSignedInt(hair, hs, he, ref p);
					}
					playerAnimMetadata.Frame = frame;
				}
			}
			if (i < carryCount)
			{
				int cs = carryPos;
				int ce = cs;
				while (ce < carry.Length && carry[ce] != ',') ce++;
				carryPos = ce + 1;
				if (ce > cs)
				{
					int p = cs;
					int v = ParseSignedInt(carry, cs, ce, ref p);
					playerAnimMetadata.CarryYOffset = v;
				}
			}
		}
	}

	private static int RawTagEnd(string s, int start)
	{
		char quote = '\0';
		for (int i = start; i < s.Length; i++)
		{
			char c = s[i];
			if (quote != '\0') { if (c == quote) quote = '\0'; }
			else if (c == '"' || c == '\'') quote = c;
			else if (c == '>') return i;
		}
		return s.Length - 1;
	}

	private static bool AttrNameEq(string s, int start, int len, string name)
	{
		if (len != name.Length) return false;
		for (int i = 0; i < len; i++) if (s[start + i] != name[i]) return false;
		return true;
	}

	private static string RawAttr(string tag, string name, string defVal)
	{
		int len = tag.Length;
		int pos = 0;
		while (pos < len && tag[pos] != ' ' && tag[pos] != '\t' && tag[pos] != '\r' && tag[pos] != '\n' && tag[pos] != '>') pos++;
		while (pos < len)
		{
			while (pos < len && (tag[pos] == ' ' || tag[pos] == '\t' || tag[pos] == '\r' || tag[pos] == '\n')) pos++;
			if (pos >= len || tag[pos] == '>' || tag[pos] == '/') break;
			int ns = pos;
			while (pos < len && tag[pos] != '=' && tag[pos] != ' ' && tag[pos] != '\t' && tag[pos] != '\r' && tag[pos] != '\n' && tag[pos] != '>' && tag[pos] != '/') pos++;
			int ne = pos;
			while (pos < len && (tag[pos] == ' ' || tag[pos] == '\t' || tag[pos] == '\r' || tag[pos] == '\n')) pos++;
			if (pos >= len || tag[pos] != '=') continue;
			pos++;
			while (pos < len && (tag[pos] == ' ' || tag[pos] == '\t' || tag[pos] == '\r' || tag[pos] == '\n')) pos++;
			if (pos >= len) break;
			char quote = tag[pos];
			if (quote != '"' && quote != '\'') continue;
			pos++;
			int vs = pos;
			while (pos < len && tag[pos] != quote) pos++;
			int ve = pos;
			if (pos < len) pos++;
			if (AttrNameEq(tag, ns, ne - ns, name))
			{
				return tag.Substring(vs, ve - vs);
			}
		}
		return defVal;
	}

	private static void CreateFramesFromRaw(string raw, string spriteName, string overridePath, int depth)
	{
		int gt = RawTagEnd(raw, 0);
		string rootTag = raw.Substring(0, gt + 1);
		string path = RawAttr(rootTag, "path", "");
		string copy = RawAttr(rootTag, "copy", null);
		if (depth == 0 && copy != null)
		{
			string copyRaw = GFX.SpriteBank.GetRawXml(copy);
			if (copyRaw != null)
			{
				CreateFramesFromRaw(copyRaw, copy, path, depth + 1);
			}
		}
		int mStart = raw.IndexOf("<Metadata", gt + 1);
		if (mStart < 0) return;
		int mEnd = raw.IndexOf("</Metadata>", mStart);
		if (mEnd < 0) mEnd = raw.Length;
		string basePath = !string.IsNullOrEmpty(overridePath) ? overridePath : path;
		int pos = mStart;
		while (pos < mEnd)
		{
			int f = raw.IndexOf("<Frames", pos);
			if (f < 0 || f >= mEnd) break;
			int fgt = RawTagEnd(raw, f);
			string tag = raw.Substring(f, fgt - f + 1);
			AddFramesTag(basePath, RawAttr(tag, "path", ""), RawAttr(tag, "hair", ""), RawAttr(tag, "carry", ""));
			pos = fgt + 1;
		}
	}

	public static void ClearFramesMetadata()
	{
		FrameMetadata.Clear();
	}
}
