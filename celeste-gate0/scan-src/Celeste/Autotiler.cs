using System;
using System.Collections.Generic;
using System.IO;
using System.Text;
using System.Xml;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Autotiler
{
	private class TerrainType
	{
		public char ID;

		public bool[] Ignores = new bool[128];

		public bool IgnoresAll;

		public List<Masked> Masked = new List<Masked>();

		public Tiles Center = new Tiles();

		public Tiles Padded = new Tiles();

		public TerrainType(char id)
		{
			ID = id;
		}

		public bool Ignore(char c)
		{
			if (ID == c) return false;
			if (c < '\u0080' && Ignores[(int)c]) return true;
			return IgnoresAll;
		}
	}

	private class Masked
	{
		public byte[] Mask = new byte[9];

		public Tiles Tiles = new Tiles();
	}

	private class Tiles
	{
		public List<MTexture> Textures = new List<MTexture>();

		public List<string> OverlapSprites = new List<string>();

		public bool HasOverlays;
	}

	public struct Generated
	{
		public TileGrid TileGrid;

		public AnimatedTiles SpriteOverlay;
	}

	public struct Behaviour
	{
		public bool PaddingIgnoreOutOfLevel;

		public bool EdgesIgnoreOutOfLevel;

		public bool EdgesExtend;
	}

	public List<Rectangle> LevelBounds = new List<Rectangle>();

	private Dictionary<char, TerrainType> lookup = new Dictionary<char, TerrainType>();

	private TerrainType[] lookupFast = new TerrainType[128];

	private byte[] adjacent = new byte[9];

	private static bool RawSpace(char c)
	{
		return c == ' ' || c == '\t' || c == '\r' || c == '\n';
	}

	private static bool StartsWith(string s, int pos, string prefix)
	{
		if (pos + prefix.Length > s.Length) return false;
		for (int i = 0; i < prefix.Length; i++) if (s[pos + i] != prefix[i]) return false;
		return true;
	}

	private static int RawTagEnd(string s, int start)
	{
		char quote = '\0';
		for (int i = start; i < s.Length; i++)
		{
			char c = s[i];
			if (quote != '\0') { if (c == quote) quote = '\0'; }
			else if (c == '"' || c == '\'') quote = c;
			else if (c == '>') return i;
		}
		return s.Length - 1;
	}

	private static bool NameEq(string s, int start, int len, string name)
	{
		if (len != name.Length) return false;
		for (int i = 0; i < len; i++) if (s[start + i] != name[i]) return false;
		return true;
	}

	private static bool RawTagNameEq(string s, int tagStart, int tagEnd, string name)
	{
		int ns = tagStart + 1;
		int ne = ns;
		while (ne < tagEnd && !RawSpace(s[ne]) && s[ne] != '/' && s[ne] != '>') ne++;
		return NameEq(s, ns, ne - ns, name);
	}

	private static bool RangeEq(string s, int start, int end, string value)
	{
		if (end - start != value.Length) return false;
		for (int i = 0; i < value.Length; i++) if (s[start + i] != value[i]) return false;
		return true;
	}

	private static bool RawAttrRange(string s, int tagStart, int tagEnd, string name, out int vs, out int ve)
	{
		vs = 0;
		ve = 0;
		int p = tagStart + 1;
		while (p < tagEnd && !RawSpace(s[p]) && s[p] != '/' && s[p] != '>') p++;
		while (p < tagEnd)
		{
			while (p < tagEnd && RawSpace(s[p])) p++;
			if (p >= tagEnd) break;
			char c = s[p];
			if (c == '>' || c == '/') break;
			int ns = p;
			while (p < tagEnd && !RawSpace(s[p]) && s[p] != '=' && s[p] != '>' && s[p] != '/') p++;
			int ne = p;
			while (p < tagEnd && RawSpace(s[p])) p++;
			if (p >= tagEnd || s[p] != '=') continue;
			p++;
			while (p < tagEnd && RawSpace(s[p])) p++;
			if (p >= tagEnd) break;
			char q = s[p];
			if (q != '"' && q != '\'') continue;
			p++;
			int a = p;
			while (p < tagEnd && s[p] != q) p++;
			if (NameEq(s, ns, ne - ns, name))
			{
				vs = a;
				ve = p;
				return true;
			}
			if (p < tagEnd) p++;
		}
		return false;
	}

	private static void ParseTiles(string xml, int start, int end, Tileset tileset, Tiles tiles)
	{
		int p = start;
		while (p < end)
		{
			while (p < end && (xml[p] < '0' || xml[p] > '9')) p++;
			if (p >= end) break;
			int x = 0;
			while (p < end && xml[p] >= '0' && xml[p] <= '9') { x = x * 10 + (xml[p] - '0'); p++; }
			while (p < end && (xml[p] < '0' || xml[p] > '9')) p++;
			if (p >= end) break;
			int y = 0;
			while (p < end && xml[p] >= '0' && xml[p] <= '9') { y = y * 10 + (xml[p] - '0'); p++; }
			tiles.Textures.Add(tileset[x, y]);
		}
	}

	private static void ParseSprites(string xml, int start, int end, Tiles tiles)
	{
		int p = start;
		while (p < end)
		{
			int e = xml.IndexOf(',', p);
			if (e < 0 || e > end) e = end;
			if (e > p)
			{
				tiles.OverlapSprites.Add(xml.Substring(p, e - p));
				tiles.HasOverlays = true;
			}
			p = e + 1;
		}
	}

	private void ApplySetBody(string xml, int start, int end, TerrainType data, Tileset tileset)
	{
		int pos = start;
		while (pos < end)
		{
			int lt = xml.IndexOf('<', pos);
			if (lt < 0 || lt >= end) break;
			if (StartsWith(xml, lt, "<!--"))
			{
				int ce = xml.IndexOf("-->", lt + 4);
				pos = ce < 0 || ce >= end ? end : ce + 3;
				continue;
			}
			if (lt + 1 >= end) break;
			char c1 = xml[lt + 1];
			if (c1 == '/' || c1 == '!' || c1 == '?')
			{
				int ge = xml.IndexOf('>', lt + 1);
				pos = ge < 0 ? end : ge + 1;
				continue;
			}
			int gt = RawTagEnd(xml, lt);
			int ms, me, ts, te, ss, se;
			if (RawAttrRange(xml, lt, gt, "mask", out ms, out me))
			{
				Tiles tiles;
				if (RangeEq(xml, ms, me, "center"))
				{
					tiles = data.Center;
				}
				else if (RangeEq(xml, ms, me, "padding"))
				{
					tiles = data.Padded;
				}
				else
				{
					Masked masked = new Masked();
					tiles = masked.Tiles;
					byte[] mask = masked.Mask;
					int mi = 0;
					for (int i = ms; i < me && mi < 9; i++)
					{
						char ch = xml[i];
						if (ch == '0') mask[mi++] = 0;
						else if (ch == '1') mask[mi++] = 1;
						else if (ch == 'x' || ch == 'X') mask[mi++] = 2;
					}
					data.Masked.Add(masked);
				}
				if (RawAttrRange(xml, lt, gt, "tiles", out ts, out te)) ParseTiles(xml, ts, te, tileset, tiles);
				if (RawAttrRange(xml, lt, gt, "sprites", out ss, out se)) ParseSprites(xml, ss, se, tiles);
			}
			pos = gt + 1;
		}
		data.Masked.Sort(delegate(Masked a, Masked b)
		{
			int num2 = 0;
			int num3 = 0;
			for (int k = 0; k < 9; k++)
			{
				if (a.Mask[k] == 2) num2++;
				if (b.Mask[k] == 2) num3++;
			}
			return num2 - num3;
		});
	}

	public Autotiler(string filename)
	{
		// Port (PSP) perf/RAM: parse the simple tileset XML straight from the bytes instead of
		// building an XmlDocument (no DOM nodes / attribute strings / Split arrays per set).
		string full = Path.Combine(((Game)Engine.Instance).Content.RootDirectory, filename);
		byte[] data = File.ReadAllBytes(full);
		int off = 0;
		if (data.Length >= 3 && data[0] == 0xEF && data[1] == 0xBB && data[2] == 0xBF) off = 3;
		string xml = Encoding.UTF8.GetString(data, off, data.Length - off);
		Dictionary<char, int[]> bodyRanges = new Dictionary<char, int[]>();
		int len = xml.Length;
		int pos = 0;
		while (pos < len)
		{
			int lt = xml.IndexOf('<', pos);
			if (lt < 0) break;
			if (StartsWith(xml, lt, "<!--"))
			{
				int ce = xml.IndexOf("-->", lt + 4);
				pos = ce < 0 ? len : ce + 3;
				continue;
			}
			if (lt + 1 >= len) break;
			char c1 = xml[lt + 1];
			if (c1 == '/' || c1 == '!' || c1 == '?')
			{
				int ge = xml.IndexOf('>', lt + 1);
				pos = ge < 0 ? len : ge + 1;
				continue;
			}
			int gt = RawTagEnd(xml, lt);
			if (!RawTagNameEq(xml, lt, gt, "Tileset"))
			{
				pos = gt + 1;
				continue;
			}
			int ids, ide, ps, pe, cs, ce2, igs, ige;
			if (!RawAttrRange(xml, lt, gt, "id", out ids, out ide) || ide <= ids)
			{
				pos = gt + 1;
				continue;
			}
			char id = xml[ids];
			RawAttrRange(xml, lt, gt, "path", out ps, out pe);
			string path = ps < pe ? xml.Substring(ps, pe - ps) : "";
			bool hasCopy = RawAttrRange(xml, lt, gt, "copy", out cs, out ce2) && ce2 > cs;
			char copy = hasCopy ? xml[cs] : '\0';
			string ignores = null;
			if (RawAttrRange(xml, lt, gt, "ignores", out igs, out ige)) ignores = xml.Substring(igs, ige - igs);
			bool selfClose = gt > lt && xml[gt - 1] == '/';
			int bodyStart = gt + 1;
			int bodyEnd = bodyStart;
			if (!selfClose)
			{
				int close = xml.IndexOf("</Tileset>", bodyStart);
				if (close < 0) close = len;
				bodyEnd = close;
				pos = close + 10 <= len ? close + 10 : len;
			}
			else
			{
				pos = gt + 1;
			}
			Tileset tileset = new Tileset(GFX.Game["tilesets/" + path], 8, 8);
			TerrainType terrainType = new TerrainType(id);
			ApplySetBody(xml, bodyStart, bodyEnd, terrainType, tileset);
			if (hasCopy)
			{
				int[] copyRange;
				if (!bodyRanges.TryGetValue(copy, out copyRange))
				{
					throw new Exception("Copied tilesets must be defined before the tilesets that copy them!");
				}
				ApplySetBody(xml, copyRange[0], copyRange[1], terrainType, tileset);
			}
			if (ignores != null)
			{
				int p = 0;
				while (p < ignores.Length)
				{
					int e = ignores.IndexOf(',', p);
					if (e < 0) e = ignores.Length;
					if (e > p)
					{
						char ic = ignores[p];
						if (ic == '*') terrainType.IgnoresAll = true;
						else if (ic < '\u0080') terrainType.Ignores[(int)ic] = true;
					}
					p = e + 1;
				}
			}
			bodyRanges[id] = new int[] { bodyStart, bodyEnd };
			lookup.Add(id, terrainType);
			if (id < '\u0080') lookupFast[(int)id] = terrainType;
		}
	}
	public Generated GenerateMap(VirtualMap<char> mapData, bool paddingIgnoreOutOfLevel)
	{
		Behaviour behaviour = default(Behaviour);
		behaviour.EdgesExtend = true;
		behaviour.EdgesIgnoreOutOfLevel = false;
		behaviour.PaddingIgnoreOutOfLevel = paddingIgnoreOutOfLevel;
		Behaviour behaviour2 = behaviour;
		return Generate(mapData, 0, 0, mapData.Columns, mapData.Rows, forceSolid: false, '0', behaviour2);
	}

	public Generated GenerateMap(VirtualMap<char> mapData, Behaviour behaviour)
	{
		return Generate(mapData, 0, 0, mapData.Columns, mapData.Rows, forceSolid: false, '0', behaviour);
	}

	public Generated GenerateBox(char id, int tilesX, int tilesY)
	{
		return Generate(null, 0, 0, tilesX, tilesY, forceSolid: true, id, default(Behaviour));
	}

	public Generated GenerateOverlay(char id, int x, int y, int tilesX, int tilesY, VirtualMap<char> mapData)
	{
		Behaviour behaviour = default(Behaviour);
		behaviour.EdgesExtend = true;
		behaviour.EdgesIgnoreOutOfLevel = true;
		behaviour.PaddingIgnoreOutOfLevel = true;
		Behaviour behaviour2 = behaviour;
		return Generate(mapData, x, y, tilesX, tilesY, forceSolid: true, id, behaviour2);
	}

	private Generated Generate(VirtualMap<char> mapData, int startX, int startY, int tilesX, int tilesY, bool forceSolid, char forceID, Behaviour behaviour)
	{
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		TileGrid tileGrid = new TileGrid(8, 8, tilesX, tilesY);
		AnimatedTiles animatedTiles = new AnimatedTiles(tilesX, tilesY, GFX.AnimatedTilesBank);
		Rectangle empty = Rectangle.Empty;
		if (forceSolid)
		{
			empty = new Rectangle(startX, startY, tilesX, tilesY);
		}
		if (mapData != null)
		{
			if (!forceSolid && behaviour.EdgesExtend && !behaviour.EdgesIgnoreOutOfLevel && (startX % 50) == 0 && (startY % 50) == 0)
			{
				// Port (PSP): build a zero-border flat copy of the map with EdgesExtend clamping baked
				// into the two border cells, then do all neighbor checks with plain array loads. The old
				// CheckTile path did a VirtualMap index (division/bounds) per neighbor.
				int mapCols = mapData.Columns;
				int mapRows = mapData.Rows;
				int stride = mapCols + 4;
				char[] flat = new char[stride * (mapRows + 4)];
				for (int sy0 = 0; sy0 * 50 < mapRows; sy0++)
				{
					for (int sx0 = 0; sx0 * 50 < mapCols; sx0++)
					{
						char[,] seg0 = mapData.GetSegment(sx0, sy0);
						if (seg0 == null) continue;
						int bx = sx0 * 50;
						int by = sy0 * 50;
						int nx = Math.Min(50, mapCols - bx);
						int ny = Math.Min(50, mapRows - by);
						for (int lx0 = 0; lx0 < nx; lx0++)
						{
							int fx = bx + lx0 + 2;
							for (int ly0 = 0; ly0 < ny; ly0++)
							{
								char c0 = seg0[lx0, ly0];
								if (c0 != '0' && c0 != '\0')
								{
									flat[(by + ly0 + 2) * stride + fx] = c0;
								}
							}
						}
					}
				}
				for (int y0 = 0; y0 < mapRows; y0++)
				{
					int rowBase = (y0 + 2) * stride;
					char cl = flat[rowBase + 2];
					char cr = flat[rowBase + mapCols + 1];
					flat[rowBase] = cl;
					flat[rowBase + 1] = cl;
					flat[rowBase + mapCols + 2] = cr;
					flat[rowBase + mapCols + 3] = cr;
				}
				for (int x0 = 0; x0 < stride; x0++)
				{
					char ct = flat[2 * stride + x0];
					char cb = flat[(mapRows + 1) * stride + x0];
					flat[x0] = ct;
					flat[stride + x0] = ct;
					flat[(mapRows + 2) * stride + x0] = cb;
					flat[(mapRows + 3) * stride + x0] = cb;
				}
				for (int i = startX; i < startX + tilesX; i += 50)
				{
					for (int j = startY; j < startY + tilesY; j += 50)
					{
						int sx = i / 50;
						int sy = j / 50;
						char[,] seg = mapData.GetSegment(sx, sy);
						if (seg == null) continue;
						int xEnd = Math.Min(i + 50, startX + tilesX);
						int yEnd = Math.Min(j + 50, startY + tilesY);
						int segX0 = sx * 50;
						int segY0 = sy * 50;
						MTexture[,] tseg = null;
						int tx = (i - startX) / 50;
						int ty = (j - startY) / 50;
						for (int k = i; k < xEnd; k++)
						{
							int lx = k - segX0;
							for (int l = j; l < yEnd; l++)
							{
								char tileId = seg[lx, l - segY0];
								if (tileId == '0' || tileId == '\0') continue;
								Tiles tiles = TileHandlerFlat(flat, stride, k, l, tileId, behaviour);
								if (tiles != null)
								{
									if (tseg == null) tseg = tileGrid.Tiles.GetOrCreateSegment(tx, ty);
									tseg[lx, l - segY0] = Calc.Random.Choose(tiles.Textures);
									if (tiles.HasOverlays)
									{
										animatedTiles.Set(k - startX, l - startY, Calc.Random.Choose(tiles.OverlapSprites));
									}
								}
							}
						}
					}
				}
			}
			else if ((startX % 50) == 0 && (startY % 50) == 0)
			{
				for (int i = startX; i < startX + tilesX; i += 50)
				{
					for (int j = startY; j < startY + tilesY; j += 50)
					{
						int sx = i / 50;
						int sy = j / 50;
						char[,] seg = mapData.GetSegment(sx, sy);
						if (seg == null) continue;
						int xEnd = Math.Min(i + 50, startX + tilesX);
						int yEnd = Math.Min(j + 50, startY + tilesY);
						int segX0 = sx * 50;
						int segY0 = sy * 50;
						MTexture[,] tseg = null;
						int tx = (i - startX) / 50;
						int ty = (j - startY) / 50;
						for (int k = i; k < xEnd; k++)
						{
							int lx = k - segX0;
							for (int l = j; l < yEnd; l++)
							{
								char tileId = seg[lx, l - segY0];
								if (tileId == '0' || tileId == '\0') continue;
								Tiles tiles = TileHandlerWithTile(mapData, k, l, tileId, empty, behaviour);
								if (tiles != null)
								{
									if (tseg == null) tseg = tileGrid.Tiles.GetOrCreateSegment(tx, ty);
									tseg[lx, l - segY0] = Calc.Random.Choose(tiles.Textures);
									if (tiles.HasOverlays)
									{
										animatedTiles.Set(k - startX, l - startY, Calc.Random.Choose(tiles.OverlapSprites));
									}
								}
							}
						}
					}
				}
			}
			else
			{
				for (int i = startX; i < startX + tilesX; i += 50)
				{
					for (int j = startY; j < startY + tilesY; j += 50)
					{
						if (!mapData.AnyInSegmentAtTile(i, j))
						{
							j = j / 50 * 50;
							continue;
						}
						int k = i;
						for (int num = Math.Min(i + 50, startX + tilesX); k < num; k++)
						{
							int l = j;
							for (int num2 = Math.Min(j + 50, startY + tilesY); l < num2; l++)
							{
								Tiles tiles = TileHandler(mapData, k, l, empty, forceID, behaviour);
								if (tiles != null)
								{
									tileGrid.Tiles[k - startX, l - startY] = Calc.Random.Choose(tiles.Textures);
									if (tiles.HasOverlays)
									{
										animatedTiles.Set(k - startX, l - startY, Calc.Random.Choose(tiles.OverlapSprites));
									}
								}
							}
						}
					}
				}
			}
		}		else
		{
			for (int m = startX; m < startX + tilesX; m++)
			{
				for (int n = startY; n < startY + tilesY; n++)
				{
					Tiles tiles2 = TileHandler(null, m, n, empty, forceID, behaviour);
					if (tiles2 != null)
					{
						tileGrid.Tiles[m - startX, n - startY] = Calc.Random.Choose(tiles2.Textures);
						if (tiles2.HasOverlays)
						{
							animatedTiles.Set(m - startX, n - startY, Calc.Random.Choose(tiles2.OverlapSprites));
						}
					}
				}
			}
		}
		Generated result = default(Generated);
		result.TileGrid = tileGrid;
		result.SpriteOverlay = animatedTiles;
		return result;
	}

	private bool CheckTileFlat(TerrainType set, char[] flat, int stride, int x, int y)
	{
		char c = flat[(y + 2) * stride + (x + 2)];
		if (c == '0' || c == '\0')
		{
			return false;
		}
		return !set.Ignore(c);
	}

	private Tiles TileHandlerFlat(char[] flat, int stride, int x, int y, char tile, Behaviour behaviour)
	{
		TerrainType terrainType = tile < '\u0080' ? lookupFast[(int)tile] : lookup[tile];
		bool flag = true;
		int num = 0;
		for (int i = -1; i < 2; i++)
		{
			for (int j = -1; j < 2; j++)
			{
				bool flag2 = CheckTileFlat(terrainType, flat, stride, x + j, y + i);
				adjacent[num++] = (byte)(flag2 ? 1u : 0u);
				if (!flag2)
				{
					flag = false;
				}
			}
		}
		if (flag)
		{
			bool flag3;
			if (behaviour.PaddingIgnoreOutOfLevel)
			{
				flag3 = (!CheckTileFlat(terrainType, flat, stride, x - 2, y) && CheckForSameLevel(x, y, x - 2, y))
					|| (!CheckTileFlat(terrainType, flat, stride, x + 2, y) && CheckForSameLevel(x, y, x + 2, y))
					|| (!CheckTileFlat(terrainType, flat, stride, x, y - 2) && CheckForSameLevel(x, y, x, y - 2))
					|| (!CheckTileFlat(terrainType, flat, stride, x, y + 2) && CheckForSameLevel(x, y, x, y + 2));
			}
			else
			{
				flag3 = !CheckTileFlat(terrainType, flat, stride, x - 2, y)
					|| !CheckTileFlat(terrainType, flat, stride, x + 2, y)
					|| !CheckTileFlat(terrainType, flat, stride, x, y - 2)
					|| !CheckTileFlat(terrainType, flat, stride, x, y + 2);
			}
			if (flag3)
			{
				return terrainType.Padded;
			}
			return terrainType.Center;
		}
		List<Masked> maskedList = terrainType.Masked;
		for (int mi = 0; mi < maskedList.Count; mi++)
		{
			Masked item = maskedList[mi];
			byte[] mask = item.Mask;
			bool flag4 = true;
			for (int k = 0; k < 9; k++)
			{
				byte mv = mask[k];
				if (mv != 2 && mv != adjacent[k])
				{
					flag4 = false;
					break;
				}
			}
			if (flag4)
			{
				return item.Tiles;
			}
		}
		return null;
	}
	private Tiles TileHandler(VirtualMap<char> mapData, int x, int y, Rectangle forceFill, char forceID, Behaviour behaviour)
	{
		char tile = GetTile(mapData, x, y, forceFill, forceID, behaviour);
		if (tile == '0' || tile == '\0')
		{
			return null;
		}
		return TileHandlerWithTile(mapData, x, y, tile, forceFill, behaviour);
	}

	private Tiles TileHandlerWithTile(VirtualMap<char> mapData, int x, int y, char tile, Rectangle forceFill, Behaviour behaviour)
	{
		TerrainType terrainType = tile < '\u0080' ? lookupFast[(int)tile] : lookup[tile];
		bool flag = true;
		int num = 0;
		for (int i = -1; i < 2; i++)
		{
			for (int j = -1; j < 2; j++)
			{
				bool flag2 = CheckTile(terrainType, mapData, x + j, y + i, forceFill, behaviour);
				if (!flag2 && behaviour.EdgesIgnoreOutOfLevel && !CheckForSameLevel(x, y, x + j, y + i))
				{
					flag2 = true;
				}
				adjacent[num++] = (byte)(flag2 ? 1u : 0u);
				if (!flag2)
				{
					flag = false;
				}
			}
		}
		if (flag)
		{
			bool flag3 = false;
			if (behaviour.PaddingIgnoreOutOfLevel)
			{
				flag3 = (!CheckTile(terrainType, mapData, x - 2, y, forceFill, behaviour) && CheckForSameLevel(x, y, x - 2, y))
					|| (!CheckTile(terrainType, mapData, x + 2, y, forceFill, behaviour) && CheckForSameLevel(x, y, x + 2, y))
					|| (!CheckTile(terrainType, mapData, x, y - 2, forceFill, behaviour) && CheckForSameLevel(x, y, x, y - 2))
					|| (!CheckTile(terrainType, mapData, x, y + 2, forceFill, behaviour) && CheckForSameLevel(x, y, x, y + 2));
			}
			else
			{
				flag3 = !CheckTile(terrainType, mapData, x - 2, y, forceFill, behaviour)
					|| !CheckTile(terrainType, mapData, x + 2, y, forceFill, behaviour)
					|| !CheckTile(terrainType, mapData, x, y - 2, forceFill, behaviour)
					|| !CheckTile(terrainType, mapData, x, y + 2, forceFill, behaviour);
			}
			if (flag3)
			{
				return terrainType.Padded;
			}
			return terrainType.Center;
		}
		List<Masked> maskedList = terrainType.Masked;
		for (int mi = 0; mi < maskedList.Count; mi++)
		{
			Masked item = maskedList[mi];
			byte[] mask = item.Mask;
			bool flag4 = true;
			for (int k = 0; k < 9; k++)
			{
				byte mv = mask[k];
				if (mv != 2 && mv != adjacent[k])
				{
					flag4 = false;
					break;
				}
			}
			if (flag4)
			{
				return item.Tiles;
			}
		}
		return null;
	}
	private bool CheckForSameLevel(int x1, int y1, int x2, int y2)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		foreach (Rectangle levelBound in LevelBounds)
		{
			Rectangle current = levelBound;
			if (current.Contains(x1, y1) && current.Contains(x2, y2))
			{
				return true;
			}
		}
		return false;
	}

	private bool CheckTile(TerrainType set, VirtualMap<char> mapData, int x, int y, Rectangle forceFill, Behaviour behaviour)
	{
		if (forceFill.Width != 0 && forceFill.Contains(x, y))
		{
			return true;
		}
		if (mapData == null)
		{
			return behaviour.EdgesExtend;
		}
		int cols = mapData.Columns;
		int rows = mapData.Rows;
		if (x < 0 || y < 0 || x >= cols || y >= rows)
		{
			if (!behaviour.EdgesExtend)
			{
				return false;
			}
			x = x < 0 ? 0 : (x >= cols ? cols - 1 : x);
			y = y < 0 ? 0 : (y >= rows ? rows - 1 : y);
		}
		char c = mapData[x, y];
		if (c == '0' || c == '\0')
		{
			return false;
		}
		return !set.Ignore(c);
	}
	private char GetTile(VirtualMap<char> mapData, int x, int y, Rectangle forceFill, char forceID, Behaviour behaviour)
	{
		if (forceFill.Contains(x, y))
		{
			return forceID;
		}
		if (mapData == null)
		{
			if (!behaviour.EdgesExtend)
			{
				return '0';
			}
			return forceID;
		}
		if (x < 0 || y < 0 || x >= mapData.Columns || y >= mapData.Rows)
		{
			if (!behaviour.EdgesExtend)
			{
				return '0';
			}
			int x2 = Calc.Clamp(x, 0, mapData.Columns - 1);
			int y2 = Calc.Clamp(y, 0, mapData.Rows - 1);
			return mapData[x2, y2];
		}
		return mapData[x, y];
	}

	private bool IsEmpty(char id)
	{
		if (id != '0')
		{
			return id == '\0';
		}
		return true;
	}
}
