using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class FinalBossStarfield : Backdrop
{
	private struct Particle
	{
		public Vector2 Position;

		public Vector2 Direction;

		public float Speed;

		public Color Color;

		public float DirectionApproach;
	}

	public float Alpha = 1f;

	private const int particleCount = 200;

	private Particle[] particles = new Particle[200];

	private VertexPositionColor[] verts = (VertexPositionColor[])(object)new VertexPositionColor[1206];

	private static readonly Color[] colors = (Color[])(object)new Color[4]
	{
		Calc.HexToColor("030c1b"),
		Calc.HexToColor("0b031b"),
		Calc.HexToColor("1b0319"),
		Calc.HexToColor("0f0301")
	};

	public FinalBossStarfield()
	{
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0112: Unknown result type (might be due to invalid IL or missing references)
		UseSpritebatch = false;
		for (int i = 0; i < 200; i++)
		{
			particles[i].Speed = Calc.Random.Range(500f, 1200f);
			particles[i].Direction = new Vector2(-1f, 0f);
			particles[i].DirectionApproach = Calc.Random.Range(0.25f, 4f);
			particles[i].Position.X = Calc.Random.Range(0, 384);
			particles[i].Position.Y = Calc.Random.Range(0, 244);
			particles[i].Color = Calc.Random.Choose(colors);
		}
	}

	public override void Update(Scene scene)
	{
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		if (Visible && Alpha > 0f)
		{
			Vector2 vector = default(Vector2);
			vector = new Vector2(-1f, 0f);
			Level level = scene as Level;
			if (level.Bounds.Height > level.Bounds.Width)
			{
				vector = new Vector2(0f, -1f);
			}
			float target = vector.Angle();
			for (int i = 0; i < 200; i++)
			{
				particles[i].Position += particles[i].Direction * particles[i].Speed * Engine.DeltaTime;
				float val = particles[i].Direction.Angle();
				val = Calc.AngleApproach(val, target, particles[i].DirectionApproach * Engine.DeltaTime);
				particles[i].Direction = Calc.AngleToVector(val, 1f);
			}
		}
	}

	public override void Render(Scene scene)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_010a: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0208: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_023b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0258: Unknown result type (might be due to invalid IL or missing references)
		//IL_025a: Unknown result type (might be due to invalid IL or missing references)
		//IL_025e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0272: Unknown result type (might be due to invalid IL or missing references)
		//IL_0276: Unknown result type (might be due to invalid IL or missing references)
		//IL_027b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0280: Unknown result type (might be due to invalid IL or missing references)
		//IL_0282: Unknown result type (might be due to invalid IL or missing references)
		//IL_0284: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_0292: Unknown result type (might be due to invalid IL or missing references)
		//IL_0297: Unknown result type (might be due to invalid IL or missing references)
		//IL_029c: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_030c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0317: Unknown result type (might be due to invalid IL or missing references)
		//IL_031c: Unknown result type (might be due to invalid IL or missing references)
		//IL_032a: Unknown result type (might be due to invalid IL or missing references)
		//IL_032c: Unknown result type (might be due to invalid IL or missing references)
		//IL_033d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0344: Unknown result type (might be due to invalid IL or missing references)
		//IL_0349: Unknown result type (might be due to invalid IL or missing references)
		//IL_035c: Unknown result type (might be due to invalid IL or missing references)
		//IL_035e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0371: Unknown result type (might be due to invalid IL or missing references)
		//IL_0378: Unknown result type (might be due to invalid IL or missing references)
		//IL_037d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0390: Unknown result type (might be due to invalid IL or missing references)
		//IL_0392: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_040d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0414: Unknown result type (might be due to invalid IL or missing references)
		//IL_0419: Unknown result type (might be due to invalid IL or missing references)
		//IL_042c: Unknown result type (might be due to invalid IL or missing references)
		//IL_042e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0441: Unknown result type (might be due to invalid IL or missing references)
		//IL_0448: Unknown result type (might be due to invalid IL or missing references)
		//IL_044d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0461: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = (scene as Level).Camera.Position;
		Color color = Color.Black * Alpha;
		verts[0].Color = color;
		verts[0].Position = new Vector3(-10f, -10f, 0f);
		verts[1].Color = color;
		verts[1].Position = new Vector3(330f, -10f, 0f);
		verts[2].Color = color;
		verts[2].Position = new Vector3(330f, 190f, 0f);
		verts[3].Color = color;
		verts[3].Position = new Vector3(-10f, -10f, 0f);
		verts[4].Color = color;
		verts[4].Position = new Vector3(330f, 190f, 0f);
		verts[5].Color = color;
		verts[5].Position = new Vector3(-10f, 190f, 0f);
		for (int i = 0; i < 200; i++)
		{
			int num = (i + 1) * 6;
			float num2 = Calc.ClampedMap(particles[i].Speed, 0f, 1200f, 1f, 64f);
			float num3 = Calc.ClampedMap(particles[i].Speed, 0f, 1200f, 3f, 0.6f);
			Vector2 direction = particles[i].Direction;
			Vector2 val = direction.Perpendicular();
			Vector2 position2 = particles[i].Position;
			position2.X = -32f + Mod(position2.X - position.X * 0.9f, 384f);
			position2.Y = -32f + Mod(position2.Y - position.Y * 0.9f, 244f);
			Vector2 val2 = position2 - direction * num2 * 0.5f - val * num3;
			Vector2 val3 = position2 + direction * num2 * 1f - val * num3;
			Vector2 val4 = position2 + direction * num2 * 0.5f + val * num3;
			Vector2 val5 = position2 - direction * num2 * 1f + val * num3;
			Color color2 = particles[i].Color * Alpha;
			verts[num].Color = color2;
			verts[num].Position = new Vector3(val2, 0f);
			verts[num + 1].Color = color2;
			verts[num + 1].Position = new Vector3(val3, 0f);
			verts[num + 2].Color = color2;
			verts[num + 2].Position = new Vector3(val4, 0f);
			verts[num + 3].Color = color2;
			verts[num + 3].Position = new Vector3(val2, 0f);
			verts[num + 4].Color = color2;
			verts[num + 4].Position = new Vector3(val4, 0f);
			verts[num + 5].Color = color2;
			verts[num + 5].Position = new Vector3(val5, 0f);
		}
		GFX.DrawVertices<VertexPositionColor>(Matrix.Identity, verts, verts.Length, (Effect)null, (BlendState)null);
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
