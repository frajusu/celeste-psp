using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DeathData
{
	public Vector2 Position;

	public int Amount;

	public DeathData(Vector2 position)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		Amount = 1;
	}

	public DeathData(DeathData old, Vector2 add)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		Position = Vector2.Lerp(old.Position, add, 1f / (float)(old.Amount + 1));
		Amount = old.Amount + 1;
	}

	public bool CombinesWith(Vector2 position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		return Vector2.DistanceSquared(Position, position) <= 100f;
	}

	public void Render()
	{
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		float num = Math.Min(0.7f, 0.3f + 0.1f * (float)Amount);
		int num2 = Math.Min(6, Amount + 1);
		Draw.Rect(Position.X - (float)num2, Position.Y - (float)num2, num2 * 2, num2 * 2, Color.Red * num);
	}
}
