using System.Collections.Generic;
using System.Xml;

namespace Monocle;

public class PixelFontCharacter
{
	public int Character;

	public MTexture Texture;

	public int XOffset;

	public int YOffset;

	public int XAdvance;

	public Dictionary<int, int> Kerning = new Dictionary<int, int>();

	public PixelFontCharacter(int character, MTexture texture, XmlElement xml)
	{
		Character = character;
		Texture = texture.GetSubtexture(xml.AttrInt("x"), xml.AttrInt("y"), xml.AttrInt("width"), xml.AttrInt("height"));
		XOffset = xml.AttrInt("xoffset");
		YOffset = xml.AttrInt("yoffset");
		XAdvance = xml.AttrInt("xadvance");
	}

	// Port (PSP): constructor for the direct .fnt parser (no XmlElement per glyph).
	public PixelFontCharacter(int character, MTexture texture, int x, int y, int width, int height,
		int xoffset, int yoffset, int xadvance)
	{
		Character = character;
		Texture = texture.GetSubtexture(x, y, width, height);
		XOffset = xoffset;
		YOffset = yoffset;
		XAdvance = xadvance;
	}
}
