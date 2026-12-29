using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class ActiveFont
{
	public static PixelFont Font => Fonts.Get(Dialog.Language.FontFace);

	public static PixelFontSize FontSize => Font.Get(BaseSize);

	public static float BaseSize => Dialog.Language.FontFaceSize;

	public static float LineHeight => Font.Get(BaseSize).LineHeight;

	public static Vector2 Measure(char text)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		return Font.Get(BaseSize).Measure(text);
	}

	public static Vector2 Measure(string text)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		return Font.Get(BaseSize).Measure(text);
	}

	public static float WidthToNextLine(string text, int start)
	{
		return Font.Get(BaseSize).WidthToNextLine(text, start);
	}

	public static float HeightOf(string text)
	{
		return Font.Get(BaseSize).HeightOf(text);
	}

	public static void Draw(char character, Vector2 position, Vector2 justify, Vector2 scale, Color color)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		Font.Draw(BaseSize, character, position, justify, scale, color);
	}

	private static void Draw(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float edgeDepth, Color edgeColor, float stroke, Color strokeColor)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		Font.Draw(BaseSize, text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
	}

	public static void Draw(string text, Vector2 position, Color color)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, Vector2.Zero, Vector2.One, color, 0f, Color.Transparent, 0f, Color.Transparent);
	}

	public static void Draw(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, justify, scale, color, 0f, Color.Transparent, 0f, Color.Transparent);
	}

	public static void DrawOutline(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float stroke, Color strokeColor)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, justify, scale, color, 0f, Color.Transparent, stroke, strokeColor);
	}

	public static void DrawEdgeOutline(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float edgeDepth, Color edgeColor, float stroke = 0f, Color strokeColor = default(Color))
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
	}
}
