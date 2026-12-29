using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public class EverythingRenderer : Renderer
{
	public BlendState BlendState;

	public SamplerState SamplerState;

	public Effect Effect;

	public Camera Camera;

	public EverythingRenderer()
	{
		BlendState = BlendState.AlphaBlend;
		SamplerState = SamplerState.LinearClamp;
		Camera = new Camera();
	}

	public override void BeforeRender(Scene scene)
	{
	}

	public override void Render(Scene scene)
	{
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState, SamplerState, DepthStencilState.None, RasterizerState.CullNone, Effect, Camera.Matrix * Engine.ScreenMatrix);
		scene.Entities.Render();
		if (Engine.Commands.Open)
		{
			scene.Entities.DebugRender(Camera);
		}
		Draw.SpriteBatch.End();
	}

	public override void AfterRender(Scene scene)
	{
	}
}
