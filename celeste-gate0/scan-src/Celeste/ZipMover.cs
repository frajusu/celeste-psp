using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ZipMover : Solid
{
	public enum Themes
	{
		Normal,
		Moon
	}

	private class ZipMoverPathRenderer : Entity
	{
		public ZipMover ZipMover;

		private MTexture cog;

		private Vector2 from;

		private Vector2 to;

		private Vector2 sparkAdd;

		private float sparkDirFromA;

		private float sparkDirFromB;

		private float sparkDirToA;

		private float sparkDirToB;

		public ZipMoverPathRenderer(ZipMover zipMover)
		{
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_004b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0050: Unknown result type (might be due to invalid IL or missing references)
			//IL_005c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0083: Unknown result type (might be due to invalid IL or missing references)
			//IL_0088: Unknown result type (might be due to invalid IL or missing references)
			//IL_008d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0094: Unknown result type (might be due to invalid IL or missing references)
			//IL_009a: Unknown result type (might be due to invalid IL or missing references)
			//IL_009f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
			base.Depth = 5000;
			ZipMover = zipMover;
			from = ZipMover.start + new Vector2(ZipMover.Width / 2f, ZipMover.Height / 2f);
			to = ZipMover.target + new Vector2(ZipMover.Width / 2f, ZipMover.Height / 2f);
			sparkAdd = (from - to).SafeNormalize(5f).Perpendicular();
			float num = (from - to).Angle();
			sparkDirFromA = num + (float)Math.PI / 8f;
			sparkDirFromB = num - (float)Math.PI / 8f;
			sparkDirToA = num + (float)Math.PI - (float)Math.PI / 8f;
			sparkDirToB = num + (float)Math.PI + (float)Math.PI / 8f;
			if (zipMover.theme == Themes.Moon)
			{
				cog = GFX.Game["objects/zipmover/moon/cog"];
			}
			else
			{
				cog = GFX.Game["objects/zipmover/cog"];
			}
		}

		public void CreateSparks()
		{
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_001c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			//IL_0035: Unknown result type (might be due to invalid IL or missing references)
			//IL_003a: Unknown result type (might be due to invalid IL or missing references)
			//IL_005b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0061: Unknown result type (might be due to invalid IL or missing references)
			//IL_0066: Unknown result type (might be due to invalid IL or missing references)
			//IL_0070: Unknown result type (might be due to invalid IL or missing references)
			//IL_0075: Unknown result type (might be due to invalid IL or missing references)
			//IL_007a: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_0104: Unknown result type (might be due to invalid IL or missing references)
			//IL_0109: Unknown result type (might be due to invalid IL or missing references)
			//IL_010e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0113: Unknown result type (might be due to invalid IL or missing references)
			//IL_0118: Unknown result type (might be due to invalid IL or missing references)
			SceneAs<Level>().ParticlesBG.Emit(P_Sparks, from + sparkAdd + Calc.Random.Range(-Vector2.One, Vector2.One), sparkDirFromA);
			SceneAs<Level>().ParticlesBG.Emit(P_Sparks, from - sparkAdd + Calc.Random.Range(-Vector2.One, Vector2.One), sparkDirFromB);
			SceneAs<Level>().ParticlesBG.Emit(P_Sparks, to + sparkAdd + Calc.Random.Range(-Vector2.One, Vector2.One), sparkDirToA);
			SceneAs<Level>().ParticlesBG.Emit(P_Sparks, to - sparkAdd + Calc.Random.Range(-Vector2.One, Vector2.One), sparkDirToB);
		}

		public override void Render()
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_0047: Unknown result type (might be due to invalid IL or missing references)
			//IL_006a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0098: Unknown result type (might be due to invalid IL or missing references)
			//IL_009d: Unknown result type (might be due to invalid IL or missing references)
			DrawCogs(Vector2.UnitY, Color.Black);
			DrawCogs(Vector2.Zero);
			if (ZipMover.drawBlackBorder)
			{
				Draw.Rect(new Rectangle((int)(ZipMover.X + ZipMover.Shake.X - 1f), (int)(ZipMover.Y + ZipMover.Shake.Y - 1f), (int)ZipMover.Width + 2, (int)ZipMover.Height + 2), Color.Black);
			}
		}

		private void DrawCogs(Vector2 offset, Color? colorOverride = null)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			//IL_002e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0038: Unknown result type (might be due to invalid IL or missing references)
			//IL_003d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0057: Unknown result type (might be due to invalid IL or missing references)
			//IL_005c: Unknown result type (might be due to invalid IL or missing references)
			//IL_005d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0063: Unknown result type (might be due to invalid IL or missing references)
			//IL_0069: Unknown result type (might be due to invalid IL or missing references)
			//IL_006e: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0074: Unknown result type (might be due to invalid IL or missing references)
			//IL_0075: Unknown result type (might be due to invalid IL or missing references)
			//IL_008c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0083: Unknown result type (might be due to invalid IL or missing references)
			//IL_0097: Unknown result type (might be due to invalid IL or missing references)
			//IL_009c: Unknown result type (might be due to invalid IL or missing references)
			//IL_009d: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
			//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
			//IL_01cc: Unknown result type (might be due to invalid IL or missing references)
			//IL_01d1: Unknown result type (might be due to invalid IL or missing references)
			//IL_01d6: Unknown result type (might be due to invalid IL or missing references)
			//IL_0101: Unknown result type (might be due to invalid IL or missing references)
			//IL_0106: Unknown result type (might be due to invalid IL or missing references)
			//IL_0107: Unknown result type (might be due to invalid IL or missing references)
			//IL_010c: Unknown result type (might be due to invalid IL or missing references)
			//IL_010d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0112: Unknown result type (might be due to invalid IL or missing references)
			//IL_0117: Unknown result type (might be due to invalid IL or missing references)
			//IL_011a: Unknown result type (might be due to invalid IL or missing references)
			//IL_011f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0124: Unknown result type (might be due to invalid IL or missing references)
			//IL_0127: Unknown result type (might be due to invalid IL or missing references)
			//IL_012c: Unknown result type (might be due to invalid IL or missing references)
			//IL_012d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0132: Unknown result type (might be due to invalid IL or missing references)
			//IL_0135: Unknown result type (might be due to invalid IL or missing references)
			//IL_013a: Unknown result type (might be due to invalid IL or missing references)
			//IL_013f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0141: Unknown result type (might be due to invalid IL or missing references)
			//IL_0143: Unknown result type (might be due to invalid IL or missing references)
			//IL_0144: Unknown result type (might be due to invalid IL or missing references)
			//IL_0149: Unknown result type (might be due to invalid IL or missing references)
			//IL_014b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0151: Unknown result type (might be due to invalid IL or missing references)
			//IL_0156: Unknown result type (might be due to invalid IL or missing references)
			//IL_015b: Unknown result type (might be due to invalid IL or missing references)
			//IL_015c: Unknown result type (might be due to invalid IL or missing references)
			//IL_01eb: Unknown result type (might be due to invalid IL or missing references)
			//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
			//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
			//IL_0173: Unknown result type (might be due to invalid IL or missing references)
			//IL_016a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0208: Unknown result type (might be due to invalid IL or missing references)
			//IL_01ff: Unknown result type (might be due to invalid IL or missing references)
			//IL_017d: Unknown result type (might be due to invalid IL or missing references)
			//IL_017f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0180: Unknown result type (might be due to invalid IL or missing references)
			//IL_0185: Unknown result type (might be due to invalid IL or missing references)
			//IL_0187: Unknown result type (might be due to invalid IL or missing references)
			//IL_018d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0192: Unknown result type (might be due to invalid IL or missing references)
			//IL_0197: Unknown result type (might be due to invalid IL or missing references)
			//IL_0198: Unknown result type (might be due to invalid IL or missing references)
			//IL_021f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0224: Unknown result type (might be due to invalid IL or missing references)
			//IL_0225: Unknown result type (might be due to invalid IL or missing references)
			//IL_01af: Unknown result type (might be due to invalid IL or missing references)
			//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
			//IL_023c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0233: Unknown result type (might be due to invalid IL or missing references)
			Vector2 val = (to - from).SafeNormalize();
			Vector2 val2 = val.Perpendicular() * 3f;
			Vector2 val3 = -val.Perpendicular() * 4f;
			float rotation = ZipMover.percent * (float)Math.PI * 2f;
			Draw.Line(from + val2 + offset, to + val2 + offset, colorOverride.HasValue ? colorOverride.Value : ropeColor);
			Draw.Line(from + val3 + offset, to + val3 + offset, colorOverride.HasValue ? colorOverride.Value : ropeColor);
			float num = 4f - ZipMover.percent * (float)Math.PI * 8f % 4f;
			while (true)
			{
				float num2 = num;
				Vector2 val4 = to - from;
				if (!(num2 < val4.Length()))
				{
					break;
				}
				Vector2 val5 = from + val2 + val.Perpendicular() + val * num;
				Vector2 val6 = to + val3 - val * num;
				Draw.Line(val5 + offset, val5 + val * 2f + offset, colorOverride.HasValue ? colorOverride.Value : ropeLightColor);
				Draw.Line(val6 + offset, val6 - val * 2f + offset, colorOverride.HasValue ? colorOverride.Value : ropeLightColor);
				num += 4f;
			}
			cog.DrawCentered(from + offset, colorOverride.HasValue ? colorOverride.Value : Color.White, 1f, rotation);
			cog.DrawCentered(to + offset, colorOverride.HasValue ? colorOverride.Value : Color.White, 1f, rotation);
		}
	}

	public static ParticleType P_Scrape;

	public static ParticleType P_Sparks;

	private Themes theme;

	private MTexture[,] edges = new MTexture[3, 3];

	private Sprite streetlight;

	private BloomPoint bloom;

	private ZipMoverPathRenderer pathRenderer;

	private List<MTexture> innerCogs;

	private MTexture temp = new MTexture();

	private bool drawBlackBorder;

	private Vector2 start;

	private Vector2 target;

	private float percent;

	private static readonly Color ropeColor = Calc.HexToColor("663931");

	private static readonly Color ropeLightColor = Calc.HexToColor("9b6157");

	private SoundSource sfx = new SoundSource();

	public ZipMover(Vector2 position, int width, int height, Vector2 target, Themes theme)
		: base(position, width, height, safe: false)
	{
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_018a: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0201: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -9999;
		start = Position;
		this.target = target;
		this.theme = theme;
		Add(new Coroutine(Sequence()));
		Add(new LightOcclude());
		string path;
		string id;
		string key;
		if (theme == Themes.Moon)
		{
			path = "objects/zipmover/moon/light";
			id = "objects/zipmover/moon/block";
			key = "objects/zipmover/moon/innercog";
			drawBlackBorder = false;
		}
		else
		{
			path = "objects/zipmover/light";
			id = "objects/zipmover/block";
			key = "objects/zipmover/innercog";
			drawBlackBorder = true;
		}
		innerCogs = GFX.Game.GetAtlasSubtextures(key);
		Add(streetlight = new Sprite(GFX.Game, path));
		streetlight.Add("frames", "", 1f);
		streetlight.Play("frames");
		streetlight.Active = false;
		streetlight.SetAnimationFrame(1);
		streetlight.Position = new Vector2(base.Width / 2f - streetlight.Width / 2f, 0f);
		Add(bloom = new BloomPoint(1f, 6f));
		bloom.Position = new Vector2(base.Width / 2f, 4f);
		for (int i = 0; i < 3; i++)
		{
			for (int j = 0; j < 3; j++)
			{
				edges[i, j] = GFX.Game[id].GetSubtexture(i * 8, j * 8, 8, 8);
			}
		}
		SurfaceSoundIndex = 7;
		sfx.Position = new Vector2(base.Width, base.Height) / 2f;
		Add(sfx);
	}

	public ZipMover(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.Nodes[0] + offset, data.Enum("theme", Themes.Normal))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0020: Unknown result type (might be due to invalid IL or missing references)
	//IL_0025: Unknown result type (might be due to invalid IL or missing references)
	//IL_0026: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		scene.Add(pathRenderer = new ZipMoverPathRenderer(this));
	}

	public override void Removed(Scene scene)
	{
		scene.Remove(pathRenderer);
		pathRenderer = null;
		base.Removed(scene);
	}

	public override void Update()
	{
		base.Update();
		bloom.Y = streetlight.CurrentAnimationFrame * 3;
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_017c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_018a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b3: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position += base.Shake;
		Draw.Rect(base.X + 1f, base.Y + 1f, base.Width - 2f, base.Height - 2f, Color.Black);
		int num = 1;
		float num2 = 0f;
		int count = innerCogs.Count;
		Rectangle val = default(Rectangle);
		for (int i = 4; (float)i <= base.Height - 4f; i += 8)
		{
			int num3 = num;
			for (int j = 4; (float)j <= base.Width - 4f; j += 8)
			{
				int index = (int)(mod((num2 + (float)num * percent * (float)Math.PI * 4f) / ((float)Math.PI / 2f), 1f) * (float)count);
				MTexture mTexture = innerCogs[index];
				val = new Rectangle(0, 0, mTexture.Width, mTexture.Height);
				Vector2 zero = Vector2.Zero;
				if (j <= 4)
				{
					zero.X = 2f;
					val.X = 2;
					val.Width -= 2;
				}
				else if ((float)j >= base.Width - 4f)
				{
					zero.X = -2f;
					val.Width -= 2;
				}
				if (i <= 4)
				{
					zero.Y = 2f;
					val.Y = 2;
					val.Height -= 2;
				}
				else if ((float)i >= base.Height - 4f)
				{
					zero.Y = -2f;
					val.Height -= 2;
				}
				mTexture = mTexture.GetSubtexture(val.X, val.Y, val.Width, val.Height, temp);
				mTexture.DrawCentered(Position + new Vector2((float)j, (float)i) + zero, Color.White * ((num < 0) ? 0.5f : 1f));
				num = -num;
				num2 += (float)Math.PI / 3f;
			}
			if (num3 == num)
			{
				num = -num;
			}
		}
		for (int k = 0; (float)k < base.Width / 8f; k++)
		{
			for (int l = 0; (float)l < base.Height / 8f; l++)
			{
				int num4 = ((k != 0) ? (((float)k != base.Width / 8f - 1f) ? 1 : 2) : 0);
				int num5 = ((l != 0) ? (((float)l != base.Height / 8f - 1f) ? 1 : 2) : 0);
				if (num4 != 1 || num5 != 1)
				{
					edges[num4, num5].Draw(new Vector2(base.X + (float)(k * 8), base.Y + (float)(l * 8)));
				}
			}
		}
		base.Render();
		Position = position;
	}

	private void ScrapeParticlesCheck(Vector2 to)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_0267: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_018d: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_0303: Unknown result type (might be due to invalid IL or missing references)
		//IL_0308: Unknown result type (might be due to invalid IL or missing references)
		if (!base.Scene.OnInterval(0.03f))
		{
			return;
		}
		bool flag = to.Y != base.ExactPosition.Y;
		bool flag2 = to.X != base.ExactPosition.X;
		if (flag && !flag2)
		{
			int num = Math.Sign(to.Y - base.ExactPosition.Y);
			Vector2 val = ((num != 1) ? base.TopLeft : base.BottomLeft);
			int num2 = 4;
			if (num == 1)
			{
				num2 = Math.Min((int)base.Height - 12, 20);
			}
			int num3 = (int)base.Height;
			if (num == -1)
			{
				num3 = Math.Max(16, (int)base.Height - 16);
			}
			if (base.Scene.CollideCheck<Solid>(val + new Vector2(-2f, (float)(num * -2))))
			{
				for (int i = num2; i < num3; i += 8)
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Scrape, base.TopLeft + new Vector2(0f, (float)i + (float)num * 2f), (num == 1) ? (-(float)Math.PI / 4f) : ((float)Math.PI / 4f));
				}
			}
			if (base.Scene.CollideCheck<Solid>(val + new Vector2(base.Width + 2f, (float)(num * -2))))
			{
				for (int j = num2; j < num3; j += 8)
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Scrape, base.TopRight + new Vector2(-1f, (float)j + (float)num * 2f), (num == 1) ? ((float)Math.PI * -3f / 4f) : ((float)Math.PI * 3f / 4f));
				}
			}
		}
		else
		{
			if (!flag2 || flag)
			{
				return;
			}
			int num4 = Math.Sign(to.X - base.ExactPosition.X);
			Vector2 val2 = ((num4 != 1) ? base.TopLeft : base.TopRight);
			int num5 = 4;
			if (num4 == 1)
			{
				num5 = Math.Min((int)base.Width - 12, 20);
			}
			int num6 = (int)base.Width;
			if (num4 == -1)
			{
				num6 = Math.Max(16, (int)base.Width - 16);
			}
			if (base.Scene.CollideCheck<Solid>(val2 + new Vector2((float)(num4 * -2), -2f)))
			{
				for (int k = num5; k < num6; k += 8)
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Scrape, base.TopLeft + new Vector2((float)k + (float)num4 * 2f, -1f), (num4 == 1) ? ((float)Math.PI * 3f / 4f) : ((float)Math.PI / 4f));
				}
			}
			if (base.Scene.CollideCheck<Solid>(val2 + new Vector2((float)(num4 * -2), base.Height + 2f)))
			{
				for (int l = num5; l < num6; l += 8)
				{
					SceneAs<Level>().ParticlesFG.Emit(P_Scrape, base.BottomLeft + new Vector2((float)l + (float)num4 * 2f, 0f), (num4 == 1) ? ((float)Math.PI * -3f / 4f) : (-(float)Math.PI / 4f));
				}
			}
		}
	}

	private IEnumerator Sequence()
	{
		Vector2 start = Position;
		while (true)
		{
			if (!HasPlayerRider())
			{
				yield return null;
				continue;
			}
			sfx.Play((theme == Themes.Normal) ? "event:/game/01_forsaken_city/zip_mover" : "event:/new_content/game/10_farewell/zip_mover");
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Short);
			StartShaking(0.1f);
			yield return 0.1f;
			streetlight.SetAnimationFrame(3);
			StopPlayerRunIntoAnimation = false;
			float at2 = 0f;
			while (at2 < 1f)
			{
				yield return null;
				at2 = Calc.Approach(at2, 1f, 2f * Engine.DeltaTime);
				percent = Ease.SineIn(at2);
				Vector2 val = Vector2.Lerp(start, target, percent);
				ScrapeParticlesCheck(val);
				if (base.Scene.OnInterval(0.1f))
				{
					pathRenderer.CreateSparks();
				}
				MoveTo(val);
			}
			StartShaking(0.2f);
			Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
			SceneAs<Level>().Shake();
			StopPlayerRunIntoAnimation = true;
			yield return 0.5f;
			StopPlayerRunIntoAnimation = false;
			streetlight.SetAnimationFrame(2);
			at2 = 0f;
			while (at2 < 1f)
			{
				yield return null;
				at2 = Calc.Approach(at2, 1f, 0.5f * Engine.DeltaTime);
				percent = 1f - Ease.SineIn(at2);
				Vector2 position = Vector2.Lerp(target, start, Ease.SineIn(at2));
				MoveTo(position);
			}
			StopPlayerRunIntoAnimation = true;
			StartShaking(0.2f);
			streetlight.SetAnimationFrame(1);
			yield return 0.5f;
		}
	}

	private float mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
