using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public static class Draw
{
	public static MTexture Particle;

	public static MTexture Pixel;

	private static Rectangle rect;

	public static Renderer Renderer { get; internal set; }

	public static SpriteBatch SpriteBatch { get; private set; }

	public static SpriteFont DefaultFont { get; private set; }

	internal static void Initialize(GraphicsDevice graphicsDevice)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Expected O, but got Unknown
		SpriteBatch = new SpriteBatch(graphicsDevice);
		DefaultFont = ((Game)Engine.Instance).Content.Load<SpriteFont>("Monocle\\MonocleDefault");
		UseDebugPixelTexture();
	}

	public static void UseDebugPixelTexture()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		MTexture parent = new MTexture(VirtualContent.CreateTexture("debug-pixel", 3, 3, Color.White));
		Pixel = new MTexture(parent, 1, 1, 1, 1);
		Particle = new MTexture(parent, 1, 1, 1, 1);
	}

	public static void Point(Vector2 at, Color color)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		SpriteBatch.MgrtDraw(Pixel.Texture.Texture, at.X, at.Y, 1f, 1f, 0f, 0f, Pixel.LeftUV, Pixel.TopUV, Pixel.RightUV, Pixel.BottomUV, color);
	}

	public static void Line(Vector2 start, Vector2 end, Color color)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		SpriteBatch.MgrtDrawLine(Pixel.Texture.Texture, start.X, start.Y, end.X, end.Y, 1f, false, Pixel.LeftUV, Pixel.TopUV, Pixel.RightUV, Pixel.BottomUV, color);
	}

	public static void Line(Vector2 start, Vector2 end, Color color, float thickness)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		SpriteBatch.MgrtDrawLine(Pixel.Texture.Texture, start.X, start.Y, end.X, end.Y, thickness, true, Pixel.LeftUV, Pixel.TopUV, Pixel.RightUV, Pixel.BottomUV, color);
	}

	public static void Line(float x1, float y1, float x2, float y2, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		Line(new Vector2(x1, y1), new Vector2(x2, y2), color);
	}

	public static void Line(float x1, float y1, float x2, float y2, Color color, float thickness)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		Line(new Vector2(x1, y1), new Vector2(x2, y2), color, thickness);
	}

	public static void LineAngle(Vector2 start, float angle, float length, Color color)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		SpriteBatch.Draw(Pixel.Texture.Texture, start, (Rectangle?)Pixel.ClipRect, color, angle, Vector2.Zero, new Vector2(length, 1f), (SpriteEffects)0, 0f);
	}

	public static void LineAngle(Vector2 start, float angle, float length, Color color, float thickness)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		SpriteBatch.Draw(Pixel.Texture.Texture, start, (Rectangle?)Pixel.ClipRect, color, angle, new Vector2(0f, 0.5f), new Vector2(length, thickness), (SpriteEffects)0, 0f);
	}

	public static void LineAngle(float startX, float startY, float angle, float length, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		LineAngle(new Vector2(startX, startY), angle, length, color);
	}

	public static void Circle(Vector2 position, float radius, Color color, int resolution)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Vector2.UnitX * radius;
		Vector2 val2 = val.Perpendicular();
		for (int i = 1; i <= resolution; i++)
		{
			Vector2 val3 = Calc.AngleToVector((float)i * ((float)Math.PI / 2f) / (float)resolution, radius);
			Vector2 val4 = val3.Perpendicular();
			Line(position + val, position + val3, color);
			Line(position - val, position - val3, color);
			Line(position + val2, position + val4, color);
			Line(position - val2, position - val4, color);
			val = val3;
			val2 = val4;
		}
	}

	public static void Circle(float x, float y, float radius, Color color, int resolution)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Circle(new Vector2(x, y), radius, color, resolution);
	}

	public static void Circle(Vector2 position, float radius, Color color, float thickness, int resolution)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Vector2.UnitX * radius;
		Vector2 val2 = val.Perpendicular();
		for (int i = 1; i <= resolution; i++)
		{
			Vector2 val3 = Calc.AngleToVector((float)i * ((float)Math.PI / 2f) / (float)resolution, radius);
			Vector2 val4 = val3.Perpendicular();
			Line(position + val, position + val3, color, thickness);
			Line(position - val, position - val3, color, thickness);
			Line(position + val2, position + val4, color, thickness);
			Line(position - val2, position - val4, color, thickness);
			val = val3;
			val2 = val4;
		}
	}

	public static void Circle(float x, float y, float radius, Color color, float thickness, int resolution)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Circle(new Vector2(x, y), radius, color, thickness, resolution);
	}

	public static void Rect(float x, float y, float width, float height, Color color)
	{
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		rect.X = (int)x;
		rect.Y = (int)y;
		rect.Width = (int)width;
		rect.Height = (int)height;
		if (rect.Width > 0 && rect.Height > 0)
		{
			SpriteBatch.MgrtDraw(Pixel.Texture.Texture, (float)rect.X, (float)rect.Y, (float)rect.Width, (float)rect.Height, 0f, 0f, Pixel.LeftUV, Pixel.TopUV, Pixel.RightUV, Pixel.BottomUV, color);
		}
		else
		{
			SpriteBatch.Draw(Pixel.Texture.Texture, rect, (Rectangle?)Pixel.ClipRect, color);
		}
	}

	public static void Rect(Vector2 position, float width, float height, Color color)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		Rect(position.X, position.Y, width, height, color);
	}

	public static void Rect(Rectangle rect, Color color)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		Draw.rect = rect;
		if (rect.Width > 0 && rect.Height > 0)
		{
			SpriteBatch.MgrtDraw(Pixel.Texture.Texture, (float)rect.X, (float)rect.Y, (float)rect.Width, (float)rect.Height, 0f, 0f, Pixel.LeftUV, Pixel.TopUV, Pixel.RightUV, Pixel.BottomUV, color);
		}
		else
		{
			SpriteBatch.Draw(Pixel.Texture.Texture, rect, (Rectangle?)Pixel.ClipRect, color);
		}
	}

	public static void Rect(Collider collider, Color color)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		Rect(collider.AbsoluteLeft, collider.AbsoluteTop, collider.Width, collider.Height, color);
	}

	public static void HollowRect(float x, float y, float width, float height, Color color)
	{
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		rect.X = (int)x;
		rect.Y = (int)y;
		rect.Width = (int)width;
		rect.Height = 1;
		SpriteBatch.Draw(Pixel.Texture.Texture, rect, (Rectangle?)Pixel.ClipRect, color);
		rect.Y += (int)height - 1;
		SpriteBatch.Draw(Pixel.Texture.Texture, rect, (Rectangle?)Pixel.ClipRect, color);
		rect.Y -= (int)height - 1;
		rect.Width = 1;
		rect.Height = (int)height;
		SpriteBatch.Draw(Pixel.Texture.Texture, rect, (Rectangle?)Pixel.ClipRect, color);
		rect.X += (int)width - 1;
		SpriteBatch.Draw(Pixel.Texture.Texture, rect, (Rectangle?)Pixel.ClipRect, color);
	}

	public static void HollowRect(Vector2 position, float width, float height, Color color)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		HollowRect(position.X, position.Y, width, height, color);
	}

	public static void HollowRect(Rectangle rect, Color color)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		HollowRect(rect.X, rect.Y, rect.Width, rect.Height, color);
	}

	public static void HollowRect(Collider collider, Color color)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		HollowRect(collider.AbsoluteLeft, collider.AbsoluteTop, collider.Width, collider.Height, color);
	}

	public static void Text(SpriteFont font, string text, Vector2 position, Color color)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		SpriteBatch.DrawString(font, text, position.FloorVec(), color);
	}

	public static void Text(SpriteFont font, string text, Vector2 position, Color color, Vector2 origin, Vector2 scale, float rotation)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, rotation, origin, scale, (SpriteEffects)0, 0f);
	}

	public static void TextJustified(SpriteFont font, string text, Vector2 position, Color color, Vector2 justify)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = font.MeasureString(text);
		val.X *= justify.X;
		val.Y *= justify.Y;
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, 0f, val, 1f, (SpriteEffects)0, 0f);
	}

	public static void TextJustified(SpriteFont font, string text, Vector2 position, Color color, float scale, Vector2 justify)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = font.MeasureString(text);
		val.X *= justify.X;
		val.Y *= justify.Y;
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, 0f, val, scale, (SpriteEffects)0, 0f);
	}

	public static void TextCentered(SpriteFont font, string text, Vector2 position)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		Text(font, text, position - font.MeasureString(text) * 0.5f, Color.White);
	}

	public static void TextCentered(SpriteFont font, string text, Vector2 position, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		Text(font, text, position - font.MeasureString(text) * 0.5f, color);
	}

	public static void TextCentered(SpriteFont font, string text, Vector2 position, Color color, float scale)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		Text(font, text, position, color, font.MeasureString(text) * 0.5f, Vector2.One * scale, 0f);
	}

	public static void TextCentered(SpriteFont font, string text, Vector2 position, Color color, float scale, float rotation)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		Text(font, text, position, color, font.MeasureString(text) * 0.5f, Vector2.One * scale, rotation);
	}

	public static void OutlineTextCentered(SpriteFont font, string text, Vector2 position, Color color, float scale)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = font.MeasureString(text) / 2f;
		for (int i = -1; i < 2; i++)
		{
			for (int j = -1; j < 2; j++)
			{
				if (i != 0 || j != 0)
				{
					SpriteBatch.DrawString(font, text, position.FloorVec() + new Vector2((float)i, (float)j), Color.Black, 0f, val, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, 0f, val, scale, (SpriteEffects)0, 0f);
	}

	public static void OutlineTextCentered(SpriteFont font, string text, Vector2 position, Color color, Color outlineColor)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = font.MeasureString(text) / 2f;
		for (int i = -1; i < 2; i++)
		{
			for (int j = -1; j < 2; j++)
			{
				if (i != 0 || j != 0)
				{
					SpriteBatch.DrawString(font, text, position.FloorVec() + new Vector2((float)i, (float)j), outlineColor, 0f, val, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, 0f, val, 1f, (SpriteEffects)0, 0f);
	}

	public static void OutlineTextCentered(SpriteFont font, string text, Vector2 position, Color color, Color outlineColor, float scale)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = font.MeasureString(text) / 2f;
		for (int i = -1; i < 2; i++)
		{
			for (int j = -1; j < 2; j++)
			{
				if (i != 0 || j != 0)
				{
					SpriteBatch.DrawString(font, text, position.FloorVec() + new Vector2((float)i, (float)j), outlineColor, 0f, val, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, 0f, val, scale, (SpriteEffects)0, 0f);
	}

	public static void OutlineTextJustify(SpriteFont font, string text, Vector2 position, Color color, Color outlineColor, Vector2 justify)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = font.MeasureString(text) * justify;
		for (int i = -1; i < 2; i++)
		{
			for (int j = -1; j < 2; j++)
			{
				if (i != 0 || j != 0)
				{
					SpriteBatch.DrawString(font, text, position.FloorVec() + new Vector2((float)i, (float)j), outlineColor, 0f, val, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, 0f, val, 1f, (SpriteEffects)0, 0f);
	}

	public static void OutlineTextJustify(SpriteFont font, string text, Vector2 position, Color color, Color outlineColor, Vector2 justify, float scale)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = font.MeasureString(text) * justify;
		for (int i = -1; i < 2; i++)
		{
			for (int j = -1; j < 2; j++)
			{
				if (i != 0 || j != 0)
				{
					SpriteBatch.DrawString(font, text, position.FloorVec() + new Vector2((float)i, (float)j), outlineColor, 0f, val, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		SpriteBatch.DrawString(font, text, position.FloorVec(), color, 0f, val, scale, (SpriteEffects)0, 0f);
	}

	public static void SineTextureH(MTexture tex, Vector2 position, Vector2 origin, Vector2 scale, float rotation, Color color, SpriteEffects effects, float sineCounter, float amplitude = 2f, int sliceSize = 2, float sliceAdd = (float)Math.PI / 4f)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		position = position.FloorVec();
		Rectangle clipRect = tex.ClipRect;
		clipRect.Width = sliceSize;
		int num = 0;
		Vector2 val = default(Vector2);
		while (clipRect.X < tex.ClipRect.X + tex.ClipRect.Width)
		{
			val = new Vector2((float)(sliceSize * num), (float)Math.Round(Math.Sin(sineCounter + sliceAdd * (float)num) * (double)amplitude));
			SpriteBatch.Draw(tex.Texture.Texture, position, (Rectangle?)clipRect, color, rotation, origin - val, scale, effects, 0f);
			num++;
			clipRect.X += sliceSize;
			clipRect.Width = Math.Min(sliceSize, tex.ClipRect.X + tex.ClipRect.Width - clipRect.X);
		}
	}

	public static void SineTextureV(MTexture tex, Vector2 position, Vector2 origin, Vector2 scale, float rotation, Color color, SpriteEffects effects, float sineCounter, float amplitude = 2f, int sliceSize = 2, float sliceAdd = (float)Math.PI / 4f)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		position = position.FloorVec();
		Rectangle clipRect = tex.ClipRect;
		clipRect.Height = sliceSize;
		int num = 0;
		Vector2 val = default(Vector2);
		while (clipRect.Y < tex.ClipRect.Y + tex.ClipRect.Height)
		{
			val = new Vector2((float)Math.Round(Math.Sin(sineCounter + sliceAdd * (float)num) * (double)amplitude), (float)(sliceSize * num));
			SpriteBatch.Draw(tex.Texture.Texture, position, (Rectangle?)clipRect, color, rotation, origin - val, scale, effects, 0f);
			num++;
			clipRect.Y += sliceSize;
			clipRect.Height = Math.Min(sliceSize, tex.ClipRect.Y + tex.ClipRect.Height - clipRect.Y);
		}
	}

	public static void TextureBannerV(MTexture tex, Vector2 position, Vector2 origin, Vector2 scale, float rotation, Color color, SpriteEffects effects, float sineCounter, float amplitude = 2f, int sliceSize = 2, float sliceAdd = (float)Math.PI / 4f)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		position = position.FloorVec();
		Rectangle clipRect = tex.ClipRect;
		clipRect.Height = sliceSize;
		int num = 0;
		Vector2 val = default(Vector2);
		while (clipRect.Y < tex.ClipRect.Y + tex.ClipRect.Height)
		{
			float num2 = (float)(clipRect.Y - tex.ClipRect.Y) / (float)tex.ClipRect.Height;
			clipRect.Height = (int)MathHelper.Lerp((float)sliceSize, 1f, num2);
			clipRect.Height = Math.Min(sliceSize, tex.ClipRect.Y + tex.ClipRect.Height - clipRect.Y);
			val = new Vector2((float)Math.Round(Math.Sin(sineCounter + sliceAdd * (float)num) * (double)amplitude * (double)num2), (float)(clipRect.Y - tex.ClipRect.Y));
			SpriteBatch.Draw(tex.Texture.Texture, position, (Rectangle?)clipRect, color, rotation, origin - val, scale, effects, 0f);
			num++;
			clipRect.Y += clipRect.Height;
		}
	}
}
