using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Tentacles : Backdrop
{
	public enum Side
	{
		Right,
		Left,
		Top,
		Bottom
	}

	private struct Tentacle
	{
		public float Length;

		public float Offset;

		public float Step;

		public float Position;

		public float Approach;

		public float Width;
	}

	private const int NodesPerTentacle = 10;

	private Side side;

	private float width;

	private Vector2 origin;

	private Vector2 outwards;

	private float outwardsOffset;

	private VertexPositionColor[] vertices;

	private int vertexCount;

	private Tentacle[] tentacles;

	private int tentacleCount;

	private float hideTimer = 5f;

	public Tentacles(Side side, Color color, float outwardsOffset)
	{
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_023b: Unknown result type (might be due to invalid IL or missing references)
		//IL_023c: Unknown result type (might be due to invalid IL or missing references)
		this.side = side;
		this.outwardsOffset = outwardsOffset;
		UseSpritebatch = false;
		switch (side)
		{
		case Side.Right:
			outwards = new Vector2(-1f, 0f);
			width = 180f;
			origin = new Vector2(320f, 90f);
			break;
		case Side.Left:
			outwards = new Vector2(1f, 0f);
			width = 180f;
			origin = new Vector2(0f, 90f);
			break;
		case Side.Top:
			outwards = new Vector2(0f, 1f);
			width = 320f;
			origin = new Vector2(160f, 0f);
			break;
		case Side.Bottom:
			outwards = new Vector2(0f, -1f);
			width = 320f;
			origin = new Vector2(160f, 180f);
			break;
		}
		float num = 0f;
		tentacles = new Tentacle[100];
		for (int i = 0; i < tentacles.Length; i++)
		{
			if (!(num < width + 40f))
			{
				break;
			}
			tentacles[i].Length = Calc.Random.NextFloat();
			tentacles[i].Offset = Calc.Random.NextFloat();
			tentacles[i].Step = Calc.Random.NextFloat();
			tentacles[i].Position = -200f;
			tentacles[i].Approach = Calc.Random.NextFloat();
			num += (tentacles[i].Width = 6f + Calc.Random.NextFloat(20f));
			tentacleCount++;
		}
		vertices = (VertexPositionColor[])(object)new VertexPositionColor[tentacleCount * 11 * 6];
		for (int j = 0; j < vertices.Length; j++)
		{
			vertices[j].Color = color;
		}
	}

	public override void Update(Scene scene)
	{
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_012c: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0202: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_0226: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_023b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0245: Unknown result type (might be due to invalid IL or missing references)
		//IL_024a: Unknown result type (might be due to invalid IL or missing references)
		//IL_025e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0260: Unknown result type (might be due to invalid IL or missing references)
		//IL_0262: Unknown result type (might be due to invalid IL or missing references)
		//IL_026c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0271: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_028a: Unknown result type (might be due to invalid IL or missing references)
		//IL_028c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0296: Unknown result type (might be due to invalid IL or missing references)
		//IL_029b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02de: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_0306: Unknown result type (might be due to invalid IL or missing references)
		//IL_0308: Unknown result type (might be due to invalid IL or missing references)
		//IL_030a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0314: Unknown result type (might be due to invalid IL or missing references)
		//IL_0319: Unknown result type (might be due to invalid IL or missing references)
		//IL_0330: Unknown result type (might be due to invalid IL or missing references)
		//IL_0332: Unknown result type (might be due to invalid IL or missing references)
		//IL_0334: Unknown result type (might be due to invalid IL or missing references)
		//IL_033e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0343: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0426: Unknown result type (might be due to invalid IL or missing references)
		//IL_0429: Unknown result type (might be due to invalid IL or missing references)
		//IL_0430: Unknown result type (might be due to invalid IL or missing references)
		//IL_0435: Unknown result type (might be due to invalid IL or missing references)
		//IL_043a: Unknown result type (might be due to invalid IL or missing references)
		//IL_043c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0441: Unknown result type (might be due to invalid IL or missing references)
		//IL_0443: Unknown result type (might be due to invalid IL or missing references)
		//IL_0445: Unknown result type (might be due to invalid IL or missing references)
		//IL_0447: Unknown result type (might be due to invalid IL or missing references)
		//IL_044c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0451: Unknown result type (might be due to invalid IL or missing references)
		//IL_0458: Unknown result type (might be due to invalid IL or missing references)
		//IL_045d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0471: Unknown result type (might be due to invalid IL or missing references)
		//IL_0473: Unknown result type (might be due to invalid IL or missing references)
		//IL_0475: Unknown result type (might be due to invalid IL or missing references)
		//IL_047f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0484: Unknown result type (might be due to invalid IL or missing references)
		//IL_049b: Unknown result type (might be due to invalid IL or missing references)
		//IL_049d: Unknown result type (might be due to invalid IL or missing references)
		//IL_049f: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_04d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0502: Unknown result type (might be due to invalid IL or missing references)
		//IL_0519: Unknown result type (might be due to invalid IL or missing references)
		//IL_051b: Unknown result type (might be due to invalid IL or missing references)
		//IL_051d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0527: Unknown result type (might be due to invalid IL or missing references)
		//IL_052c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0543: Unknown result type (might be due to invalid IL or missing references)
		//IL_0545: Unknown result type (might be due to invalid IL or missing references)
		//IL_0547: Unknown result type (might be due to invalid IL or missing references)
		//IL_0551: Unknown result type (might be due to invalid IL or missing references)
		//IL_0556: Unknown result type (might be due to invalid IL or missing references)
		//IL_055b: Unknown result type (might be due to invalid IL or missing references)
		//IL_055d: Unknown result type (might be due to invalid IL or missing references)
		//IL_055f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0561: Unknown result type (might be due to invalid IL or missing references)
		//IL_0572: Unknown result type (might be due to invalid IL or missing references)
		//IL_0574: Unknown result type (might be due to invalid IL or missing references)
		//IL_0587: Unknown result type (might be due to invalid IL or missing references)
		//IL_0591: Unknown result type (might be due to invalid IL or missing references)
		//IL_0596: Unknown result type (might be due to invalid IL or missing references)
		//IL_059b: Unknown result type (might be due to invalid IL or missing references)
		bool num = IsVisible(scene as Level);
		float num2 = 0f;
		if (num)
		{
			Camera camera = (scene as Level).Camera;
			Player entity = scene.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				if (side == Side.Right)
				{
					num2 = 320f - (entity.X - camera.X) - 160f;
				}
				else if (side == Side.Bottom)
				{
					num2 = 180f - (entity.Y - camera.Y) - 180f;
				}
			}
			hideTimer = 0f;
		}
		else
		{
			num2 = -200f;
			hideTimer += Engine.DeltaTime;
		}
		num2 += outwardsOffset;
		Visible = hideTimer < 5f;
		if (!Visible)
		{
			return;
		}
		Vector2 val = -outwards.Perpendicular();
		int num3 = 0;
		Vector2 val2 = origin - val * (width / 2f + 2f);
		for (int i = 0; i < tentacleCount; i++)
		{
			val2 += val * tentacles[i].Width * 0.5f;
			tentacles[i].Position += (num2 - tentacles[i].Position) * (1f - (float)Math.Pow(0.5f * (0.5f + tentacles[i].Approach * 0.5f), Engine.DeltaTime));
			float num4 = tentacles[i].Position + (float)Math.Sin(scene.TimeActive + tentacles[i].Offset * 4f) * 8f;
			Vector2 val3 = origin - val2;
			Vector2 val4 = (num4 + val3.Length() * 0.7f) * outwards;
			Vector2 val5 = val2 + val4;
			float num5 = 2f + tentacles[i].Length * 8f;
			Vector2 val6 = val5;
			Vector2 val7 = val * tentacles[i].Width * 0.5f;
			vertices[num3++].Position = new Vector3(val2 + val7, 0f);
			vertices[num3++].Position = new Vector3(val2 - val7, 0f);
			vertices[num3++].Position = new Vector3(val5 - val7, 0f);
			vertices[num3++].Position = new Vector3(val5 - val7, 0f);
			vertices[num3++].Position = new Vector3(val2 + val7, 0f);
			vertices[num3++].Position = new Vector3(val5 + val7, 0f);
			for (int j = 1; j < 10; j++)
			{
				float num6 = scene.TimeActive * tentacles[i].Offset * (float)Math.Pow(1.100000023841858, j) * 2f;
				float num7 = tentacles[i].Offset * 3f + (float)j * (0.1f + tentacles[i].Step * 0.2f) + num5 * (float)j * 0.1f;
				float num8 = 2f + 4f * ((float)j / 10f);
				Vector2 val8 = (float)Math.Sin(num6 + num7) * val * num8;
				float num9 = (1f - (float)j / 10f) * tentacles[i].Width * 0.5f;
				Vector2 val9 = val6 + outwards * num5 + val8;
				Vector2 val10 = (val6 - val9).SafeNormalize().Perpendicular() * num9;
				vertices[num3++].Position = new Vector3(val6 + val7, 0f);
				vertices[num3++].Position = new Vector3(val6 - val7, 0f);
				vertices[num3++].Position = new Vector3(val9 - val10, 0f);
				vertices[num3++].Position = new Vector3(val9 - val10, 0f);
				vertices[num3++].Position = new Vector3(val6 + val7, 0f);
				vertices[num3++].Position = new Vector3(val9 + val10, 0f);
				val6 = val9;
				val7 = val10;
			}
			val2 += val * tentacles[i].Width * 0.5f;
		}
		vertexCount = num3;
	}

	public override void Render(Scene scene)
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		if (vertexCount > 0)
		{
			GFX.DrawVertices<VertexPositionColor>(Matrix.Identity, vertices, vertexCount, (Effect)null, (BlendState)null);
		}
	}
}
