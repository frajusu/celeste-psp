using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DreamStars : Backdrop
{
	private struct Stars
	{
		public Vector2 Position;

		public float Speed;

		public float Size;
	}

	private Stars[] stars = new Stars[50];

	private Vector2 angle = Vector2.Normalize(new Vector2(-2f, -7f));

	private Vector2 lastCamera = Vector2.Zero;

	public DreamStars()
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < stars.Length; i++)
		{
			stars[i].Position = new Vector2(Calc.Random.NextFloat(320f), Calc.Random.NextFloat(180f));
			stars[i].Speed = 24f + Calc.Random.NextFloat(24f);
			stars[i].Size = 2f + Calc.Random.NextFloat(6f);
		}
	}

	public override void Update(Scene scene)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		base.Update(scene);
		Vector2 position = (scene as Level).Camera.Position;
		Vector2 val = position - lastCamera;
		for (int i = 0; i < stars.Length; i++)
		{
			stars[i].Position += angle * stars[i].Speed * Engine.DeltaTime - val * 0.5f;
		}
		lastCamera = position;
	}

	public override void Render(Scene scene)
	{
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < stars.Length; i++)
		{
			Draw.HollowRect(new Vector2(mod(stars[i].Position.X, 320f), mod(stars[i].Position.Y, 180f)), stars[i].Size, stars[i].Size, Color.Teal);
		}
	}

	private float mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
