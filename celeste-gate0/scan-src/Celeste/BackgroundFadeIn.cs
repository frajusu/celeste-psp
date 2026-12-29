using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BackgroundFadeIn : Entity
{
	public Color Color;

	public float Duration;

	public float Delay;

	public float Percent;

	public BackgroundFadeIn(Color color, float delay, float duration)
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = (int)Tags.Persistent | (int)Tags.TransitionUpdate;
		base.Depth = 10100;
		Color = color;
		Delay = delay;
		Duration = duration;
		Percent = 0f;
	}

	public override void Update()
	{
		if (Delay <= 0f)
		{
			if (Percent >= 1f)
			{
				RemoveSelf();
			}
			Percent += Engine.DeltaTime / Duration;
		}
		else
		{
			Delay -= Engine.DeltaTime;
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = (base.Scene as Level).Camera.Position;
		Draw.Rect(position.X - 10f, position.Y - 10f, 340f, 200f, Color * (1f - Percent));
	}
}
