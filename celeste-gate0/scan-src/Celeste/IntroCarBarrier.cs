using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class IntroCarBarrier : Entity
{
	public IntroCarBarrier(Vector2 position, int depth, Color color)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		base.Depth = depth;
		Image image = new Image(GFX.Game["scenery/car/barrier"]);
		image.Origin = new Vector2(0f, image.Height);
		image.Color = color;
		Add(image);
	}
}
