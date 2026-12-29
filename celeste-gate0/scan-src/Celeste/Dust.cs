using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class Dust
{
	public static void Burst(Vector2 position, float direction, int count = 1, ParticleType particleType = null)
	{
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		if (particleType == null)
		{
			particleType = ParticleTypes.Dust;
		}
		Vector2 val = Calc.AngleToVector(direction - (float)Math.PI / 2f, 4f);
		val.X = Math.Abs(val.X);
		val.Y = Math.Abs(val.Y);
		Level level = Engine.Scene as Level;
		for (int i = 0; i < count; i++)
		{
			level.Particles.Emit(particleType, position + Calc.Random.Range(-val, val), direction);
		}
	}

	public static void BurstFG(Vector2 position, float direction, int count = 1, float range = 4f, ParticleType particleType = null)
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		if (particleType == null)
		{
			particleType = ParticleTypes.Dust;
		}
		Vector2 val = Calc.AngleToVector(direction - (float)Math.PI / 2f, range);
		val.X = Math.Abs(val.X);
		val.Y = Math.Abs(val.Y);
		Level level = Engine.Scene as Level;
		for (int i = 0; i < count; i++)
		{
			level.ParticlesFG.Emit(particleType, position + Calc.Random.Range(-val, val), direction);
		}
	}
}
