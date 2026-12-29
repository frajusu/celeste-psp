using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Petals : Backdrop
{
	private struct Particle
	{
		public Vector2 Position;

		public float Speed;

		public float Spin;

		public float MaxRotate;

		public int Color;

		public float RotationCounter;
	}

	private static readonly Color[] colors = (Color[])(object)new Color[1] { Calc.HexToColor("ff3aa3") };

	private Particle[] particles = new Particle[40];

	private float fade;

	public Petals()
	{
		for (int i = 0; i < particles.Length; i++)
		{
			Reset(i);
		}
	}

	private void Reset(int i)
	{
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		particles[i].Position = new Vector2((float)Calc.Random.Range(0, 352), (float)Calc.Random.Range(0, 212));
		particles[i].Speed = Calc.Random.Range(6f, 16f);
		particles[i].Spin = Calc.Random.Range(8f, 12f) * 0.2f;
		particles[i].Color = Calc.Random.Next(colors.Length);
		particles[i].RotationCounter = Calc.Random.NextAngle();
		particles[i].MaxRotate = Calc.Random.Range(0.3f, 0.6f) * ((float)Math.PI / 2f);
	}

	public override void Update(Scene scene)
	{
		base.Update(scene);
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Position.Y += particles[i].Speed * Engine.DeltaTime;
			particles[i].RotationCounter += particles[i].Spin * Engine.DeltaTime;
		}
		fade = Calc.Approach(fade, Visible ? 1f : 0f, Engine.DeltaTime);
	}

	public override void Render(Scene level)
	{
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		if (!(fade <= 0f))
		{
			Camera camera = (level as Level).Camera;
			MTexture mTexture = GFX.Game["particles/petal"];
			for (int i = 0; i < particles.Length; i++)
			{
				Vector2 val = default(Vector2);
				val.X = -16f + Mod(particles[i].Position.X - camera.X, 352f);
				val.Y = -16f + Mod(particles[i].Position.Y - camera.Y, 212f);
				float num = (float)(1.5707963705062866 + Math.Sin(particles[i].RotationCounter * particles[i].MaxRotate) * 1.0);
				val += Calc.AngleToVector(num, 4f);
				mTexture.DrawCentered(val, colors[particles[i].Color] * fade, 1f, num - 0.8f);
			}
		}
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
