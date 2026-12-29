using System;
using System.Collections.Generic;
using System.IO;
using System.Text;
using System.Xml;
using Microsoft.Xna.Framework;

namespace Monocle;

public class PixelFont
{
	public string Face;

	public List<PixelFontSize> Sizes = new List<PixelFontSize>();

	private List<VirtualTexture> managedTextures = new List<VirtualTexture>();

	public PixelFont(string face)
	{
		Face = face;
	}

	public PixelFontSize AddFontSize(string path, Atlas atlas = null, bool outline = false)
	{
		// Port (PSP): direct .fnt reader (the XML DOM parse allocated thousands of nodes and
		// strings per font during the boot sequence).
		return AddFontSizeFromFnt(path, atlas, outline);
	}

	private static bool FntAttrIs(string s, int start, int len, string name)
	{
		if (len != name.Length) return false;
		for (int i = 0; i < len; i++) if (s[start + i] != name[i]) return false;
		return true;
	}

	private static bool FntSpace(char c)
	{
		return c == ' ' || c == '\t' || c == '\r' || c == '\n';
	}

	private static int FntInt(string s, int start, int len)
	{
		int v = 0, i = start, end = start + len;
		bool neg = false;
		if (i < end && s[i] == '-') { neg = true; i++; }
		for (; i < end; i++)
		{
			char c = s[i];
			if (c >= '0' && c <= '9') v = v * 10 + (c - '0');
		}
		return neg ? -v : v;
	}

	private static float FntFloat(string s, int start, int len)
	{
		int i = start, end = start + len;
		bool neg = false;
		if (i < end && s[i] == '-') { neg = true; i++; }
		float v = 0f;
		while (i < end && s[i] >= '0' && s[i] <= '9') { v = v * 10f + (float)(s[i] - '0'); i++; }
		if (i < end && s[i] == '.')
		{
			i++;
			float f = 0.1f;
			while (i < end && s[i] >= '0' && s[i] <= '9') { v += (float)(s[i] - '0') * f; f *= 0.1f; i++; }
		}
		return neg ? -v : v;
	}

	private PixelFontSize MakeFontSize(string path, Atlas atlas, bool outline, float size, int lineHeight, List<string> pageFiles)
	{
		List<MTexture> list = new List<MTexture>();
		for (int i = 0; i < pageFiles.Count; i++)
		{
			string text = pageFiles[i];
			string fileNameWithoutExtension = Path.GetFileNameWithoutExtension(text);
			if (atlas != null && atlas.Has(fileNameWithoutExtension))
			{
				list.Add(atlas[fileNameWithoutExtension]);
				continue;
			}
			VirtualTexture virtualTexture = VirtualContent.CreateTexture(Path.Combine(Path.GetDirectoryName(path).Substring(Engine.ContentDirectory.Length + 1), text));
			list.Add(new MTexture(virtualTexture));
			managedTextures.Add(virtualTexture);
		}
		return new PixelFontSize
		{
			Textures = list,
			Characters = new Dictionary<int, PixelFontCharacter>(),
			LineHeight = lineHeight,
			Size = size,
			Outline = outline
		};
	}

	private PixelFontSize AddFontSizeFromFnt(string path, Atlas atlas, bool outline)
	{
		byte[] raw = File.ReadAllBytes(path);
		int roff = 0;
		if (raw.Length >= 3 && raw[0] == 0xEF && raw[1] == 0xBB && raw[2] == 0xBF) roff = 3;
		string text = Encoding.UTF8.GetString(raw, roff, raw.Length - roff);
		int pos = 0, len = text.Length;
		float fontSize = 0f;
		int lineHeight = 0;
		List<string> pageFiles = new List<string>();
		PixelFontSize pfs = null;
		List<int> kern = new List<int>();
		while (pos < len)
		{
			int lt = text.IndexOf('<', pos);
			if (lt < 0) break;
			pos = lt + 1;
			if (pos >= len) break;
			char c0 = text[pos];
			if (c0 == '/' || c0 == '?' || c0 == '!')
			{
				int gt0 = text.IndexOf('>', pos);
				if (gt0 < 0) break;
				pos = gt0 + 1;
				continue;
			}
			int nameStart = pos;
			while (pos < len && !FntSpace(text[pos]) && text[pos] != '/' && text[pos] != '>') pos++;
			int nameLen = pos - nameStart;
			int kind = 0;
			if (nameLen == 4 && text[nameStart] == 'i' && text[nameStart + 1] == 'n' && text[nameStart + 2] == 'f' && text[nameStart + 3] == 'o') kind = 1;
			else if (nameLen == 6 && text[nameStart] == 'c' && text[nameStart + 1] == 'o' && text[nameStart + 2] == 'm' && text[nameStart + 3] == 'm' && text[nameStart + 4] == 'o' && text[nameStart + 5] == 'n') kind = 2;
			else if (nameLen == 4 && text[nameStart] == 'p' && text[nameStart + 1] == 'a' && text[nameStart + 2] == 'g' && text[nameStart + 3] == 'e') kind = 3;
			else if (nameLen == 4 && text[nameStart] == 'c' && text[nameStart + 1] == 'h' && text[nameStart + 2] == 'a' && text[nameStart + 3] == 'r') kind = 4;
			else if (nameLen == 7 && text[nameStart] == 'k' && text[nameStart + 1] == 'e' && text[nameStart + 2] == 'r' && text[nameStart + 3] == 'n' && text[nameStart + 4] == 'i' && text[nameStart + 5] == 'n' && text[nameStart + 6] == 'g') kind = 5;
			int cid = -1, cx = 0, cy = 0, cw = 0, ch = 0, cox = 0, coy = 0, cad = 0, cpage = 0;
			int kfirst = 0, ksecond = 0, kamount = 0;
			bool attrsEnd = false;
			while (pos < len && !attrsEnd)
			{
				while (pos < len && FntSpace(text[pos])) pos++;
				if (pos >= len) break;
				char cc = text[pos];
				if (cc == '>') { pos++; attrsEnd = true; break; }
				if (cc == '/') { pos++; continue; }
				int anStart = pos;
				while (pos < len && !FntSpace(text[pos]) && text[pos] != '=' && text[pos] != '>' && text[pos] != '/') pos++;
				int anLen = pos - anStart;
				while (pos < len && FntSpace(text[pos])) pos++;
				int avStart = 0, avLen = 0;
				if (pos < len && text[pos] == '=')
				{
					pos++;
					while (pos < len && FntSpace(text[pos])) pos++;
					if (pos < len && (text[pos] == '"' || text[pos] == '\''))
					{
						char q = text[pos++];
						avStart = pos;
						while (pos < len && text[pos] != q) pos++;
						avLen = pos - avStart;
						if (pos < len) pos++;
					}
				}
				if (anLen == 0) continue;
				if (kind == 1)
				{
					if (FntAttrIs(text, anStart, anLen, "size")) fontSize = FntFloat(text, avStart, avLen);
				}
				else if (kind == 2)
				{
					if (FntAttrIs(text, anStart, anLen, "lineHeight")) lineHeight = FntInt(text, avStart, avLen);
				}
				else if (kind == 3)
				{
					if (FntAttrIs(text, anStart, anLen, "file")) pageFiles.Add(text.Substring(avStart, avLen));
				}
				else if (kind == 4)
				{
					if (FntAttrIs(text, anStart, anLen, "id")) cid = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "x")) cx = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "y")) cy = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "width")) cw = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "height")) ch = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "xoffset")) cox = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "yoffset")) coy = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "xadvance")) cad = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "page")) cpage = FntInt(text, avStart, avLen);
				}
				else if (kind == 5)
				{
					if (FntAttrIs(text, anStart, anLen, "first")) kfirst = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "second")) ksecond = FntInt(text, avStart, avLen);
					else if (FntAttrIs(text, anStart, anLen, "amount")) kamount = FntInt(text, avStart, avLen);
				}
			}
			if (kind == 4 && cid >= 0)
			{
				if (pfs == null) pfs = MakeFontSize(path, atlas, outline, fontSize, lineHeight, pageFiles);
				if (cpage >= 0 && cpage < pfs.Textures.Count)
				{
					pfs.Characters[cid] = new PixelFontCharacter(cid, pfs.Textures[cpage], cx, cy, cw, ch, cox, coy, cad);
				}
			}
			else if (kind == 5)
			{
				kern.Add(kfirst);
				kern.Add(ksecond);
				kern.Add(kamount);
			}
		}
		if (pfs == null) pfs = MakeFontSize(path, atlas, outline, fontSize, lineHeight, pageFiles);
		for (int k = 0; k + 2 < kern.Count; k += 3)
		{
			PixelFontCharacter target = null;
			if (pfs.Characters.TryGetValue(kern[k], out target))
			{
				target.Kerning[kern[k + 1]] = kern[k + 2];
			}
		}
		foreach (PixelFontSize size in Sizes)
		{
			if (size.Size == pfs.Size)
			{
				return size;
			}
		}
		Sizes.Add(pfs);
		Sizes.Sort((PixelFontSize a, PixelFontSize b) => Math.Sign(a.Size - b.Size));
		return pfs;
	}

	public PixelFontSize AddFontSize(string path, XmlElement data, Atlas atlas = null, bool outline = false)
	{
		float num = data["info"].AttrFloat("size");
		foreach (PixelFontSize size in Sizes)
		{
			if (size.Size == num)
			{
				return size;
			}
		}
		List<MTexture> list = new List<MTexture>();
		foreach (XmlElement item in data["pages"])
		{
			string text = item.Attr("file");
			string fileNameWithoutExtension = Path.GetFileNameWithoutExtension(text);
			if (atlas != null && atlas.Has(fileNameWithoutExtension))
			{
				list.Add(atlas[fileNameWithoutExtension]);
				continue;
			}
			VirtualTexture virtualTexture = VirtualContent.CreateTexture(Path.Combine(Path.GetDirectoryName(path).Substring(Engine.ContentDirectory.Length + 1), text));
			list.Add(new MTexture(virtualTexture));
			managedTextures.Add(virtualTexture);
		}
		PixelFontSize pixelFontSize = new PixelFontSize
		{
			Textures = list,
			Characters = new Dictionary<int, PixelFontCharacter>(),
			LineHeight = data["common"].AttrInt("lineHeight"),
			Size = num,
			Outline = outline
		};
		foreach (XmlElement item2 in data["chars"])
		{
			int num2 = item2.AttrInt("id");
			int index = item2.AttrInt("page", 0);
			pixelFontSize.Characters.Add(num2, new PixelFontCharacter(num2, list[index], item2));
		}
		if (data["kernings"] != null)
		{
			foreach (XmlElement item3 in data["kernings"])
			{
				int key = item3.AttrInt("first");
				int key2 = item3.AttrInt("second");
				int value = item3.AttrInt("amount");
				PixelFontCharacter value2 = null;
				if (pixelFontSize.Characters.TryGetValue(key, out value2))
				{
					value2.Kerning.Add(key2, value);
				}
			}
		}
		Sizes.Add(pixelFontSize);
		Sizes.Sort((PixelFontSize a, PixelFontSize b) => Math.Sign(a.Size - b.Size));
		return pixelFontSize;
	}

	public PixelFontSize Get(float size)
	{
		int i = 0;
		for (int num = Sizes.Count - 1; i < num; i++)
		{
			if (Sizes[i].Size >= size)
			{
				return Sizes[i];
			}
		}
		return Sizes[Sizes.Count - 1];
	}

	public bool Has(float size)
	{
		int i = 0;
		for (int num = Sizes.Count - 1; i < num; i++)
		{
			if (Sizes[i].Size == size)
			{
				return true;
			}
		}
		return false;
	}

	public void Draw(float baseSize, char character, Vector2 position, Vector2 justify, Vector2 scale, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		PixelFontSize pixelFontSize = Get(baseSize * Math.Max(scale.X, scale.Y));
		scale *= baseSize / pixelFontSize.Size;
		pixelFontSize.Draw(character, position, justify, scale, color);
	}

	public void Draw(float baseSize, string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float edgeDepth, Color edgeColor, float stroke, Color strokeColor)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		PixelFontSize pixelFontSize = Get(baseSize * Math.Max(scale.X, scale.Y));
		scale *= baseSize / pixelFontSize.Size;
		pixelFontSize.Draw(text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
	}

	public void Draw(float baseSize, string text, Vector2 position, Color color)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 one = Vector2.One;
		PixelFontSize pixelFontSize = Get(baseSize * Math.Max(one.X, one.Y));
		one *= baseSize / pixelFontSize.Size;
		pixelFontSize.Draw(text, position, Vector2.Zero, Vector2.One, color, 0f, Color.Transparent, 0f, Color.Transparent);
	}

	public void Draw(float baseSize, string text, Vector2 position, Vector2 justify, Vector2 scale, Color color)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		PixelFontSize pixelFontSize = Get(baseSize * Math.Max(scale.X, scale.Y));
		scale *= baseSize / pixelFontSize.Size;
		pixelFontSize.Draw(text, position, justify, scale, color, 0f, Color.Transparent, 0f, Color.Transparent);
	}

	public void DrawOutline(float baseSize, string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float stroke, Color strokeColor)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		PixelFontSize pixelFontSize = Get(baseSize * Math.Max(scale.X, scale.Y));
		scale *= baseSize / pixelFontSize.Size;
		pixelFontSize.Draw(text, position, justify, scale, color, 0f, Color.Transparent, stroke, strokeColor);
	}

	public void DrawEdgeOutline(float baseSize, string text, Vector2 position, Vector2 justify, Vector2 scale, Color color, float edgeDepth, Color edgeColor, float stroke = 0f, Color strokeColor = default(Color))
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		PixelFontSize pixelFontSize = Get(baseSize * Math.Max(scale.X, scale.Y));
		scale *= baseSize / pixelFontSize.Size;
		pixelFontSize.Draw(text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
	}

	public void Dispose()
	{
		foreach (VirtualTexture managedTexture in managedTextures)
		{
			managedTexture.Dispose();
		}
		Sizes.Clear();
	}
}
