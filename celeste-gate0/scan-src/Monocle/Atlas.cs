using System;
using System.Collections.Generic;
using System.IO;
using System.Text;
using System.Xml;
using Microsoft.Xna.Framework;

namespace Monocle;

public class Atlas
{
	public enum AtlasDataFormat
	{
		TexturePacker_Sparrow,
		CrunchXml,
		CrunchBinary,
		CrunchXmlOrBinary,
		CrunchBinaryNoAtlas,
		Packer,
		PackerNoAtlas
	}

	public List<VirtualTexture> Sources;

	// Port (PSP) RAM: Packer atlases (Game/Gui) no longer create ~13k MTexture objects upfront.
	// textureIndex maps every atlas name to a compact 18-byte Entry; the MTexture is created on
	// first lookup and cached in 	extures. PackerNoAtlas/Crunch/FromDirectory still add eager
	// MTextures directly to 	extures.
	private struct Entry
	{
		public short x, y, w, h, ox, oy, fw, fh, source;
	}

	private Dictionary<string, MTexture> textures = new Dictionary<string, MTexture>(StringComparer.OrdinalIgnoreCase);

	private Dictionary<string, int> textureIndex = new Dictionary<string, int>(StringComparer.OrdinalIgnoreCase);

	private List<Entry> entries = new List<Entry>();

	private List<MTexture> entryParents = new List<MTexture>();

	// Port (PSP): PackerNoAtlas atlases (Portraits, Misc, Opening, ColorGrading) keep only a
	// compact descriptor per sprite and create its VirtualTexture/MTexture on first lookup.
	private struct SingleEntry
	{
		public string path;
		public short ox, oy, fw, fh;
		public byte full;
	}

	private Dictionary<string, int> singleIndex = new Dictionary<string, int>(StringComparer.OrdinalIgnoreCase);

	private List<SingleEntry> singles = new List<SingleEntry>();

	private Dictionary<string, List<MTexture>> orderedTexturesCache = new Dictionary<string, List<MTexture>>();

	private Dictionary<string, string> links = new Dictionary<string, string>();

	public int MaterializedCount => textures.Count;

	public int PendingCount => entries.Count;

	public MTexture this[string id]
	{
		get
		{
			MTexture m;
			if (TryGetTexture(id, out m))
			{
				return m;
			}
			return textures[id];
		}
		set
		{
			textureIndex.Remove(id);
			singleIndex.Remove(id);
			textures[id] = value;
		}
	}

	private bool TryGetTexture(string id, out MTexture m)
	{
		if (textures.TryGetValue(id, out m))
		{
			return true;
		}
		int idx;
		if (textureIndex.TryGetValue(id, out idx))
		{
			Entry e = entries[idx];
			MTexture parent = entryParents[e.source];
			m = new MTexture(parent, id, new Rectangle((int)e.x, (int)e.y, (int)e.w, (int)e.h), new Vector2((float)e.ox, (float)e.oy), (int)e.fw, (int)e.fh);
			textures[id] = m;
			return true;
		}
		if (singleIndex.TryGetValue(id, out idx))
		{
			SingleEntry se = singles[idx];
			VirtualTexture vt = VirtualContent.CreateTexture(se.path);
			Sources.Add(vt);
			if (se.full != 0)
			{
				m = new MTexture(vt);
			}
			else
			{
				m = new MTexture(vt, new Vector2((float)se.ox, (float)se.oy), (int)se.fw, (int)se.fh);
				m.AtlasPath = id;
			}
			textures[id] = m;
			return true;
		}
		m = null;
		return false;
	}

	public static Atlas FromAtlas(string path, AtlasDataFormat format)
	{
		Atlas obj = new Atlas
		{
			Sources = new List<VirtualTexture>()
		};
		ReadAtlasData(obj, path, format);
		return obj;
	}

	private static void ReadAtlasData(Atlas atlas, string path, AtlasDataFormat format)
	{
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_04df: Unknown result type (might be due to invalid IL or missing references)
		//IL_062b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0638: Unknown result type (might be due to invalid IL or missing references)
		//IL_07de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0279: Unknown result type (might be due to invalid IL or missing references)
		//IL_0226: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		switch (format)
		{
		case AtlasDataFormat.TexturePacker_Sparrow:
		{
			XmlElement xmlElement = Calc.LoadContentXML(path)["TextureAtlas"];
			VirtualTexture virtualTexture2 = VirtualContent.CreateTexture(Path.Combine(path2: xmlElement.Attr("imagePath", ""), path1: Path.GetDirectoryName(path)));
			MTexture parent2 = new MTexture(virtualTexture2);
			atlas.Sources.Add(virtualTexture2);
			{
				foreach (XmlElement item in xmlElement.GetElementsByTagName("SubTexture"))
				{
					string text2 = item.Attr("name");
					Rectangle clipRect2 = item.Rect();
					if (item.HasAttr("frameX"))
					{
						atlas.textures[text2] = new MTexture(parent2, text2, clipRect2, new Vector2((float)(-item.AttrInt("frameX")), (float)(-item.AttrInt("frameY"))), item.AttrInt("frameWidth"), item.AttrInt("frameHeight"));
					}
					else
					{
						atlas.textures[text2] = new MTexture(parent2, text2, clipRect2);
					}
				}
				break;
			}
		}
		case AtlasDataFormat.CrunchXml:
		{
			Rectangle clipRect = default(Rectangle);
			foreach (XmlElement item2 in Calc.LoadContentXML(path)["atlas"])
			{
				VirtualTexture virtualTexture = VirtualContent.CreateTexture(Path.Combine(path2: item2.Attr("n", "") + ".png", path1: Path.GetDirectoryName(path)));
				MTexture parent = new MTexture(virtualTexture);
				atlas.Sources.Add(virtualTexture);
				foreach (XmlElement item3 in item2)
				{
					string text = item3.Attr("n");
					clipRect = new Rectangle(item3.AttrInt("x"), item3.AttrInt("y"), item3.AttrInt("w"), item3.AttrInt("h"));
					if (item3.HasAttr("fx"))
					{
						atlas.textures[text] = new MTexture(parent, text, clipRect, new Vector2((float)(-item3.AttrInt("fx")), (float)(-item3.AttrInt("fy"))), item3.AttrInt("fw"), item3.AttrInt("fh"));
					}
					else
					{
						atlas.textures[text] = new MTexture(parent, text, clipRect);
					}
				}
			}
			break;
		}
		case AtlasDataFormat.CrunchBinary:
		{
			using FileStream input2 = File.OpenRead(Path.Combine(Engine.ContentDirectory, path));
			BinaryReader binaryReader4 = new BinaryReader(input2);
			short num21 = binaryReader4.ReadInt16();
			for (int num22 = 0; num22 < num21; num22++)
			{
				string text7 = binaryReader4.ReadNullTerminatedString();
				VirtualTexture virtualTexture6 = VirtualContent.CreateTexture(Path.Combine(Path.GetDirectoryName(path), text7 + ".png"));
				atlas.Sources.Add(virtualTexture6);
				MTexture parent4 = new MTexture(virtualTexture6);
				short num23 = binaryReader4.ReadInt16();
				for (int num24 = 0; num24 < num23; num24++)
				{
					string text8 = binaryReader4.ReadNullTerminatedString();
					short num25 = binaryReader4.ReadInt16();
					short num26 = binaryReader4.ReadInt16();
					short num27 = binaryReader4.ReadInt16();
					short num28 = binaryReader4.ReadInt16();
					short num29 = binaryReader4.ReadInt16();
					short num30 = binaryReader4.ReadInt16();
					short width2 = binaryReader4.ReadInt16();
					short height2 = binaryReader4.ReadInt16();
					atlas.textures[text8] = new MTexture(parent4, text8, new Rectangle((int)num25, (int)num26, (int)num27, (int)num28), new Vector2((float)(-num29), (float)(-num30)), width2, height2);
				}
			}
			break;
		}
		case AtlasDataFormat.CrunchBinaryNoAtlas:
		{
			using FileStream input = File.OpenRead(Path.Combine(Engine.ContentDirectory, path + ".bin"));
			BinaryReader binaryReader3 = new BinaryReader(input);
			short num15 = binaryReader3.ReadInt16();
			for (int num16 = 0; num16 < num15; num16++)
			{
				string path6 = binaryReader3.ReadNullTerminatedString();
				string path7 = Path.Combine(Path.GetDirectoryName(path), path6);
				short num17 = binaryReader3.ReadInt16();
				for (int num18 = 0; num18 < num17; num18++)
				{
					string text6 = binaryReader3.ReadNullTerminatedString();
					binaryReader3.ReadInt16();
					binaryReader3.ReadInt16();
					binaryReader3.ReadInt16();
					binaryReader3.ReadInt16();
					short num19 = binaryReader3.ReadInt16();
					short num20 = binaryReader3.ReadInt16();
					short frameWidth2 = binaryReader3.ReadInt16();
					short frameHeight2 = binaryReader3.ReadInt16();
					VirtualTexture virtualTexture5 = VirtualContent.CreateTexture(Path.Combine(path7, text6 + ".png"));
					atlas.Sources.Add(virtualTexture5);
					atlas.textures[text6] = new MTexture(virtualTexture5, new Vector2((float)(-num19), (float)(-num20)), frameWidth2, frameHeight2);
				}
			}
			break;
		}
		case AtlasDataFormat.Packer:
		{
			byte[] dataP = File.ReadAllBytes(Path.Combine(Engine.ContentDirectory, path + ".meta"));
			int totalP = BinCountEntries(dataP, false);
			bool lazy = Microsoft.Xna.Framework.Native.mgrt_feature_enabled(2) != 0;
			if (lazy)
			{
				atlas.textureIndex = new Dictionary<string, int>(totalP, StringComparer.OrdinalIgnoreCase);
				atlas.entries = new List<Entry>(totalP);
			}
			else
			{
				atlas.textures = new Dictionary<string, MTexture>(totalP, StringComparer.OrdinalIgnoreCase);
			}
			int p = 0;
			BinInt32(dataP, ref p);
			BinSkipStr(dataP, ref p);
			BinInt32(dataP, ref p);
			int num6 = BinInt16(dataP, ref p);
			string dirP = Path.GetDirectoryName(path);
			for (int l = 0; l < num6; l++)
			{
				string text4 = BinStr(dataP, ref p);
				VirtualTexture virtualTexture4 = VirtualContent.CreateTexture(Path.Combine(dirP, text4 + ".data"));
				atlas.Sources.Add(virtualTexture4);
				MTexture parent3 = new MTexture(virtualTexture4);
				int num7 = BinInt16(dataP, ref p);
				short parentIdx = (short)atlas.entryParents.Count;
				atlas.entryParents.Add(parent3);
				for (int m = 0; m < num7; m++)
				{
					string text5 = BinStr(dataP, ref p).Replace('\\', '/');
					short num8 = BinInt16(dataP, ref p);
					short num9 = BinInt16(dataP, ref p);
					short num10 = BinInt16(dataP, ref p);
					short num11 = BinInt16(dataP, ref p);
					short num12 = BinInt16(dataP, ref p);
					short num13 = BinInt16(dataP, ref p);
					short width = BinInt16(dataP, ref p);
					short height = BinInt16(dataP, ref p);
					if (lazy)
					{
						Entry e = default(Entry);
						e.x = num8;
						e.y = num9;
						e.w = num10;
						e.h = num11;
						e.ox = (short)(-num12);
						e.oy = (short)(-num13);
						e.fw = width;
						e.fh = height;
						e.source = parentIdx;
						atlas.textureIndex[text5] = atlas.entries.Count;
						atlas.entries.Add(e);
					}
					else
					{
						atlas.textures[text5] = new MTexture(parent3, text5, new Rectangle((int)num8, (int)num9, (int)num10, (int)num11), new Vector2((float)(-num12), (float)(-num13)), width, height);
					}
				}
			}
			if (p < dataP.Length)
			{
				string tagP = BinStr(dataP, ref p);
				if (tagP == "LINKS")
				{
					int num14 = BinInt16(dataP, ref p);
					for (int n = 0; n < num14; n++)
					{
						string key2 = BinStr(dataP, ref p);
						string value2 = BinStr(dataP, ref p);
						atlas.links.Add(key2, value2);
					}
				}
			}
			break;
		}
		case AtlasDataFormat.PackerNoAtlas:
		{
			byte[] dataNo = File.ReadAllBytes(Path.Combine(Engine.ContentDirectory, path + ".meta"));
			int totalNo = BinCountEntries(dataNo, true);
			atlas.singleIndex = new Dictionary<string, int>(totalNo, StringComparer.OrdinalIgnoreCase);
			atlas.singles = new List<SingleEntry>(totalNo);
			int p = 0;
			BinInt32(dataNo, ref p);
			BinSkipStr(dataNo, ref p);
			BinInt32(dataNo, ref p);
			int num = BinInt16(dataNo, ref p);
			string dirNo = Path.GetDirectoryName(path);
			for (int i = 0; i < num; i++)
			{
				string path4 = BinStr(dataNo, ref p);
				string path5 = Path.Combine(dirNo, path4);
				int num2 = BinInt16(dataNo, ref p);
				for (int j = 0; j < num2; j++)
				{
					string text3 = BinStr(dataNo, ref p).Replace('\\', '/');
					BinInt16(dataNo, ref p);
					BinInt16(dataNo, ref p);
					BinInt16(dataNo, ref p);
					BinInt16(dataNo, ref p);
					short num3 = BinInt16(dataNo, ref p);
					short num4 = BinInt16(dataNo, ref p);
					short frameWidth = BinInt16(dataNo, ref p);
					short frameHeight = BinInt16(dataNo, ref p);
					SingleEntry se = default(SingleEntry);
					se.path = Path.Combine(path5, text3 + ".data");
					se.ox = (short)(-num3);
					se.oy = (short)(-num4);
					se.fw = frameWidth;
					se.fh = frameHeight;
					atlas.singleIndex[text3] = atlas.singles.Count;
					atlas.singles.Add(se);
				}
			}
			if (p < dataNo.Length)
			{
				string tagNo = BinStr(dataNo, ref p);
				if (tagNo == "LINKS")
				{
					int num5 = BinInt16(dataNo, ref p);
					for (int k = 0; k < num5; k++)
					{
						string key = BinStr(dataNo, ref p);
						string value = BinStr(dataNo, ref p);
						atlas.links[key] = value;
					}
				}
			}
			break;
		}
		case AtlasDataFormat.CrunchXmlOrBinary:
			if (File.Exists(Path.Combine(Engine.ContentDirectory, path + ".bin")))
			{
				ReadAtlasData(atlas, path + ".bin", AtlasDataFormat.CrunchBinary);
			}
			else
			{
				ReadAtlasData(atlas, path + ".xml", AtlasDataFormat.CrunchXml);
			}
			break;
		default:
			throw new NotImplementedException();
		}
	}

	public static Atlas FromMultiAtlas(string rootPath, string[] dataPath, AtlasDataFormat format)
	{
		Atlas atlas = new Atlas();
		atlas.Sources = new List<VirtualTexture>();
		for (int i = 0; i < dataPath.Length; i++)
		{
			ReadAtlasData(atlas, Path.Combine(rootPath, dataPath[i]), format);
		}
		return atlas;
	}

	public static Atlas FromMultiAtlas(string rootPath, string filename, AtlasDataFormat format)
	{
		Atlas atlas = new Atlas();
		atlas.Sources = new List<VirtualTexture>();
		int num = 0;
		while (true)
		{
			string text = Path.Combine(rootPath, filename + num + ".xml");
			if (!File.Exists(Path.Combine(Engine.ContentDirectory, text)))
			{
				break;
			}
			ReadAtlasData(atlas, text, format);
			num++;
		}
		return atlas;
	}

	public static Atlas FromDirectory(string path)
	{
		Atlas atlas = new Atlas();
		atlas.Sources = new List<VirtualTexture>();
		string contentDirectory = Engine.ContentDirectory;
		int length = contentDirectory.Length;
		string text = Path.Combine(contentDirectory, path);
		int length2 = text.Length;
		string[] files = Directory.GetFiles(text, "*", SearchOption.AllDirectories);
		atlas.singleIndex = new Dictionary<string, int>(files.Length, StringComparer.OrdinalIgnoreCase);
		atlas.singles = new List<SingleEntry>(files.Length);
		for (int i = 0; i < files.Length; i++)
		{
			string text2 = files[i];
			string extension = Path.GetExtension(text2);
			if (!(extension != ".png") || !(extension != ".xnb"))
			{
				string text3 = text2.Substring(length2 + 1);
				text3 = text3.Substring(0, text3.Length - 4);
				text3 = text3.Replace('\\', '/');
				SingleEntry se = default(SingleEntry);
				se.path = text2.Substring(length + 1);
				se.full = 1;
				atlas.singleIndex[text3] = atlas.singles.Count;
				atlas.singles.Add(se);
			}
		}
		return atlas;
	}

	public bool Has(string id)
	{
		return textures.ContainsKey(id) || textureIndex.ContainsKey(id) || singleIndex.ContainsKey(id);
	}

	public MTexture GetOrDefault(string id, MTexture defaultTexture)
	{
		MTexture m;
		if (string.IsNullOrEmpty(id) || !TryGetTexture(id, out m))
		{
			return defaultTexture;
		}
		return m;
	}

	public List<MTexture> GetAtlasSubtextures(string key)
	{
		if (!orderedTexturesCache.TryGetValue(key, out var value))
		{
			value = new List<MTexture>();
			int num = 0;
			while (true)
			{
				MTexture atlasSubtextureFromAtlasAt = GetAtlasSubtextureFromAtlasAt(key, num);
				if (atlasSubtextureFromAtlasAt == null)
				{
					break;
				}
				value.Add(atlasSubtextureFromAtlasAt);
				num++;
			}
			orderedTexturesCache.Add(key, value);
		}
		return value;
	}

	private MTexture GetAtlasSubtextureFromCacheAt(string key, int index)
	{
		return orderedTexturesCache[key][index];
	}

	private MTexture GetAtlasSubtextureFromAtlasAt(string key, int index)
	{
		if (index == 0 && Has(key))
		{
			return this[key];
		}
		string text = index.ToString();
		int length = text.Length;
		while (text.Length < length + 6)
		{
			MTexture value;
			if (TryGetTexture(key + text, out value))
			{
				return value;
			}
			text = "0" + text;
		}
		return null;
	}

	public MTexture GetAtlasSubtexturesAt(string key, int index)
	{
		if (orderedTexturesCache.TryGetValue(key, out var value))
		{
			return value[index];
		}
		return GetAtlasSubtextureFromAtlasAt(key, index);
	}

	public MTexture GetLinkedTexture(string key)
	{
		MTexture value2;
		if (key != null && links.TryGetValue(key, out var value) && TryGetTexture(value, out value2))
		{
			return value2;
		}
		return null;
	}

	public void Dispose()
	{
		foreach (VirtualTexture source in Sources)
		{
			source.Dispose();
		}
		Sources.Clear();
		textures.Clear();
		textureIndex.Clear();
		entries.Clear();
		entryParents.Clear();
		singleIndex.Clear();
		singles.Clear();
		orderedTexturesCache.Clear();
		links.Clear();
	}

	// Port (PSP) perf: direct binary readers for .meta files (no FileStream/MemoryStream copy
	// and no per-string byte[] allocation), with a pre-count pass so the dictionaries/lists are
	// sized once instead of rehashing thousands of entries during boot.
	private static int BinInt32(byte[] b, ref int p)
	{
		int v = b[p] | (b[p + 1] << 8) | (b[p + 2] << 16) | (b[p + 3] << 24);
		p += 4;
		return v;
	}

	private static short BinInt16(byte[] b, ref int p)
	{
		int v = (short)(b[p] | (b[p + 1] << 8));
		p += 2;
		return (short)v;
	}

	private static int BinStrLen(byte[] b, ref int p)
	{
		int len = 0, shift = 0;
		while (true)
		{
			byte c = b[p++];
			len |= (c & 0x7F) << shift;
			if ((c & 0x80) == 0) break;
			shift += 7;
		}
		return len;
	}

	private static void BinSkipStr(byte[] b, ref int p)
	{
		int len = BinStrLen(b, ref p);
		p += len;
	}

	private static string BinStr(byte[] b, ref int p)
	{
		int len = BinStrLen(b, ref p);
		string s = Encoding.UTF8.GetString(b, p, len);
		p += len;
		return s;
	}

	private static int BinCountEntries(byte[] b, bool noAtlas)
	{
		int p = 0, total = 0;
		BinInt32(b, ref p);
		BinSkipStr(b, ref p);
		BinInt32(b, ref p);
		int ns = BinInt16(b, ref p);
		for (int i = 0; i < ns; i++)
		{
			BinSkipStr(b, ref p);
			int n = BinInt16(b, ref p);
			total += n;
			for (int j = 0; j < n; j++)
			{
				BinSkipStr(b, ref p);
				p += 16;
			}
		}
		return total;
	}
}
