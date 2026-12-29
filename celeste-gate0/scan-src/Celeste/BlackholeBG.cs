using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class BlackholeBG : Backdrop
{
	public enum Strengths
	{
		Mild,
		Medium,
		High,
		Wild
	}

	private struct StreamParticle
	{
		public int Color;

		public MTexture Texture;

		public float Percent;

		public float Speed;

		public Vector2 Normal;
	}

	private struct Particle
	{
		public int Color;

		public Vector2 Normal;

		public float Percent;
	}

	private struct SpiralDebris
	{
		public int Color;

		public float Percent;

		public float Offset;
	}

	private const string STRENGTH_FLAG = "blackhole_strength";

	private const int BG_STEPS = 20;

	private const int STREAM_MIN_COUNT = 30;

	private const int STREAM_MAX_COUNT = 50;

	private const int PARTICLE_MIN_COUNT = 150;

	private const int PARTICLE_MAX_COUNT = 220;

	private const int SPIRAL_MIN_COUNT = 0;

	private const int SPIRAL_MAX_COUNT = 10;

	private const int SPIRAL_SEGMENTS = 12;

	private Color[] colorsMild = (Color[])(object)new Color[3]
	{
		Calc.HexToColor("6e3199") * 0.8f,
		Calc.HexToColor("851f91") * 0.8f,
		Calc.HexToColor("3026b0") * 0.8f
	};

	private Color[] colorsWild = (Color[])(object)new Color[3]
	{
		Calc.HexToColor("ca4ca7"),
		Calc.HexToColor("b14cca"),
		Calc.HexToColor("ca4ca7")
	};

	private Color[] colorsLerp;

	private Color[,] colorsLerpBlack;

	private Color[,] colorsLerpTransparent;

	private const int colorSteps = 20;

	public float Alpha = 1f;

	public float Scale = 1f;

	public float Direction = 1f;

	public float StrengthMultiplier = 1f;

	public Vector2 CenterOffset;

	public Vector2 OffsetOffset;

	private Strengths strength;

	private readonly Color bgColorInner = Calc.HexToColor("000000");

	private readonly Color bgColorOuterMild = Calc.HexToColor("512a8b");

	private readonly Color bgColorOuterWild = Calc.HexToColor("bd2192");

	private readonly MTexture bgTexture;

	private StreamParticle[] streams = new StreamParticle[50];

	private VertexPositionColorTexture[] streamVerts = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[300];

	private Particle[] particles = new Particle[220];

	private SpiralDebris[] spirals = new SpiralDebris[10];

	private VertexPositionColorTexture[] spiralVerts = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[720];

	private VirtualRenderTarget buffer;

	private Vector2 center;

	private Vector2 offset;

	private Vector2 shake;

	private float spinTime;

	private bool checkedFlag;

	public int StreamCount => (int)MathHelper.Lerp(30f, 50f, (StrengthMultiplier - 1f) / 3f);

	public int ParticleCount => (int)MathHelper.Lerp(150f, 220f, (StrengthMultiplier - 1f) / 3f);

	public int SpiralCount => (int)MathHelper.Lerp(0f, 10f, (StrengthMultiplier - 1f) / 3f);

	public BlackholeBG()
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_023e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_0262: Unknown result type (might be due to invalid IL or missing references)
		//IL_0267: Unknown result type (might be due to invalid IL or missing references)
		//IL_0286: Unknown result type (might be due to invalid IL or missing references)
		//IL_028b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02af: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_041a: Unknown result type (might be due to invalid IL or missing references)
		//IL_041f: Unknown result type (might be due to invalid IL or missing references)
		//IL_043c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0441: Unknown result type (might be due to invalid IL or missing references)
		//IL_045e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0463: Unknown result type (might be due to invalid IL or missing references)
		//IL_0480: Unknown result type (might be due to invalid IL or missing references)
		//IL_0485: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0513: Unknown result type (might be due to invalid IL or missing references)
		//IL_0518: Unknown result type (might be due to invalid IL or missing references)
		//IL_055b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0565: Unknown result type (might be due to invalid IL or missing references)
		//IL_056a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0570: Unknown result type (might be due to invalid IL or missing references)
		//IL_0575: Unknown result type (might be due to invalid IL or missing references)
		bgTexture = GFX.Game["objects/temple/portal/portal"];
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("bgs/10/blackhole/particle");
		int num = 0;
		for (int i = 0; i < 50; i++)
		{
			MTexture mTexture = (streams[i].Texture = Calc.Random.Choose(atlasSubtextures));
			streams[i].Percent = Calc.Random.NextFloat();
			streams[i].Speed = Calc.Random.Range(0.2f, 0.4f);
			streams[i].Normal = Calc.AngleToVector(Calc.Random.NextFloat() * ((float)Math.PI * 2f), 1f);
			streams[i].Color = Calc.Random.Next(colorsMild.Length);
			streamVerts[num].TextureCoordinate = new Vector2(mTexture.LeftUV, mTexture.TopUV);
			streamVerts[num + 1].TextureCoordinate = new Vector2(mTexture.RightUV, mTexture.TopUV);
			streamVerts[num + 2].TextureCoordinate = new Vector2(mTexture.RightUV, mTexture.BottomUV);
			streamVerts[num + 3].TextureCoordinate = new Vector2(mTexture.LeftUV, mTexture.TopUV);
			streamVerts[num + 4].TextureCoordinate = new Vector2(mTexture.RightUV, mTexture.BottomUV);
			streamVerts[num + 5].TextureCoordinate = new Vector2(mTexture.LeftUV, mTexture.BottomUV);
			num += 6;
		}
		int num2 = 0;
		for (int j = 0; j < 10; j++)
		{
			MTexture mTexture2 = (streams[j].Texture = Calc.Random.Choose(atlasSubtextures));
			spirals[j].Percent = Calc.Random.NextFloat();
			spirals[j].Offset = Calc.Random.NextFloat((float)Math.PI * 2f);
			spirals[j].Color = Calc.Random.Next(colorsMild.Length);
			for (int k = 0; k < 12; k++)
			{
				float num3 = MathHelper.Lerp(mTexture2.LeftUV, mTexture2.RightUV, (float)k / 12f);
				float num4 = MathHelper.Lerp(mTexture2.LeftUV, mTexture2.RightUV, (float)(k + 1) / 12f);
				spiralVerts[num2].TextureCoordinate = new Vector2(num3, mTexture2.TopUV);
				spiralVerts[num2 + 1].TextureCoordinate = new Vector2(num4, mTexture2.TopUV);
				spiralVerts[num2 + 2].TextureCoordinate = new Vector2(num4, mTexture2.BottomUV);
				spiralVerts[num2 + 3].TextureCoordinate = new Vector2(num3, mTexture2.TopUV);
				spiralVerts[num2 + 4].TextureCoordinate = new Vector2(num4, mTexture2.BottomUV);
				spiralVerts[num2 + 5].TextureCoordinate = new Vector2(num3, mTexture2.BottomUV);
				num2 += 6;
			}
		}
		for (int l = 0; l < 220; l++)
		{
			particles[l].Percent = Calc.Random.NextFloat();
			particles[l].Normal = Calc.AngleToVector(Calc.Random.NextFloat() * ((float)Math.PI * 2f), 1f);
			particles[l].Color = Calc.Random.Next(colorsMild.Length);
		}
		center = new Vector2(320f, 180f) / 2f;
		offset = Vector2.Zero;
		colorsLerp = (Color[])(object)new Color[colorsMild.Length];
		colorsLerpBlack = new Color[colorsMild.Length, 20];
		colorsLerpTransparent = new Color[colorsMild.Length, 20];
	}

	public void SnapStrength(Level level, Strengths strength)
	{
		this.strength = strength;
		StrengthMultiplier = 1f + (float)strength;
		level.Session.SetCounter("blackhole_strength", (int)strength);
	}

	public void NextStrength(Level level, Strengths strength)
	{
		this.strength = strength;
		level.Session.SetCounter("blackhole_strength", (int)strength);
	}

	public override void Update(Scene scene)
	{
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0301: Unknown result type (might be due to invalid IL or missing references)
		//IL_0303: Unknown result type (might be due to invalid IL or missing references)
		//IL_0305: Unknown result type (might be due to invalid IL or missing references)
		//IL_030a: Unknown result type (might be due to invalid IL or missing references)
		//IL_030c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0313: Unknown result type (might be due to invalid IL or missing references)
		//IL_0318: Unknown result type (might be due to invalid IL or missing references)
		//IL_0322: Unknown result type (might be due to invalid IL or missing references)
		//IL_032c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0331: Unknown result type (might be due to invalid IL or missing references)
		//IL_0336: Unknown result type (might be due to invalid IL or missing references)
		//IL_036f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0374: Unknown result type (might be due to invalid IL or missing references)
		//IL_0376: Unknown result type (might be due to invalid IL or missing references)
		//IL_037d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0382: Unknown result type (might be due to invalid IL or missing references)
		//IL_038c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0396: Unknown result type (might be due to invalid IL or missing references)
		//IL_039b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_03de: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0400: Unknown result type (might be due to invalid IL or missing references)
		//IL_0402: Unknown result type (might be due to invalid IL or missing references)
		//IL_0403: Unknown result type (might be due to invalid IL or missing references)
		//IL_0407: Unknown result type (might be due to invalid IL or missing references)
		//IL_040c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0411: Unknown result type (might be due to invalid IL or missing references)
		//IL_0413: Unknown result type (might be due to invalid IL or missing references)
		//IL_0417: Unknown result type (might be due to invalid IL or missing references)
		//IL_041c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0421: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_05bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_05d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_05d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_05e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_05eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0903: Unknown result type (might be due to invalid IL or missing references)
		//IL_0908: Unknown result type (might be due to invalid IL or missing references)
		//IL_0914: Unknown result type (might be due to invalid IL or missing references)
		//IL_091e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0923: Unknown result type (might be due to invalid IL or missing references)
		//IL_092a: Unknown result type (might be due to invalid IL or missing references)
		//IL_092f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0935: Unknown result type (might be due to invalid IL or missing references)
		//IL_093a: Unknown result type (might be due to invalid IL or missing references)
		//IL_093f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0943: Unknown result type (might be due to invalid IL or missing references)
		//IL_0948: Unknown result type (might be due to invalid IL or missing references)
		//IL_094b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0950: Unknown result type (might be due to invalid IL or missing references)
		//IL_0970: Unknown result type (might be due to invalid IL or missing references)
		//IL_0975: Unknown result type (might be due to invalid IL or missing references)
		//IL_097a: Unknown result type (might be due to invalid IL or missing references)
		//IL_097f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0981: Unknown result type (might be due to invalid IL or missing references)
		//IL_098b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0991: Unknown result type (might be due to invalid IL or missing references)
		//IL_0996: Unknown result type (might be due to invalid IL or missing references)
		//IL_099b: Unknown result type (might be due to invalid IL or missing references)
		//IL_099f: Unknown result type (might be due to invalid IL or missing references)
		//IL_09a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_09a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_09ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_09cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_055e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0563: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a0a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a0f: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_07bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_07fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0802: Unknown result type (might be due to invalid IL or missing references)
		//IL_0804: Unknown result type (might be due to invalid IL or missing references)
		//IL_0808: Unknown result type (might be due to invalid IL or missing references)
		//IL_0812: Unknown result type (might be due to invalid IL or missing references)
		//IL_0817: Unknown result type (might be due to invalid IL or missing references)
		//IL_0830: Unknown result type (might be due to invalid IL or missing references)
		//IL_0832: Unknown result type (might be due to invalid IL or missing references)
		//IL_0845: Unknown result type (might be due to invalid IL or missing references)
		//IL_084a: Unknown result type (might be due to invalid IL or missing references)
		//IL_084c: Unknown result type (might be due to invalid IL or missing references)
		//IL_084e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0861: Unknown result type (might be due to invalid IL or missing references)
		//IL_0866: Unknown result type (might be due to invalid IL or missing references)
		//IL_0868: Unknown result type (might be due to invalid IL or missing references)
		//IL_0869: Unknown result type (might be due to invalid IL or missing references)
		//IL_086d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0872: Unknown result type (might be due to invalid IL or missing references)
		//IL_0877: Unknown result type (might be due to invalid IL or missing references)
		//IL_0879: Unknown result type (might be due to invalid IL or missing references)
		//IL_087b: Unknown result type (might be due to invalid IL or missing references)
		//IL_087f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0884: Unknown result type (might be due to invalid IL or missing references)
		//IL_0889: Unknown result type (might be due to invalid IL or missing references)
		//IL_088b: Unknown result type (might be due to invalid IL or missing references)
		//IL_088d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0891: Unknown result type (might be due to invalid IL or missing references)
		//IL_0896: Unknown result type (might be due to invalid IL or missing references)
		//IL_089b: Unknown result type (might be due to invalid IL or missing references)
		//IL_089d: Unknown result type (might be due to invalid IL or missing references)
		//IL_08a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_08a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_08ab: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		if (!checkedFlag)
		{
			int counter = (scene as Level).Session.GetCounter("blackhole_strength");
			if (counter >= 0)
			{
				SnapStrength(scene as Level, (Strengths)counter);
			}
			checkedFlag = true;
		}
		if (!Visible)
		{
			return;
		}
		StrengthMultiplier = Calc.Approach(StrengthMultiplier, 1f + (float)strength, Engine.DeltaTime * 0.1f);
		if (scene.OnInterval(0.05f))
		{
			for (int i = 0; i < colorsMild.Length; i++)
			{
				colorsLerp[i] = Color.Lerp(colorsMild[i], colorsWild[i], (StrengthMultiplier - 1f) / 3f);
				for (int j = 0; j < 20; j++)
				{
					colorsLerpBlack[i, j] = Color.Lerp(colorsLerp[i], Color.Black, (float)j / 19f) * FadeAlphaMultiplier;
					colorsLerpTransparent[i, j] = Color.Lerp(colorsLerp[i], Color.Transparent, (float)j / 19f) * FadeAlphaMultiplier;
				}
			}
		}
		float num = 1f + (StrengthMultiplier - 1f) * 0.7f;
		int streamCount = StreamCount;
		int num2 = 0;
		for (int k = 0; k < streamCount; k++)
		{
			streams[k].Percent += streams[k].Speed * Engine.DeltaTime * num * Direction;
			if (streams[k].Percent >= 1f && Direction > 0f)
			{
				streams[k].Normal = Calc.AngleToVector(Calc.Random.NextFloat() * ((float)Math.PI * 2f), 1f);
				streams[k].Percent -= 1f;
			}
			else if (streams[k].Percent < 0f && Direction < 0f)
			{
				streams[k].Normal = Calc.AngleToVector(Calc.Random.NextFloat() * ((float)Math.PI * 2f), 1f);
				streams[k].Percent += 1f;
			}
			float percent = streams[k].Percent;
			float num3 = Ease.CubeIn(Calc.ClampedMap(percent, 0f, 0.8f));
			float num4 = Ease.CubeIn(Calc.ClampedMap(percent, 0.2f, 1f));
			Vector2 normal = streams[k].Normal;
			Vector2 val = normal.Perpendicular();
			Vector2 val2 = normal * 16f + normal * (1f - num3) * 200f;
			float num5 = (1f - num3) * 8f;
			Color a = colorsLerpBlack[streams[k].Color, (int)(num3 * 0.6f * 19f)];
			Vector2 val3 = normal * 16f + normal * (1f - num4) * 280f;
			float num6 = (1f - num4) * 8f;
			Color c = colorsLerpBlack[streams[k].Color, (int)(num4 * 0.6f * 19f)];
			Vector2 a2 = val2 - val * num5;
			Vector2 b = val2 + val * num5;
			Vector2 c2 = val3 + val * num6;
			Vector2 d = val3 - val * num6;
			AssignVertColors(streamVerts, num2, ref a, ref a, ref c, ref c);
			AssignVertPosition(streamVerts, num2, ref a2, ref b, ref c2, ref d);
			num2 += 6;
		}
		float num7 = StrengthMultiplier * 0.25f;
		int particleCount = ParticleCount;
		for (int l = 0; l < particleCount; l++)
		{
			particles[l].Percent += Engine.DeltaTime * num7 * Direction;
			if (particles[l].Percent >= 1f && Direction > 0f)
			{
				particles[l].Normal = Calc.AngleToVector(Calc.Random.NextFloat() * ((float)Math.PI * 2f), 1f);
				particles[l].Percent -= 1f;
			}
			else if (particles[l].Percent < 0f && Direction < 0f)
			{
				particles[l].Normal = Calc.AngleToVector(Calc.Random.NextFloat() * ((float)Math.PI * 2f), 1f);
				particles[l].Percent += 1f;
			}
		}
		float num8 = 0.2f + (StrengthMultiplier - 1f) * 0.1f;
		int spiralCount = SpiralCount;
		Color val4 = Color.Lerp(Color.Lerp(bgColorOuterMild, bgColorOuterWild, (StrengthMultiplier - 1f) / 3f), Color.White, 0.1f) * 0.8f;
		int num9 = 0;
		for (int m = 0; m < spiralCount; m++)
		{
			spirals[m].Percent += streams[m].Speed * Engine.DeltaTime * num8 * Direction;
			if (spirals[m].Percent >= 1f && Direction > 0f)
			{
				spirals[m].Offset = Calc.Random.NextFloat((float)Math.PI * 2f);
				spirals[m].Percent -= 1f;
			}
			else if (spirals[m].Percent < 0f && Direction < 0f)
			{
				spirals[m].Offset = Calc.Random.NextFloat((float)Math.PI * 2f);
				spirals[m].Percent += 1f;
			}
			float percent2 = spirals[m].Percent;
			float num10 = spirals[m].Offset;
			float num11 = Calc.ClampedMap(percent2, 0f, 0.8f);
			float num12 = Calc.ClampedMap(percent2, 0f, 1f);
			for (int n = 0; n < 12; n++)
			{
				float num13 = 1f - MathHelper.Lerp(num11, num12, (float)n / 12f);
				float num14 = 1f - MathHelper.Lerp(num11, num12, (float)(n + 1) / 12f);
				Vector2 val5 = Calc.AngleToVector(num13 * (20f + (float)n * 0.2f) + num10, 1f);
				Vector2 val6 = val5 * num13 * 200f;
				float num15 = num13 * (4f + StrengthMultiplier * 4f);
				Vector2 val7 = Calc.AngleToVector(num14 * (20f + (float)(n + 1) * 0.2f) + num10, 1f);
				Vector2 val8 = val7 * num14 * 200f;
				float num16 = num14 * (4f + StrengthMultiplier * 4f);
				Color a3 = Color.Lerp(val4, Color.Black, (1f - num13) * 0.5f);
				Color b2 = Color.Lerp(val4, Color.Black, (1f - num14) * 0.5f);
				Vector2 a4 = val6 + val5 * num15;
				Vector2 b3 = val8 + val7 * num16;
				Vector2 c3 = val8 - val7 * num16;
				Vector2 d2 = val6 - val5 * num15;
				AssignVertColors(spiralVerts, num9, ref a3, ref b2, ref b2, ref a3);
				AssignVertPosition(spiralVerts, num9, ref a4, ref b3, ref c3, ref d2);
				num9 += 6;
			}
		}
		Vector2 wind = (scene as Level).Wind;
		Vector2 val9 = new Vector2(320f, 180f) / 2f + wind * 0.15f + CenterOffset;
		center += (val9 - center) * (1f - (float)Math.Pow(0.009999999776482582, Engine.DeltaTime));
		Vector2 val10 = -wind * 0.25f + OffsetOffset;
		offset += (val10 - offset) * (1f - (float)Math.Pow(0.009999999776482582, Engine.DeltaTime));
		if (scene.OnInterval(0.025f))
		{
			shake = Calc.AngleToVector(Calc.Random.NextFloat((float)Math.PI * 2f), 2f * (StrengthMultiplier - 1f));
		}
		spinTime += (2f + StrengthMultiplier) * Engine.DeltaTime;
	}

	private void AssignVertColors(VertexPositionColorTexture[] verts, int v, ref Color a, ref Color b, ref Color c, ref Color d)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		verts[v].Color = a;
		verts[v + 1].Color = b;
		verts[v + 2].Color = c;
		verts[v + 3].Color = a;
		verts[v + 4].Color = c;
		verts[v + 5].Color = d;
	}

	private void AssignVertPosition(VertexPositionColorTexture[] verts, int v, ref Vector2 a, ref Vector2 b, ref Vector2 c, ref Vector2 d)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		verts[v].Position = new Vector3(a, 0f);
		verts[v + 1].Position = new Vector3(b, 0f);
		verts[v + 2].Position = new Vector3(c, 0f);
		verts[v + 3].Position = new Vector3(a, 0f);
		verts[v + 4].Position = new Vector3(c, 0f);
		verts[v + 5].Position = new Vector3(d, 0f);
	}

	public override void BeforeRender(Scene scene)
	{
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_026c: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0302: Unknown result type (might be due to invalid IL or missing references)
		if (buffer == null || buffer.IsDisposed)
		{
			buffer = VirtualContent.CreateRenderTarget("Black Hole", 320, 180);
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)buffer);
		Engine.Graphics.GraphicsDevice.Clear(bgColorInner);
		Draw.SpriteBatch.Begin();
		Color val = Color.Lerp(bgColorOuterMild, bgColorOuterWild, (StrengthMultiplier - 1f) / 3f);
		for (int i = 0; i < 20; i++)
		{
			float num = (1f - spinTime % 1f) * 0.05f + (float)i / 20f;
			Color color = Color.Lerp(bgColorInner, val, Ease.SineOut(num));
			float scale = Calc.ClampedMap(num, 0f, 1f, 0.1f, 4f);
			float rotation = (float)Math.PI * 2f * num;
			bgTexture.DrawCentered(center + offset * num + shake * (1f - num), color, scale, rotation);
		}
		Draw.SpriteBatch.End();
		if (SpiralCount > 0)
		{
			((Game)Engine.Instance).GraphicsDevice.Textures[0] = (Texture)(object)GFX.Game.Sources[0].Texture;
			GFX.DrawVertices<VertexPositionColorTexture>(Matrix.CreateTranslation(center.X, center.Y, 0f), spiralVerts, SpiralCount * 12 * 6, GFX.FxTexture, (BlendState)null);
		}
		if (StreamCount > 0)
		{
			((Game)Engine.Instance).GraphicsDevice.Textures[0] = (Texture)(object)GFX.Game.Sources[0].Texture;
			GFX.DrawVertices<VertexPositionColorTexture>(Matrix.CreateTranslation(center.X, center.Y, 0f), streamVerts, StreamCount * 6, GFX.FxTexture, (BlendState)null);
		}
		Draw.SpriteBatch.Begin();
		int particleCount = ParticleCount;
		for (int j = 0; j < particleCount; j++)
		{
			float num2 = Ease.CubeIn(Calc.Clamp(particles[j].Percent, 0f, 1f));
			Vector2 val2 = center + particles[j].Normal * Calc.ClampedMap(num2, 1f, 0f, 8f, 220f);
			Color color2 = colorsLerpTransparent[particles[j].Color, (int)(num2 * 19f)];
			float num3 = 1f + (1f - num2) * 1.5f;
			Draw.Rect(val2 - new Vector2(num3, num3) / 2f, num3, num3, color2);
		}
		Draw.SpriteBatch.End();
	}

	public override void Ended(Scene scene)
	{
		if (buffer != null)
		{
			buffer.Dispose();
			buffer = null;
		}
	}

	public override void Render(Scene scene)
	{
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		if (buffer != null && !buffer.IsDisposed)
		{
			Vector2 val = new Vector2((float)buffer.Width, (float)buffer.Height) / 2f;
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)buffer, val, (Rectangle?)buffer.Bounds, Color.White * FadeAlphaMultiplier * Alpha, 0f, val, Scale, (SpriteEffects)0, 0f);
		}
	}
}
