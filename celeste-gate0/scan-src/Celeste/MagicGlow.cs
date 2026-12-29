using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public static class MagicGlow
{
	public static void Render(Texture2D texture, float noiseEase, float direction, Matrix matrix)
	{
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		GFX.FxMagicGlow.Parameters["alpha"]?.SetValue(0.5f);
		GFX.FxMagicGlow.Parameters["pixel"]?.SetValue(new Vector2(1f / (float)texture.Width, 1f / (float)texture.Height) * 3f);
		GFX.FxMagicGlow.Parameters["noiseSample"]?.SetValue(new Vector2(1f, 0.5f));
		GFX.FxMagicGlow.Parameters["noiseDistort"]?.SetValue(new Vector2(1f, 1f));
		GFX.FxMagicGlow.Parameters["noiseEase"]?.SetValue(noiseEase * 0.05f);
		GFX.FxMagicGlow.Parameters["direction"]?.SetValue(0f - direction);
		Engine.Graphics.GraphicsDevice.Textures[1] = (Texture)(object)GFX.MagicGlowNoise.Texture;
		Engine.Graphics.GraphicsDevice.SamplerStates[1] = SamplerState.LinearWrap;
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null, GFX.FxMagicGlow, matrix);
		Draw.SpriteBatch.Draw(texture, Vector2.Zero, Color.White);
		Draw.SpriteBatch.End();
	}
}
