using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DisperseImage : Entity
{
	private class Particle
	{
		public Vector2 Position;

		public Vector2 Direction;

		public float Speed;

		public float Sin;

		public float Alpha;

		public float Percent;

		public float Duration;

		public MTexture Image;
	}

	private List<Particle> particles = new List<Particle>();

	private Vector2 scale;

	public DisperseImage(Vector2 position, Vector2 direction, Vector2 origin, Vector2 scale, MTexture texture)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		this.scale = new Vector2(Math.Abs(scale.X), Math.Abs(scale.Y));
		float num = direction.Angle();
		for (int i = 0; i < texture.Width; i++)
		{
			for (int j = 0; j < texture.Height; j++)
			{
				particles.Add(new Particle
				{
					Position = position + scale * (new Vector2((float)i, (float)j) - origin),
					Direction = Calc.AngleToVector(num + Calc.Random.Range(-0.2f, 0.2f), 1f),
					Sin = Calc.Random.NextFloat((float)Math.PI * 2f),
					Speed = Calc.Random.Range(0f, 4f),
					Alpha = 1f,
					Percent = 0f,
					Duration = Calc.Random.Range(1f, 3f),
					Image = new MTexture(texture, i, j, 1, 1)
				});
			}
		}
	}

	public override void Update()
	{
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		bool flag = false;
		foreach (Particle particle in particles)
		{
			particle.Percent += Engine.DeltaTime / particle.Duration;
			particle.Position += particle.Direction * particle.Speed * Engine.DeltaTime;
			particle.Position += (float)Math.Sin(particle.Sin) * particle.Direction.Perpendicular() * particle.Percent * 4f * Engine.DeltaTime;
			particle.Speed += Engine.DeltaTime * (4f + particle.Percent * 80f);
			particle.Sin += Engine.DeltaTime * 4f;
			if (particle.Percent < 1f)
			{
				flag = true;
			}
		}
		if (!flag)
		{
			RemoveSelf();
		}
	}

	public override void Render()
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		foreach (Particle particle in particles)
		{
			particle.Image.Draw(particle.Position, Vector2.Zero, Color.White * (1f - particle.Percent), scale);
		}
	}
}
