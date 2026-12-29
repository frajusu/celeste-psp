using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CliffFlags : Entity
{
	private static readonly Color[] colors = (Color[])(object)new Color[4]
	{
		Calc.HexToColor("d85f2f"),
		Calc.HexToColor("d82f63"),
		Calc.HexToColor("2fd8a2"),
		Calc.HexToColor("d8d62f")
	};

	private static readonly Color lineColor = Color.Lerp(Color.Gray, Color.DarkBlue, 0.25f);

	private static readonly Color pinColor = Color.Gray;

	public CliffFlags(Vector2 from, Vector2 to)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = 8999;
		Position = from;
		Flagline flagline;
		Add(flagline = new Flagline(to, lineColor, pinColor, colors, 10, 10, 10, 10, 2, 8));
		flagline.ClothDroopAmount = 0.2f;
	}

	public CliffFlags(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Nodes[0] + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0014: Unknown result type (might be due to invalid IL or missing references)
	//IL_0019: Unknown result type (might be due to invalid IL or missing references)
	//IL_001a: Unknown result type (might be due to invalid IL or missing references)

}
