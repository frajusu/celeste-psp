using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class PropLight : Entity
{
	public PropLight(Vector2 position, Color color, float alpha)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Add(new VertexLight(color, alpha, 128, 256));
	}

	public PropLight(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.HexColor("color"), data.Float("alpha"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0015: Unknown result type (might be due to invalid IL or missing references)
	//IL_001b: Unknown result type (might be due to invalid IL or missing references)
	//IL_001c: Unknown result type (might be due to invalid IL or missing references)

}
