using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Clothesline : Entity
{
	private static readonly Color[] colors = (Color[])(object)new Color[4]
	{
		Calc.HexToColor("0d2e6b"),
		Calc.HexToColor("3d2688"),
		Calc.HexToColor("4f6e9d"),
		Calc.HexToColor("47194a")
	};

	private static readonly Color lineColor = Color.Lerp(Color.Gray, Color.DarkBlue, 0.25f);

	private static readonly Color pinColor = Color.Gray;

	public Clothesline(Vector2 from, Vector2 to)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = 8999;
		Position = from;
		Add(new Flagline(to, lineColor, pinColor, colors, 8, 20, 8, 16, 2, 8));
	}

	public Clothesline(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Nodes[0] + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_0014: Unknown result type (might be due to invalid IL or missing references)
	//IL_0019: Unknown result type (might be due to invalid IL or missing references)
	//IL_001a: Unknown result type (might be due to invalid IL or missing references)

}
