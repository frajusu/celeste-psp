using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Lamp : Entity
{
	private Image sprite;

	public Lamp(Vector2 position, bool broken)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		base.Depth = 5;
		Add(sprite = new Image(GFX.Game["scenery/lamp"].GetSubtexture(broken ? 16 : 0, 0, 16, 80)));
		sprite.Origin = new Vector2(sprite.Width / 2f, sprite.Height);
		if (!broken)
		{
			Add(new BloomPoint(new Vector2(0f, -66f), 1f, 16f));
		}
	}
}
