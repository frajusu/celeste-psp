using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SinkingPlatformLine : Entity
{
	private Color lineEdgeColor = Calc.HexToColor("2a1923");

	private Color lineInnerColor = Calc.HexToColor("160b12");

	private float height;

	public SinkingPlatformLine(Vector2 position)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		base.Depth = 9001;
	}

	public override void Added(Scene scene)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		height = (float)SceneAs<Level>().Bounds.Height - (base.Y - (float)SceneAs<Level>().Bounds.Y);
	}

	public override void Render()
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(base.X - 1f, base.Y, 3f, height, lineEdgeColor);
		Draw.Rect(base.X, base.Y + 1f, 1f, height, lineInnerColor);
	}
}
