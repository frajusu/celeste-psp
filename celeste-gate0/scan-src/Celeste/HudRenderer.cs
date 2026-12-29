using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class HudRenderer : HiresRenderer
{
	public float BackgroundFade;

	public override void RenderContent(Scene scene)
	{
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		if (scene.Entities.HasVisibleEntities(Tags.HUD) || BackgroundFade > 0f)
		{
			long __p0 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
			HiresRenderer.BeginRender();
			if (BackgroundFade > 0f)
			{
				Draw.Rect(-1f, -1f, 1922f, 1082f, Color.Black * BackgroundFade * 0.7f);
			}
			long __p1 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
			scene.Entities.RenderOnly(Tags.HUD);
			long __p2 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
			HiresRenderer.EndRender();
			long __p3 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
			Engine.Prof("HudBeg", __p1 - __p0);
			Engine.Prof("HudEnt", __p2 - __p1);
			Engine.Prof("HudEnd", __p3 - __p2);
		}
	}
}
