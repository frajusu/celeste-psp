using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ChimneySmokeFx
{
	public static void Burst(Vector2 position, float direction, int count, ParticleSystem system = null)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Calc.AngleToVector(direction - (float)Math.PI / 2f, 2f);
		val.X = Math.Abs(val.X);
		val.Y = Math.Abs(val.Y);
		if (system == null)
		{
			system = (Engine.Scene as Level).ParticlesFG;
		}
		for (int i = 0; i < count; i++)
		{
			system.Emit(Calc.Random.Choose<ParticleType>(ParticleTypes.Chimney), position + Calc.Random.Range(-val, val), direction);
		}
	}
}
