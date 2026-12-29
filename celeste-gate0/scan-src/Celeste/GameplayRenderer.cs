using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class GameplayRenderer : Renderer
{
	public Camera Camera;

	private static GameplayRenderer instance;

	public GameplayRenderer()
	{
		instance = this;
		Camera = new Camera(320, 180);
	}

	public static void Begin()
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointWrap, DepthStencilState.None, RasterizerState.CullNone, (Effect)null, instance.Camera.Matrix);
	}

	public override void Render(Scene scene)
	{
		long __p0 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Begin();
		long __p1 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		scene.Entities.RenderExcept(Tags.HUD);
		if (Engine.Commands.Open)
		{
			scene.Entities.DebugRender(Camera);
		}
		long __p2 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		End();
		long __p3 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Engine.Prof("GmBeg", __p1 - __p0);
		Engine.Prof("GmEnt", __p2 - __p1);
		Engine.Prof("GmEnd", __p3 - __p2);
	}

	public static void End()
	{
		Draw.SpriteBatch.End();
	}
}
