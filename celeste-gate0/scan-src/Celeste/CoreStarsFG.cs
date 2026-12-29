using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CoreStarsFG : Backdrop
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

	private static readonly Color[] colors = (Color[])(object)new Color[2]
	{
		Color.White,
		Calc.HexToColor("d8baf8")
	};

	private Particle[] particles = new Particle[50];

	private float fade;

	public CoreStarsFG()
	{
		for (int i = 0; i < particles.Length; i++)
		{
			Reset(i, Calc.Random.NextFloat());
		}
	}

	private void Reset(int i, float p)
	{
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		particles[i].Percent = p;
		particles[i].Position = new Vector2((float)Calc.Random.Range(0, 320), (float)Calc.Random.Range(0, 180));
		particles[i].Speed = Calc.Random.Range(2f, 5f);
		particles[i].Spin = Calc.Random.Range(0.25f, (float)Math.PI * 6f);
		particles[i].Duration = Calc.Random.Range(1f, 4f);
		particles[i].Direction = Calc.AngleToVector(Calc.Random.NextFloat((float)Math.PI * 2f), 1f);
		particles[i].Color = Calc.Random.Next(colors.Length);
	}

	public override void Update(Scene scene)
	{
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		for (int i = 0; i < particles.Length; i++)
		{
			if (particles[i].Percent >= 1f)
			{
				Reset(i, 0f);
			}
			particles[i].Percent += Engine.DeltaTime / particles[i].Duration;
			particles[i].Position += particles[i].Direction * particles[i].Speed * Engine.DeltaTime;
			particles[i].Direction.Rotate(particles[i].Spin * Engine.DeltaTime);
		}
		fade = Calc.Approach(fade, Visible ? 1f : 0f, Engine.DeltaTime);
	}

	public override void Render(Scene level)
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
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
				Draw.Rect(position, 1f, 1f, colors[particles[i].Color] * (fade * num));
			}
		}
	}

	private float mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
