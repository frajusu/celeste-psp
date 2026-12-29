using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class ButtonUI
{
	public static float Width(string label, VirtualButton button)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = Input.GuiButton(button);
		return ActiveFont.Measure(label).X + 8f + (float)mTexture.Width;
	}

	public static void Render(Vector2 position, string label, VirtualButton button, float scale, float justifyX = 0.5f, float wiggle = 0f, float alpha = 1f)
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = Input.GuiButton(button);
		float num = Width(label, button);
		position.X -= scale * num * (justifyX - 0.5f);
		mTexture.Draw(position, new Vector2((float)mTexture.Width - num / 2f, (float)mTexture.Height / 2f), Color.White * alpha, scale + wiggle);
		DrawText(label, position, num / 2f, scale + wiggle, alpha);
	}

	private static void DrawText(string text, Vector2 position, float justify, float scale, float alpha)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		float x = ActiveFont.Measure(text).X;
		ActiveFont.DrawOutline(text, position, new Vector2(justify / x, 0.5f), Vector2.One * scale, Color.White * alpha, 2f, Color.Black * alpha);
	}
}
