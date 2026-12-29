using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public static class GaussianBlur
{
	public enum Samples
	{
		Three,
		Five,
		Nine
	}

	public enum Direction
	{
		Both,
		Horizontal,
		Vertical
	}

	private static string[] techniques = new string[3] { "GaussianBlur3", "GaussianBlur5", "GaussianBlur9" };

	public static Texture2D Blur(Texture2D texture, VirtualRenderTarget temp, VirtualRenderTarget output, float fade = 0f, bool clear = true, Samples samples = Samples.Nine, float sampleScale = 1f, Direction direction = Direction.Both, float alpha = 1f)
	{
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		Effect fxGaussianBlur = GFX.FxGaussianBlur;
		string text = techniques[(int)samples];
		if (fxGaussianBlur != null)
		{
			fxGaussianBlur.CurrentTechnique = fxGaussianBlur.Techniques[text];
			fxGaussianBlur.Parameters["fade"]?.SetValue(fade);
			fxGaussianBlur.Parameters["pixel"]?.SetValue(new Vector2(1f / (float)temp.Width, 0f) * sampleScale);
			((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)temp);
			if (clear)
			{
				((Game)Engine.Instance).GraphicsDevice.Clear(Color.Transparent);
			}
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, (direction != Direction.Vertical) ? fxGaussianBlur : null);
			Draw.SpriteBatch.Draw(texture, new Rectangle(0, 0, temp.Width, temp.Height), Color.White);
			Draw.SpriteBatch.End();
			fxGaussianBlur.Parameters["pixel"]?.SetValue(new Vector2(0f, 1f / (float)output.Height) * sampleScale);
			((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)output);
			if (clear)
			{
				((Game)Engine.Instance).GraphicsDevice.Clear(Color.Transparent);
			}
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, (direction != Direction.Horizontal) ? fxGaussianBlur : null);
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)temp, new Rectangle(0, 0, output.Width, output.Height), Color.White);
			Draw.SpriteBatch.End();
			return (Texture2D)(object)(RenderTarget2D)output;
		}
		return texture;
	}
}
