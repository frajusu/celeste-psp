using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class TestBreathingGame : Scene
{
	private BreathingMinigame game;

	public TestBreathingGame()
	{
		game = new BreathingMinigame();
		Add(game);
	}

	public override void BeforeRender()
	{
		game.BeforeRender();
		base.BeforeRender();
	}

	public override void Render()
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, Engine.ScreenMatrix);
		game.Render();
		Draw.SpriteBatch.End();
	}
}
