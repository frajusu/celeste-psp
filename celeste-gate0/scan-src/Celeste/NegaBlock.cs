using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class NegaBlock : Solid
{
	public NegaBlock(Vector2 position, float width, float height)
		: base(position, width, height, safe: false)
	{
	}//IL_0001: Unknown result type (might be due to invalid IL or missing references)


	public NegaBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Render()
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		Draw.Rect(base.Collider, Color.Red);
	}
}
