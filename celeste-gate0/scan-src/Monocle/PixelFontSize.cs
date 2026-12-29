using System.Collections.Generic;
using System.Text;
using System.Text.RegularExpressions;
using Microsoft.Xna.Framework;

namespace Monocle;

public class PixelFontSize
{
	public List<MTexture> Textures;

	public Dictionary<int, PixelFontCharacter> Characters;

	public int LineHeight;

	public float Size;

	public bool Outline;

	private StringBuilder temp = new StringBuilder();

	// Port (PSP): same split as Regex.Split(text, "(\\s)") without the regex engine.
	private static string[] SplitWhitespace(string text)
	{
		List<string> list = new List<string>(text.Length);
		int start = 0;
		int num = text.Length;
		for (int i = 0; i < num; i++)
		{
			char c = text[i];
			if (c == ' ' || (c >= '\t' && c <= '\r') || c == '\u00a0')
			{
				list.Add(text.Substring(start, i - start));
				list.Add(c.ToString());
				start = i + 1;
			}
		}
		list.Add(text.Substring(start));
		return list.ToArray();
	}

	public string AutoNewline(string text, int width)
	{
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		if (string.IsNullOrEmpty(text))
		{
			return text;
		}
		temp.Clear();
		string[] array = SplitWhitespace(text);
		float num = 0f;
		string[] array2 = array;
		foreach (string text2 in array2)
		{
			float x = Measure(text2).X;
			if (x + num > (float)width)
			{
				temp.Append('\n');
				num = 0f;
				if (text2.Equals(" "))
				{
					continue;
				}
			}
			if (x > (float)width)
			{
				int j = 1;
				int num2 = 0;
				for (; j < text2.Length; j++)
				{
					if (j - num2 > 1 && Measure(text2.Substring(num2, j - num2 - 1)).X > (float)width)
					{
						temp.Append(text2.Substring(num2, j - num2 - 1));
						temp.Append('\n');
						num2 = j - 1;
					}
				}
				string text3 = text2.Substring(num2, text2.Length - num2);
				temp.Append(text3);
				num += Measure(text3).X;
			}
			else
			{
				num += x;
				temp.Append(text2);
			}
		}
		return temp.ToString();
	}

	public PixelFontCharacter Get(int id)
	{
		PixelFontCharacter value = null;
		if (Characters.TryGetValue(id, out value))
		{
			return value;
		}
		return null;
	}

	public Vector2 Measure(char text)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		PixelFontCharacter value = null;
		if (Characters.TryGetValue(text, out value))
		{
			return new Vector2((float)value.XAdvance, (float)LineHeight);
		}
		return Vector2.Zero;
	}

	public Vector2 Measure(string text)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		if (string.IsNullOrEmpty(text))
		{
			return Vector2.Zero;
		}
		Vector2 val = default(Vector2);
		val = new Vector2(0f, (float)LineHeight);
		float num = 0f;
		for (int i = 0; i < text.Length; i++)
		{
			if (text[i] == '\n')
			{
				val.Y += LineHeight;
				if (num > val.X)
				{
					val.X = num;
				}
				num = 0f;
				continue;
			}
			PixelFontCharacter value = null;
			if (Characters.TryGetValue(text[i], out value))
			{
				num += (float)value.XAdvance;
				if (i < text.Length - 1 && value.Kerning.TryGetValue(text[i + 1], out var value2))
				{
					num += (float)value2;
				}
			}
		}
		if (num > val.X)
		{
			val.X = num;
		}
		return val;
	}

	public float WidthToNextLine(string text, int start)
	{
		if (string.IsNullOrEmpty(text))
		{
			return 0f;
		}
		float num = 0f;
		int i = start;
		for (int length = text.Length; i < length && text[i] != '\n'; i++)
		{
			PixelFontCharacter value = null;
			if (Characters.TryGetValue(text[i], out value))
			{
				num += (float)value.XAdvance;
				if (i < length - 1 && value.Kerning.TryGetValue(text[i + 1], out var value2))
				{
					num += (float)value2;
				}
			}
		}
		return num;
	}

	public float HeightOf(string text)
	{
		if (string.IsNullOrEmpty(text))
		{
			return 0f;
		}
		int num = 1;
		if (text.IndexOf('\n') >= 0)
		{
			for (int i = 0; i < text.Length; i++)
			{
				if (text[i] == '\n')
				{
					num++;
				}
			}
		}
		return num * LineHeight;
	}

	public void Draw(char character, Vector2 position, Vector2 justify, Vector2 scale, Color color)
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		if (!char.IsWhiteSpace(character))
		{
			PixelFontCharacter value = null;
			if (Characters.TryGetValue(character, out value))
			{
				Vector2 val = Measure(character);
				Vector2 val2 = default(Vector2);
				val2 = new Vector2(val.X * justify.X, val.Y * justify.Y);
				Vector2 val3 = position + (new Vector2((float)value.XOffset, (float)value.YOffset) - val2) * scale;
				value.Texture.Draw(val3.FloorVec(), Vector2.Zero, color, scale);
			}
		}
	}

	public void Draw(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float edgeDepth, Color edgeColor, float stroke, Color strokeColor)
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03db: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_023b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0240: Unknown result type (might be due to invalid IL or missing references)
		//IL_0245: Unknown result type (might be due to invalid IL or missing references)
		//IL_024a: Unknown result type (might be due to invalid IL or missing references)
		//IL_024c: Unknown result type (might be due to invalid IL or missing references)
		//IL_025a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0272: Unknown result type (might be due to invalid IL or missing references)
		//IL_0277: Unknown result type (might be due to invalid IL or missing references)
		//IL_027c: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_028c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0298: Unknown result type (might be due to invalid IL or missing references)
		//IL_029f: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02be: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02db: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0303: Unknown result type (might be due to invalid IL or missing references)
		//IL_0308: Unknown result type (might be due to invalid IL or missing references)
		//IL_030d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0312: Unknown result type (might be due to invalid IL or missing references)
		//IL_0314: Unknown result type (might be due to invalid IL or missing references)
		//IL_0322: Unknown result type (might be due to invalid IL or missing references)
		//IL_032e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0335: Unknown result type (might be due to invalid IL or missing references)
		//IL_033a: Unknown result type (might be due to invalid IL or missing references)
		//IL_033f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0344: Unknown result type (might be due to invalid IL or missing references)
		//IL_0346: Unknown result type (might be due to invalid IL or missing references)
		//IL_0354: Unknown result type (might be due to invalid IL or missing references)
		//IL_0360: Unknown result type (might be due to invalid IL or missing references)
		//IL_0367: Unknown result type (might be due to invalid IL or missing references)
		//IL_036c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0371: Unknown result type (might be due to invalid IL or missing references)
		//IL_0376: Unknown result type (might be due to invalid IL or missing references)
		//IL_0378: Unknown result type (might be due to invalid IL or missing references)
		//IL_0386: Unknown result type (might be due to invalid IL or missing references)
		//IL_0392: Unknown result type (might be due to invalid IL or missing references)
		//IL_0399: Unknown result type (might be due to invalid IL or missing references)
		//IL_039e: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_03aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_015d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0213: Unknown result type (might be due to invalid IL or missing references)
		//IL_0215: Unknown result type (might be due to invalid IL or missing references)
		if (string.IsNullOrEmpty(text))
		{
			return;
		}
		Vector2 zero = Vector2.Zero;
		float num = ((justify.X != 0f) ? WidthToNextLine(text, 0) : 0f);
		Vector2 val = default(Vector2);
		val = new Vector2(num * justify.X, HeightOf(text) * justify.Y);
		for (int i = 0; i < text.Length; i++)
		{
			if (text[i] == '\n')
			{
				zero.X = 0f;
				zero.Y += LineHeight;
				if (justify.X != 0f)
				{
					val.X = WidthToNextLine(text, i + 1) * justify.X;
				}
				continue;
			}
			PixelFontCharacter value = null;
			if (!Characters.TryGetValue(text[i], out value))
			{
				continue;
			}
			Vector2 val2 = position + (zero + new Vector2((float)value.XOffset, (float)value.YOffset) - val) * scale;
			float useStroke = ((stroke > 0f && !Outline) ? stroke : 0f);
			value.Texture.DrawGlyphOutlined(val2, scale.X, scale.Y, color, useStroke, strokeColor, edgeDepth, edgeColor);
			zero.X += value.XAdvance;
			if (i < text.Length - 1 && value.Kerning.TryGetValue(text[i + 1], out var value2))
			{
				zero.X += value2;
			}
		}
	}

	public void Draw(string text, Vector2 position, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, Vector2.Zero, Vector2.One, color, 0f, Color.Transparent, 0f, Color.Transparent);
	}

	public void Draw(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, justify, scale, color, 0f, Color.Transparent, 0f, Color.Transparent);
	}

	public void DrawOutline(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float stroke, Color strokeColor)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, justify, scale, color, 0f, Color.Transparent, stroke, strokeColor);
	}

	public void DrawEdgeOutline(string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float edgeDepth, Color edgeColor, float stroke = 0f, Color strokeColor = default(Color))
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		Draw(text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
	}
}
