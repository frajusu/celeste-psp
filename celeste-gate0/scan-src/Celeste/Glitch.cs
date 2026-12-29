using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public static class Glitch
{
	public static float Value;

	public static void Apply(VirtualRenderTarget source, float timer, float seed, float amplitude)
	{
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_0179: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b3: Unknown result type (might be due to invalid IL or missing references)
		// Port (PSP): no glitch pass (needs an extra render target and the glitch shader).
		if (Value > 0f || true)
		{
			return;
		}
		if (Value > 0f && !Settings.Instance.DisableFlashes)
		{
			Effect fxGlitch = GFX.FxGlitch;
			Viewport viewport = Engine.Graphics.GraphicsDevice.Viewport;
			float num = viewport.Width;
			viewport = Engine.Graphics.GraphicsDevice.Viewport;
			Vector2 value = default(Vector2);
			value = new Vector2(num, (float)viewport.Height);
			fxGlitch.Parameters["dimensions"]?.SetValue(value);
			fxGlitch.Parameters["amplitude"]?.SetValue(amplitude);
			fxGlitch.Parameters["minimum"]?.SetValue(-1f);
			fxGlitch.Parameters["glitch"]?.SetValue(Value);
			fxGlitch.Parameters["timer"]?.SetValue(timer);
			fxGlitch.Parameters["seed"]?.SetValue(seed);
			VirtualRenderTarget tempA = GameplayBuffers.TempA;
			((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)tempA);
			((Game)Engine.Instance).GraphicsDevice.Clear(Color.Transparent);
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, fxGlitch);
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)source, Vector2.Zero, Color.White);
			Draw.SpriteBatch.End();
			((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)source);
			((Game)Engine.Instance).GraphicsDevice.Clear(Color.Transparent);
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, fxGlitch);
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)tempA, Vector2.Zero, Color.White);
			Draw.SpriteBatch.End();
		}
	}
}
