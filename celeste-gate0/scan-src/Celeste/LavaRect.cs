using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class LavaRect : Component
{
	public enum OnlyModes
	{
		None,
		OnlyTop,
		OnlyBottom
	}

	private struct Bubble
	{
		public Vector2 Position;

		public float Speed;

		public float Alpha;
	}

	private struct SurfaceBubble
	{
		public float X;

		public float Frame;

		public byte Animation;
	}

	public Vector2 Position;

	public float Fade = 16f;

	public float Spikey;

	public OnlyModes OnlyMode;

	public float SmallWaveAmplitude = 1f;

	public float BigWaveAmplitude = 4f;

	public float CurveAmplitude = 12f;

	public float UpdateMultiplier = 1f;

	public Color SurfaceColor = Color.White;

	public Color EdgeColor = Color.LightGray;

	public Color CenterColor = Color.DarkGray;

	private float timer = Calc.Random.NextFloat(100f);

	private VertexPositionColor[] verts;

	private bool dirty;

	private int vertCount;

	private Bubble[] bubbles;

	private SurfaceBubble[] surfaceBubbles;

	private int surfaceBubbleIndex;

	private List<List<MTexture>> surfaceBubbleAnimations;

	public int SurfaceStep { get; private set; }

	public float Width { get; private set; }

	public float Height { get; private set; }

	public LavaRect(float width, float height, int step)
		: base(active: true, visible: true)
	{
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		Resize(width, height, step);
	}

	public void Resize(float width, float height, int step)
	{
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		Width = width;
		Height = height;
		SurfaceStep = step;
		dirty = true;
		int num = (int)(width / (float)SurfaceStep * 2f + height / (float)SurfaceStep * 2f + 4f);
		verts = (VertexPositionColor[])(object)new VertexPositionColor[num * 3 * 6 + 6];
		bubbles = new Bubble[(int)(width * height * 0.005f)];
		surfaceBubbles = new SurfaceBubble[(int)Math.Max(4f, (float)bubbles.Length * 0.25f)];
		for (int i = 0; i < bubbles.Length; i++)
		{
			bubbles[i].Position = new Vector2(1f + Calc.Random.NextFloat(Width - 2f), Calc.Random.NextFloat(Height));
			bubbles[i].Speed = Calc.Random.Range(4, 12);
			bubbles[i].Alpha = Calc.Random.Range(0.4f, 0.8f);
		}
		for (int j = 0; j < surfaceBubbles.Length; j++)
		{
			surfaceBubbles[j].X = -1f;
		}
		surfaceBubbleAnimations = new List<List<MTexture>>();
		surfaceBubbleAnimations.Add(GFX.Game.GetAtlasSubtextures("danger/lava/bubble_a"));
	}

	public override void Update()
	{
		timer += UpdateMultiplier * Engine.DeltaTime;
		if (UpdateMultiplier != 0f)
		{
			dirty = true;
		}
		for (int i = 0; i < bubbles.Length; i++)
		{
			bubbles[i].Position.Y -= UpdateMultiplier * bubbles[i].Speed * Engine.DeltaTime;
			if (bubbles[i].Position.Y < 2f - Wave((int)(bubbles[i].Position.X / (float)SurfaceStep), Width))
			{
				bubbles[i].Position.Y = Height - 1f;
				if (Calc.Random.Chance(0.75f))
				{
					surfaceBubbles[surfaceBubbleIndex].X = bubbles[i].Position.X;
					surfaceBubbles[surfaceBubbleIndex].Frame = 0f;
					surfaceBubbles[surfaceBubbleIndex].Animation = (byte)Calc.Random.Next(surfaceBubbleAnimations.Count);
					surfaceBubbleIndex = (surfaceBubbleIndex + 1) % surfaceBubbles.Length;
				}
			}
		}
		for (int j = 0; j < surfaceBubbles.Length; j++)
		{
			if (surfaceBubbles[j].X >= 0f)
			{
				surfaceBubbles[j].Frame += Engine.DeltaTime * 6f;
				if (surfaceBubbles[j].Frame >= (float)surfaceBubbleAnimations[surfaceBubbles[j].Animation].Count)
				{
					surfaceBubbles[j].X = -1f;
				}
			}
		}
		base.Update();
	}

	private float Sin(float value)
	{
		return (1f + (float)Math.Sin(value)) / 2f;
	}

	private float Wave(int step, float length)
	{
		int num = step * SurfaceStep;
		float num2 = ((OnlyMode != 0) ? 1f : (Calc.ClampedMap(num, 0f, length * 0.1f) * Calc.ClampedMap(num, length * 0.9f, length, 1f, 0f)));
		float num3 = Sin((float)num * 0.25f + timer * 4f) * SmallWaveAmplitude;
		num3 += Sin((float)num * 0.05f + timer * 0.5f) * BigWaveAmplitude;
		if (step % 2 == 0)
		{
			num3 += Spikey;
		}
		if (OnlyMode != 0)
		{
			num3 += (1f - Calc.YoYo((float)num / length)) * CurveAmplitude;
		}
		return num3 * num2;
	}

	private void Quad(ref int vert, Vector2 va, Vector2 vb, Vector2 vc, Vector2 vd, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		Quad(ref vert, va, color, vb, color, vc, color, vd, color);
	}

	private void Quad(ref int vert, Vector2 va, Color ca, Vector2 vb, Color cb, Vector2 vc, Color cc, Vector2 vd, Color cd)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ff: Unknown result type (might be due to invalid IL or missing references)
		verts[vert].Position.X = va.X;
		verts[vert].Position.Y = va.Y;
		verts[vert++].Color = ca;
		verts[vert].Position.X = vb.X;
		verts[vert].Position.Y = vb.Y;
		verts[vert++].Color = cb;
		verts[vert].Position.X = vc.X;
		verts[vert].Position.Y = vc.Y;
		verts[vert++].Color = cc;
		verts[vert].Position.X = va.X;
		verts[vert].Position.Y = va.Y;
		verts[vert++].Color = ca;
		verts[vert].Position.X = vc.X;
		verts[vert].Position.Y = vc.Y;
		verts[vert++].Color = cc;
		verts[vert].Position.X = vd.X;
		verts[vert].Position.Y = vd.Y;
		verts[vert++].Color = cd;
	}

	private void Edge(ref int vert, Vector2 a, Vector2 b, float fade, float insetFade)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0123: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0154: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_015e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_0163: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		//IL_018d: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_019a: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = a - b;
		float num = val.Length();
		float num2 = ((OnlyMode == OnlyModes.None) ? (insetFade / num) : 0f);
		float num3 = num / (float)SurfaceStep;
		Vector2 val2 = (b - a).SafeNormalize().Perpendicular();
		for (int i = 1; (float)i <= num3; i++)
		{
			Vector2 val3 = Vector2.Lerp(a, b, (float)(i - 1) / num3);
			float num4 = Wave(i - 1, num);
			Vector2 val4 = val3 - val2 * num4;
			Vector2 val5 = Vector2.Lerp(a, b, (float)i / num3);
			float num5 = Wave(i, num);
			Vector2 val6 = val5 - val2 * num5;
			Vector2 val7 = Vector2.Lerp(a, b, Calc.ClampedMap((float)(i - 1) / num3, 0f, 1f, num2, 1f - num2));
			Vector2 val8 = Vector2.Lerp(a, b, Calc.ClampedMap((float)i / num3, 0f, 1f, num2, 1f - num2));
			Quad(ref vert, val4 + val2, EdgeColor, val6 + val2, EdgeColor, val8 + val2 * (fade - num5), CenterColor, val7 + val2 * (fade - num4), CenterColor);
			Quad(ref vert, val7 + val2 * (fade - num4), val8 + val2 * (fade - num5), val8 + val2 * fade, val7 + val2 * fade, CenterColor);
			Quad(ref vert, val4, val6, val6 + val2 * 1f, val4 + val2 * 1f, SurfaceColor);
		}
	}

	public override void Render()
	{
		//IL_0275: Unknown result type (might be due to invalid IL or missing references)
		//IL_027b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0280: Unknown result type (might be due to invalid IL or missing references)
		//IL_028a: Unknown result type (might be due to invalid IL or missing references)
		//IL_028f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0295: Unknown result type (might be due to invalid IL or missing references)
		//IL_029a: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_012c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_015e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0171: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0316: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_0218: Unknown result type (might be due to invalid IL or missing references)
		//IL_021a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0221: Unknown result type (might be due to invalid IL or missing references)
		//IL_0229: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0233: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0242: Unknown result type (might be due to invalid IL or missing references)
		//IL_0247: Unknown result type (might be due to invalid IL or missing references)
		//IL_024d: Unknown result type (might be due to invalid IL or missing references)
		//IL_03be: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03df: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e5: Unknown result type (might be due to invalid IL or missing references)
		GameplayRenderer.End();
		if (dirty)
		{
			Vector2 zero = Vector2.Zero;
			Vector2 val = zero;
			Vector2 val2 = default(Vector2);
			val2 = new Vector2(zero.X + Width, zero.Y);
			Vector2 val3 = default(Vector2);
			val3 = new Vector2(zero.X, zero.Y + Height);
			Vector2 val4 = zero + new Vector2(Width, Height);
			Vector2 val5 = default(Vector2);
			val5 = new Vector2(Math.Min(Fade, Width / 2f), Math.Min(Fade, Height / 2f));
			vertCount = 0;
			if (OnlyMode == OnlyModes.None)
			{
				Edge(ref vertCount, val, val2, val5.Y, val5.X);
				Edge(ref vertCount, val2, val4, val5.X, val5.Y);
				Edge(ref vertCount, val4, val3, val5.Y, val5.X);
				Edge(ref vertCount, val3, val, val5.X, val5.Y);
				Quad(ref vertCount, val + val5, val2 + new Vector2(0f - val5.X, val5.Y), val4 - val5, val3 + new Vector2(val5.X, 0f - val5.Y), CenterColor);
			}
			else if (OnlyMode == OnlyModes.OnlyTop)
			{
				Edge(ref vertCount, val, val2, val5.Y, 0f);
				Quad(ref vertCount, val + new Vector2(0f, val5.Y), val2 + new Vector2(0f, val5.Y), val4, val3, CenterColor);
			}
			else if (OnlyMode == OnlyModes.OnlyBottom)
			{
				Edge(ref vertCount, val4, val3, val5.Y, 0f);
				Quad(ref vertCount, val, val2, val4 + new Vector2(0f, 0f - val5.Y), val3 + new Vector2(0f, 0f - val5.Y), CenterColor);
			}
			dirty = false;
		}
		Camera camera = (base.Scene as Level).Camera;
		GFX.DrawVertices<VertexPositionColor>(Matrix.CreateTranslation(new Vector3(base.Entity.Position + Position, 0f)) * camera.Matrix, verts, vertCount, (Effect)null, (BlendState)null);
		GameplayRenderer.Begin();
		Vector2 val6 = base.Entity.Position + Position;
		MTexture mTexture = GFX.Game["particles/bubble"];
		for (int i = 0; i < bubbles.Length; i++)
		{
			mTexture.DrawCentered(val6 + bubbles[i].Position, SurfaceColor * bubbles[i].Alpha);
		}
		for (int j = 0; j < surfaceBubbles.Length; j++)
		{
			if (surfaceBubbles[j].X >= 0f)
			{
				MTexture mTexture2 = surfaceBubbleAnimations[surfaceBubbles[j].Animation][(int)surfaceBubbles[j].Frame];
				int num = (int)(surfaceBubbles[j].X / (float)SurfaceStep);
				float num2 = 1f - Wave(num, Width);
				mTexture2.DrawJustified(val6 + new Vector2((float)(num * SurfaceStep), num2), new Vector2(0.5f, 1f), SurfaceColor);
			}
		}
	}
}
