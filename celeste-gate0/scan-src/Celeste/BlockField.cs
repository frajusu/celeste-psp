using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class BlockField : Entity
{
	public BlockField(Vector2 position, int width, int height)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Hitbox(width, height);
	}

	public BlockField(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)

}
