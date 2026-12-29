using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class StardustFG : Backdrop
{
	private struct Particle
	{
		public Vector2 Position;

		public float Percent;

		public float Duration;

		public Vector2 Direction;

		public float Speed;

		public float Spin;

		public int Color;
	}

	private static readonly Color[] colors = (Color[])(object)new Color[3]
	{
		Calc.HexToColor("4cccef"),
		Calc.HexToColor("f243bd"),
		Calc.HexToColor("42f1dd")
	};

	private Particle[] particles = new Particle[50];

	private float fade;

	private Vector2 scale = Vector2.One;

	public StardustFG()
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < particles.Length; i++)
		{
			Reset(i, Calc.Random.NextFloat());
		}
	}

	private void Reset(int i, float p)
	{
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		particles[i].Percent = p;
		particles[i].Position = new Vector2((float)Calc.Random.Range(0, 320), (float)Calc.Random.Range(0, 180));
		particles[i].Speed = Calc.Random.Range(4, 14);
		particles[i].Spin = Calc.Random.Range(0.25f, (float)Math.PI * 6f);
		particles[i].Duration = Calc.Random.Range(1f, 4f);
		particles[i].Direction = Calc.AngleToVector(Calc.Random.NextFloat((float)Math.PI * 2f), 1f);
		particles[i].Color = Calc.Random.Next(colors.Length);
	}

	public override void Update(Scene scene)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_0179: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		Level level = scene as Level;
		bool num = level.Wind.Y == 0f;
		Vector2 zero = Vector2.Zero;
		if (num)
		{
			scale.X = Math.Max(1f, Math.Abs(level.Wind.X) / 100f);
			scale.Y = 1f;
			zero = new Vector2(level.Wind.X, 0f);
		}
		else
		{
			scale.X = 1f;
			scale.Y = Math.Max(1f, Math.Abs(level.Wind.Y) / 40f);
			zero = new Vector2(0f, level.Wind.Y * 2f);
		}
		for (int i = 0; i < particles.Length; i++)
		{
			if (particles[i].Percent >= 1f)
			{
				Reset(i, 0f);
			}
			particles[i].Percent += Engine.DeltaTime / particles[i].Duration;
			particles[i].Position += (particles[i].Direction * particles[i].Speed + zero) * Engine.DeltaTime;
			particles[i].Direction.Rotate(particles[i].Spin * Engine.DeltaTime);
		}
		fade = Calc.Approach(fade, Visible ? 1f : 0f, Engine.DeltaTime);
	}

	public override void Render(Scene level)
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		if (!(fade <= 0f))
		{
			Camera camera = (level as Level).Camera;
			for (int i = 0; i < particles.Length; i++)
			{
				Vector2 position = default(Vector2);
				position.X = mod(particles[i].Position.X - camera.X, 320f);
				position.Y = mod(particles[i].Position.Y - camera.Y, 180f);
				float percent = particles[i].Percent;
				float num = 0f;
				num = ((!(percent < 0.7f)) ? Calc.ClampedMap(percent, 0.7f, 1f, 1f, 0f) : Calc.ClampedMap(percent, 0f, 0.3f));
				num *= FadeAlphaMultiplier;
				Draw.Rect(position, scale.X, scale.Y, colors[particles[i].Color] * (fade * num));
			}
		}
	}

	private float mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
